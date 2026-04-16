# Function: `Kitchen_FurnishEdges`

> **Qualified Name:** `Interior_c::Kitchen_FurnishEdges`

| Property | Value |
| -------- | ----- |
| **Address** | `0x632014` |
| **Signature** | `void Kitchen_FurnishEdges(Interior_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 542 |
| **Body Range** | `0x632014` .. `0x63288b` |

## Function Metadata

**Comment:**

InteriorKitchen.cpp:127
DWARF DIE: b54316
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Kitchen_FurnishEdges(Interior_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x632014
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: void Kitchen_FurnishEdges(Interior_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFurniture @ 0x31a5f0 | FurnitureManager_c
 * CALLEE: PlaceFurniture @ 0x320580 | Interior_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: SetTilesStatus @ 0x330b90 | Interior_c
 * CALLEE: PlaceFurnitureOnWall @ 0x32ec80 | Interior_c
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: AddInteriorInfo @ 0x31b720 | Interior_c
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: PlaceObject @ 0x3294e0 | Interior_c
 * TYPE: int | int
 * TYPE: Interior_c * | Interior_c
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: Furniture_c * | Furniture_c
 * TYPE: CEntity * | CEntity
 * TYPE: CInteriorAttr * | CInteriorAttr
 * TYPE: ulong | ulong
 * TYPE: float * | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorKitchen.cpp:127
   DWARF DIE: b54316
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Kitchen_FurnishEdges(Interior_c * this) */

void __thiscall Interior_c::Kitchen_FurnishEdges(Interior_c *this)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  Furniture_c *pFVar6;
  CEntity *pCVar7;
  CEntity *pCVar8;
  CEntity *pCVar9;
  CInteriorAttr *pCVar10;
  ulong uVar11;
  int iVar12;
  ulong uVar13;
  uint d;
  int iVar14;
  uint d_00;
  int iVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  float *pfVar19;
  float fVar20;
  float fVar21;
  float rot;
  float local_288 [32];
  float local_208 [32];
  float local_188 [32];
  float local_108 [32];
  int local_88;
  int32 iStack_84;
  int32 iStack_78;
  int32 iStack_74;
  
                    /* Unresolved local var: float[32] unitInfoX@[DW_OP_fbreg: -248]
                       Unresolved local var: float[32] unitInfoY@[DW_OP_breg31(sp): +344]
                       Unresolved local var: float[32] unitInfoR@[DW_OP_breg31(sp): +216]
                       Unresolved local var: float[32] unitInfoUsed@[DW_OP_breg31(sp): +88]
                       Unresolved local var: int32 left@[???]
                       Unresolved local var: int32 bottom@[???]
                       Unresolved local var: int32 right@[???]
                       Unresolved local var: bool8 topRightCornerUnitValid@[???]
                       Unresolved local var: bool8 topLeftCornerUnitValid@[???]
                       Unresolved local var: int32 top@[???]
                       Unresolved local var: Furniture_c * pFurn@[???]
                       Unresolved local var: int32 d@[???]
                       Unresolved local var: int32 w@[???]
                       Unresolved local var: int32 rightTile@[???]
                       Unresolved local var: int32 leftTile@[???]
                       Unresolved local var: int32 leftMin@[???]
                       Unresolved local var: int32 rightMin@[???]
                       Unresolved local var: int32 sinkPos@[???]
                       Unresolved local var: int32 startPos@[???]
                       Unresolved local var: int32 wallId@[???]
                       Unresolved local var: int32 numUnitInfos@[???]
                       Unresolved local var: int32 currY@[???]
                       Unresolved local var: int32 currX@[???]
                       Unresolved local var: Furniture_c * pFurnTv@[???]
                       Unresolved local var: int32 microwaveId@[???]
                       Unresolved local var: int32 toasterId@[???] */
  pCVar10 = this->m_box;
  bVar1 = pCVar10->m_depth;
  uVar5 = (uint)pCVar10->m_width;
  iVar12 = uVar5 - 1;
  iVar14 = bVar1 - 1;
  pFVar6 = FurnitureManager_c::GetFurniture
                     (&g_furnitureMan,4,7,(short)this->m_style,pCVar10->m_status);
  pCVar7 = PlaceFurniture(this,pFVar6,0,iVar14,0.0,1,1,&iStack_74,&iStack_78,'\0');
  pCVar8 = PlaceFurniture(this,pFVar6,iVar12,iVar14,0.0,1,0,&iStack_74,&iStack_78,'\0');
  pCVar10 = this->m_box;
  bVar2 = pCVar10->m_lDoorEnd;
  if (pCVar10->m_lDoorEnd <= pCVar10->m_lWindowEnd) {
    bVar2 = pCVar10->m_lWindowEnd;
  }
  uVar4 = (uint)bVar2;
  if ((char)bVar2 < '\x01') {
    uVar4 = 0;
  }
  bVar3 = pCVar10->m_rDoorEnd;
  if (pCVar10->m_rDoorEnd <= pCVar10->m_rWindowEnd) {
    bVar3 = pCVar10->m_rWindowEnd;
  }
  d = (uint)bVar3;
  if ((char)bVar3 < '\x01') {
    d = 0;
  }
  d_00 = uVar4;
  if ((char)bVar3 < '\x01' || (char)bVar2 < '\x01') {
    d_00 = 0;
  }
  if ((char)bVar3 < '\x01') {
    d_00 = uVar4;
  }
  if (((char)bVar2 < '\x01') && ((char)bVar3 < '\x01')) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar4 = rand();
    d_00 = (uint)((float)(uVar4 & 0xffff) * 1.5258789e-05 * (float)iVar14);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar4 = rand();
    d = (uint)((float)(uVar4 & 0xffff) * 1.5258789e-05 * (float)iVar14);
  }
  if (0 < (int)d_00) {
    SetTilesStatus(this,0,0,1,d_00,2,'\0');
  }
  if (0 < (int)d) {
    SetTilesStatus(this,iVar12,0,1,d,2,'\0');
  }
  pFVar6 = FurnitureManager_c::GetFurniture
                     (&g_furnitureMan,4,0,(short)this->m_style,this->m_box->m_status);
  PlaceFurniture(this,pFVar6,0,d_00,0.0,1,1,&iStack_74,&iStack_78,'\0');
  pFVar6 = FurnitureManager_c::GetFurniture
                     (&g_furnitureMan,4,2,(short)this->m_style,this->m_box->m_status);
  PlaceFurniture(this,pFVar6,iVar12,d,0.0,1,3,&iStack_74,&iStack_78,'\0');
  pCVar9 = PlaceFurnitureOnWall
                     (this,4,3,(int)this->m_style,0.0,1,0,(int)this->m_box->m_tWindowStart,0,
                      &iStack_84,&local_88,(int32 *)0x0,(int32 *)0x0,(int32 *)0x0,(int32 *)0x0);
  if (pCVar9 != (CEntity *)0x0) {
    local_88 = local_88 + 1;
    fVar21 = (float)NEON_ucvtf((uint)this->m_box->m_depth);
    AddInteriorInfo(this,5,(float)local_88,fVar21 + -1.5,2,(CEntity *)0x0);
  }
  PlaceFurnitureOnWall
            (this,4,5,(int)this->m_style,0.0,1,-1,-1,0,&iStack_84,&local_88,(int32 *)0x0,
             (int32 *)0x0,(int32 *)0x0,(int32 *)0x0);
  PlaceFurnitureOnWall
            (this,4,4,(int)this->m_style,0.0,1,-1,-1,0,&iStack_84,&local_88,(int32 *)0x0,
             (int32 *)0x0,(int32 *)0x0,(int32 *)0x0);
  PlaceFurnitureOnWall
            (this,4,6,(int)this->m_style,0.0,1,-1,-1,0,&iStack_84,&local_88,(int32 *)0x0,
             (int32 *)0x0,(int32 *)0x0,(int32 *)0x0);
  pFVar6 = FurnitureManager_c::GetFurniture
                     (&g_furnitureMan,4,1,(short)this->m_style,this->m_box->m_status);
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 i@[???] */
  memset(local_288,0,0x80);
  uVar13 = 0;
  while (d_00 = d_00 + 1, (int)d_00 < iVar14) {
    pCVar9 = PlaceFurniture(this,pFVar6,0,d_00,0.0,1,1,&iStack_74,&iStack_78,'\0');
    if (pCVar9 != (CEntity *)0x0) {
      local_108[uVar13] = 0.5;
      local_208[uVar13] = 90.0;
      local_188[uVar13] = (float)(int)d_00 + 0.5;
      uVar13 = uVar13 + 1;
    }
  }
  if (2 < uVar5) {
    iVar15 = 0;
    do {
      iVar15 = iVar15 + 1;
      pCVar9 = PlaceFurniture(this,pFVar6,iVar15,iVar14,0.0,1,0,&iStack_74,&iStack_78,'\0');
      if (pCVar9 != (CEntity *)0x0) {
        uVar11 = -(uVar13 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar13 & 0xffffffff) << 2;
        uVar13 = (ulong)((int)uVar13 + 1);
        *(float *)((long)local_188 + uVar11) = (float)iVar14 + 0.5;
        *(undefined4 *)((long)local_208 + uVar11) = 0;
        *(float *)((long)local_108 + uVar11) = (float)iVar15 + 0.5;
      }
    } while (uVar5 - 2 != iVar15);
  }
  uVar13 = (ulong)(int)uVar13;
  while ((int)d < (int)(bVar1 - 2)) {
    d = d + 1;
    pCVar9 = PlaceFurniture(this,pFVar6,iVar12,d,0.0,1,3,&iStack_74,&iStack_78,'\0');
    if (pCVar9 != (CEntity *)0x0) {
      local_108[uVar13] = (float)iVar12 + 0.5;
      local_208[uVar13] = 270.0;
      local_188[uVar13] = (float)(int)d + 0.5;
      uVar13 = uVar13 + 1;
    }
  }
  pFVar6 = FurnitureManager_c::GetFurniture(&g_furnitureMan,4,10,-1,this->m_box->m_status);
  uVar5 = rand();
  if ((pCVar7 == (CEntity *)0x0) || ((uVar5 & 1) == 0)) {
    if (pCVar8 == (CEntity *)0x0) goto LAB_006325d8;
    rot = 315.0;
    fVar20 = (float)NEON_ucvtf((uint)this->m_box->m_width);
    fVar21 = (float)NEON_ucvtf((uint)this->m_box->m_depth);
    fVar20 = fVar20 + -0.5;
  }
  else {
    rot = 45.0;
    fVar21 = (float)NEON_ucvtf((uint)this->m_box->m_depth);
    fVar20 = 0.5;
  }
  PlaceObject(this,'\x01',pFVar6,fVar20,fVar21 + -0.5,1.05,rot);
LAB_006325d8:
  if (0 < (int)uVar13) {
                    /* Begin: lexical_block_4
                       Unresolved local var: int32 tries@[???]
                       Unresolved local var: int32 randChance@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar5 = rand();
    fVar21 = (float)(int)uVar13;
    iVar12 = (int)((float)(uVar5 & 0xffff) * 1.5258789e-05 * fVar21);
    local_288[iVar12] = 1.0;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar5 = rand();
    uVar5 = (uint)((float)(uVar5 & 0xffff) * 1.5258789e-05 * fVar21);
    if (local_288[(int)uVar5] == 1.0) {
      iVar14 = 0;
      do {
        uVar5 = rand();
        iVar15 = iVar14 + 1;
        uVar5 = (uint)((float)(uVar5 & 0xffff) * 1.5258789e-05 * fVar21);
        if (0x1c < iVar14) break;
        iVar14 = iVar15;
      } while (local_288[(int)uVar5] == 1.0);
      if (iVar15 == 0x1e) {
        uVar5 = 0xffffffff;
      }
    }
    bVar1 = this->m_box->m_status;
    if (bVar1 < 0x4b) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar4 = rand();
      fVar21 = (float)(uVar4 & 0xffff) * 1.5258789e-05;
      if (bVar1 < 0x32) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max) */
        iVar14 = (int)(fVar21 * 50.0) + 0x32;
      }
      else {
        iVar14 = (int)(fVar21 * 30.0) + 0x14;
      }
    }
    else {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar4 = rand();
      iVar14 = (int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 20.0);
    }
                    /* Begin: lexical_block_4_6
                       Unresolved local var: int32 i@[???] */
    uVar13 = uVar13 & 0xffffffff;
    pfVar16 = local_288;
    pfVar17 = local_108;
    pfVar18 = local_188;
    pfVar19 = local_208;
    do {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      if ((*pfVar16 == 0.0) &&
         (uVar4 = rand(), (int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 100.0) < iVar14)) {
                    /* Begin: lexical_block_4_6_1
                       Unresolved local var: Furniture_c * pFurn@[???]
                       Begin: inline bool GetRandomTrueFalse(void)
                       Begin: inline int32 GetRandomNumber(void) */
        uVar4 = rand();
        pFVar6 = FurnitureManager_c::GetFurniture
                           (&g_furnitureMan,8,4 - (uVar4 & 1),-1,this->m_box->m_status);
        if (pFVar6 != (Furniture_c *)0x0) {
          PlaceObject(this,'\0',pFVar6,*pfVar17,*pfVar18,1.05,*pfVar19);
        }
      }
      pfVar16 = pfVar16 + 1;
      pfVar17 = pfVar17 + 1;
      pfVar18 = pfVar18 + 1;
      uVar13 = uVar13 - 1;
      pfVar19 = pfVar19 + 1;
    } while (uVar13 != 0);
    if (iVar12 != -1) {
                    /* Begin: lexical_block_5
                       Unresolved local var: Furniture_c * pFurn@[???] */
      pFVar6 = FurnitureManager_c::GetFurniture(&g_furnitureMan,4,8,-1,this->m_box->m_status);
      PlaceObject(this,'\x01',pFVar6,local_108[iVar12],local_188[iVar12],1.05,local_208[iVar12]);
    }
    if (uVar5 != 0xffffffff) {
                    /* Begin: lexical_block_6
                       Unresolved local var: Furniture_c * pFurn@[???] */
      pFVar6 = FurnitureManager_c::GetFurniture(&g_furnitureMan,4,9,-1,this->m_box->m_status);
      uVar13 = -(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2;
      PlaceObject(this,'\x01',pFVar6,*(float *)((long)local_108 + uVar13),
                  *(float *)((long)local_188 + uVar13),1.05,*(float *)((long)local_208 + uVar13));
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x632040` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x632040` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x632044` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x632044` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x839, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x632050` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x632050` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x632054` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x632054` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x632058` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x632058` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x632060` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer subtraction |
| 11 | `0x632060` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x632064` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x63206c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 14 | `0x632070` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a5f0, 8), (unique, 0x10000692, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 15 | `0x632070` | **INT_SEXT** | `(register, 0x4018, 2)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 16 | `0x632070` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x632070` | **PTRSUB** | `(unique, 0x10000692, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x632084` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x632088` | **PTRSUB** | `(register, 0x4038, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6320a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 21 | `0x6320a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6320b0` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6320b4` | **PTRSUB** | `(register, 0x4038, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6320d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 25 | `0x6320d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6320d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x6320d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6320d8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x6320d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6320dc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x6320dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6320e0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x6320e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6320e4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x6320e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xf, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6320f0` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x4ab00, 1), (unique, 0x4ab00, 1)` | Signed integer less-than-or-equal (<=) |
| 37 | `0x6320f0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6320f0` | **MULTIEQUAL** | `(unique, 0x4ab00, 1)` | `(unique, 0x10000b9e, 1), (unique, 0x10000b9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6320f0` | **COPY** | `(unique, 0x10000b9e, 1)` | `(unique, 0x4ab00, 1)` | Direct copy/assignment of a value |
| 40 | `0x6320f0` | **COPY** | `(unique, 0x10000b9f, 1)` | `(unique, 0x4ab00, 1)` | Direct copy/assignment of a value |
| 41 | `0x6320f4` | **INT_ZEXT** | `(unique, 0x24300, 4)` | `(unique, 0x4ab00, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x6320fc` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x10000ba2, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 43 | `0x6320fc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6320fc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x6320fc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x24300, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6320fc` | **CAST** | `(unique, 0x10000ba2, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 47 | `0x632104` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x4ab00, 1), (unique, 0x4ab00, 1)` | Signed integer less-than-or-equal (<=) |
| 48 | `0x632104` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 49 | `0x632104` | **MULTIEQUAL** | `(unique, 0x4ab00, 1)` | `(unique, 0x10000ba0, 1), (unique, 0x10000ba1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x632104` | **COPY** | `(unique, 0x10000ba0, 1)` | `(unique, 0x4ab00, 1)` | Direct copy/assignment of a value |
| 51 | `0x632104` | **COPY** | `(unique, 0x10000ba1, 1)` | `(unique, 0x4ab00, 1)` | Direct copy/assignment of a value |
| 52 | `0x632108` | **INT_ZEXT** | `(unique, 0x24300, 4)` | `(unique, 0x4ab00, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x632110` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x10000ba3, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 54 | `0x632110` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 55 | `0x632110` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x632110` | **CAST** | `(unique, 0x10000ba3, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 57 | `0x632118` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000623, 1)` | Conditional branch based on boolean condition |
| 58 | `0x632118` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 59 | `0x632118` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000b92, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x632118` | **INT_SLESS** | `(unique, 0x100005cf, 1)` | `(unique, 0x10000ba4, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 61 | `0x632118` | **MULTIEQUAL** | `(unique, 0x100005fb, 4)` | `(unique, 0x3b200, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x632118` | **BOOL_OR** | `(unique, 0x10000623, 1)` | `(unique, 0x100005cf, 1), (unique, 0x10000691, 1)` | Boolean OR |
| 63 | `0x632118` | **INT_SLESS** | `(unique, 0x10000691, 1)` | `(unique, 0x10000ba5, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 64 | `0x632118` | **COPY** | `(unique, 0x10000b92, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 65 | `0x632118` | **CAST** | `(unique, 0x10000ba4, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 66 | `0x632118` | **CAST** | `(unique, 0x10000ba5, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 67 | `0x632120` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x10000ba6, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 68 | `0x632120` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 69 | `0x632120` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000b8a, 4), (unique, 0x10000b8e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x632120` | **COPY** | `(unique, 0x10000b8a, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 71 | `0x632120` | **COPY** | `(unique, 0x10000b8e, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 72 | `0x632120` | **CAST** | `(unique, 0x10000ba6, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 73 | `0x632128` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000ba7, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 74 | `0x632128` | **CBRANCH** | `` | `(ram, 0x632174, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 75 | `0x632128` | **CAST** | `(unique, 0x10000ba7, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 76 | `0x632134` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000ba8, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 77 | `0x632134` | **CBRANCH** | `` | `(ram, 0x632174, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 78 | `0x632134` | **CAST** | `(unique, 0x10000ba8, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 79 | `0x632138` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 80 | `0x632138` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x632144` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 82 | `0x632148` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 83 | `0x63214c` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 84 | `0x632150` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 85 | `0x632154` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 86 | `0x632158` | **TRUNC** | `(register, 0x40c8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 87 | `0x63215c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 88 | `0x63215c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x632160` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 90 | `0x632164` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 91 | `0x632168` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 92 | `0x63216c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 93 | `0x632170` | **TRUNC** | `(register, 0x40c0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 94 | `0x632174` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x100005fb, 4), (unique, 0x100005fb, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x632174` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x632174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x632178` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000ba9, 4)` | Signed integer less-than (<) |
| 98 | `0x632178` | **CBRANCH** | `` | `(ram, 0x63219c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 99 | `0x632178` | **CAST** | `(unique, 0x10000ba9, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 100 | `0x632198` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 101 | `0x632198` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x63219c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x6321a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000bad, 4)` | Signed integer less-than (<) |
| 104 | `0x6321a0` | **CBRANCH** | `` | `(ram, 0x6321c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 105 | `0x6321a0` | **CAST** | `(unique, 0x10000bad, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 106 | `0x6321c0` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (con...` | Direct function call |
| 107 | `0x6321c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6321c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x6321c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x6321c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6321cc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 112 | `0x6321cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x839, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6321d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 114 | `0x6321d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6321e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a5f0, 8), (unique, 0x1000069a, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 116 | `0x6321e4` | **INT_SEXT** | `(register, 0x4018, 2)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 117 | `0x6321e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6321e4` | **PTRSUB** | `(unique, 0x1000069a, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6321f8` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6321fc` | **PTRSUB** | `(register, 0x4038, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x632210` | **CALL** | `` | `(ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 122 | `0x632210` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x632214` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x632214` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x632218` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 126 | `0x632218` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x839, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x632224` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 128 | `0x632224` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x63222c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a5f0, 8), (unique, 0x100006a2, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 130 | `0x63222c` | **INT_SEXT** | `(register, 0x4018, 2)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 131 | `0x63222c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x63222c` | **PTRSUB** | `(unique, 0x100006a2, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x632240` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x632244` | **PTRSUB** | `(register, 0x4038, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x63225c` | **CALL** | `` | `(ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 136 | `0x63225c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x632260` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x632260` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x632264` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 140 | `0x632264` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x839, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x63226c` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x632270` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 143 | `0x632270` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x632274` | **PTRSUB** | `(register, 0x40d0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x63229c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x4, 4), (const, 0...` | Direct function call |
| 146 | `0x63229c` | **INT_SEXT** | `(register, 0x4018, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 147 | `0x63229c` | **INT_SEXT** | `(register, 0x4030, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 148 | `0x63229c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6322a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 150 | `0x6322a0` | **CBRANCH** | `` | `(ram, 0x6322dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 151 | `0x6322b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1, 4)` | Integer addition |
| 152 | `0x6322bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x6322bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6322c0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 155 | `0x6322cc` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 156 | `0x6322cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6322d0` | **CALLOTHER** | `(unique, 0x10000bb1, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 158 | `0x6322d0` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 159 | `0x6322d0` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000bb1, 4)` | Type cast without changing bit representation |
| 160 | `0x6322d4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbfc00000, 4)` | Floating-point addition |
| 161 | `0x6322d8` | **CALL** | `` | `(ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x5, 4), (register...` | Direct function call |
| 162 | `0x6322d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x22f00, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6322dc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 164 | `0x6322dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x6322dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x839, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x63230c` | **CALL** | `` | `(ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x4, 4), (const, 0...` | Direct function call |
| 167 | `0x63230c` | **INT_SEXT** | `(register, 0x4018, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 168 | `0x63230c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x632310` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 170 | `0x632310` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x839, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x632340` | **CALL** | `` | `(ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x4, 4), (const, 0...` | Direct function call |
| 172 | `0x632340` | **INT_SEXT** | `(register, 0x4018, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 173 | `0x632340` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x632344` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 175 | `0x632344` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x839, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x632374` | **CALL** | `` | `(ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x4, 4), (const, 0...` | Direct function call |
| 177 | `0x632374` | **INT_SEXT** | `(register, 0x4018, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 178 | `0x632374` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x632378` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 180 | `0x632378` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x632380` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 182 | `0x632380` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x839, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x632388` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 184 | `0x632388` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x632394` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a5f0, 8), (unique, 0x100006aa, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 186 | `0x632394` | **INT_SEXT** | `(register, 0x4018, 2)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 187 | `0x632394` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x632394` | **PTRSUB** | `(unique, 0x100006aa, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x63239c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd78, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6323a8` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 191 | `0x6323a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6323ac` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 193 | `0x6323c4` | **BRANCH** | `` | `(ram, 0x6323e8, 1)` | Unconditional jump to target address |
| 194 | `0x6323c8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000bb9, 4)` | P-code operation |
| 195 | `0x6323c8` | **CAST** | `(unique, 0x10000bb9, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 196 | `0x6323d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 197 | `0x6323d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 198 | `0x6323d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6323d8` | **PTRSUB** | `(unique, 0x10000822, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6323d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000822, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x6323dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x42b40000, 4)` | Store value to memory address |
| 202 | `0x6323dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6323dc` | **PTRSUB** | `(unique, 0x1000083a, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf8, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x6323dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000083a, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x6323e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 206 | `0x6323e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6323e0` | **PTRSUB** | `(unique, 0x10000852, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6323e0` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000852, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x6323e4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 210 | `0x6323e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 211 | `0x6323e8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x6323e8` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x6323e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x6323f0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x10000bb5, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 215 | `0x6323f0` | **CBRANCH** | `` | `(ram, 0x632428, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 216 | `0x6323f0` | **CAST** | `(unique, 0x10000bb5, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 217 | `0x632400` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x632404` | **PTRSUB** | `(register, 0x4038, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x63241c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 220 | `0x63241c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x632420` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 222 | `0x632420` | **CBRANCH** | `` | `(ram, 0x6323e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 223 | `0x63242c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (register, 0x4050, 4)` | Unsigned integer less-than (<) |
| 224 | `0x632430` | **CBRANCH** | `` | `(ram, 0x6324a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 225 | `0x632434` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 226 | `0x632438` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 227 | `0x63243c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x2, 4)` | Integer subtraction |
| 228 | `0x632448` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 229 | `0x632450` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 230 | `0x632450` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x632450` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x632450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x63245c` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x632460` | **PTRSUB** | `(register, 0x4038, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x63247c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 236 | `0x63247c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x632480` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 238 | `0x632480` | **CBRANCH** | `` | `(ram, 0x6324a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 239 | `0x632484` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 240 | `0x632488` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x100005db, 8), (const, 0x2, 8)` | Left bit shift |
| 241 | `0x632488` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x40b0, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 242 | `0x632488` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 243 | `0x632488` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 244 | `0x632488` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 245 | `0x632488` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 246 | `0x632488` | **INT_AND** | `(unique, 0x100005db, 8)` | `(register, 0x40b0, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 247 | `0x63248c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 248 | `0x632490` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 249 | `0x632490` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 250 | `0x632490` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 251 | `0x632494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5120, 4)` | Store value to memory address |
| 252 | `0x632494` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x632494` | **PTRSUB** | `(unique, 0x100008a2, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x632494` | **INT_ADD** | `(unique, 0x10000bc5, 8)` | `(unique, 0x10000bbd, 8), (register, 0x4040, 8)` | Integer addition |
| 255 | `0x632494` | **CAST** | `(unique, 0x10000bbd, 8)` | `(unique, 0x100008a2, 8)` | Type cast without changing bit representation |
| 256 | `0x632494` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x10000bc5, 8)` | Type cast without changing bit representation |
| 257 | `0x632498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 258 | `0x632498` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x632498` | **PTRSUB** | `(unique, 0x100008ba, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf8, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x632498` | **INT_ADD** | `(unique, 0x10000bd5, 8)` | `(unique, 0x10000bcd, 8), (register, 0x4040, 8)` | Integer addition |
| 261 | `0x632498` | **CAST** | `(unique, 0x10000bcd, 8)` | `(unique, 0x100008ba, 8)` | Type cast without changing bit representation |
| 262 | `0x632498` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000bd5, 8)` | Type cast without changing bit representation |
| 263 | `0x63249c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 264 | `0x63249c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x63249c` | **PTRSUB** | `(unique, 0x100008d2, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x63249c` | **INT_ADD** | `(unique, 0x10000be5, 8)` | `(unique, 0x10000bdd, 8), (register, 0x4040, 8)` | Integer addition |
| 267 | `0x63249c` | **CAST** | `(unique, 0x10000bdd, 8)` | `(unique, 0x100008d2, 8)` | Type cast without changing bit representation |
| 268 | `0x63249c` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x10000be5, 8)` | Type cast without changing bit representation |
| 269 | `0x6324a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x78c00, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 270 | `0x6324a0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x6324a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x6324a4` | **CBRANCH** | `` | `(ram, 0x632450, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 273 | `0x6324a8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x6324a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x6324b0` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x40b0, 4)` | Sign-extend integer to a larger bit-width |
| 276 | `0x6324b0` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 277 | `0x6324b8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 278 | `0x6324bc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x2, 4)` | Integer subtraction |
| 279 | `0x6324c8` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 280 | `0x6324d0` | **BRANCH** | `` | `(ram, 0x6324f0, 1)` | Unconditional jump to target address |
| 281 | `0x6324d4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000bf5, 4)` | P-code operation |
| 282 | `0x6324d4` | **CAST** | `(unique, 0x10000bf5, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 283 | `0x6324dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 284 | `0x6324e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5120, 4)` | Store value to memory address |
| 285 | `0x6324e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x6324e0` | **PTRSUB** | `(unique, 0x10000902, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x6324e0` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000902, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x6324e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x43870000, 4)` | Store value to memory address |
| 289 | `0x6324e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x6324e4` | **PTRSUB** | `(unique, 0x1000091a, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf8, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x6324e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000091a, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x6324e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 293 | `0x6324e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x6324e8` | **PTRSUB** | `(unique, 0x10000932, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x6324e8` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000932, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x6324ec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 297 | `0x6324f0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x6324f0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x6324f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x6324f4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x10000bed, 4), (unique, 0x10000bf1, 4)` | Signed integer less-than (<) |
| 301 | `0x6324f4` | **CBRANCH** | `` | `(ram, 0x632530, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 302 | `0x6324f4` | **CAST** | `(unique, 0x10000bed, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 303 | `0x6324f4` | **CAST** | `(unique, 0x10000bf1, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 304 | `0x6324f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 305 | `0x632508` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x63250c` | **PTRSUB** | `(register, 0x4038, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x632524` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 308 | `0x632524` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x632528` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 310 | `0x632528` | **CBRANCH** | `` | `(ram, 0x6324f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 311 | `0x632530` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 312 | `0x632530` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x632540` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 314 | `0x632540` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x63254c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a5f0, 8), (unique, 0x100006b2, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 316 | `0x63254c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x63254c` | **PTRSUB** | `(unique, 0x100006b2, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x632554` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 319 | `0x632554` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x63255c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 321 | `0x63255c` | **CBRANCH** | `` | `(ram, 0x632590, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 322 | `0x632560` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 323 | `0x632560` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 324 | `0x632560` | **CBRANCH** | `` | `(ram, 0x632590, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 325 | `0x632564` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 326 | `0x632564` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x63256c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x42340000, 4)` | Direct copy/assignment of a value |
| 328 | `0x632574` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 329 | `0x632574` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x632580` | **CALLOTHER** | `(unique, 0x10000c01, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 331 | `0x632580` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 332 | `0x632580` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000c01, 4)` | Type cast without changing bit representation |
| 333 | `0x632584` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x100005e3, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 334 | `0x632588` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 335 | `0x63258c` | **BRANCH** | `` | `(ram, 0x6325c8, 1)` | Unconditional jump to target address |
| 336 | `0x632594` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 337 | `0x632594` | **CBRANCH** | `` | `(ram, 0x6325d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 338 | `0x632598` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 339 | `0x632598` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x6325a4` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x439d8000, 4)` | Direct copy/assignment of a value |
| 341 | `0x6325a8` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 342 | `0x6325a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x6325ac` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 344 | `0x6325ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x6325b4` | **CALLOTHER** | `(unique, 0x10000bf9, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 346 | `0x6325b4` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 347 | `0x6325b4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000bf9, 4)` | Type cast without changing bit representation |
| 348 | `0x6325b8` | **CALLOTHER** | `(unique, 0x10000bfd, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 349 | `0x6325b8` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 350 | `0x6325b8` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000bfd, 4)` | Type cast without changing bit representation |
| 351 | `0x6325bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 352 | `0x6325c8` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x6325c8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x6325c8` | **MULTIEQUAL** | `(unique, 0x100005e3, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x6325d4` | **CALL** | `` | `(ram, 0x3294e0, 8), (register, 0x4000, 8), (const, 0x1, 1), (register...` | Direct function call |
| 356 | `0x6325d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x6325d8` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 358 | `0x6325d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x6325dc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x40b8, 4)` | Signed integer less-than (<) |
| 360 | `0x6325dc` | **CBRANCH** | `` | `(ram, 0x632864, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 361 | `0x6325e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 362 | `0x6325e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x6325ec` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 364 | `0x6325f0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 365 | `0x6325f4` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x40b8, 4)` | P-code operation |
| 366 | `0x6325f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 367 | `0x6325fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 368 | `0x632604` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 369 | `0x63260c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40a0, 4)` | Sign-extend integer to a larger bit-width |
| 370 | `0x63260c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 371 | `0x63260c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x63260c` | **PTRSUB** | `(unique, 0x100009aa, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd78, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x63260c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100009aa, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x632610` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 375 | `0x632610` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x632614` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 377 | `0x632618` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 378 | `0x63261c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 379 | `0x632620` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 380 | `0x632624` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 381 | `0x632624` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x10000573, 4)` | Zero-extend integer to a larger bit-width |
| 382 | `0x632628` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(unique, 0x10000c05, 4)` | Sign-extend integer to a larger bit-width |
| 383 | `0x632628` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 384 | `0x632628` | **PTRSUB** | `(unique, 0x100009c2, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd78, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x632628` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100009c2, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x632628` | **CAST** | `(unique, 0x10000c05, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 387 | `0x632630` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 388 | `0x632634` | **CBRANCH** | `` | `(ram, 0x632678, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 389 | `0x632638` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 390 | `0x632638` | **COPY** | `(unique, 0x10000b96, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 391 | `0x63263c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 392 | `0x63263c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000b96, 4), (unique, 0x10000b9a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x63263c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x63263c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x632640` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 396 | `0x632644` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 397 | `0x632648` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 398 | `0x63264c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 399 | `0x632650` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 400 | `0x632658` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 401 | `0x63265c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1c, 4), (register, 0x40a8, 4)` | Signed integer less-than (<) |
| 402 | `0x63265c` | **CBRANCH** | `` | `(ram, 0x632670, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 403 | `0x632660` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(unique, 0x10000c09, 4)` | Sign-extend integer to a larger bit-width |
| 404 | `0x632660` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 405 | `0x632660` | **PTRSUB** | `(unique, 0x100009da, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd78, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x632660` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100009da, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 407 | `0x632660` | **CAST** | `(unique, 0x10000c09, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 408 | `0x632668` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 409 | `0x63266c` | **CBRANCH** | `` | `(ram, 0x63263c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 410 | `0x63266c` | **COPY** | `(unique, 0x10000b9a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 411 | `0x632670` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x1e, 4)` | Integer equality comparison (==) |
| 412 | `0x632674` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 413 | `0x632674` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 414 | `0x632678` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 415 | `0x632678` | **MULTIEQUAL** | `(unique, 0x10000573, 4)` | `(register, 0x40a8, 4), (register, 0x4048, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x632678` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x632678` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x63267c` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 4)` | Sign-extend integer to a larger bit-width |
| 419 | `0x63267c` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 4)` | Sign-extend integer to a larger bit-width |
| 420 | `0x63267c` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 4)` | Sign-extend integer to a larger bit-width |
| 421 | `0x632680` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 422 | `0x632680` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x632688` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (const, 0x4b, 1)` | Unsigned integer less-than (<) |
| 424 | `0x63268c` | **CBRANCH** | `` | `(ram, 0x6326b0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 425 | `0x632690` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 426 | `0x632690` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x632694` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 428 | `0x632698` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 429 | `0x63269c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 430 | `0x6326a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 431 | `0x6326a8` | **TRUNC** | `(register, 0x40c0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 432 | `0x6326ac` | **BRANCH** | `` | `(ram, 0x6326f0, 1)` | Unconditional jump to target address |
| 433 | `0x6326b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 434 | `0x6326b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x6326b4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 436 | `0x6326b8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 437 | `0x6326bc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (const, 0x32, 1)` | Unsigned integer less-than (<) |
| 438 | `0x6326c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 439 | `0x6326c4` | **CBRANCH** | `` | `(ram, 0x6326dc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 440 | `0x6326cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 441 | `0x6326d0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 442 | `0x6326d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x14, 4)` | Integer addition |
| 443 | `0x6326d8` | **BRANCH** | `` | `(ram, 0x6326f0, 1)` | Unconditional jump to target address |
| 444 | `0x6326e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 445 | `0x6326e8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 446 | `0x6326ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x32, 4)` | Integer addition |
| 447 | `0x6326f0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x6326f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x632708` | **INT_AND** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 450 | `0x63270c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd78, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x632710` | **PTRSUB** | `(register, 0x40d0, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x632714` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x632718` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf8, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x632720` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 455 | `0x632720` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x632720` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x632720` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x632720` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x632720` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x632720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x632724` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 462 | `0x632728` | **CBRANCH** | `` | `(ram, 0x632798, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 463 | `0x63272c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 464 | `0x63272c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x632730` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 466 | `0x632734` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 467 | `0x632738` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 468 | `0x63273c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 469 | `0x632740` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 470 | `0x632748` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (register, 0x40c0, 4)` | Signed integer less-than (<) |
| 471 | `0x632748` | **CBRANCH** | `` | `(ram, 0x632798, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 472 | `0x63274c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 473 | `0x63274c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x632750` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 475 | `0x632750` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x63275c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 477 | `0x63275c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x632760` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 479 | `0x632764` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x4, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 480 | `0x63276c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a5f0, 8), (unique, 0x100006ba, 8), (const, 0x8, 4), (unique...` | Direct function call |
| 481 | `0x63276c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x63276c` | **PTRSUB** | `(unique, 0x100006ba, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x632774` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 484 | `0x632774` | **CBRANCH** | `` | `(ram, 0x632798, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 485 | `0x632778` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 486 | `0x63277c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 487 | `0x632780` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 488 | `0x632794` | **CALL** | `` | `(ram, 0x3294e0, 8), (register, 0x4000, 8), (const, 0x0, 1), (register...` | Direct function call |
| 489 | `0x632794` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x632798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x632798` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 492 | `0x63279c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 493 | `0x6327a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x6327a4` | **INT_SUB** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer subtraction |
| 495 | `0x6327a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 496 | `0x6327ac` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 497 | `0x6327ac` | **CBRANCH** | `` | `(ram, 0x632720, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 498 | `0x6327b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 499 | `0x6327b8` | **CBRANCH** | `` | `(ram, 0x63280c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 500 | `0x6327bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 501 | `0x6327bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x6327cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 503 | `0x6327cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x6327d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a5f0, 8), (unique, 0x100006c2, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 505 | `0x6327d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x6327d8` | **PTRSUB** | `(unique, 0x100006c2, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x6327ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 508 | `0x6327ec` | **PTRSUB** | `(unique, 0x10000a7a, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x6327ec` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000a7a, 8), (register, 0x40a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 510 | `0x6327f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 511 | `0x6327f0` | **PTRSUB** | `(unique, 0x10000a92, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x6327f0` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000a92, 8), (register, 0x40a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 513 | `0x6327f4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 514 | `0x6327f4` | **PTRSUB** | `(unique, 0x10000aaa, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf8, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x6327f4` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000aaa, 8), (register, 0x40a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 516 | `0x632808` | **CALL** | `` | `(ram, 0x3294e0, 8), (register, 0x4000, 8), (const, 0x1, 1), (register...` | Direct function call |
| 517 | `0x632808` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x63280c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000573, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 519 | `0x63280c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x632810` | **CBRANCH** | `` | `(ram, 0x632864, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 521 | `0x632814` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 522 | `0x632814` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x632824` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 524 | `0x632824` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x632830` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a5f0, 8), (unique, 0x100006ca, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 526 | `0x632830` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x632830` | **PTRSUB** | `(unique, 0x100006ca, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x632834` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8)` | Left bit shift |
| 529 | `0x632834` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x100005b6, 4)` | Zero-extend integer to a larger bit-width |
| 530 | `0x632834` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 531 | `0x632834` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 532 | `0x632834` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 533 | `0x632834` | **INT_RIGHT** | `(unique, 0x100005b6, 4)` | `(unique, 0x10000573, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 534 | `0x632844` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 535 | `0x632844` | **PTRSUB** | `(unique, 0x10000aea, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x632844` | **INT_ADD** | `(unique, 0x10000c15, 8)` | `(unique, 0x10000c0d, 8), (register, 0x4040, 8)` | Integer addition |
| 537 | `0x632844` | **CAST** | `(unique, 0x10000c0d, 8)` | `(unique, 0x10000aea, 8)` | Type cast without changing bit representation |
| 538 | `0x632844` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000c15, 8)` | Type cast without changing bit representation |
| 539 | `0x632848` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 540 | `0x632848` | **PTRSUB** | `(unique, 0x10000b02, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x632848` | **INT_ADD** | `(unique, 0x10000c25, 8)` | `(unique, 0x10000c1d, 8), (register, 0x4040, 8)` | Integer addition |
| 542 | `0x632848` | **CAST** | `(unique, 0x10000c1d, 8)` | `(unique, 0x10000b02, 8)` | Type cast without changing bit representation |
| 543 | `0x632848` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000c25, 8)` | Type cast without changing bit representation |
| 544 | `0x63284c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 545 | `0x63284c` | **PTRSUB** | `(unique, 0x10000b1a, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf8, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x63284c` | **INT_ADD** | `(unique, 0x10000c35, 8)` | `(unique, 0x10000c2d, 8), (register, 0x4040, 8)` | Integer addition |
| 547 | `0x63284c` | **CAST** | `(unique, 0x10000c2d, 8)` | `(unique, 0x10000b1a, 8)` | Type cast without changing bit representation |
| 548 | `0x63284c` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000c35, 8)` | Type cast without changing bit representation |
| 549 | `0x632860` | **CALL** | `` | `(ram, 0x3294e0, 8), (register, 0x4000, 8), (const, 0x1, 1), (register...` | Direct function call |
| 550 | `0x632860` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x632888` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| BOOL_OR | Boolean OR |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_EQUAL | Floating-point equality comparison |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_88 | (unique, 0x22f00, 4) | ? | — | 531 | 7016 | 6485 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7004 | 7004 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7004 | 7005 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7005 | 7006 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7006 | 7079 | 73 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7007 | 7008 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7008 | 7079 | 71 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7009 | 7079 | 70 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7009 | 7078 | 69 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7010 | 7078 | 68 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7010 | 7077 | 67 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7011 | 7077 | 66 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7011 | 7012 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7012 | 7013 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7013 | 7014 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7014 | 7015 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 531 | 7076 | 6545 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7016 | 7076 | 60 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7017 | 7076 | 59 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7017 | 7018 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7018 | 7019 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7019 | 7020 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7020 | 7021 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7021 | 7075 | 54 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7041 | 7042 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7042 | 7043 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7043 | 7075 | 32 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7040 | 7075 | 35 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7040 | 7075 | 35 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7022 | 7074 | 52 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7022 | 7072 | 50 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7044 | 7045 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7045 | 7046 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7046 | 7072 | 26 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7072 | 7074 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7070 | 7073 | 3 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7047 | 7048 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7048 | 7049 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7049 | 7070 | 21 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7023 | 7070 | 47 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7039 | 7070 | 31 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7023 | 7024 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7024 | 7071 | 47 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7025 | 7071 | 46 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7026 | 7071 | 45 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7026 | 7050 | 24 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7027 | 7050 | 23 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7027 | 7069 | 42 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7028 | 7069 | 41 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7028 | 7069 | 41 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7029 | 7068 | 39 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7030 | 7067 | 37 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7029 | 7067 | 38 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7066 | 7067 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7031 | 7066 | 35 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7031 | 7065 | 34 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7032 | 7033 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7033 | 7065 | 32 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7034 | 7065 | 31 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7035 | 7066 | 31 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7035 | 7036 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7036 | 7064 | 28 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7037 | 7064 | 27 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7037 | 7038 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7038 | 7038 | 0 |
| this | (register, 0x4000, 8) | ? | — | 105 | 8396 | 8291 |
| bVar2 | (unique, 0x4ab00, 1) | ? | — | 161 | 8439 | 8278 |
| bVar2 | (unique, 0x10000b9e, 1) | ? | — | 6115 | 8430 | 2315 |
| bVar2 | (unique, 0x10000b9f, 1) | ? | — | 6115 | 8431 | 2316 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 62 | 3495 | 3433 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 1299 | 1745 | 446 |
| uVar4 | (unique, 0x24300, 4) | ? | — | 161 | 2201 | 2040 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 2201 | 8427 | 6226 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 179 | 2201 | 2022 |
| uVar4 | (register, 0x4000, 4) | ? | — | 298 | 306 | 8 |
| uVar4 | (register, 0x4000, 4) | ? | — | 331 | 332 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 1736 | 1737 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 1316 | 1317 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 1405 | 1406 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 1438 | 1448 | 10 |
| bVar3 | (unique, 0x4ab00, 1) | ? | — | 197 | 8440 | 8243 |
| bVar3 | (unique, 0x10000ba0, 1) | ? | — | 6116 | 8432 | 2316 |
| bVar3 | (unique, 0x10000ba1, 1) | ? | — | 6116 | 8433 | 2317 |
| pFVar6 | (register, 0x4000, 8) | ? | — | 83 | 128 | 45 |
| pFVar6 | (register, 0x4000, 8) | ? | — | 414 | 435 | 21 |
| pFVar6 | (register, 0x4000, 8) | ? | — | 448 | 472 | 24 |
| pFVar6 | (register, 0x4000, 8) | ? | — | 679 | 999 | 320 |
| pFVar6 | (register, 0x4000, 8) | ? | — | 1047 | 1103 | 56 |
| pFVar6 | (register, 0x4000, 8) | ? | — | 1454 | 1484 | 30 |
| pFVar6 | (register, 0x4000, 8) | ? | — | 1543 | 1588 | 45 |
| pFVar6 | (register, 0x4000, 8) | ? | — | 1614 | 1673 | 59 |
| uVar5 | (unique, 0x3cc00, 4) | ? | — | 1293 | 6006 | 4713 |
| uVar5 | (unique, 0x10000573, 4) | ? | — | 1594 | 6092 | 4498 |
| uVar5 | (register, 0x4000, 4) | ? | — | 1050 | 1056 | 6 |
| uVar5 | (register, 0x4000, 4) | ? | — | 1117 | 1125 | 8 |
| uVar5 | (register, 0x4000, 4) | ? | — | 1166 | 1167 | 1 |
| uVar5 | (register, 0x4000, 4) | ? | — | 1216 | 1217 | 1 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1251 | 8459 | 7208 |
| uVar5 | (register, 0x4050, 4) | ? | — | 70 | 3572 | 3502 |
| uVar5 | (register, 0x40a8, 4) | ? | — | 1184 | 8458 | 7274 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 128 | 1804 | 1676 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 105 | 1053 | 948 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 52 | 8275 | 8223 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 130 | 8284 | 8154 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 515 | 516 | 1 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 756 | 757 | 1 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 865 | 866 | 1 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 999 | 1000 | 1 |
| iVar12 | (unique, 0x78c00, 4) | ? | — | 70 | 999 | 929 |
| iVar12 | (register, 0x40a0, 4) | ? | — | 1154 | 8424 | 7270 |
| uVar11 | (register, 0x4040, 8) | ? | — | 887 | 8336 | 7449 |
| d | (unique, 0x22f00, 4) | ? | — | 974 | 8454 | 7480 |
| d | (unique, 0x24300, 4) | ? | — | 197 | 6143 | 5946 |
| d | (unique, 0x3b200, 4) | ? | — | 215 | 6143 | 5928 |
| d | (unique, 0x100005fb, 4) | ? | — | 5741 | 6143 | 402 |
| d | (register, 0x40c0, 4) | ? | — | 974 | 8452 | 7478 |
| d | (register, 0x40c0, 4) | ? | — | 397 | 8442 | 8045 |
| d | (register, 0x40c0, 4) | ? | — | 349 | 5741 | 5392 |
| uVar13 | (unique, 0x23700, 8) | ? | — | 790 | 3743 | 2953 |
| uVar13 | (unique, 0x23700, 8) | ? | — | 1029 | 3759 | 2730 |
| uVar13 | (register, 0x4040, 8) | ? | — | 1629 | 8409 | 6780 |
| uVar13 | (register, 0x40b0, 8) | ? | — | 3731 | 3741 | 10 |
| uVar13 | (register, 0x40b0, 8) | ? | — | 790 | 8412 | 7622 |
| uVar13 | (register, 0x40b0, 8) | ? | — | 3740 | 3742 | 2 |
| uVar13 | (register, 0x40b0, 8) | ? | — | 880 | 6122 | 5242 |
| uVar13 | (register, 0x40b0, 8) | ? | — | 899 | 3740 | 2841 |
| uVar13 | (register, 0x40b0, 8) | ? | — | 693 | 3743 | 3050 |
| uVar13 | (register, 0x40b8, 8) | ? | — | 1506 | 3757 | 2251 |
| uVar13 | (register, 0x40b8, 8) | ? | — | 1359 | 3757 | 2398 |
| uVar13 | (register, 0x40b8, 8) | ? | — | 1506 | 3757 | 2251 |
| uVar13 | (register, 0x40b8, 8) | ? | — | 1029 | 8415 | 7386 |
| uVar13 | (register, 0x40b8, 8) | ? | — | 930 | 3759 | 2829 |
| d_00 | (unique, 0x22f00, 4) | ? | — | 721 | 8445 | 7724 |
| d_00 | (unique, 0x3b200, 4) | ? | — | 2197 | 5749 | 3552 |
| d_00 | (unique, 0x3b200, 4) | ? | — | 2198 | 8425 | 6227 |
| d_00 | (unique, 0x3b200, 4) | ? | — | 247 | 2198 | 1951 |
| d_00 | (unique, 0x10000b8a, 4) | ? | — | 2197 | 8425 | 6228 |
| d_00 | (unique, 0x10000b8e, 4) | ? | — | 2197 | 8426 | 6229 |
| d_00 | (unique, 0x10000b92, 4) | ? | — | 2198 | 8427 | 6229 |
| d_00 | (register, 0x40c8, 4) | ? | — | 721 | 5750 | 5029 |
| d_00 | (register, 0x40c8, 4) | ? | — | 374 | 8441 | 8067 |
| d_00 | (register, 0x40c8, 4) | ? | — | 328 | 5749 | 5421 |
| iVar14 | (unique, 0x22f00, 4) | ? | — | 1776 | 6020 | 4244 |
| iVar14 | (unique, 0x22f00, 4) | ? | — | 1798 | 6020 | 4222 |
| iVar14 | (unique, 0x78c00, 4) | ? | — | 80 | 865 | 785 |
| iVar14 | (unique, 0x10000b96, 4) | ? | — | 5983 | 8428 | 2445 |
| iVar14 | (unique, 0x10000b9a, 4) | ? | — | 5983 | 8429 | 2446 |
| iVar14 | (register, 0x40a8, 4) | ? | — | 1237 | 5983 | 4746 |
| iVar14 | (register, 0x40c0, 4) | ? | — | 1435 | 6020 | 4585 |
| iVar14 | (register, 0x40c0, 4) | ? | — | 1339 | 6020 | 4681 |
| pfVar16 | (unique, 0x23700, 8) | ? | — | 3816 | 8372 | 4556 |
| pfVar16 | (unique, 0x23700, 8) | ? | — | 3816 | 8378 | 4562 |
| pfVar16 | (register, 0x40c8, 8) | ? | — | 1384 | 8378 | 6994 |
| iVar15 | (unique, 0x22f00, 4) | ? | — | 841 | 5878 | 5037 |
| iVar15 | (unique, 0x22f00, 4) | ? | — | 1237 | 8429 | 7192 |
| iVar15 | (register, 0x40c8, 4) | ? | — | 841 | 5878 | 5037 |
| iVar15 | (register, 0x40c8, 4) | ? | — | 5877 | 5878 | 1 |
| pfVar18 | (unique, 0x23700, 8) | ? | — | 3826 | 8374 | 4548 |
| pfVar18 | (unique, 0x23700, 8) | ? | — | 3826 | 8380 | 4554 |
| pfVar18 | (register, 0x40d8, 8) | ? | — | 1465 | 8380 | 6915 |
| pfVar17 | (unique, 0x23700, 8) | ? | — | 3822 | 8379 | 4557 |
| pfVar17 | (register, 0x40d0, 8) | ? | — | 1459 | 8379 | 6920 |
| pfVar17 | (register, 0x40d0, 8) | ? | — | 3822 | 8373 | 4551 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1103 | 5936 | 4833 |
| fVar20 | (register, 0x5000, 4) | ? | — | 4089 | 5936 | 1847 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1835 | 5936 | 4101 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1835 | 8455 | 6620 |
| pfVar19 | (unique, 0x23700, 8) | ? | — | 3834 | 8375 | 4541 |
| pfVar19 | (unique, 0x23700, 8) | ? | — | 3834 | 8381 | 4547 |
| pfVar19 | (register, 0x40e0, 8) | ? | — | 1471 | 8381 | 6910 |
| rot | (register, 0x5060, 4) | ? | — | 1103 | 4931 | 3828 |
| rot | (register, 0x5060, 4) | ? | — | 1064 | 4931 | 3867 |
| rot | (register, 0x5060, 4) | ? | — | 1815 | 4931 | 3116 |
| fVar21 | (unique, 0x100005e3, 4) | ? | — | 1088 | 6123 | 5035 |
| fVar21 | (register, 0x5000, 4) | ? | — | 6123 | 8457 | 2334 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1754 | 1788 | 34 |
| fVar21 | (register, 0x5020, 4) | ? | — | 554 | 8443 | 7889 |
| fVar21 | (register, 0x5020, 4) | ? | — | 6123 | 8456 | 2333 |
| fVar21 | (register, 0x5100, 4) | ? | — | 1132 | 1229 | 97 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Interior_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x632174 | INDIRECT@0x632198, MULTIEQUAL@0x63219c |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x63219c | INDIRECT@0x6321c0, MULTIEQUAL@0x6321c4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x6321c4 | INDIRECT@0x6321e4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x6322dc | INDIRECT@0x63230c |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x6323e8 | INDIRECT@0x63241c, MULTIEQUAL@0x632450, MULTIEQUAL@0x6324a8 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x632450 | INDIRECT@0x63247c |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x6324a0 | MULTIEQUAL@0x632450, MULTIEQUAL@0x6324a8 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x6324a8 | MULTIEQUAL@0x6324f0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x6324f0 | INDIRECT@0x632524, INDIRECT@0x63254c |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x6325d8 | INDIRECT@0x6325e0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x63263c | INDIRECT@0x63263c |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x632678 | INDIRECT@0x6326b0, INDIRECT@0x632690 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x6326f0 | MULTIEQUAL@0x632720 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x632720 | INDIRECT@0x63272c, MULTIEQUAL@0x632798 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x632798 | MULTIEQUAL@0x632720, INDIRECT@0x6327d8, MULTIEQUAL@0x63280c |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x63280c | INDIRECT@0x632830 |
| bVar2 | (unique, 0x4ab00, 1) | 0x6320f0 | INT_ZEXT@0x6320f4, CAST@0x6320fc, CAST@0x632118, CAST@0x632128 |
| uVar4 | (unique, 0x3b200, 4) | 0x6320fc | COPY@0x632118, COPY@0x632120 |
| bVar3 | (unique, 0x4ab00, 1) | 0x632104 | INT_ZEXT@0x632108, CAST@0x632110, CAST@0x632118, CAST@0x632120, CAST@0x632134 |
| uVar5 | (unique, 0x10000573, 4) | 0x632678 | INT_ZEXT@0x632624, INT_NOTEQUAL@0x63280c, INT_RIGHT@0x632834 |
| d | (unique, 0x100005fb, 4) | 0x632118 | MULTIEQUAL@0x632174, MULTIEQUAL@0x632174 |
| d | (register, 0x40c0, 4) | 0x6324f0 | CAST@0x6324f4, INT_ADD@0x6324f8 |
| d | (register, 0x40c0, 4) | 0x632174 | CAST@0x6321a0, CALL@0x6321c0, CALL@0x63225c, MULTIEQUAL@0x6324f0 |
| uVar13 | (register, 0x40b0, 8) | 0x6324a8 | SUBPIECE@0x6324b0 |
| uVar13 | (register, 0x40b0, 8) | 0x6323e8 | MULTIEQUAL@0x6323e8, PTRADD@0x6323d8, PTRADD@0x6323dc, PTRADD@0x6323e0, INT_ADD@0x6323e... |
| uVar13 | (register, 0x40b0, 8) | 0x6324a0 | MULTIEQUAL@0x632450, MULTIEQUAL@0x6324a8 |
| uVar13 | (register, 0x40b0, 8) | 0x632450 | INT_AND@0x632488, INT_RIGHT@0x632488, SUBPIECE@0x632490, MULTIEQUAL@0x6324a0 |
| uVar13 | (register, 0x40b8, 8) | 0x632720 | INT_SUB@0x6327a4 |
| uVar13 | (register, 0x40b8, 8) | 0x6324f0 | MULTIEQUAL@0x6324f0, PTRADD@0x6324e0, PTRADD@0x6324e4, PTRADD@0x6324e8, INT_ADD@0x6324e... |
| d_00 | (unique, 0x3b200, 4) | 0x632120 | MULTIEQUAL@0x632174, MULTIEQUAL@0x632174 |
| d_00 | (unique, 0x3b200, 4) | 0x632118 | COPY@0x632120 |
| d_00 | (register, 0x40c8, 4) | 0x6323e8 | INT_ADD@0x6323e8 |
| d_00 | (register, 0x40c8, 4) | 0x632174 | CAST@0x632178, CALL@0x632198, CALL@0x632210, MULTIEQUAL@0x6323e8 |
| iVar14 | (register, 0x40a8, 4) | 0x63263c | INT_ADD@0x632650, INT_SLESS@0x63265c |
| iVar14 | (register, 0x40c0, 4) | 0x6326f0 | INT_SLESS@0x632748 |
| pfVar16 | (register, 0x40c8, 8) | 0x632720 | LOAD@0x632720, PTRADD@0x632798 |
| iVar15 | (register, 0x40c8, 4) | 0x632450 | INT_ADD@0x632450 |
| pfVar18 | (register, 0x40d8, 8) | 0x632720 | LOAD@0x63277c, PTRADD@0x6327a0 |
| pfVar17 | (register, 0x40d0, 8) | 0x632720 | LOAD@0x632778, PTRADD@0x63279c |
| fVar20 | (register, 0x5000, 4) | 0x6325c8 | CALL@0x6325d4 |
| pfVar19 | (register, 0x40e0, 8) | 0x632720 | LOAD@0x632780, PTRADD@0x6327a8 |
| rot | (register, 0x5060, 4) | 0x6325c8 | CALL@0x6325d4 |
| fVar21 | (unique, 0x100005e3, 4) | 0x6325c8 | FLOAT_ADD@0x632584 |

### SSA Def-Use Graph

Nodes: 179 | Edges: 504

## Decompiler AST

Nodes: 1168 | Edges: 1167

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x632014 | — |
| block_1 | BlockNode | B1 | 0x6320f0 | — |
| block_2 | BlockNode | B2 | 0x6320f0 | — |
| block_3 | BlockNode | B3 | 0x6320fc | — |
| block_4 | BlockNode | B4 | 0x6320fc | — |
| block_5 | BlockNode | B5 | 0x632104 | — |
| block_6 | BlockNode | B6 | 0x632104 | — |
| block_7 | BlockNode | B7 | 0x632110 | — |
| block_8 | BlockNode | B8 | 0x632118 | — |
| block_9 | BlockNode | B9 | 0x632118 | — |
| block_10 | BlockNode | B10 | 0x632118 | — |
| block_11 | BlockNode | B11 | 0x632120 | — |
| block_12 | BlockNode | B12 | 0x632120 | — |
| block_13 | BlockNode | B13 | 0x63212c | — |
| block_14 | BlockNode | B14 | 0x632138 | — |
| block_15 | BlockNode | B15 | 0x632174 | — |
| block_16 | BlockNode | B16 | 0x63217c | — |
| block_17 | BlockNode | B17 | 0x63219c | — |
| block_18 | BlockNode | B18 | 0x6321a4 | — |
| block_19 | BlockNode | B19 | 0x6321c4 | — |
| block_20 | BlockNode | B20 | 0x6322a4 | — |
| block_21 | BlockNode | B21 | 0x6322dc | — |
| block_22 | BlockNode | B22 | 0x6323e8 | — |
| block_23 | BlockNode | B23 | 0x6323f4 | — |
| block_24 | BlockNode | B24 | 0x6323c8 | — |
| block_25 | BlockNode | B25 | 0x632428 | — |
| block_26 | BlockNode | B26 | 0x632434 | — |
| block_27 | BlockNode | B27 | 0x632450 | — |
| block_28 | BlockNode | B28 | 0x632484 | — |
| block_29 | BlockNode | B29 | 0x6324a0 | — |
| block_30 | BlockNode | B30 | 0x6324a8 | — |
| block_31 | BlockNode | B31 | 0x6324f0 | — |
| block_32 | BlockNode | B32 | 0x6324f8 | — |
| block_33 | BlockNode | B33 | 0x6324d4 | — |
| block_34 | BlockNode | B34 | 0x632530 | — |
| block_35 | BlockNode | B35 | 0x632560 | — |
| block_36 | BlockNode | B36 | 0x632590 | — |
| block_37 | BlockNode | B37 | 0x632598 | — |
| block_38 | BlockNode | B38 | 0x632564 | — |
| block_39 | BlockNode | B39 | 0x6325c8 | — |
| block_40 | BlockNode | B40 | 0x6325d8 | — |
| block_41 | BlockNode | B41 | 0x6325e0 | — |
| block_42 | BlockNode | B42 | 0x632638 | — |
| block_43 | BlockNode | B43 | 0x63263c | — |
| block_44 | BlockNode | B44 | 0x632660 | — |
| block_45 | BlockNode | B45 | 0x632670 | — |
| block_46 | BlockNode | B46 | 0x632674 | — |
| block_47 | BlockNode | B47 | 0x632678 | — |
| block_48 | BlockNode | B48 | 0x6326b0 | — |
| block_49 | BlockNode | B49 | 0x6326dc | — |
| block_50 | BlockNode | B50 | 0x6326c8 | — |
| block_51 | BlockNode | B51 | 0x632690 | — |
| block_52 | BlockNode | B52 | 0x6326f0 | — |
| block_53 | BlockNode | B53 | 0x632720 | — |
| block_54 | BlockNode | B54 | 0x63272c | — |
| block_55 | BlockNode | B55 | 0x63274c | — |
| block_56 | BlockNode | B56 | 0x632778 | — |
| block_57 | BlockNode | B57 | 0x632798 | — |
| block_58 | BlockNode | B58 | 0x6327b0 | — |
| block_59 | BlockNode | B59 | 0x6327bc | — |
| block_60 | BlockNode | B60 | 0x63280c | — |
| block_61 | BlockNode | B61 | 0x632814 | — |
| block_62 | BlockNode | B62 | 0x632864 | — |
| stmt_0 | StmtNode | load | 0x632040 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x632040 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x632044 | 2 |
| expr_5 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x632044 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x839, 8) | — | — |
| stmt_8 | StmtNode | load | 0x632050 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x632050 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_12 | StmtNode | load | 0x632054 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x632054 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_16 | StmtNode | load | 0x632058 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x632058 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1f, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x632060 | 10 |
| expr_21 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x632060 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x632064 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x63206c | 13 |
| expr_27 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | call | 0x632070 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x31a5f0, 8), (unique, 0x10000692, 8), (const, 0x... | — | — |
| stmt_30 | StmtNode | assignment | 0x632070 | 15 |
| expr_31 | ExprNode | (register, 0x4018, 2) (unique, 0x4ab00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x632070 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x53, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x632070 | 17 |
| expr_35 | ExprNode | (unique, 0x10000692, 8) (const, 0x0, 8), (const, 0xd24888, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x632084 | 18 |
| expr_37 | ExprNode | (register, 0x4030, 8) (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x632088 | 19 |
| expr_39 | ExprNode | (register, 0x4038, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_40 | StmtNode | call | 0x6320a0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x320580, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x6320a0 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x69, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6320b0 | 22 |
| expr_45 | ExprNode | (register, 0x4030, 8) (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6320b4 | 23 |
| expr_47 | ExprNode | (register, 0x4038, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_48 | StmtNode | call | 0x6320d0 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x320580, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_50 | StmtNode | assignment | 0x6320d0 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x80, 4) | — | — |
| stmt_52 | StmtNode | load | 0x6320d4 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6320d4 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_56 | StmtNode | load | 0x6320d8 | 28 |
| expr_57 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6320d8 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x7, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6320dc | 30 |
| expr_61 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6320dc | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xd, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6320e0 | 32 |
| expr_65 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6320e0 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x9, 8) | — | — |
| stmt_68 | StmtNode | load | 0x6320e4 | 34 |
| expr_69 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6320e4 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xf, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6320f0 | 36 |
| expr_73 | ExprNode | (unique, 0x4100, 1) (unique, 0x4ab00, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x6320f0 | 37 |
| expr_75 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6320f0 | 38 |
| expr_77 | ExprNode | (unique, 0x4ab00, 1) (unique, 0x10000b9e, 1), (unique, 0x10000b9f, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6320f0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000b9e, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6320f0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000b9f, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6320f4 | 41 |
| expr_83 | ExprNode | (unique, 0x24300, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6320fc | 42 |
| expr_85 | ExprNode | (unique, 0x4100, 1) (unique, 0x10000ba2, 1), (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x6320fc | 43 |
| expr_87 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6320fc | 44 |
| expr_89 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6320fc | 45 |
| expr_91 | ExprNode | (unique, 0x3b200, 4) (unique, 0x24300, 4), (unique, 0x3b200, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6320fc | 46 |
| expr_93 | ExprNode | (unique, 0x10000ba2, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x632104 | 47 |
| expr_95 | ExprNode | (unique, 0x4100, 1) (unique, 0x4ab00, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x632104 | 48 |
| expr_97 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x632104 | 49 |
| expr_99 | ExprNode | (unique, 0x4ab00, 1) (unique, 0x10000ba0, 1), (unique, 0x10000ba1, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x632104 | 50 |
| expr_101 | ExprNode | (unique, 0x10000ba0, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x632104 | 51 |
| expr_103 | ExprNode | (unique, 0x10000ba1, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x632108 | 52 |
| expr_105 | ExprNode | (unique, 0x24300, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x632110 | 53 |
| expr_107 | ExprNode | (unique, 0x4100, 1) (unique, 0x10000ba3, 1), (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x632110 | 54 |
| expr_109 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x632110 | 55 |
| expr_111 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x632110 | 56 |
| expr_113 | ExprNode | (unique, 0x10000ba3, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x632118 | 57 |
| expr_115 | ExprNode | None (const, 0x2, 1), (unique, 0x10000623, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x632118 | 58 |
| expr_117 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x632118 | 59 |
| expr_119 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000b92, 4), (unique, 0x3b200, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x632118 | 60 |
| expr_121 | ExprNode | (unique, 0x100005cf, 1) (unique, 0x10000ba4, 1), (const, 0x1, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x632118 | 61 |
| expr_123 | ExprNode | (unique, 0x100005fb, 4) (unique, 0x3b200, 4), (unique, 0x24300, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x632118 | 62 |
| expr_125 | ExprNode | (unique, 0x10000623, 1) (unique, 0x100005cf, 1), (unique, 0x10000691, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x632118 | 63 |
| expr_127 | ExprNode | (unique, 0x10000691, 1) (unique, 0x10000ba5, 1), (const, 0x1, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x632118 | 64 |
| expr_129 | ExprNode | (unique, 0x10000b92, 4) (unique, 0x3b200, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x632118 | 65 |
| expr_131 | ExprNode | (unique, 0x10000ba4, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x632118 | 66 |
| expr_133 | ExprNode | (unique, 0x10000ba5, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x632120 | 67 |
| expr_135 | ExprNode | (unique, 0x4100, 1) (unique, 0x10000ba6, 1), (const, 0x1, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x632120 | 68 |
| expr_137 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x632120 | 69 |
| expr_139 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000b8a, 4), (unique, 0x10000b8e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x632120 | 70 |
| expr_141 | ExprNode | (unique, 0x10000b8a, 4) (unique, 0x3b200, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x632120 | 71 |
| expr_143 | ExprNode | (unique, 0x10000b8e, 4) (unique, 0x3b200, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x632120 | 72 |
| expr_145 | ExprNode | (unique, 0x10000ba6, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x632128 | 73 |
| expr_147 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000ba7, 1), (const, 0x1, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x632128 | 74 |
| expr_149 | ExprNode | None (ram, 0x632174, 1), (unique, 0x2800, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x632128 | 75 |
| expr_151 | ExprNode | (unique, 0x10000ba7, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x632134 | 76 |
| expr_153 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000ba8, 1), (const, 0x1, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x632134 | 77 |
| expr_155 | ExprNode | None (ram, 0x632174, 1), (unique, 0x2800, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x632134 | 78 |
| expr_157 | ExprNode | (unique, 0x10000ba8, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_158 | StmtNode | call | 0x632138 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x632138 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x12a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x632144 | 81 |
| expr_163 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x632148 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x63214c | 83 |
| expr_167 | ExprNode | (register, 0x5120, 4) (unique, 0x78c00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x632150 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x632154 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x632158 | 86 |
| expr_173 | ExprNode | (register, 0x40c8, 4) (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | call | 0x63215c | 87 |
| expr_175 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x63215c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x14b, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x632160 | 89 |
| expr_179 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x632164 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x632168 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x63216c | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x632170 | 93 |
| expr_187 | ExprNode | (register, 0x40c0, 4) (register, 0x5000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x632174 | 94 |
| expr_189 | ExprNode | (register, 0x40c0, 4) (unique, 0x100005fb, 4), (unique, 0x100005fb, 4), (regi... | — | — |
| stmt_190 | StmtNode | assignment | 0x632174 | 95 |
| expr_191 | ExprNode | (register, 0x40c8, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4), (register, ... | — | — |
| stmt_192 | StmtNode | assignment | 0x632174 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x632178 | 97 |
| expr_195 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000ba9, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x632178 | 98 |
| expr_197 | ExprNode | None (ram, 0x63219c, 1), (unique, 0x2400, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x632178 | 99 |
| expr_199 | ExprNode | (unique, 0x10000ba9, 4) (register, 0x40c8, 4) | — | — |
| stmt_200 | StmtNode | call | 0x632198 | 100 |
| expr_201 | ExprNode | None (ram, 0x330b90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x0,... | — | — |
| stmt_202 | StmtNode | assignment | 0x632198 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x176, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x63219c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x6321a0 | 103 |
| expr_207 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000bad, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x6321a0 | 104 |
| expr_209 | ExprNode | None (ram, 0x6321c4, 1), (unique, 0x2400, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x6321a0 | 105 |
| expr_211 | ExprNode | (unique, 0x10000bad, 4) (register, 0x40c0, 4) | — | — |
| stmt_212 | StmtNode | call | 0x6321c0 | 106 |
| expr_213 | ExprNode | None (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (const,... | — | — |
| stmt_214 | StmtNode | assignment | 0x6321c0 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x18d, 4) | — | — |
| stmt_216 | StmtNode | load | 0x6321c4 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6321c4 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x6321c4 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_222 | StmtNode | load | 0x6321cc | 111 |
| expr_223 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6321cc | 112 |
| expr_225 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x839, 8) | — | — |
| stmt_226 | StmtNode | load | 0x6321d4 | 113 |
| expr_227 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6321d4 | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1f, 8) | — | — |
| stmt_230 | StmtNode | call | 0x6321e4 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (ram, 0x31a5f0, 8), (unique, 0x1000069a, 8), (const, 0x... | — | — |
| stmt_232 | StmtNode | assignment | 0x6321e4 | 116 |
| expr_233 | ExprNode | (register, 0x4018, 2) (unique, 0x4ab00, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x6321e4 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x19e, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6321e4 | 118 |
| expr_237 | ExprNode | (unique, 0x1000069a, 8) (const, 0x0, 8), (const, 0xd24888, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6321f8 | 119 |
| expr_239 | ExprNode | (register, 0x4030, 8) (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6321fc | 120 |
| expr_241 | ExprNode | (register, 0x4038, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_242 | StmtNode | call | 0x632210 | 121 |
| expr_243 | ExprNode | None (ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (const... | — | — |
| stmt_244 | StmtNode | assignment | 0x632210 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1b3, 4) | — | — |
| stmt_246 | StmtNode | load | 0x632214 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x632214 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_250 | StmtNode | load | 0x632218 | 125 |
| expr_251 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x632218 | 126 |
| expr_253 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x839, 8) | — | — |
| stmt_254 | StmtNode | load | 0x632224 | 127 |
| expr_255 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x632224 | 128 |
| expr_257 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1f, 8) | — | — |
| stmt_258 | StmtNode | call | 0x63222c | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (ram, 0x31a5f0, 8), (unique, 0x100006a2, 8), (const, 0x... | — | — |
| stmt_260 | StmtNode | assignment | 0x63222c | 130 |
| expr_261 | ExprNode | (register, 0x4018, 2) (unique, 0x4ab00, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x63222c | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1c0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x63222c | 132 |
| expr_265 | ExprNode | (unique, 0x100006a2, 8) (const, 0x0, 8), (const, 0xd24888, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x632240 | 133 |
| expr_267 | ExprNode | (register, 0x4030, 8) (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x632244 | 134 |
| expr_269 | ExprNode | (register, 0x4038, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_270 | StmtNode | call | 0x63225c | 135 |
| expr_271 | ExprNode | None (ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (uniqu... | — | — |
| stmt_272 | StmtNode | assignment | 0x63225c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1d8, 4) | — | — |
| stmt_274 | StmtNode | load | 0x632260 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x632260 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_278 | StmtNode | load | 0x632264 | 139 |
| expr_279 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x632264 | 140 |
| expr_281 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x839, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x63226c | 141 |
| expr_283 | ExprNode | (register, 0x40b0, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_284 | StmtNode | load | 0x632270 | 142 |
| expr_285 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x632270 | 143 |
| expr_287 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x632274 | 144 |
| expr_289 | ExprNode | (register, 0x40d0, 8) (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | — | — |
| stmt_290 | StmtNode | call | 0x63229c | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x4,... | — | — |
| stmt_292 | StmtNode | assignment | 0x63229c | 146 |
| expr_293 | ExprNode | (register, 0x4018, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x63229c | 147 |
| expr_295 | ExprNode | (register, 0x4030, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x63229c | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x203, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6322a0 | 149 |
| expr_299 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x6322a0 | 150 |
| expr_301 | ExprNode | None (ram, 0x6322dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x6322b4 | 151 |
| expr_303 | ExprNode | (unique, 0x22f00, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1, 4) | — | — |
| stmt_304 | StmtNode | load | 0x6322bc | 152 |
| expr_305 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6322bc | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6322c0 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (unique, 0x22f00, 4) | — | — |
| stmt_310 | StmtNode | load | 0x6322cc | 155 |
| expr_311 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6322cc | 156 |
| expr_313 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_314 | StmtNode | call | 0x6322d0 | 157 |
| expr_315 | ExprNode | (unique, 0x10000bb1, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6322d0 | 158 |
| expr_317 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x6322d0 | 159 |
| expr_319 | ExprNode | (register, 0x5020, 4) (unique, 0x10000bb1, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6322d4 | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xbfc00000, 4) | — | — |
| stmt_322 | StmtNode | call | 0x6322d8 | 161 |
| expr_323 | ExprNode | None (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x5, 4), (register, 0... | — | — |
| stmt_324 | StmtNode | assignment | 0x6322d8 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x22f00, 4), (const, 0x230, 4) | — | — |
| stmt_326 | StmtNode | load | 0x6322dc | 163 |
| expr_327 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6322dc | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x6322dc | 165 |
| expr_331 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x839, 8) | — | — |
| stmt_332 | StmtNode | call | 0x63230c | 166 |
| expr_333 | ExprNode | None (ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x4, 4), (const, 0x5,... | — | — |
| stmt_334 | StmtNode | assignment | 0x63230c | 167 |
| expr_335 | ExprNode | (register, 0x4018, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x63230c | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x252, 4) | — | — |
| stmt_338 | StmtNode | load | 0x632310 | 169 |
| expr_339 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x632310 | 170 |
| expr_341 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x839, 8) | — | — |
| stmt_342 | StmtNode | call | 0x632340 | 171 |
| expr_343 | ExprNode | None (ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x4, 4), (const, 0x4,... | — | — |
| stmt_344 | StmtNode | assignment | 0x632340 | 172 |
| expr_345 | ExprNode | (register, 0x4018, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x632340 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x274, 4) | — | — |
| stmt_348 | StmtNode | load | 0x632344 | 174 |
| expr_349 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x632344 | 175 |
| expr_351 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x839, 8) | — | — |
| stmt_352 | StmtNode | call | 0x632374 | 176 |
| expr_353 | ExprNode | None (ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x4, 4), (const, 0x6,... | — | — |
| stmt_354 | StmtNode | assignment | 0x632374 | 177 |
| expr_355 | ExprNode | (register, 0x4018, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x632374 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x298, 4) | — | — |
| stmt_358 | StmtNode | load | 0x632378 | 179 |
| expr_359 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x632378 | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_362 | StmtNode | load | 0x632380 | 181 |
| expr_363 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x632380 | 182 |
| expr_365 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x839, 8) | — | — |
| stmt_366 | StmtNode | load | 0x632388 | 183 |
| expr_367 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x632388 | 184 |
| expr_369 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1f, 8) | — | — |
| stmt_370 | StmtNode | call | 0x632394 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 8) (ram, 0x31a5f0, 8), (unique, 0x100006aa, 8), (const, 0x... | — | — |
| stmt_372 | StmtNode | assignment | 0x632394 | 186 |
| expr_373 | ExprNode | (register, 0x4018, 2) (unique, 0x4ab00, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x632394 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x2a7, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x632394 | 188 |
| expr_377 | ExprNode | (unique, 0x100006aa, 8) (const, 0x0, 8), (const, 0xd24888, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x63239c | 189 |
| expr_379 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd78, 8) | — | — |
| stmt_380 | StmtNode | call | 0x6323a8 | 190 |
| expr_381 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x80, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6323a8 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x2b4, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6323ac | 192 |
| expr_385 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x6323c4 | 193 |
| expr_387 | ExprNode | None (ram, 0x6323e8, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x6323c8 | 194 |
| expr_389 | ExprNode | (register, 0x5000, 4) (unique, 0x10000bb9, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6323c8 | 195 |
| expr_391 | ExprNode | (unique, 0x10000bb9, 4) (unique, 0x22f00, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6323d4 | 196 |
| expr_393 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_394 | StmtNode | store | 0x6323d8 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3f000000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6323d8 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x309, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6323d8 | 199 |
| expr_399 | ExprNode | (unique, 0x10000822, 8) (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6323d8 | 200 |
| expr_401 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000822, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_402 | StmtNode | store | 0x6323dc | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x42b40000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6323dc | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x30f, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6323dc | 203 |
| expr_407 | ExprNode | (unique, 0x1000083a, 8) (register, 0x8, 8), (const, 0xfffffffffffffdf8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6323dc | 204 |
| expr_409 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000083a, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_410 | StmtNode | store | 0x6323e0 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6323e0 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x312, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6323e0 | 207 |
| expr_415 | ExprNode | (unique, 0x10000852, 8) (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6323e0 | 208 |
| expr_417 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000852, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_418 | StmtNode | assignment | 0x6323e4 | 209 |
| expr_419 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6323e8 | 210 |
| expr_421 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c8, 4), (const, 0x1, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6323e8 | 211 |
| expr_423 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, ... | — | — |
| stmt_424 | StmtNode | assignment | 0x6323e8 | 212 |
| expr_425 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (unique, 0x22f00, 4), (unique, 0... | — | — |
| stmt_426 | StmtNode | assignment | 0x6323e8 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_428 | StmtNode | assignment | 0x6323f0 | 214 |
| expr_429 | ExprNode | (unique, 0x2200, 1) (unique, 0x10000bb5, 4), (unique, 0x78c00, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x6323f0 | 215 |
| expr_431 | ExprNode | None (ram, 0x632428, 1), (unique, 0x2200, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x6323f0 | 216 |
| expr_433 | ExprNode | (unique, 0x10000bb5, 4) (unique, 0x22f00, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x632400 | 217 |
| expr_435 | ExprNode | (register, 0x4030, 8) (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x632040 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x632040 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x632044 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x632044 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x839, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x839, 8) | inferred |
| 4 | 0x632050 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x632050 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 6 | 0x632054 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x632054 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 8 | 0x632058 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x632058 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 10 | 0x632060 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 11 | 0x632060 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x632064 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 13 | 0x63206c | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 14 | 0x632070 | (register, 0x4000, 8) = (ram, 0x31a5f0, 8)((unique, 0x10000692, 8), (const, 0x4, 4), (const, 0x7, 4), (register, 0x4018, 2), (unique, 0x4a100, 1)) | (register, 0x4000, 8) | (ram, 0x31a5f0, 8), (unique, 0x10000692, 8), (const, 0x4, 4), (cons... | inferred |
| 15 | 0x632070 | (register, 0x4018, 2) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4018, 2) | (unique, 0x4ab00, 1) | inferred |
| 16 | 0x632070 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x53, 4) | inferred |
| 17 | 0x632070 | (unique, 0x10000692, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x10000692, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 18 | 0x632084 | (register, 0x4030, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (register, 0x4030, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 19 | 0x632088 | (register, 0x4038, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (register, 0x4038, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 20 | 0x6320a0 | (register, 0x4000, 8) = (ram, 0x320580, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique, 0x78c00, 4), (const, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4), (register, 0x4030, 8), (register, 0x4038, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 21 | 0x6320a0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x69, 4) | inferred |
| 22 | 0x6320b0 | (register, 0x4030, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (register, 0x4030, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 23 | 0x6320b4 | (register, 0x4038, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (register, 0x4038, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 24 | 0x6320d0 | (register, 0x4000, 8) = (ram, 0x320580, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (unique, 0x78c00, 4), (const, 0x0, 4), (const, 0x1, 4), (const, 0x0, 4), (register, 0x4030, 8), (register, 0x4038, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 25 | 0x6320d0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x80, 4) | inferred |
| 26 | 0x6320d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x6320d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 28 | 0x6320d8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x6320d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 30 | 0x6320dc | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x6320dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xd, 8) | inferred |
| 32 | 0x6320e0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x6320e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x9, 8) | inferred |
| 34 | 0x6320e4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x6320e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xf, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xf, 8) | inferred |
| 36 | 0x6320f0 | (unique, 0x4100, 1) = int_slessequal((unique, 0x4ab00, 1), (unique, 0x4ab00, 1)) | (unique, 0x4100, 1) | (unique, 0x4ab00, 1), (unique, 0x4ab00, 1) | inferred |
| 37 | 0x6320f0 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 38 | 0x6320f0 | (unique, 0x4ab00, 1) = phi((unique, 0x10000b9e, 1), (unique, 0x10000b9f, 1)) | (unique, 0x4ab00, 1) | (unique, 0x10000b9e, 1), (unique, 0x10000b9f, 1) | inferred |
| 39 | 0x6320f0 | (unique, 0x10000b9e, 1) = copy((unique, 0x4ab00, 1)) | (unique, 0x10000b9e, 1) | (unique, 0x4ab00, 1) | inferred |
| 40 | 0x6320f0 | (unique, 0x10000b9f, 1) = copy((unique, 0x4ab00, 1)) | (unique, 0x10000b9f, 1) | (unique, 0x4ab00, 1) | inferred |
| 41 | 0x6320f4 | (unique, 0x24300, 4) = int_zext((unique, 0x4ab00, 1)) | (unique, 0x24300, 4) | (unique, 0x4ab00, 1) | inferred |
| 42 | 0x6320fc | (unique, 0x4100, 1) = int_sless((unique, 0x10000ba2, 1), (const, 0x1, 1)) | (unique, 0x4100, 1) | (unique, 0x10000ba2, 1), (const, 0x1, 1) | inferred |
| 43 | 0x6320fc | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 44 | 0x6320fc | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 45 | 0x6320fc | (unique, 0x3b200, 4) = phi((unique, 0x24300, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x24300, 4), (unique, 0x3b200, 4) | inferred |
| 46 | 0x6320fc | (unique, 0x10000ba2, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x10000ba2, 1) | (unique, 0x4ab00, 1) | inferred |
| 47 | 0x632104 | (unique, 0x4100, 1) = int_slessequal((unique, 0x4ab00, 1), (unique, 0x4ab00, 1)) | (unique, 0x4100, 1) | (unique, 0x4ab00, 1), (unique, 0x4ab00, 1) | inferred |
| 48 | 0x632104 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 49 | 0x632104 | (unique, 0x4ab00, 1) = phi((unique, 0x10000ba0, 1), (unique, 0x10000ba1, 1)) | (unique, 0x4ab00, 1) | (unique, 0x10000ba0, 1), (unique, 0x10000ba1, 1) | inferred |
| 50 | 0x632104 | (unique, 0x10000ba0, 1) = copy((unique, 0x4ab00, 1)) | (unique, 0x10000ba0, 1) | (unique, 0x4ab00, 1) | inferred |
| 51 | 0x632104 | (unique, 0x10000ba1, 1) = copy((unique, 0x4ab00, 1)) | (unique, 0x10000ba1, 1) | (unique, 0x4ab00, 1) | inferred |
| 52 | 0x632108 | (unique, 0x24300, 4) = int_zext((unique, 0x4ab00, 1)) | (unique, 0x24300, 4) | (unique, 0x4ab00, 1) | inferred |
| 53 | 0x632110 | (unique, 0x4100, 1) = int_sless((unique, 0x10000ba3, 1), (const, 0x1, 1)) | (unique, 0x4100, 1) | (unique, 0x10000ba3, 1), (const, 0x1, 1) | inferred |
| 54 | 0x632110 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 55 | 0x632110 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x632110 | (unique, 0x10000ba3, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x10000ba3, 1) | (unique, 0x4ab00, 1) | inferred |
| 57 | 0x632118 | if ((unique, 0x10000623, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000623, 1) | inferred |
| 58 | 0x632118 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 59 | 0x632118 | (unique, 0x3b200, 4) = phi((unique, 0x10000b92, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000b92, 4), (unique, 0x3b200, 4) | inferred |
| 60 | 0x632118 | (unique, 0x100005cf, 1) = int_sless((unique, 0x10000ba4, 1), (const, 0x1, 1)) | (unique, 0x100005cf, 1) | (unique, 0x10000ba4, 1), (const, 0x1, 1) | inferred |
| 61 | 0x632118 | (unique, 0x100005fb, 4) = phi((unique, 0x3b200, 4), (unique, 0x24300, 4)) | (unique, 0x100005fb, 4) | (unique, 0x3b200, 4), (unique, 0x24300, 4) | inferred |
| 62 | 0x632118 | (unique, 0x10000623, 1) = bool_or((unique, 0x100005cf, 1), (unique, 0x10000691, 1)) | (unique, 0x10000623, 1) | (unique, 0x100005cf, 1), (unique, 0x10000691, 1) | inferred |
| 63 | 0x632118 | (unique, 0x10000691, 1) = int_sless((unique, 0x10000ba5, 1), (const, 0x1, 1)) | (unique, 0x10000691, 1) | (unique, 0x10000ba5, 1), (const, 0x1, 1) | inferred |
| 64 | 0x632118 | (unique, 0x10000b92, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000b92, 4) | (unique, 0x3b200, 4) | inferred |
| 65 | 0x632118 | (unique, 0x10000ba4, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x10000ba4, 1) | (unique, 0x4ab00, 1) | inferred |
| 66 | 0x632118 | (unique, 0x10000ba5, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x10000ba5, 1) | (unique, 0x4ab00, 1) | inferred |
| 67 | 0x632120 | (unique, 0x4100, 1) = int_sless((unique, 0x10000ba6, 1), (const, 0x1, 1)) | (unique, 0x4100, 1) | (unique, 0x10000ba6, 1), (const, 0x1, 1) | inferred |
| 68 | 0x632120 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 69 | 0x632120 | (unique, 0x3b200, 4) = phi((unique, 0x10000b8a, 4), (unique, 0x10000b8e, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000b8a, 4), (unique, 0x10000b8e, 4) | inferred |
| 70 | 0x632120 | (unique, 0x10000b8a, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000b8a, 4) | (unique, 0x3b200, 4) | inferred |
| 71 | 0x632120 | (unique, 0x10000b8e, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000b8e, 4) | (unique, 0x3b200, 4) | inferred |
| 72 | 0x632120 | (unique, 0x10000ba6, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x10000ba6, 1) | (unique, 0x4ab00, 1) | inferred |
| 73 | 0x632128 | (unique, 0x2800, 1) = int_sless((unique, 0x10000ba7, 1), (const, 0x1, 1)) | (unique, 0x2800, 1) | (unique, 0x10000ba7, 1), (const, 0x1, 1) | inferred |
| 74 | 0x632128 | if ((unique, 0x2800, 1)) goto (ram, 0x632174, 1) |  | (ram, 0x632174, 1), (unique, 0x2800, 1) | inferred |
| 75 | 0x632128 | (unique, 0x10000ba7, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x10000ba7, 1) | (unique, 0x4ab00, 1) | inferred |
| 76 | 0x632134 | (unique, 0x2800, 1) = int_sless((unique, 0x10000ba8, 1), (const, 0x1, 1)) | (unique, 0x2800, 1) | (unique, 0x10000ba8, 1), (const, 0x1, 1) | inferred |
| 77 | 0x632134 | if ((unique, 0x2800, 1)) goto (ram, 0x632174, 1) |  | (ram, 0x632174, 1), (unique, 0x2800, 1) | inferred |
| 78 | 0x632134 | (unique, 0x10000ba8, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x10000ba8, 1) | (unique, 0x4ab00, 1) | inferred |
| 79 | 0x632138 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 80 | 0x632138 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x12a, 4) | inferred |
| 81 | 0x632144 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 82 | 0x632148 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 83 | 0x63214c | (register, 0x5120, 4) = int2float((unique, 0x78c00, 4)) | (register, 0x5120, 4) | (unique, 0x78c00, 4) | inferred |
| 84 | 0x632150 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 85 | 0x632154 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 86 | 0x632158 | (register, 0x40c8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40c8, 4) | (register, 0x5000, 4) | inferred |
| 87 | 0x63215c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 88 | 0x63215c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x14b, 4) | inferred |
| 89 | 0x632160 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 90 | 0x632164 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 91 | 0x632168 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 92 | 0x63216c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 93 | 0x632170 | (register, 0x40c0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40c0, 4) | (register, 0x5000, 4) | inferred |
| 94 | 0x632174 | (register, 0x40c0, 4) = phi((unique, 0x100005fb, 4), (unique, 0x100005fb, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (unique, 0x100005fb, 4), (unique, 0x100005fb, 4), (register, 0x40c0... | inferred |
| 95 | 0x632174 | (register, 0x40c8, 4) = phi((unique, 0x3b200, 4), (unique, 0x3b200, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4), (register, 0x40c8, 4) | inferred |
| 96 | 0x632174 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 97 | 0x632178 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000ba9, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000ba9, 4) | inferred |
| 98 | 0x632178 | if ((unique, 0x2400, 1)) goto (ram, 0x63219c, 1) |  | (ram, 0x63219c, 1), (unique, 0x2400, 1) | inferred |
| 99 | 0x632178 | (unique, 0x10000ba9, 4) = cast((register, 0x40c8, 4)) | (unique, 0x10000ba9, 4) | (register, 0x40c8, 4) | inferred |
| 100 | 0x632198 | (ram, 0x330b90, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 4), (register, 0x40c8, 4), (const, 0x2, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 101 | 0x632198 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x176, 4) | inferred |
| 102 | 0x63219c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 103 | 0x6321a0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000bad, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000bad, 4) | inferred |
| 104 | 0x6321a0 | if ((unique, 0x2400, 1)) goto (ram, 0x6321c4, 1) |  | (ram, 0x6321c4, 1), (unique, 0x2400, 1) | inferred |
| 105 | 0x6321a0 | (unique, 0x10000bad, 4) = cast((register, 0x40c0, 4)) | (unique, 0x10000bad, 4) | (register, 0x40c0, 4) | inferred |
| 106 | 0x6321c0 | (ram, 0x330b90, 8)((register, 0x4000, 8), (unique, 0x78c00, 4), (const, 0x0, 4), (const, 0x1, 4), (register, 0x40c0, 4), (const, 0x2, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (c... | inferred |
| 107 | 0x6321c0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x18d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x18d, 4) | inferred |
| 108 | 0x6321c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x6321c4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 110 | 0x6321c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 111 | 0x6321cc | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 112 | 0x6321cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x839, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x839, 8) | inferred |
| 113 | 0x6321d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 114 | 0x6321d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 115 | 0x6321e4 | (register, 0x4000, 8) = (ram, 0x31a5f0, 8)((unique, 0x1000069a, 8), (const, 0x4, 4), (const, 0x0, 4), (register, 0x4018, 2), (unique, 0x4a100, 1)) | (register, 0x4000, 8) | (ram, 0x31a5f0, 8), (unique, 0x1000069a, 8), (const, 0x4, 4), (cons... | inferred |
| 116 | 0x6321e4 | (register, 0x4018, 2) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4018, 2) | (unique, 0x4ab00, 1) | inferred |
| 117 | 0x6321e4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x19e, 4) | inferred |
| 118 | 0x6321e4 | (unique, 0x1000069a, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x1000069a, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 119 | 0x6321f8 | (register, 0x4030, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (register, 0x4030, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 120 | 0x6321fc | (register, 0x4038, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (register, 0x4038, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 121 | 0x632210 | (ram, 0x320580, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0x40c8, 4), (const, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4), (register, 0x4030, 8), (register, 0x4038, 8), (const, 0x0, 1)) |  | (ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 122 | 0x632210 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1b3, 4) | inferred |
| 123 | 0x632214 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x632214 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 125 | 0x632218 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 126 | 0x632218 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x839, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x839, 8) | inferred |
| 127 | 0x632224 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 128 | 0x632224 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 129 | 0x63222c | (register, 0x4000, 8) = (ram, 0x31a5f0, 8)((unique, 0x100006a2, 8), (const, 0x4, 4), (const, 0x2, 4), (register, 0x4018, 2), (unique, 0x4a100, 1)) | (register, 0x4000, 8) | (ram, 0x31a5f0, 8), (unique, 0x100006a2, 8), (const, 0x4, 4), (cons... | inferred |
| 130 | 0x63222c | (register, 0x4018, 2) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4018, 2) | (unique, 0x4ab00, 1) | inferred |
| 131 | 0x63222c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1c0, 4) | inferred |
| 132 | 0x63222c | (unique, 0x100006a2, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x100006a2, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 133 | 0x632240 | (register, 0x4030, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (register, 0x4030, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 134 | 0x632244 | (register, 0x4038, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (register, 0x4038, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 135 | 0x63225c | (ram, 0x320580, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (register, 0x40c0, 4), (const, 0x0, 4), (const, 0x1, 4), (const, 0x3, 4), (register, 0x4030, 8), (register, 0x4038, 8), (const, 0x0, 1)) |  | (ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 136 | 0x63225c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1d8, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1d8, 4) | inferred |
| 137 | 0x632260 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x632260 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 139 | 0x632264 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 140 | 0x632264 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x839, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x839, 8) | inferred |
| 141 | 0x63226c | (register, 0x40b0, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (register, 0x40b0, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 142 | 0x632270 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 143 | 0x632270 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 144 | 0x632274 | (register, 0x40d0, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (register, 0x40d0, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 145 | 0x63229c | (register, 0x4000, 8) = (ram, 0x32ec80, 8)((register, 0x4000, 8), (const, 0x4, 4), (const, 0x3, 4), (register, 0x4018, 4), (const, 0x0, 4), (const, 0x1, 4), (const, 0x0, 4), (register, 0x4030, 4), (const, 0x0, 4), (register, 0x40d0, 8), (register, 0x40b0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x4, 4), (const,... | inferred |
| 146 | 0x63229c | (register, 0x4018, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4018, 4) | (unique, 0x4ab00, 1) | inferred |
| 147 | 0x63229c | (register, 0x4030, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4030, 4) | (unique, 0x4ab00, 1) | inferred |
| 148 | 0x63229c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x203, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x203, 4) | inferred |
| 149 | 0x6322a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 150 | 0x6322a0 | if ((unique, 0x31600, 1)) goto (ram, 0x6322dc, 1) |  | (ram, 0x6322dc, 1), (unique, 0x31600, 1) | inferred |
| 151 | 0x6322b4 | (unique, 0x22f00, 4) = (stack, 0xffffffffffffff78, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1, 4) | exact |
| 152 | 0x6322bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x6322bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 154 | 0x6322c0 | (register, 0x5000, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5000, 4) | (unique, 0x22f00, 4) | inferred |
| 155 | 0x6322cc | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 156 | 0x6322cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 157 | 0x6322d0 | (unique, 0x10000bb1, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x10000bb1, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 158 | 0x6322d0 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 159 | 0x6322d0 | (register, 0x5020, 4) = cast((unique, 0x10000bb1, 4)) | (register, 0x5020, 4) | (unique, 0x10000bb1, 4) | inferred |
| 160 | 0x6322d4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xbfc00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbfc00000, 4) | inferred |
| 161 | 0x6322d8 | (ram, 0x31b720, 8)((register, 0x4000, 8), (const, 0x5, 4), (register, 0x5000, 4), (register, 0x5020, 4), (const, 0x2, 4), (const, 0x0, 8)) |  | (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x5, 4), (regist... | inferred |
| 162 | 0x6322d8 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x22f00, 4), (const, 0x230, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x22f00, 4), (const, 0x230, 4) | inferred |
| 163 | 0x6322dc | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 164 | 0x6322dc | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 165 | 0x6322dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x839, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x839, 8) | inferred |
| 166 | 0x63230c | (ram, 0x32ec80, 8)((register, 0x4000, 8), (const, 0x4, 4), (const, 0x5, 4), (register, 0x4018, 4), (const, 0x0, 4), (const, 0x1, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0x0, 4), (register, 0x40d0, 8), (register, 0x40b0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x4, 4), (const,... | inferred |
| 167 | 0x63230c | (register, 0x4018, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4018, 4) | (unique, 0x4ab00, 1) | inferred |
| 168 | 0x63230c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x252, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x252, 4) | inferred |
| 169 | 0x632310 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 170 | 0x632310 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x839, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x839, 8) | inferred |
| 171 | 0x632340 | (ram, 0x32ec80, 8)((register, 0x4000, 8), (const, 0x4, 4), (const, 0x4, 4), (register, 0x4018, 4), (const, 0x0, 4), (const, 0x1, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0x0, 4), (register, 0x40d0, 8), (register, 0x40b0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x4, 4), (const,... | inferred |
| 172 | 0x632340 | (register, 0x4018, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4018, 4) | (unique, 0x4ab00, 1) | inferred |
| 173 | 0x632340 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x274, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x274, 4) | inferred |
| 174 | 0x632344 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 175 | 0x632344 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x839, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x839, 8) | inferred |
| 176 | 0x632374 | (ram, 0x32ec80, 8)((register, 0x4000, 8), (const, 0x4, 4), (const, 0x6, 4), (register, 0x4018, 4), (const, 0x0, 4), (const, 0x1, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0x0, 4), (register, 0x40d0, 8), (register, 0x40b0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x4, 4), (const,... | inferred |
| 177 | 0x632374 | (register, 0x4018, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4018, 4) | (unique, 0x4ab00, 1) | inferred |
| 178 | 0x632374 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x298, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x298, 4) | inferred |
| 179 | 0x632378 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 180 | 0x632378 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 181 | 0x632380 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 182 | 0x632380 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x839, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x839, 8) | inferred |
| 183 | 0x632388 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 184 | 0x632388 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 185 | 0x632394 | (register, 0x4000, 8) = (ram, 0x31a5f0, 8)((unique, 0x100006aa, 8), (const, 0x4, 4), (const, 0x1, 4), (register, 0x4018, 2), (unique, 0x4a100, 1)) | (register, 0x4000, 8) | (ram, 0x31a5f0, 8), (unique, 0x100006aa, 8), (const, 0x4, 4), (cons... | inferred |
| 186 | 0x632394 | (register, 0x4018, 2) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4018, 2) | (unique, 0x4ab00, 1) | inferred |
| 187 | 0x632394 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2a7, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2a7, 4) | inferred |
| 188 | 0x632394 | (unique, 0x100006aa, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x100006aa, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 189 | 0x63239c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd78, 8) | inferred |
| 190 | 0x6323a8 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x80, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 191 | 0x6323a8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2b4, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2b4, 4) | inferred |
| 192 | 0x6323ac | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 193 | 0x6323c4 | branch((ram, 0x6323e8, 1)) |  | (ram, 0x6323e8, 1) | inferred |
| 194 | 0x6323c8 | (register, 0x5000, 4) = int2float((unique, 0x10000bb9, 4)) | (register, 0x5000, 4) | (unique, 0x10000bb9, 4) | inferred |
| 195 | 0x6323c8 | (unique, 0x10000bb9, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000bb9, 4) | (unique, 0x22f00, 4) | inferred |
| 196 | 0x6323d4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 197 | 0x6323d8 | *((unique, 0xe300, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3f000000, 4) | exact |
| 198 | 0x6323d8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x309, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x309, 4) | inferred |
| 199 | 0x6323d8 | (unique, 0x10000822, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x10000822, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 200 | 0x6323d8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000822, 8), (register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000822, 8), (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 201 | 0x6323dc | *((unique, 0xe300, 8)) = (const, 0x42b40000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x42b40000, 4) | exact |
| 202 | 0x6323dc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x30f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x30f, 4) | inferred |
| 203 | 0x6323dc | (unique, 0x1000083a, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdf8, 8)) | (unique, 0x1000083a, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdf8, 8) | inferred |
| 204 | 0x6323dc | (unique, 0xe300, 8) = ptradd((unique, 0x1000083a, 8), (register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000083a, 8), (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 205 | 0x6323e0 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 206 | 0x6323e0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x312, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x312, 4) | inferred |
| 207 | 0x6323e0 | (unique, 0x10000852, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x10000852, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 208 | 0x6323e0 | (unique, 0x284300, 8) = ptradd((unique, 0x10000852, 8), (register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000852, 8), (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 209 | 0x6323e4 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 210 | 0x6323e8 | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 211 | 0x6323e8 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 212 | 0x6323e8 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 213 | 0x6323e8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 214 | 0x6323f0 | (unique, 0x2200, 1) = int_sless((unique, 0x10000bb5, 4), (unique, 0x78c00, 4)) | (unique, 0x2200, 1) | (unique, 0x10000bb5, 4), (unique, 0x78c00, 4) | inferred |
| 215 | 0x6323f0 | if ((unique, 0x2200, 1)) goto (ram, 0x632428, 1) |  | (ram, 0x632428, 1), (unique, 0x2200, 1) | inferred |
| 216 | 0x6323f0 | (unique, 0x10000bb5, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000bb5, 4) | (unique, 0x22f00, 4) | inferred |
| 217 | 0x632400 | (register, 0x4030, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (register, 0x4030, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 218 | 0x632404 | (register, 0x4038, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (register, 0x4038, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 219 | 0x63241c | (register, 0x4000, 8) = (ram, 0x320580, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique, 0x22f00, 4), (const, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4), (register, 0x4030, 8), (register, 0x4038, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 220 | 0x63241c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2f4, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2f4, 4) | inferred |
| 221 | 0x632420 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 222 | 0x632420 | if ((unique, 0x31600, 1)) goto (ram, 0x6323e8, 1) |  | (ram, 0x6323e8, 1), (unique, 0x31600, 1) | inferred |
| 223 | 0x63242c | (register, 0x105, 1) = int_less((const, 0x2, 4), (register, 0x4050, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (register, 0x4050, 4) | inferred |
| 224 | 0x632430 | if ((register, 0x105, 1)) goto (ram, 0x6324a8, 1) |  | (ram, 0x6324a8, 1), (register, 0x105, 1) | inferred |
| 225 | 0x632434 | (register, 0x5000, 4) = int2float((unique, 0x78c00, 4)) | (register, 0x5000, 4) | (unique, 0x78c00, 4) | inferred |
| 226 | 0x632438 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 227 | 0x63243c | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x2, 4) | exact |
| 228 | 0x632448 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 229 | 0x632450 | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 230 | 0x632450 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 231 | 0x632450 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x22f00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x22f00, 4) | inferred |
| 232 | 0x632450 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 233 | 0x63245c | (register, 0x4030, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (register, 0x4030, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 234 | 0x632460 | (register, 0x4038, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (register, 0x4038, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 235 | 0x63247c | (register, 0x4000, 8) = (ram, 0x320580, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (unique, 0x78c00, 4), (const, 0x0, 4), (const, 0x1, 4), (const, 0x0, 4), (register, 0x4030, 8), (register, 0x4038, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 236 | 0x63247c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x361, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x361, 4) | inferred |
| 237 | 0x632480 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 238 | 0x632480 | if ((unique, 0x31600, 1)) goto (ram, 0x6324a0, 1) |  | (ram, 0x6324a0, 1), (unique, 0x31600, 1) | inferred |
| 239 | 0x632484 | (register, 0x5000, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5000, 4) | (unique, 0x22f00, 4) | inferred |
| 240 | 0x632488 | (unique, 0x67500, 8) = int_left((unique, 0x100005db, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (unique, 0x100005db, 8), (const, 0x2, 8) | inferred |
| 241 | 0x632488 | (unique, 0x67600, 8) = int_right((register, 0x40b0, 8), (const, 0x1f, 8)) | (unique, 0x67600, 8) | (register, 0x40b0, 8), (const, 0x1f, 8) | inferred |
| 242 | 0x632488 | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 243 | 0x632488 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 244 | 0x632488 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | inferred |
| 245 | 0x632488 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 246 | 0x632488 | (unique, 0x100005db, 8) = int_and((register, 0x40b0, 8), (const, 0xffffffff, 8)) | (unique, 0x100005db, 8) | (register, 0x40b0, 8), (const, 0xffffffff, 8) | inferred |
| 247 | 0x63248c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 248 | 0x632490 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 249 | 0x632490 | (register, 0x40b0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40b0, 8) | (unique, 0x22f00, 4) | inferred |
| 250 | 0x632490 | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 251 | 0x632494 | *((unique, 0x284300, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5120, 4) | exact |
| 252 | 0x632494 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x386, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x386, 4) | inferred |
| 253 | 0x632494 | (unique, 0x100008a2, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x100008a2, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 254 | 0x632494 | (unique, 0x10000bc5, 8) = (unique, 0x10000bbd, 8) + (register, 0x4040, 8) | (unique, 0x10000bc5, 8) | (unique, 0x10000bbd, 8), (register, 0x4040, 8) | exact |
| 255 | 0x632494 | (unique, 0x10000bbd, 8) = cast((unique, 0x100008a2, 8)) | (unique, 0x10000bbd, 8) | (unique, 0x100008a2, 8) | inferred |
| 256 | 0x632494 | (unique, 0x284300, 8) = cast((unique, 0x10000bc5, 8)) | (unique, 0x284300, 8) | (unique, 0x10000bc5, 8) | inferred |
| 257 | 0x632498 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 258 | 0x632498 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x38d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x38d, 4) | inferred |
| 259 | 0x632498 | (unique, 0x100008ba, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdf8, 8)) | (unique, 0x100008ba, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdf8, 8) | inferred |
| 260 | 0x632498 | (unique, 0x10000bd5, 8) = (unique, 0x10000bcd, 8) + (register, 0x4040, 8) | (unique, 0x10000bd5, 8) | (unique, 0x10000bcd, 8), (register, 0x4040, 8) | exact |
| 261 | 0x632498 | (unique, 0x10000bcd, 8) = cast((unique, 0x100008ba, 8)) | (unique, 0x10000bcd, 8) | (unique, 0x100008ba, 8) | inferred |
| 262 | 0x632498 | (unique, 0xe300, 8) = cast((unique, 0x10000bd5, 8)) | (unique, 0xe300, 8) | (unique, 0x10000bd5, 8) | inferred |
| 263 | 0x63249c | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 264 | 0x63249c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x390, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x390, 4) | inferred |
| 265 | 0x63249c | (unique, 0x100008d2, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x100008d2, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 266 | 0x63249c | (unique, 0x10000be5, 8) = (unique, 0x10000bdd, 8) + (register, 0x4040, 8) | (unique, 0x10000be5, 8) | (unique, 0x10000bdd, 8), (register, 0x4040, 8) | exact |
| 267 | 0x63249c | (unique, 0x10000bdd, 8) = cast((unique, 0x100008d2, 8)) | (unique, 0x10000bdd, 8) | (unique, 0x100008d2, 8) | inferred |
| 268 | 0x63249c | (unique, 0x284300, 8) = cast((unique, 0x10000be5, 8)) | (unique, 0x284300, 8) | (unique, 0x10000be5, 8) | inferred |
| 269 | 0x6324a0 | (register, 0x108, 1) = int_notequal((unique, 0x78c00, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (unique, 0x78c00, 4), (unique, 0x22f00, 4) | inferred |
| 270 | 0x6324a0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 271 | 0x6324a0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 272 | 0x6324a4 | if ((register, 0x108, 1)) goto (ram, 0x632450, 1) |  | (ram, 0x632450, 1), (register, 0x108, 1) | inferred |
| 273 | 0x6324a8 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 274 | 0x6324a8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 275 | 0x6324b0 | (register, 0x40b8, 8) = int_sext((register, 0x40b0, 4)) | (register, 0x40b8, 8) | (register, 0x40b0, 4) | inferred |
| 276 | 0x6324b0 | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 277 | 0x6324b8 | (register, 0x5000, 4) = int2float((unique, 0x78c00, 4)) | (register, 0x5000, 4) | (unique, 0x78c00, 4) | inferred |
| 278 | 0x6324bc | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x2, 4) | exact |
| 279 | 0x6324c8 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 280 | 0x6324d0 | branch((ram, 0x6324f0, 1)) |  | (ram, 0x6324f0, 1) | inferred |
| 281 | 0x6324d4 | (register, 0x5000, 4) = int2float((unique, 0x10000bf5, 4)) | (register, 0x5000, 4) | (unique, 0x10000bf5, 4) | inferred |
| 282 | 0x6324d4 | (unique, 0x10000bf5, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000bf5, 4) | (unique, 0x22f00, 4) | inferred |
| 283 | 0x6324dc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 284 | 0x6324e0 | *((unique, 0x284300, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5120, 4) | exact |
| 285 | 0x6324e0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x3f8, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x3f8, 4) | inferred |
| 286 | 0x6324e0 | (unique, 0x10000902, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x10000902, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 287 | 0x6324e0 | (unique, 0x284300, 8) = ptradd((unique, 0x10000902, 8), (register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000902, 8), (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 288 | 0x6324e4 | *((unique, 0xe300, 8)) = (const, 0x43870000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x43870000, 4) | exact |
| 289 | 0x6324e4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x3fe, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x3fe, 4) | inferred |
| 290 | 0x6324e4 | (unique, 0x1000091a, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdf8, 8)) | (unique, 0x1000091a, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdf8, 8) | inferred |
| 291 | 0x6324e4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000091a, 8), (register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000091a, 8), (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 292 | 0x6324e8 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 293 | 0x6324e8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x401, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x401, 4) | inferred |
| 294 | 0x6324e8 | (unique, 0x10000932, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x10000932, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 295 | 0x6324e8 | (unique, 0x284300, 8) = ptradd((unique, 0x10000932, 8), (register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000932, 8), (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 296 | 0x6324ec | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 297 | 0x6324f0 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 298 | 0x6324f0 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 299 | 0x6324f0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 300 | 0x6324f4 | (unique, 0x2200, 1) = int_sless((unique, 0x10000bed, 4), (unique, 0x10000bf1, 4)) | (unique, 0x2200, 1) | (unique, 0x10000bed, 4), (unique, 0x10000bf1, 4) | inferred |
| 301 | 0x6324f4 | if ((unique, 0x2200, 1)) goto (ram, 0x632530, 1) |  | (ram, 0x632530, 1), (unique, 0x2200, 1) | inferred |
| 302 | 0x6324f4 | (unique, 0x10000bed, 4) = cast((register, 0x40c0, 4)) | (unique, 0x10000bed, 4) | (register, 0x40c0, 4) | inferred |
| 303 | 0x6324f4 | (unique, 0x10000bf1, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000bf1, 4) | (unique, 0x78c00, 4) | inferred |
| 304 | 0x6324f8 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 305 | 0x632508 | (register, 0x4030, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (register, 0x4030, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 306 | 0x63250c | (register, 0x4038, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (register, 0x4038, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 307 | 0x632524 | (register, 0x4000, 8) = (ram, 0x320580, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (unique, 0x22f00, 4), (const, 0x0, 4), (const, 0x1, 4), (const, 0x3, 4), (register, 0x4030, 8), (register, 0x4038, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 308 | 0x632524 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x3e7, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x3e7, 4) | inferred |
| 309 | 0x632528 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 310 | 0x632528 | if ((unique, 0x31600, 1)) goto (ram, 0x6324f0, 1) |  | (ram, 0x6324f0, 1), (unique, 0x31600, 1) | inferred |
| 311 | 0x632530 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 312 | 0x632530 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 313 | 0x632540 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 314 | 0x632540 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 315 | 0x63254c | (register, 0x4000, 8) = (ram, 0x31a5f0, 8)((unique, 0x100006b2, 8), (const, 0x4, 4), (const, 0xa, 4), (const, 0xffff, 2), (unique, 0x4a100, 1)) | (register, 0x4000, 8) | (ram, 0x31a5f0, 8), (unique, 0x100006b2, 8), (const, 0x4, 4), (cons... | inferred |
| 316 | 0x63254c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x417, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x417, 4) | inferred |
| 317 | 0x63254c | (unique, 0x100006b2, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x100006b2, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 318 | 0x632554 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 319 | 0x632554 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x41a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x41a, 4) | inferred |
| 320 | 0x63255c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 321 | 0x63255c | if ((unique, 0x31600, 1)) goto (ram, 0x632590, 1) |  | (ram, 0x632590, 1), (unique, 0x31600, 1) | inferred |
| 322 | 0x632560 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 323 | 0x632560 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 324 | 0x632560 | if ((unique, 0x30c00, 1)) goto (ram, 0x632590, 1) |  | (ram, 0x632590, 1), (unique, 0x30c00, 1) | inferred |
| 325 | 0x632564 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 326 | 0x632564 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 327 | 0x63256c | (register, 0x5060, 4) = copy((const, 0x42340000, 4)) | (register, 0x5060, 4) | (const, 0x42340000, 4) | inferred |
| 328 | 0x632574 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 329 | 0x632574 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 330 | 0x632580 | (unique, 0x10000c01, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000c01, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 331 | 0x632580 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 332 | 0x632580 | (register, 0x5000, 4) = cast((unique, 0x10000c01, 4)) | (register, 0x5000, 4) | (unique, 0x10000c01, 4) | inferred |
| 333 | 0x632584 | (register, 0x5020, 4) = float_add((unique, 0x100005e3, 4), (const, 0xbf000000, 4)) | (register, 0x5020, 4) | (unique, 0x100005e3, 4), (const, 0xbf000000, 4) | inferred |
| 334 | 0x632588 | (register, 0x5000, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5000, 4) | (const, 0x3f000000, 4) | inferred |
| 335 | 0x63258c | branch((ram, 0x6325c8, 1)) |  | (ram, 0x6325c8, 1) | inferred |
| 336 | 0x632594 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 337 | 0x632594 | if ((unique, 0x31600, 1)) goto (ram, 0x6325d8, 1) |  | (ram, 0x6325d8, 1), (unique, 0x31600, 1) | inferred |
| 338 | 0x632598 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 339 | 0x632598 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 340 | 0x6325a4 | (register, 0x5060, 4) = copy((const, 0x439d8000, 4)) | (register, 0x5060, 4) | (const, 0x439d8000, 4) | inferred |
| 341 | 0x6325a8 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 342 | 0x6325a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 343 | 0x6325ac | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 344 | 0x6325ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 345 | 0x6325b4 | (unique, 0x10000bf9, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000bf9, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 346 | 0x6325b4 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 347 | 0x6325b4 | (register, 0x5000, 4) = cast((unique, 0x10000bf9, 4)) | (register, 0x5000, 4) | (unique, 0x10000bf9, 4) | inferred |
| 348 | 0x6325b8 | (unique, 0x10000bfd, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x10000bfd, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 349 | 0x6325b8 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 350 | 0x6325b8 | (register, 0x5020, 4) = cast((unique, 0x10000bfd, 4)) | (register, 0x5020, 4) | (unique, 0x10000bfd, 4) | inferred |
| 351 | 0x6325bc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 352 | 0x6325c8 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 353 | 0x6325c8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 354 | 0x6325c8 | (unique, 0x100005e3, 4) = phi((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x100005e3, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 355 | 0x6325d4 | (ram, 0x3294e0, 8)((register, 0x4000, 8), (const, 0x1, 1), (register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (const, 0x3f866666, 4), (register, 0x5060, 4)) |  | (ram, 0x3294e0, 8), (register, 0x4000, 8), (const, 0x1, 1), (regist... | inferred |
| 356 | 0x6325d4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x44f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x44f, 4) | inferred |
| 357 | 0x6325d8 | (register, 0x40b8, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 358 | 0x6325d8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 359 | 0x6325dc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x40b8, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x40b8, 4) | inferred |
| 360 | 0x6325dc | if ((unique, 0x2400, 1)) goto (ram, 0x632864, 1) |  | (ram, 0x632864, 1), (unique, 0x2400, 1) | inferred |
| 361 | 0x6325e0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 362 | 0x6325e0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x45d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x45d, 4) | inferred |
| 363 | 0x6325ec | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 364 | 0x6325f0 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 365 | 0x6325f4 | (register, 0x5100, 4) = int2float((register, 0x40b8, 4)) | (register, 0x5100, 4) | (register, 0x40b8, 4) | inferred |
| 366 | 0x6325f8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 367 | 0x6325fc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 368 | 0x632604 | (register, 0x40a0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a0, 4) | (register, 0x5000, 4) | inferred |
| 369 | 0x63260c | (unique, 0xb700, 8) = int_sext((register, 0x40a0, 4)) | (unique, 0xb700, 8) | (register, 0x40a0, 4) | inferred |
| 370 | 0x63260c | *((unique, 0xe300, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3f800000, 4) | exact |
| 371 | 0x63260c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x48c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x48c, 4) | inferred |
| 372 | 0x63260c | (unique, 0x100009aa, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd78, 8)) | (unique, 0x100009aa, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd78, 8) | inferred |
| 373 | 0x63260c | (unique, 0xe300, 8) = ptradd((unique, 0x100009aa, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100009aa, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 374 | 0x632610 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 375 | 0x632610 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x48e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x48e, 4) | inferred |
| 376 | 0x632614 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 377 | 0x632618 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 378 | 0x63261c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 379 | 0x632620 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 380 | 0x632624 | (register, 0x40a8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a8, 4) | (register, 0x5000, 4) | inferred |
| 381 | 0x632624 | (register, 0x40a8, 8) = int_zext((unique, 0x10000573, 4)) | (register, 0x40a8, 8) | (unique, 0x10000573, 4) | inferred |
| 382 | 0x632628 | (unique, 0x1a3900, 8) = int_sext((unique, 0x10000c05, 4)) | (unique, 0x1a3900, 8) | (unique, 0x10000c05, 4) | inferred |
| 383 | 0x632628 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 384 | 0x632628 | (unique, 0x100009c2, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd78, 8)) | (unique, 0x100009c2, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd78, 8) | inferred |
| 385 | 0x632628 | (unique, 0x1a5600, 8) = ptradd((unique, 0x100009c2, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100009c2, 8), (unique, 0x1a3900, 8), (const, 0x4, 8) | inferred |
| 386 | 0x632628 | (unique, 0x10000c05, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000c05, 4) | (register, 0x40a8, 4) | inferred |
| 387 | 0x632630 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 388 | 0x632634 | if ((register, 0x101, 1)) goto (ram, 0x632678, 1) |  | (ram, 0x632678, 1), (register, 0x101, 1) | inferred |
| 389 | 0x632638 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 390 | 0x632638 | (unique, 0x10000b96, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000b96, 4) | (register, 0x40a8, 4) | inferred |
| 391 | 0x63263c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 392 | 0x63263c | (register, 0x40a8, 4) = phi((unique, 0x10000b96, 4), (unique, 0x10000b9a, 4)) | (register, 0x40a8, 4) | (unique, 0x10000b96, 4), (unique, 0x10000b9a, 4) | inferred |
| 393 | 0x63263c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x4c0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x4c0, 4) | inferred |
| 394 | 0x63263c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 395 | 0x632640 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 396 | 0x632644 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 397 | 0x632648 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 398 | 0x63264c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 399 | 0x632650 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 400 | 0x632658 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 401 | 0x63265c | (unique, 0x2800, 1) = int_sless((const, 0x1c, 4), (register, 0x40a8, 4)) | (unique, 0x2800, 1) | (const, 0x1c, 4), (register, 0x40a8, 4) | inferred |
| 402 | 0x63265c | if ((unique, 0x2800, 1)) goto (ram, 0x632670, 1) |  | (ram, 0x632670, 1), (unique, 0x2800, 1) | inferred |
| 403 | 0x632660 | (unique, 0x1a3900, 8) = int_sext((unique, 0x10000c09, 4)) | (unique, 0x1a3900, 8) | (unique, 0x10000c09, 4) | inferred |
| 404 | 0x632660 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 405 | 0x632660 | (unique, 0x100009da, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd78, 8)) | (unique, 0x100009da, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd78, 8) | inferred |
| 406 | 0x632660 | (unique, 0x1a5600, 8) = ptradd((unique, 0x100009da, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100009da, 8), (unique, 0x1a3900, 8), (const, 0x4, 8) | inferred |
| 407 | 0x632660 | (unique, 0x10000c09, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000c09, 4) | (register, 0x4048, 4) | inferred |
| 408 | 0x632668 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 409 | 0x63266c | if ((register, 0x101, 1)) goto (ram, 0x63263c, 1) |  | (ram, 0x63263c, 1), (register, 0x101, 1) | inferred |
| 410 | 0x63266c | (unique, 0x10000b9a, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000b9a, 4) | (unique, 0x22f00, 4) | inferred |
| 411 | 0x632670 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (const, 0x1e, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x1e, 4) | inferred |
| 412 | 0x632674 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 413 | 0x632674 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 414 | 0x632678 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 415 | 0x632678 | (unique, 0x10000573, 4) = phi((register, 0x40a8, 4), (register, 0x4048, 4), (unique, 0x3cc00, 4)) | (unique, 0x10000573, 4) | (register, 0x40a8, 4), (register, 0x4048, 4), (unique, 0x3cc00, 4) | inferred |
| 416 | 0x632678 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 417 | 0x632678 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 418 | 0x63267c | (register, 0x40a0, 8) = int_sext((register, 0x40a0, 4)) | (register, 0x40a0, 8) | (register, 0x40a0, 4) | inferred |
| 419 | 0x63267c | (register, 0x40a0, 8) = int_sext((register, 0x40a0, 4)) | (register, 0x40a0, 8) | (register, 0x40a0, 4) | inferred |
| 420 | 0x63267c | (register, 0x40a0, 8) = int_sext((register, 0x40a0, 4)) | (register, 0x40a0, 8) | (register, 0x40a0, 4) | inferred |
| 421 | 0x632680 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 422 | 0x632680 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 423 | 0x632688 | (register, 0x105, 1) = int_less((unique, 0x4a100, 1), (const, 0x4b, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (const, 0x4b, 1) | inferred |
| 424 | 0x63268c | if ((register, 0x105, 1)) goto (ram, 0x6326b0, 1) |  | (ram, 0x6326b0, 1), (register, 0x105, 1) | inferred |
| 425 | 0x632690 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 426 | 0x632690 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x524, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x524, 4) | inferred |
| 427 | 0x632694 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 428 | 0x632698 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 429 | 0x63269c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 430 | 0x6326a4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 431 | 0x6326a8 | (register, 0x40c0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40c0, 4) | (register, 0x5000, 4) | inferred |
| 432 | 0x6326ac | branch((ram, 0x6326f0, 1)) |  | (ram, 0x6326f0, 1) | inferred |
| 433 | 0x6326b0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 434 | 0x6326b0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x6c8, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x6c8, 4) | inferred |
| 435 | 0x6326b4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 436 | 0x6326b8 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 437 | 0x6326bc | (register, 0x105, 1) = int_less((unique, 0x4a100, 1), (const, 0x32, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (const, 0x32, 1) | inferred |
| 438 | 0x6326c0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 439 | 0x6326c4 | if ((register, 0x105, 1)) goto (ram, 0x6326dc, 1) |  | (ram, 0x6326dc, 1), (register, 0x105, 1) | inferred |
| 440 | 0x6326cc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41f00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41f00000, 4) | inferred |
| 441 | 0x6326d0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 442 | 0x6326d4 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x14, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x14, 4) | exact |
| 443 | 0x6326d8 | branch((ram, 0x6326f0, 1)) |  | (ram, 0x6326f0, 1) | inferred |
| 444 | 0x6326e4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 445 | 0x6326e8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 446 | 0x6326ec | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x32, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x32, 4) | exact |
| 447 | 0x6326f0 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 448 | 0x6326f0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 449 | 0x632708 | (register, 0x40b8, 8) = int_and((register, 0x40b8, 8), (const, 0xffffffff, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0xffffffff, 8) | inferred |
| 450 | 0x63270c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd78, 8) | inferred |
| 451 | 0x632710 | (register, 0x40d0, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (register, 0x40d0, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 452 | 0x632714 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 453 | 0x632718 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdf8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdf8, 8) | inferred |
| 454 | 0x632720 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 455 | 0x632720 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 456 | 0x632720 | (register, 0x40c8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 457 | 0x632720 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 458 | 0x632720 | (register, 0x40d8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 459 | 0x632720 | (register, 0x40e0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 460 | 0x632720 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 461 | 0x632724 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 462 | 0x632728 | if ((register, 0x101, 1)) goto (ram, 0x632798, 1) |  | (ram, 0x632798, 1), (register, 0x101, 1) | inferred |
| 463 | 0x63272c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 464 | 0x63272c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x57d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x57d, 4) | inferred |
| 465 | 0x632730 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 466 | 0x632734 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 467 | 0x632738 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 468 | 0x63273c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 469 | 0x632740 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 470 | 0x632748 | (unique, 0x2b00, 1) = int_sless((register, 0x4040, 4), (register, 0x40c0, 4)) | (unique, 0x2b00, 1) | (register, 0x4040, 4), (register, 0x40c0, 4) | inferred |
| 471 | 0x632748 | if ((unique, 0x2b00, 1)) goto (ram, 0x632798, 1) |  | (ram, 0x632798, 1), (unique, 0x2b00, 1) | inferred |
| 472 | 0x63274c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 473 | 0x63274c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x59e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x59e, 4) | inferred |
| 474 | 0x632750 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 475 | 0x632750 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 476 | 0x63275c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 477 | 0x63275c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 478 | 0x632760 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 479 | 0x632764 | (unique, 0x79a00, 4) = (const, 0x4, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (const, 0x4, 4), (unique, 0x24300, 4) | exact |
| 480 | 0x63276c | (register, 0x4000, 8) = (ram, 0x31a5f0, 8)((unique, 0x100006ba, 8), (const, 0x8, 4), (unique, 0x79a00, 4), (const, 0xffff, 2), (unique, 0x4a100, 1)) | (register, 0x4000, 8) | (ram, 0x31a5f0, 8), (unique, 0x100006ba, 8), (const, 0x8, 4), (uniq... | inferred |
| 481 | 0x63276c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x5ae, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x5ae, 4) | inferred |
| 482 | 0x63276c | (unique, 0x100006ba, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x100006ba, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 483 | 0x632774 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 484 | 0x632774 | if ((unique, 0x31600, 1)) goto (ram, 0x632798, 1) |  | (ram, 0x632798, 1), (unique, 0x31600, 1) | inferred |
| 485 | 0x632778 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 486 | 0x63277c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 487 | 0x632780 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 488 | 0x632794 | (ram, 0x3294e0, 8)((register, 0x4000, 8), (const, 0x0, 1), (register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (const, 0x3f866666, 4), (register, 0x5060, 4)) |  | (ram, 0x3294e0, 8), (register, 0x4000, 8), (const, 0x0, 1), (regist... | inferred |
| 489 | 0x632794 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x5cc, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x5cc, 4) | inferred |
| 490 | 0x632798 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 491 | 0x632798 | (unique, 0x23700, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 492 | 0x63279c | (unique, 0x23700, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 493 | 0x6327a0 | (unique, 0x23700, 8) = ptradd((register, 0x40d8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 494 | 0x6327a4 | (register, 0x40b8, 8) = (register, 0x40b8, 8) - (const, 0x1, 8) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 495 | 0x6327a8 | (unique, 0x23700, 8) = ptradd((register, 0x40e0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 496 | 0x6327ac | (unique, 0x31400, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 497 | 0x6327ac | if ((unique, 0x31400, 1)) goto (ram, 0x632720, 1) |  | (ram, 0x632720, 1), (unique, 0x31400, 1) | inferred |
| 498 | 0x6327b4 | (register, 0x108, 1) = int_notequal((register, 0x40a0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x40a0, 4), (const, 0xffffffff, 4) | inferred |
| 499 | 0x6327b8 | if ((register, 0x108, 1)) goto (ram, 0x63280c, 1) |  | (ram, 0x63280c, 1), (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -736 | local_2e0 | undefined8 | local | 0 | 0 | 0 |
| -720 | local_2d0 | undefined1[16] | local | 0 | 0 | 0 |
| -680 | local_2a8 | undefined8 | local | 0 | 0 | 0 |
| -672 | local_2a0 | undefined4 | local | 0 | 0 | 0 |
| -668 | local_29c | undefined4 | local | 0 | 0 | 0 |
| -664 | local_298 | undefined8 | local | 0 | 0 | 0 |
| -656 | local_290 | undefined8 | local | 0 | 0 | 0 |
| -648 | local_288 | undefined4 | local | 0 | 0 | 0 |
| -520 | local_208 | undefined4 | local | 0 | 0 | 0 |
| -392 | local_188 | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 63 | **Edges:** 96

```mermaid
flowchart TD
    BB0["Block 0\n0x632014\n0x6320f0"]
    BB1["Block 1\n0x6320f0\n0x6320f0"]
    BB2["Block 2\n0x6320f0\n0x6320fc"]
    BB3["Block 3\n0x6320fc\n0x6320fc"]
    BB4["Block 4\n0x6320fc\n0x632104"]
    BB5["Block 5\n0x632104\n0x632104"]
    BB6["Block 6\n0x632104\n0x632110"]
    BB7["Block 7\n0x632110\n0x632110"]
    BB8["Block 8\n0x632118\n0x632118"]
    BB9["Block 9\n0x632118\n0x632118"]
    BB10["Block 10\n0x632118\n0x632120"]
    BB11["Block 11\n0x632120\n0x632120"]
    BB12["Block 12\n0x632120\n0x632128"]
    BB13["Block 13\n0x63212c\n0x632134"]
    BB14["Block 14\n0x632138\n0x632170"]
    BB15["Block 15\n0x632174\n0x632178"]
    BB16["Block 16\n0x63217c\n0x632198"]
    BB17["Block 17\n0x63219c\n0x6321a0"]
    BB18["Block 18\n0x6321a4\n0x6321c0"]
    BB19["Block 19\n0x6321c4\n0x6322a0"]
    BB20["Block 20\n0x6322a4\n0x6322d8"]
    BB21["Block 21\n0x6322dc\n0x6323c4"]
    BB22["Block 22\n0x6323e8\n0x6323f0"]
    BB23["Block 23\n0x6323f4\n0x632420"]
    BB24["Block 24\n0x6323c8\n0x632424"]
    BB25["Block 25\n0x632428\n0x632430"]
    BB26["Block 26\n0x632434\n0x63244c"]
    BB27["Block 27\n0x632450\n0x632480"]
    BB28["Block 28\n0x632484\n0x63249c"]
    BB29["Block 29\n0x6324a0\n0x6324a4"]
    BB30["Block 30\n0x6324a8\n0x6324d0"]
    BB31["Block 31\n0x6324f0\n0x6324f4"]
    BB32["Block 32\n0x6324f8\n0x632528"]
    BB33["Block 33\n0x6324d4\n0x63252c"]
    BB34["Block 34\n0x632530\n0x63255c"]
    BB35["Block 35\n0x632560\n0x632560"]
    BB36["Block 36\n0x632590\n0x632594"]
    BB37["Block 37\n0x632598\n0x6325c4"]
    BB38["Block 38\n0x632564\n0x63258c"]
    BB39["Block 39\n0x6325c8\n0x6325d4"]
    BB40["Block 40\n0x6325d8\n0x6325dc"]
    BB41["Block 41\n0x6325e0\n0x632634"]
    BB42["Block 42\n0x632638\n0x632638"]
    BB43["Block 43\n0x63263c\n0x63265c"]
    BB44["Block 44\n0x632660\n0x63266c"]
    BB45["Block 45\n0x632670\n0x632674"]
    BB46["Block 46\n0x632674\n0x632674"]
    BB47["Block 47\n0x632678\n0x63268c"]
    BB48["Block 48\n0x6326b0\n0x6326c4"]
    BB49["Block 49\n0x6326dc\n0x6326ec"]
    BB50["Block 50\n0x6326c8\n0x6326d8"]
    BB51["Block 51\n0x632690\n0x6326ac"]
    BB52["Block 52\n0x6326f0\n0x63271c"]
    BB53["Block 53\n0x632720\n0x632728"]
    BB54["Block 54\n0x63272c\n0x632748"]
    BB55["Block 55\n0x63274c\n0x632774"]
    BB56["Block 56\n0x632778\n0x632794"]
    BB57["Block 57\n0x632798\n0x6327ac"]
    BB58["Block 58\n0x6327b0\n0x6327b8"]
    BB59["Block 59\n0x6327bc\n0x632808"]
    BB60["Block 60\n0x63280c\n0x632810"]
    BB61["Block 61\n0x632814\n0x632860"]
    BB62["Block 62\n0x632864\n0x632888"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB22
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB22
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB27
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB31
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB31
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB40
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB62
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB47
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB43
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB51
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB52
    BB50 -->|"fallthrough"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB57
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB57
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB53
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x632014 | 0x6320f0 | 0 | 2 |
| 1 | 0x6320f0 | 0x6320f0 | 1 | 1 |
| 2 | 0x6320f0 | 0x6320fc | 2 | 2 |
| 3 | 0x6320fc | 0x6320fc | 1 | 1 |
| 4 | 0x6320fc | 0x632104 | 2 | 2 |
| 5 | 0x632104 | 0x632104 | 1 | 1 |
| 6 | 0x632104 | 0x632110 | 2 | 2 |
| 7 | 0x632110 | 0x632110 | 1 | 1 |
| 8 | 0x632118 | 0x632118 | 2 | 2 |
| 9 | 0x632118 | 0x632118 | 1 | 1 |
| 10 | 0x632118 | 0x632120 | 2 | 2 |
| 11 | 0x632120 | 0x632120 | 1 | 1 |
| 12 | 0x632120 | 0x632128 | 2 | 2 |
| 13 | 0x63212c | 0x632134 | 1 | 2 |
| 14 | 0x632138 | 0x632170 | 1 | 1 |
| 15 | 0x632174 | 0x632178 | 3 | 2 |
| 16 | 0x63217c | 0x632198 | 1 | 1 |
| 17 | 0x63219c | 0x6321a0 | 2 | 2 |
| 18 | 0x6321a4 | 0x6321c0 | 1 | 1 |
| 19 | 0x6321c4 | 0x6322a0 | 2 | 2 |
| 20 | 0x6322a4 | 0x6322d8 | 1 | 1 |
| 21 | 0x6322dc | 0x6323c4 | 2 | 1 |
| 22 | 0x6323e8 | 0x6323f0 | 3 | 2 |
| 23 | 0x6323f4 | 0x632420 | 1 | 2 |
| 24 | 0x6323c8 | 0x632424 | 1 | 1 |
| 25 | 0x632428 | 0x632430 | 1 | 2 |
| 26 | 0x632434 | 0x63244c | 1 | 1 |
| 27 | 0x632450 | 0x632480 | 2 | 2 |
| 28 | 0x632484 | 0x63249c | 1 | 1 |
| 29 | 0x6324a0 | 0x6324a4 | 2 | 2 |
| 30 | 0x6324a8 | 0x6324d0 | 2 | 1 |
| 31 | 0x6324f0 | 0x6324f4 | 3 | 2 |
| 32 | 0x6324f8 | 0x632528 | 1 | 2 |
| 33 | 0x6324d4 | 0x63252c | 1 | 1 |
| 34 | 0x632530 | 0x63255c | 1 | 2 |
| 35 | 0x632560 | 0x632560 | 1 | 2 |
| 36 | 0x632590 | 0x632594 | 2 | 2 |
| 37 | 0x632598 | 0x6325c4 | 1 | 1 |
| 38 | 0x632564 | 0x63258c | 1 | 1 |
| 39 | 0x6325c8 | 0x6325d4 | 2 | 1 |
| 40 | 0x6325d8 | 0x6325dc | 2 | 2 |
| 41 | 0x6325e0 | 0x632634 | 1 | 2 |
| 42 | 0x632638 | 0x632638 | 1 | 1 |
| 43 | 0x63263c | 0x63265c | 2 | 2 |
| 44 | 0x632660 | 0x63266c | 1 | 2 |
| 45 | 0x632670 | 0x632674 | 2 | 2 |
| 46 | 0x632674 | 0x632674 | 1 | 1 |
| 47 | 0x632678 | 0x63268c | 3 | 2 |
| 48 | 0x6326b0 | 0x6326c4 | 1 | 2 |
| 49 | 0x6326dc | 0x6326ec | 1 | 1 |
| 50 | 0x6326c8 | 0x6326d8 | 1 | 1 |
| 51 | 0x632690 | 0x6326ac | 1 | 1 |
| 52 | 0x6326f0 | 0x63271c | 3 | 1 |
| 53 | 0x632720 | 0x632728 | 2 | 2 |
| 54 | 0x63272c | 0x632748 | 1 | 2 |
| 55 | 0x63274c | 0x632774 | 1 | 2 |
| 56 | 0x632778 | 0x632794 | 1 | 1 |
| 57 | 0x632798 | 0x6327ac | 4 | 2 |
| 58 | 0x6327b0 | 0x6327b8 | 1 | 2 |
| 59 | 0x6327bc | 0x632808 | 1 | 1 |
| 60 | 0x63280c | 0x632810 | 2 | 2 |
| 61 | 0x632814 | 0x632860 | 1 | 1 |
| 62 | 0x632864 | 0x632888 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 52 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x632014\n0x63212b"]
    BB1["Block 1\n0x63212c\n0x632137"]
    BB2["Block 2\n0x632138\n0x632173"]
    BB3["Block 3\n0x632174\n0x63217b"]
    BB4["Block 4\n0x63217c\n0x63219b"]
    BB5["Block 5\n0x63219c\n0x6321a3"]
    BB6["Block 6\n0x6321a4\n0x6321c3"]
    BB7["Block 7\n0x6321c4\n0x6322a3"]
    BB8["Block 8\n0x6322a4\n0x6322db"]
    BB9["Block 9\n0x6322dc\n0x6323c7"]
    BB10["Block 10\n0x6323c8\n0x6323e7"]
    BB11["Block 11\n0x6323e8\n0x6323f3"]
    BB12["Block 12\n0x6323f4\n0x632423"]
    BB13["Block 13\n0x632424\n0x632427"]
    BB14["Block 14\n0x632428\n0x632433"]
    BB15["Block 15\n0x632434\n0x63244f"]
    BB16["Block 16\n0x632450\n0x632483"]
    BB17["Block 17\n0x632484\n0x63249f"]
    BB18["Block 18\n0x6324a0\n0x6324a7"]
    BB19["Block 19\n0x6324a8\n0x6324d3"]
    BB20["Block 20\n0x6324d4\n0x6324ef"]
    BB21["Block 21\n0x6324f0\n0x6324f7"]
    BB22["Block 22\n0x6324f8\n0x63252b"]
    BB23["Block 23\n0x63252c\n0x63252f"]
    BB24["Block 24\n0x632530\n0x63255f"]
    BB25["Block 25\n0x632560\n0x632563"]
    BB26["Block 26\n0x632564\n0x63258f"]
    BB27["Block 27\n0x632590\n0x632597"]
    BB28["Block 28\n0x632598\n0x6325c7"]
    BB29["Block 29\n0x6325c8\n0x6325d7"]
    BB30["Block 30\n0x6325d8\n0x6325df"]
    BB31["Block 31\n0x6325e0\n0x632637"]
    BB32["Block 32\n0x632638\n0x63263b"]
    BB33["Block 33\n0x63263c\n0x63265f"]
    BB34["Block 34\n0x632660\n0x63266f"]
    BB35["Block 35\n0x632670\n0x632677"]
    BB36["Block 36\n0x632678\n0x63268f"]
    BB37["Block 37\n0x632690\n0x6326af"]
    BB38["Block 38\n0x6326b0\n0x6326c7"]
    BB39["Block 39\n0x6326c8\n0x6326db"]
    BB40["Block 40\n0x6326dc\n0x6326ef"]
    BB41["Block 41\n0x6326f0\n0x63271f"]
    BB42["Block 42\n0x632720\n0x63272b"]
    BB43["Block 43\n0x63272c\n0x63274b"]
    BB44["Block 44\n0x63274c\n0x632777"]
    BB45["Block 45\n0x632778\n0x632797"]
    BB46["Block 46\n0x632798\n0x6327af"]
    BB47["Block 47\n0x6327b0\n0x6327bb"]
    BB48["Block 48\n0x6327bc\n0x63280b"]
    BB49["Block 49\n0x63280c\n0x632813"]
    BB50["Block 50\n0x632814\n0x632863"]
    BB51["Block 51\n0x632864\n0x63288b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB10
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB16
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB21
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB20
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB29
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB51
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB33
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB41
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB41
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB46
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB42
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x632014 | 0x63212b | 70 |
| 1 | 0x63212c | 0x632137 | 3 |
| 2 | 0x632138 | 0x632173 | 15 |
| 3 | 0x632174 | 0x63217b | 2 |
| 4 | 0x63217c | 0x63219b | 8 |
| 5 | 0x63219c | 0x6321a3 | 2 |
| 6 | 0x6321a4 | 0x6321c3 | 8 |
| 7 | 0x6321c4 | 0x6322a3 | 56 |
| 8 | 0x6322a4 | 0x6322db | 14 |
| 9 | 0x6322dc | 0x6323c7 | 59 |
| 10 | 0x6323c8 | 0x6323e7 | 8 |
| 11 | 0x6323e8 | 0x6323f3 | 3 |
| 12 | 0x6323f4 | 0x632423 | 12 |
| 13 | 0x632424 | 0x632427 | 1 |
| 14 | 0x632428 | 0x632433 | 3 |
| 15 | 0x632434 | 0x63244f | 7 |
| 16 | 0x632450 | 0x632483 | 13 |
| 17 | 0x632484 | 0x63249f | 7 |
| 18 | 0x6324a0 | 0x6324a7 | 2 |
| 19 | 0x6324a8 | 0x6324d3 | 11 |
| 20 | 0x6324d4 | 0x6324ef | 7 |
| 21 | 0x6324f0 | 0x6324f7 | 2 |
| 22 | 0x6324f8 | 0x63252b | 13 |
| 23 | 0x63252c | 0x63252f | 1 |
| 24 | 0x632530 | 0x63255f | 12 |
| 25 | 0x632560 | 0x632563 | 1 |
| 26 | 0x632564 | 0x63258f | 11 |
| 27 | 0x632590 | 0x632597 | 2 |
| 28 | 0x632598 | 0x6325c7 | 12 |
| 29 | 0x6325c8 | 0x6325d7 | 4 |
| 30 | 0x6325d8 | 0x6325df | 2 |
| 31 | 0x6325e0 | 0x632637 | 22 |
| 32 | 0x632638 | 0x63263b | 1 |
| 33 | 0x63263c | 0x63265f | 9 |
| 34 | 0x632660 | 0x63266f | 4 |
| 35 | 0x632670 | 0x632677 | 2 |
| 36 | 0x632678 | 0x63268f | 6 |
| 37 | 0x632690 | 0x6326af | 8 |
| 38 | 0x6326b0 | 0x6326c7 | 6 |
| 39 | 0x6326c8 | 0x6326db | 5 |
| 40 | 0x6326dc | 0x6326ef | 5 |
| 41 | 0x6326f0 | 0x63271f | 12 |
| 42 | 0x632720 | 0x63272b | 3 |
| 43 | 0x63272c | 0x63274b | 8 |
| 44 | 0x63274c | 0x632777 | 11 |
| 45 | 0x632778 | 0x632797 | 8 |
| 46 | 0x632798 | 0x6327af | 6 |
| 47 | 0x6327b0 | 0x6327bb | 3 |
| 48 | 0x6327bc | 0x63280b | 20 |
| 49 | 0x63280c | 0x632813 | 2 |
| 50 | 0x632814 | 0x632863 | 20 |
| 51 | 0x632864 | 0x63288b | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 6 | 7 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 22 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 25 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 31 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 35 | 38 |
| 34 | 39 |
| 34 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 41 | 47 |
| 47 | 48 |
| 48 | 49 |
| 48 | 50 |
| 47 | 51 |
| 47 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 55 | 56 |
| 53 | 57 |
| 57 | 58 |
| 58 | 59 |
| 58 | 60 |
| 60 | 61 |
| 40 | 62 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a5f0, 8) |
| call_arg | callee: (ram, 0x320580, 8) |
| call_arg | callee: (ram, 0x320580, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x330b90, 8) |
| call_arg | callee: (ram, 0x330b90, 8) |
| call_arg | callee: (ram, 0x31a5f0, 8) |
| call_arg | callee: (ram, 0x320580, 8) |
| call_arg | callee: (ram, 0x31a5f0, 8) |
| call_arg | callee: (ram, 0x320580, 8) |
| call_arg | callee: (ram, 0x32ec80, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x31b720, 8) |
| call_arg | callee: (ram, 0x32ec80, 8) |
| call_arg | callee: (ram, 0x32ec80, 8) |
| call_arg | callee: (ram, 0x32ec80, 8) |
| call_arg | callee: (ram, 0x31a5f0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| call_arg | callee: (ram, 0x320580, 8) |
| call_arg | callee: (ram, 0x320580, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x284300, 8) |

## Call Graph

```mermaid
flowchart LR
    Kitchen_FurnishEdges["Kitchen_FurnishEdges"]
    FurnishKitchen_caller["FurnishKitchen"]
    FurnishKitchen_caller --> Kitchen_FurnishEdges
    GetFurniture_callee["GetFurniture"]
    Kitchen_FurnishEdges -->|"call"| GetFurniture_callee
    PlaceFurniture_callee["PlaceFurniture"]
    Kitchen_FurnishEdges -->|"call"| PlaceFurniture_callee
    PlaceFurniture_callee["PlaceFurniture"]
    Kitchen_FurnishEdges -->|"call"| PlaceFurniture_callee
    rand_callee["rand"]
    Kitchen_FurnishEdges -->|"call"| rand_callee
    rand_callee["rand"]
    Kitchen_FurnishEdges -->|"call"| rand_callee
    SetTilesStatus_callee["SetTilesStatus"]
    Kitchen_FurnishEdges -->|"call"| SetTilesStatus_callee
    SetTilesStatus_callee["SetTilesStatus"]
    Kitchen_FurnishEdges -->|"call"| SetTilesStatus_callee
    GetFurniture_callee["GetFurniture"]
    Kitchen_FurnishEdges -->|"call"| GetFurniture_callee
    PlaceFurniture_callee["PlaceFurniture"]
    Kitchen_FurnishEdges -->|"call"| PlaceFurniture_callee
    GetFurniture_callee["GetFurniture"]
    Kitchen_FurnishEdges -->|"call"| GetFurniture_callee
    PlaceFurniture_callee["PlaceFurniture"]
    Kitchen_FurnishEdges -->|"call"| PlaceFurniture_callee
    PlaceFurnitureOnWall_callee["PlaceFurnitureOnWall"]
    Kitchen_FurnishEdges -->|"call"| PlaceFurnitureOnWall_callee
    None_callee[""]
    Kitchen_FurnishEdges -->|"call"| None_callee
    AddInteriorInfo_callee["AddInteriorInfo"]
    Kitchen_FurnishEdges -->|"call"| AddInteriorInfo_callee
    PlaceFurnitureOnWall_callee["PlaceFurnitureOnWall"]
    Kitchen_FurnishEdges -->|"call"| PlaceFurnitureOnWall_callee
    PlaceFurnitureOnWall_callee["PlaceFurnitureOnWall"]
    Kitchen_FurnishEdges -->|"call"| PlaceFurnitureOnWall_callee
    PlaceFurnitureOnWall_callee["PlaceFurnitureOnWall"]
    Kitchen_FurnishEdges -->|"call"| PlaceFurnitureOnWall_callee
    GetFurniture_callee["GetFurniture"]
    Kitchen_FurnishEdges -->|"call"| GetFurniture_callee
    memset_callee["memset"]
    Kitchen_FurnishEdges -->|"call"| memset_callee
    PlaceFurniture_callee["PlaceFurniture"]
    Kitchen_FurnishEdges -->|"call"| PlaceFurniture_callee
    PlaceFurniture_callee["PlaceFurniture"]
    Kitchen_FurnishEdges -->|"call"| PlaceFurniture_callee
    PlaceFurniture_callee["PlaceFurniture"]
    Kitchen_FurnishEdges -->|"call"| PlaceFurniture_callee
    GetFurniture_callee["GetFurniture"]
    Kitchen_FurnishEdges -->|"call"| GetFurniture_callee
    rand_callee["rand"]
    Kitchen_FurnishEdges -->|"call"| rand_callee
    None_callee[""]
    Kitchen_FurnishEdges -->|"call"| None_callee
    None_callee[""]
    Kitchen_FurnishEdges -->|"call"| None_callee
    None_callee[""]
    Kitchen_FurnishEdges -->|"call"| None_callee
    PlaceObject_callee["PlaceObject"]
    Kitchen_FurnishEdges -->|"call"| PlaceObject_callee
    rand_callee["rand"]
    Kitchen_FurnishEdges -->|"call"| rand_callee
    rand_callee["rand"]
    Kitchen_FurnishEdges -->|"call"| rand_callee
    rand_callee["rand"]
    Kitchen_FurnishEdges -->|"call"| rand_callee
    rand_callee["rand"]
    Kitchen_FurnishEdges -->|"call"| rand_callee
    rand_callee["rand"]
    Kitchen_FurnishEdges -->|"call"| rand_callee
    rand_callee["rand"]
    Kitchen_FurnishEdges -->|"call"| rand_callee
    rand_callee["rand"]
    Kitchen_FurnishEdges -->|"call"| rand_callee
    GetFurniture_callee["GetFurniture"]
    Kitchen_FurnishEdges -->|"call"| GetFurniture_callee
    PlaceObject_callee["PlaceObject"]
    Kitchen_FurnishEdges -->|"call"| PlaceObject_callee
    GetFurniture_callee["GetFurniture"]
    Kitchen_FurnishEdges -->|"call"| GetFurniture_callee
    PlaceObject_callee["PlaceObject"]
    Kitchen_FurnishEdges -->|"call"| PlaceObject_callee
    GetFurniture_callee["GetFurniture"]
    Kitchen_FurnishEdges -->|"call"| GetFurniture_callee
    PlaceObject_callee["PlaceObject"]
    Kitchen_FurnishEdges -->|"call"| PlaceObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FurnishKitchen` | `Interior_c` | `0x631de0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFurniture` | `FurnitureManager_c` | `0x31a5f0` | `0x632070` | No | Yes | GetFurniture |
| `PlaceFurniture` | `Interior_c` | `0x320580` | `0x6320a0` | No | Yes | PlaceFurniture |
| `PlaceFurniture` | `Interior_c` | `0x320580` | `0x6320d0` | No | Yes | PlaceFurniture |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x632138` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x63215c` | No | Yes | rand |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x632198` | No | Yes | SetTilesStatus |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x6321c0` | No | Yes | SetTilesStatus |
| `GetFurniture` | `FurnitureManager_c` | `0x31a5f0` | `0x6321e4` | No | Yes | GetFurniture |
| `PlaceFurniture` | `Interior_c` | `0x320580` | `0x632210` | No | Yes | PlaceFurniture |
| `GetFurniture` | `FurnitureManager_c` | `0x31a5f0` | `0x63222c` | No | Yes | GetFurniture |
| `PlaceFurniture` | `Interior_c` | `0x320580` | `0x63225c` | No | Yes | PlaceFurniture |
| `PlaceFurnitureOnWall` | `Interior_c` | `0x32ec80` | `0x63229c` | No | Yes | PlaceFurnitureOnWall |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6322d0` | No | No |  |
| `AddInteriorInfo` | `Interior_c` | `0x31b720` | `0x6322d8` | No | Yes | AddInteriorInfo |
| `PlaceFurnitureOnWall` | `Interior_c` | `0x32ec80` | `0x63230c` | No | Yes | PlaceFurnitureOnWall |
| `PlaceFurnitureOnWall` | `Interior_c` | `0x32ec80` | `0x632340` | No | Yes | PlaceFurnitureOnWall |
| `PlaceFurnitureOnWall` | `Interior_c` | `0x32ec80` | `0x632374` | No | Yes | PlaceFurnitureOnWall |
| `GetFurniture` | `FurnitureManager_c` | `0x31a5f0` | `0x632394` | No | Yes | GetFurniture |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x6323a8` | No | Yes | memset |
| `PlaceFurniture` | `Interior_c` | `0x320580` | `0x63241c` | No | Yes | PlaceFurniture |
| `PlaceFurniture` | `Interior_c` | `0x320580` | `0x63247c` | No | Yes | PlaceFurniture |
| `PlaceFurniture` | `Interior_c` | `0x320580` | `0x632524` | No | Yes | PlaceFurniture |
| `GetFurniture` | `FurnitureManager_c` | `0x31a5f0` | `0x63254c` | No | Yes | GetFurniture |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x632554` | No | Yes | rand |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x632580` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6325b4` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6325b8` | No | No |  |
| `PlaceObject` | `Interior_c` | `0x3294e0` | `0x6325d4` | No | Yes | PlaceObject |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6325e0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x632610` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x63263c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x632690` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6326b0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x63272c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x63274c` | No | Yes | rand |
| `GetFurniture` | `FurnitureManager_c` | `0x31a5f0` | `0x63276c` | No | Yes | GetFurniture |
| `PlaceObject` | `Interior_c` | `0x3294e0` | `0x632794` | No | Yes | PlaceObject |
| `GetFurniture` | `FurnitureManager_c` | `0x31a5f0` | `0x6327d8` | No | Yes | GetFurniture |
| `PlaceObject` | `Interior_c` | `0x3294e0` | `0x632808` | No | Yes | PlaceObject |
| `GetFurniture` | `FurnitureManager_c` | `0x31a5f0` | `0x632830` | No | Yes | GetFurniture |
| `PlaceObject` | `Interior_c` | `0x3294e0` | `0x632860` | No | Yes | PlaceObject |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a7d8` | — | — | INDIRECTION | No | Yes |
| `0x8d8888` | — | — | DATA | No | Yes |
| `0x631f70` | Interior_c::FurnishKitchen | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff80` | — | Interior_c::Kitchen_FurnishEdges | Interior_c | WRITE | Yes | Yes |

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

