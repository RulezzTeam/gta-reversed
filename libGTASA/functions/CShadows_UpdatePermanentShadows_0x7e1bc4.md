# Function: `UpdatePermanentShadows`

> **Qualified Name:** `CShadows::UpdatePermanentShadows`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e1bc4` |
| **Signature** | `void UpdatePermanentShadows(void)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 300 |
| **Body Range** | `0x7e1bc4` .. `0x7e2073` |

## Function Metadata

**Comment:**

Shadows.cpp:3691
DWARF DIE: 1273d56
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e1bc4
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void UpdatePermanentShadows(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PushCurrentTxd @ 0x31ac40 | CTxdStore
 * CALLEE: FindTxdSlot @ 0x32fb40 | CTxdStore
 * CALLEE: SetCurrentTxd @ 0x32e7f0 | CTxdStore
 * CALLEE: RwTextureRead @ 0x318f90 | (global)
 * CALLEE: PopCurrentTxd @ 0x327560 | CTxdStore
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: StoreStaticShadow @ 0x7dd6a4 | CShadows
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: StartFire @ 0x324160 | CFireManager
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: CPermanentShadow * | CPermanentShadow
 * TYPE: uint | uint
 * TYPE: RwChar * | RwChar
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
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: RwTexture * | RwTexture
 * TYPE: bool | bool
 */

/* Shadows.cpp:3691
   DWARF DIE: 1273d56
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CShadows::UpdatePermanentShadows(void)

{
  RwChar *name;
  RwChar *name_00;
  RwChar *name_01;
  RwChar *name_02;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  RwV3d RVar4;
  RwChar *name_03;
  RwChar *name_04;
  CPermanentShadow *pCVar5;
  int32 iVar6;
  uint32 uVar7;
  bool bVar8;
  int32 index;
  RwTexture *pTexture;
  Int16 Brightness;
  UInt8 Red;
  UInt8 Green;
  UInt8 Blue;
  long lVar9;
  ulong uVar10;
  int iVar11;
  int iVar12;
  ulong uVar13;
  CPermanentShadow *pCVar14;
  long lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  float fVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  float fVar26;
  float fVar27;
  
                    /* Unresolved local var: int curSetting@[???] */
  iVar6 = MobileSettings::settings[5].value;
                    /* Begin: inline int32 Get(MobileSetting setting) */
  iVar12 = MobileSettings::settings[5].value;
  if ((MobileSettings::settings[5].value != 0) &&
     (MobileSettings::settings[5].value != UpdatePermanentShadows::lastSetting)) {
    CTxdStore::PushCurrentTxd();
    index = CTxdStore::FindTxdSlot("particle");
    CTxdStore::SetCurrentTxd(index,(char *)0x0);
    bVar8 = iVar6 != 2;
    name = (RwChar *)"shad_car_dark";
    if (bVar8) {
      name = (RwChar *)"shad_car";
    }
    name_00 = (RwChar *)"shad_ped_dark";
    if (bVar8) {
      name_00 = (RwChar *)"shad_ped";
    }
    name_01 = (RwChar *)"shad_rcbaron_dark";
    name_03 = (RwChar *)"shad_heli_dark";
    if (bVar8) {
      name_01 = (RwChar *)"shad_rcbaron";
      name_03 = (RwChar *)"shad_heli";
    }
    name_02 = (RwChar *)"lamp_shad_64_dark";
    name_04 = (RwChar *)"shad_bike_dark";
    if (bVar8) {
      name_02 = (RwChar *)"lamp_shad_64";
      name_04 = (RwChar *)"shad_bike";
    }
    gpShadowCarTex = RwTextureRead(name,(RwChar *)0x0);
    gpShadowPedTex = RwTextureRead(name_00,(RwChar *)0x0);
    gpShadowHeliTex = RwTextureRead(name_03,(RwChar *)0x0);
    gpShadowBikeTex = RwTextureRead(name_04,(RwChar *)0x0);
    gpShadowBaronTex = RwTextureRead(name_01,(RwChar *)0x0);
    gpPostShadowTex = RwTextureRead(name_02,(RwChar *)0x0);
    CTxdStore::PopCurrentTxd();
    UpdatePermanentShadows::lastSetting = iVar12;
  }
  lVar15 = 0;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 C@[???] */
    if ((&aPermanentShadows[0].Type)[lVar15] != '\0') {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: uint32 UnderWay@[???] */
      uVar1 = *(uint *)((long)&aPermanentShadows[0].Duration + lVar15);
      uVar3 = CTimer::m_snTimeInMilliseconds -
              *(int *)((long)&aPermanentShadows[0].StartTime + lVar15);
      if (uVar3 < uVar1) {
        uVar2 = uVar1 * 3 >> 2;
        if (uVar3 < uVar2) {
          pTexture = *(RwTexture **)((long)&aPermanentShadows[0].pTex + lVar15);
          fVar16 = *(float *)((long)&aPermanentShadows[0].ForwardX + lVar15);
          fVar17 = *(float *)((long)&aPermanentShadows[0].ForwardY + lVar15);
          fVar19 = *(float *)((long)&aPermanentShadows[0].SideX + lVar15);
          fVar20 = *(float *)((long)&aPermanentShadows[0].SideY + lVar15);
          fVar23 = *(float *)((long)&aPermanentShadows[0].ShadowDepth + lVar15);
          Blue = (&aPermanentShadows[0].Blue)[lVar15];
          Green = (&aPermanentShadows[0].Green)[lVar15];
          Red = (&aPermanentShadows[0].Red)[lVar15];
          Brightness = *(Int16 *)((long)&aPermanentShadows[0].Brightness + lVar15);
        }
        else {
                    /* Begin: lexical_block_1_0_1
                       Unresolved local var: float Mult@[???] */
          fVar18 = 1.0 - (float)(uVar3 - uVar2) / (float)(uVar1 >> 2);
          fVar23 = (float)NEON_ucvtf((uint)(&aPermanentShadows[0].Red)[lVar15]);
          fVar26 = (float)NEON_ucvtf((uint)(&aPermanentShadows[0].Green)[lVar15]);
          fVar27 = (float)NEON_ucvtf((uint)(&aPermanentShadows[0].Blue)[lVar15]);
          pTexture = *(RwTexture **)((long)&aPermanentShadows[0].pTex + lVar15);
          fVar16 = *(float *)((long)&aPermanentShadows[0].ForwardX + lVar15);
          fVar17 = *(float *)((long)&aPermanentShadows[0].ForwardY + lVar15);
          fVar19 = *(float *)((long)&aPermanentShadows[0].SideX + lVar15);
          fVar20 = *(float *)((long)&aPermanentShadows[0].SideY + lVar15);
          Red = (UInt8)(int)(fVar18 * fVar23);
          fVar23 = *(float *)((long)&aPermanentShadows[0].ShadowDepth + lVar15);
          Green = (UInt8)(int)(fVar18 * fVar26);
          Brightness = (Int16)(int)(fVar18 * (float)(int)*(short *)((long)&aPermanentShadows[0].
                                                                           Brightness + lVar15));
          Blue = (UInt8)(int)(fVar18 * fVar27);
        }
        bVar8 = StoreStaticShadow((long)&aPermanentShadows[0].Coors.super_RwV3d.x + lVar15,
                                  (&aPermanentShadows[0].Type)[lVar15],pTexture,
                                  (CVector *)
                                  ((long)&aPermanentShadows[0].Coors.super_RwV3d.x + lVar15),fVar16,
                                  fVar17,fVar19,fVar20,Brightness,Red,Green,Blue,fVar23,1.0,40.0,
                                  false,0.0);
        if ((bVar8) || ((&aPermanentShadows[0].Type)[lVar15] == '\b')) goto LAB_007e1e40;
      }
      (&aPermanentShadows[0].Type)[lVar15] = '\0';
    }
LAB_007e1e40:
    lVar15 = lVar15 + 0x40;
    if (lVar15 == 0xc00) {
      if (((byte)CTimer::m_FrameCounter & 3) == 0) {
        lVar15 = 0;
        do {
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 C@[???] */
          uVar7 = CTimer::m_snTimeInMilliseconds;
          if (aPermanentShadows[lVar15].Type == '\x05') {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: Int32 ClosestFire@[???]
                       Unresolved local var: float ClosestDist@[???] */
            lVar9 = 0;
            aPermanentShadows[lVar15].Type = '\x06';
            pCVar5 = aPermanentShadows + lVar15;
            aPermanentShadows[lVar15].StartTime = uVar7;
            aPermanentShadows[lVar15].Duration = 2000;
            pCVar14 = aPermanentShadows;
            fVar16 = 3.0;
            iVar12 = -1;
            do {
                    /* Begin: lexical_block_2_0_1
                       Unresolved local var: int32 OtherFires@[???] */
              if ((pCVar14->Type == '\b') || (iVar11 = iVar12, pCVar14->Type == '\x04')) {
                    /* Begin: lexical_block_2_0_1_0
                       Unresolved local var: float Dist@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                uVar21 = (pCVar5->Coors).super_RwV3d.y;
                uVar22 = (pCVar5->Coors).super_RwV3d.z;
                uVar24 = (pCVar14->Coors).super_RwV3d.y;
                uVar25 = (pCVar14->Coors).super_RwV3d.z;
                fVar17 = aPermanentShadows[lVar15].Coors.super_RwV3d.x -
                         (pCVar14->Coors).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                fVar17 = SQRT(((float)uVar21 - (float)uVar24) * ((float)uVar21 - (float)uVar24) +
                              fVar17 * fVar17 +
                              ((float)uVar22 - (float)uVar25) * ((float)uVar22 - (float)uVar25));
                iVar11 = (int)lVar9;
                if (fVar16 <= fVar17) {
                  iVar11 = iVar12;
                }
                fVar16 = (float)NEON_fminnm(fVar17,fVar16);
              }
              lVar9 = lVar9 + 1;
              pCVar14 = pCVar14 + 1;
              iVar12 = iVar11;
            } while (lVar9 != 0x30);
            if (-1 < iVar11) {
                    /* Begin: lexical_block_2_0_2
                       Unresolved local var: float DirX@[???]
                       Unresolved local var: float DirY@[???] */
              RVar4 = aPermanentShadows[iVar11].Coors.super_RwV3d;
              aPermanentShadows[iVar11].Type = '\a';
              CFireManager::StartFire
                        (&gFireManager,(CVector)RVar4,1.8,'\0',(CEntity *)0x0,2000,'\0','\x01');
              fVar17 = aPermanentShadows[lVar15].Coors.super_RwV3d.x;
              fVar18 = (pCVar5->Coors).super_RwV3d.y;
              uVar10 = 0;
              uVar13 = 0xffffffff;
              pCVar14 = aPermanentShadows;
              fVar16 = 3.0;
              do {
                    /* Begin: lexical_block_2_0_2_0
                       Unresolved local var: Int32 OtherFires@[???] */
                if ((pCVar14->Type == '\b') || (pCVar14->Type == '\x04')) {
                    /* Begin: lexical_block_2_0_2_0_0
                       Unresolved local var: float Dist@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                  fVar20 = (pCVar14->Coors).super_RwV3d.x;
                  fVar23 = (pCVar14->Coors).super_RwV3d.y;
                  fVar27 = fVar18 - fVar23;
                  fVar26 = fVar17 - fVar20;
                  fVar19 = aPermanentShadows[lVar15].Coors.super_RwV3d.z -
                           (pCVar14->Coors).super_RwV3d.z;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                  fVar19 = SQRT(fVar27 * fVar27 + fVar26 * fVar26 + fVar19 * fVar19);
                  if ((fVar19 < fVar16) &&
                     ((aPermanentShadows[iVar11].Coors.super_RwV3d.y - fVar18) * (fVar23 - fVar18) +
                      (fVar20 - fVar17) * (aPermanentShadows[iVar11].Coors.super_RwV3d.x - fVar17) <
                      0.0)) {
                    uVar13 = uVar10 & 0xffffffff;
                    fVar16 = fVar19;
                  }
                }
                uVar10 = uVar10 + 1;
                pCVar14 = pCVar14 + 1;
              } while (uVar10 != 0x30);
              iVar12 = (int)uVar13;
              if (-1 < iVar12) {
                RVar4 = aPermanentShadows[iVar12].Coors.super_RwV3d;
                aPermanentShadows[iVar12].Type = '\a';
                CFireManager::StartFire
                          (&gFireManager,(CVector)RVar4,1.8,'\0',(CEntity *)0x0,2000,'\0','\x01');
              }
            }
          }
          lVar15 = lVar15 + 1;
        } while (lVar15 != 0x30);
        lVar15 = 0x3a;
        do {
                    /* Begin: lexical_block_3
                       Unresolved local var: int32 C@[???] */
          if (*(char *)((long)&aPermanentShadows[0].Coors.super_RwV3d.x + lVar15) == '\a') {
            *(undefined1 *)((long)&aPermanentShadows[0].Coors.super_RwV3d.x + lVar15) = 5;
          }
          lVar15 = lVar15 + 0x40;
        } while (lVar15 != 0xc3a);
      }
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e1bc4` | **COPY** | `(unique, 0x10000a94, 4)` | `(ram, 0x9bec10, 4)` | Direct copy/assignment of a value |
| 1 | `0x7e1bf0` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0x9bec10, 4)` | Direct copy/assignment of a value |
| 2 | `0x7e1bf4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9bec10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x7e1bf4` | **CBRANCH** | `` | `(ram, 0x7e1d30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7e1bf4` | **COPY** | `(unique, 0x10000b38, 4)` | `(ram, 0x98ecfc, 4)` | Direct copy/assignment of a value |
| 5 | `0x7e1c00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bec10, 4), (ram, 0x98ecfc, 4)` | Integer inequality comparison (!=) |
| 6 | `0x7e1c04` | **CBRANCH** | `` | `(ram, 0x7e1d30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7e1c04` | **COPY** | `(unique, 0x10000b3c, 4)` | `(ram, 0x98ecfc, 4)` | Direct copy/assignment of a value |
| 8 | `0x7e1c08` | **CALL** | `` | `(ram, 0x31ac40, 8)` | Direct function call |
| 9 | `0x7e1c08` | **INDIRECT** | `(ram, 0x98ecfc, 4)` | `(ram, 0x98ecfc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7e1c08` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7e1c08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7e1c08` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7e1c08` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7e1c08` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7e1c08` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7e1c08` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7e1c08` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7e1c08` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7e1c14` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x10000164, 8)` | Direct function call |
| 20 | `0x7e1c14` | **INDIRECT** | `(ram, 0x98ecfc, 4)` | `(ram, 0x98ecfc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7e1c14` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7e1c14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7e1c14` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7e1c14` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7e1c14` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7e1c14` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7e1c14` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7e1c14` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7e1c14` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7e1c14` | **COPY** | `(unique, 0x10000164, 8)` | `(const, 0x845969, 8)` | Direct copy/assignment of a value |
| 31 | `0x7e1c1c` | **CALL** | `` | `(ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8)` | Direct function call |
| 32 | `0x7e1c1c` | **INDIRECT** | `(ram, 0x98ecfc, 4)` | `(ram, 0x98ecfc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7e1c1c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7e1c1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7e1c1c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7e1c1c` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7e1c1c` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7e1c1c` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7e1c1c` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7e1c1c` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7e1c1c` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7e1c28` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x864c18, 8)` | Direct copy/assignment of a value |
| 43 | `0x7e1c2c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x864c97, 8)` | Direct copy/assignment of a value |
| 44 | `0x7e1c30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000a94, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 45 | `0x7e1c34` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x7e1c34` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000ad4, 8), (unique, 0x10000adc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x7e1c34` | **COPY** | `(unique, 0x10000ad4, 8)` | `(unique, 0x10000b48, 8)` | Direct copy/assignment of a value |
| 48 | `0x7e1c34` | **COPY** | `(unique, 0x10000adc, 8)` | `(unique, 0x10000b50, 8)` | Direct copy/assignment of a value |
| 49 | `0x7e1c34` | **CAST** | `(unique, 0x10000b48, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 50 | `0x7e1c34` | **CAST** | `(unique, 0x10000b50, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 51 | `0x7e1c40` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x864c21, 8)` | Direct copy/assignment of a value |
| 52 | `0x7e1c44` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x864ca5, 8)` | Direct copy/assignment of a value |
| 53 | `0x7e1c50` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x7e1c50` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000ac4, 8), (unique, 0x10000acc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x7e1c50` | **COPY** | `(unique, 0x10000ac4, 8)` | `(unique, 0x10000b58, 8)` | Direct copy/assignment of a value |
| 56 | `0x7e1c50` | **COPY** | `(unique, 0x10000acc, 8)` | `(unique, 0x10000b60, 8)` | Direct copy/assignment of a value |
| 57 | `0x7e1c50` | **CAST** | `(unique, 0x10000b58, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 58 | `0x7e1c50` | **CAST** | `(unique, 0x10000b60, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 59 | `0x7e1c5c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x864c2a, 8)` | Direct copy/assignment of a value |
| 60 | `0x7e1c60` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x864cb3, 8)` | Direct copy/assignment of a value |
| 61 | `0x7e1c64` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x864c3e, 8)` | Direct copy/assignment of a value |
| 62 | `0x7e1c68` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x864cd1, 8)` | Direct copy/assignment of a value |
| 63 | `0x7e1c74` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7e1c74` | **COPY** | `(unique, 0x10000ab4, 8)` | `(unique, 0x10000b68, 8)` | Direct copy/assignment of a value |
| 65 | `0x7e1c74` | **COPY** | `(unique, 0x10000b18, 8)` | `(unique, 0x10000b70, 8)` | Direct copy/assignment of a value |
| 66 | `0x7e1c74` | **CAST** | `(unique, 0x10000b68, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 67 | `0x7e1c74` | **CAST** | `(unique, 0x10000b70, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 68 | `0x7e1c7c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000ab4, 8), (unique, 0x10000abc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x7e1c7c` | **MULTIEQUAL** | `(unique, 0x1000013a, 8)` | `(unique, 0x10000b18, 8), (unique, 0x10000b20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x7e1c7c` | **COPY** | `(unique, 0x10000abc, 8)` | `(unique, 0x10000b78, 8)` | Direct copy/assignment of a value |
| 71 | `0x7e1c7c` | **COPY** | `(unique, 0x10000b20, 8)` | `(unique, 0x10000b80, 8)` | Direct copy/assignment of a value |
| 72 | `0x7e1c7c` | **CAST** | `(unique, 0x10000b78, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 73 | `0x7e1c7c` | **CAST** | `(unique, 0x10000b80, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 74 | `0x7e1c84` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x864c34, 8)` | Direct copy/assignment of a value |
| 75 | `0x7e1c88` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x864cc2, 8)` | Direct copy/assignment of a value |
| 76 | `0x7e1c8c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x864c8a, 8)` | Direct copy/assignment of a value |
| 77 | `0x7e1c90` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x864ce3, 8)` | Direct copy/assignment of a value |
| 78 | `0x7e1c98` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x7e1c98` | **COPY** | `(unique, 0x10000aa4, 8)` | `(unique, 0x10000b88, 8)` | Direct copy/assignment of a value |
| 80 | `0x7e1c98` | **COPY** | `(unique, 0x10000b28, 8)` | `(unique, 0x10000b90, 8)` | Direct copy/assignment of a value |
| 81 | `0x7e1c98` | **CAST** | `(unique, 0x10000b88, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 82 | `0x7e1c98` | **CAST** | `(unique, 0x10000b90, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 83 | `0x7e1c9c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000aa4, 8), (unique, 0x10000aac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x7e1c9c` | **MULTIEQUAL** | `(unique, 0x10000142, 8)` | `(unique, 0x10000b28, 8), (unique, 0x10000b30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7e1c9c` | **COPY** | `(unique, 0x10000aac, 8)` | `(unique, 0x10000b98, 8)` | Direct copy/assignment of a value |
| 86 | `0x7e1c9c` | **COPY** | `(unique, 0x10000b30, 8)` | `(unique, 0x10000ba0, 8)` | Direct copy/assignment of a value |
| 87 | `0x7e1c9c` | **CAST** | `(unique, 0x10000b98, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 88 | `0x7e1c9c` | **CAST** | `(unique, 0x10000ba0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 89 | `0x7e1ca0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x3b500, 8), (const, 0x0, 8)` | Direct function call |
| 90 | `0x7e1ca0` | **INDIRECT** | `(ram, 0x98ecfc, 4)` | `(ram, 0x98ecfc, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7e1ca0` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7e1ca0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7e1ca0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7e1ca0` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7e1ca0` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7e1ca0` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7e1ca0` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7e1ca0` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7e1ca0` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7e1cb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x3b500, 8), (const, 0x0, 8)` | Direct function call |
| 101 | `0x7e1cb8` | **INDIRECT** | `(ram, 0x98ecfc, 4)` | `(ram, 0x98ecfc, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7e1cb8` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7e1cb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7e1cb8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7e1cb8` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(register, 0x4000, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7e1cb8` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7e1cb8` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7e1cb8` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7e1cb8` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7e1cb8` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7e1cd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x1000013a, 8), (const, 0x0, 8)` | Direct function call |
| 112 | `0x7e1cd0` | **INDIRECT** | `(ram, 0x98ecfc, 4)` | `(ram, 0x98ecfc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7e1cd0` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7e1cd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7e1cd0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7e1cd0` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7e1cd0` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(register, 0x4000, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7e1cd0` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7e1cd0` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7e1cd0` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7e1cd0` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7e1ce8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x10000142, 8), (const, 0x0, 8)` | Direct function call |
| 123 | `0x7e1ce8` | **INDIRECT** | `(ram, 0x98ecfc, 4)` | `(ram, 0x98ecfc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7e1ce8` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7e1ce8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7e1ce8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7e1ce8` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7e1ce8` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7e1ce8` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(register, 0x4000, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7e1ce8` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7e1ce8` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7e1ce8` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7e1d00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x3b500, 8), (const, 0x0, 8)` | Direct function call |
| 134 | `0x7e1d00` | **INDIRECT** | `(ram, 0x98ecfc, 4)` | `(ram, 0x98ecfc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7e1d00` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7e1d00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7e1d00` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7e1d00` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7e1d00` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7e1d00` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7e1d00` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(register, 0x4000, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7e1d00` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7e1d00` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7e1d18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x3b500, 8), (const, 0x0, 8)` | Direct function call |
| 145 | `0x7e1d18` | **INDIRECT** | `(ram, 0x98ecfc, 4)` | `(ram, 0x98ecfc, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7e1d18` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7e1d18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7e1d18` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7e1d18` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7e1d18` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7e1d18` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7e1d18` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7e1d18` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(register, 0x4000, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7e1d18` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7e1d28` | **CALL** | `` | `(ram, 0x327560, 8)` | Direct function call |
| 156 | `0x7e1d28` | **INDIRECT** | `(ram, 0x98ecfc, 4)` | `(ram, 0x98ecfc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7e1d28` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7e1d28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7e1d28` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7e1d28` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7e1d28` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7e1d28` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7e1d28` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7e1d28` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7e1d28` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(register, 0x4000, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7e1d2c` | **COPY** | `(unique, 0x10000b40, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 167 | `0x7e1d30` | **MULTIEQUAL** | `(ram, 0x98ecfc, 4)` | `(unique, 0x10000b38, 4), (unique, 0x10000b3c, 4), (unique, 0x10000b40...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x7e1d30` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x7e1d30` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x7e1d30` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x7e1d30` | **MULTIEQUAL** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x7e1d30` | **MULTIEQUAL** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x7e1d30` | **MULTIEQUAL** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x7e1d30` | **MULTIEQUAL** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x7e1d30` | **MULTIEQUAL** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x7e1d30` | **MULTIEQUAL** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (ram, 0xdeb218, 8), (ram, 0xdeb218, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x7e1d40` | **PTRSUB** | `(register, 0x40a0, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7e1d48` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 179 | `0x7e1d50` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x7e1d50` | **MULTIEQUAL** | `(ram, 0x98ecfc, 4)` | `(ram, 0x98ecfc, 4), (ram, 0x98ecfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x7e1d50` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x7e1d50` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x7e1d50` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x7e1d50` | **MULTIEQUAL** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x7e1d50` | **MULTIEQUAL** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x7e1d50` | **MULTIEQUAL** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x7e1d50` | **MULTIEQUAL** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x7e1d50` | **MULTIEQUAL** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x7e1d50` | **MULTIEQUAL** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (ram, 0xdeb218, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x7e1d50` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7e1d50` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(unique, 0x1000017c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7e1d50` | **PTRSUB** | `(unique, 0x10000844, 8)` | `(unique, 0x100003c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7e1d50` | **PTRSUB** | `(unique, 0x1000093c, 8)` | `(unique, 0x10000844, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7e1d50` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000ba8, 8), (register, 0x40b0, 8)` | Integer addition |
| 195 | `0x7e1d50` | **CAST** | `(unique, 0x10000ba8, 8)` | `(unique, 0x1000093c, 8)` | Type cast without changing bit representation |
| 196 | `0x7e1d54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 197 | `0x7e1d54` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7e1d54` | **PTRSUB** | `(unique, 0x1000055c, 8)` | `(unique, 0x10000304, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7e1d54` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000055c, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x7e1d58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 201 | `0x7e1d58` | **CBRANCH** | `` | `(ram, 0x7e1e40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 202 | `0x7e1d60` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 203 | `0x7e1d60` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 204 | `0x7e1d60` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7e1d60` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7e1d60` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(unique, 0x10000284, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7e1d60` | **INT_ADD** | `(unique, 0x10000bb8, 8)` | `(unique, 0x10000bb0, 8), (register, 0x40b0, 8)` | Integer addition |
| 208 | `0x7e1d60` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(unique, 0x100002a4, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7e1d60` | **INT_ADD** | `(unique, 0x10000bc8, 8)` | `(unique, 0x10000bc0, 8), (register, 0x40b0, 8)` | Integer addition |
| 210 | `0x7e1d60` | **CAST** | `(unique, 0x10000bb0, 8)` | `(unique, 0x10000574, 8)` | Type cast without changing bit representation |
| 211 | `0x7e1d60` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000bb8, 8)` | Type cast without changing bit representation |
| 212 | `0x7e1d60` | **CAST** | `(unique, 0x10000bc0, 8)` | `(unique, 0x1000058c, 8)` | Type cast without changing bit representation |
| 213 | `0x7e1d60` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x10000bc8, 8)` | Type cast without changing bit representation |
| 214 | `0x7e1d64` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x47c00, 4)` | Integer subtraction |
| 215 | `0x7e1d68` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (unique, 0x48000, 4)` | Unsigned integer less-than (<) |
| 216 | `0x7e1d6c` | **CBRANCH** | `` | `(ram, 0x7e1e3c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 217 | `0x7e1d70` | **INT_MULT** | `(unique, 0x10000132, 4)` | `(unique, 0x48000, 4), (const, 0x3, 4)` | Integer multiplication |
| 218 | `0x7e1d74` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000132, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 219 | `0x7e1d78` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (unique, 0x50c00, 4)` | Unsigned integer less-than (<) |
| 220 | `0x7e1d78` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x79a00, 4), (unique, 0x50c00, 4)` | Integer subtraction |
| 221 | `0x7e1d7c` | **CBRANCH** | `` | `(ram, 0x7e1da8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 222 | `0x7e1d84` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 223 | `0x7e1d84` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7e1d84` | **PTRSUB** | `(unique, 0x100005a4, 8)` | `(unique, 0x100002c4, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7e1d84` | **INT_ADD** | `(unique, 0x10000c54, 8)` | `(unique, 0x10000c4c, 8), (register, 0x40b0, 8)` | Integer addition |
| 226 | `0x7e1d84` | **CAST** | `(unique, 0x10000c4c, 8)` | `(unique, 0x100005a4, 8)` | Type cast without changing bit representation |
| 227 | `0x7e1d84` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000c54, 8)` | Type cast without changing bit representation |
| 228 | `0x7e1d88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 229 | `0x7e1d88` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 230 | `0x7e1d88` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7e1d88` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7e1d88` | **PTRSUB** | `(unique, 0x100005bc, 8)` | `(unique, 0x100001e4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7e1d88` | **INT_ADD** | `(unique, 0x10000c64, 8)` | `(unique, 0x10000c5c, 8), (register, 0x40b0, 8)` | Integer addition |
| 234 | `0x7e1d88` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(unique, 0x10000204, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7e1d88` | **INT_ADD** | `(unique, 0x10000c74, 8)` | `(unique, 0x10000c6c, 8), (register, 0x40b0, 8)` | Integer addition |
| 236 | `0x7e1d88` | **CAST** | `(unique, 0x10000c5c, 8)` | `(unique, 0x100005bc, 8)` | Type cast without changing bit representation |
| 237 | `0x7e1d88` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000c64, 8)` | Type cast without changing bit representation |
| 238 | `0x7e1d88` | **CAST** | `(unique, 0x10000c6c, 8)` | `(unique, 0x100005d4, 8)` | Type cast without changing bit representation |
| 239 | `0x7e1d88` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000c74, 8)` | Type cast without changing bit representation |
| 240 | `0x7e1d8c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 241 | `0x7e1d8c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 242 | `0x7e1d8c` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x7e1d8c` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x7e1d8c` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(unique, 0x10000224, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7e1d8c` | **INT_ADD** | `(unique, 0x10000c84, 8)` | `(unique, 0x10000c7c, 8), (register, 0x40b0, 8)` | Integer addition |
| 246 | `0x7e1d8c` | **PTRSUB** | `(unique, 0x10000604, 8)` | `(unique, 0x10000244, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7e1d8c` | **INT_ADD** | `(unique, 0x10000c94, 8)` | `(unique, 0x10000c8c, 8), (register, 0x40b0, 8)` | Integer addition |
| 248 | `0x7e1d8c` | **CAST** | `(unique, 0x10000c7c, 8)` | `(unique, 0x100005ec, 8)` | Type cast without changing bit representation |
| 249 | `0x7e1d8c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000c84, 8)` | Type cast without changing bit representation |
| 250 | `0x7e1d8c` | **CAST** | `(unique, 0x10000c8c, 8)` | `(unique, 0x10000604, 8)` | Type cast without changing bit representation |
| 251 | `0x7e1d8c` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000c94, 8)` | Type cast without changing bit representation |
| 252 | `0x7e1d90` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 253 | `0x7e1d90` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x7e1d90` | **PTRSUB** | `(unique, 0x1000061c, 8)` | `(unique, 0x10000264, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7e1d90` | **INT_ADD** | `(unique, 0x10000ca4, 8)` | `(unique, 0x10000c9c, 8), (register, 0x40b0, 8)` | Integer addition |
| 256 | `0x7e1d90` | **CAST** | `(unique, 0x10000c9c, 8)` | `(unique, 0x1000061c, 8)` | Type cast without changing bit representation |
| 257 | `0x7e1d90` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000ca4, 8)` | Type cast without changing bit representation |
| 258 | `0x7e1d94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 259 | `0x7e1d94` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7e1d94` | **PTRSUB** | `(unique, 0x10000634, 8)` | `(unique, 0x100003a4, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x7e1d94` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000634, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x7e1d98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 263 | `0x7e1d98` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x7e1d98` | **PTRSUB** | `(unique, 0x1000064c, 8)` | `(unique, 0x10000384, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x7e1d98` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000064c, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x7e1d9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 267 | `0x7e1d9c` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x7e1d9c` | **PTRSUB** | `(unique, 0x10000664, 8)` | `(unique, 0x10000364, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x7e1d9c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000664, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x7e1da0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 271 | `0x7e1da0` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x7e1da0` | **PTRSUB** | `(unique, 0x1000067c, 8)` | `(unique, 0x100002e4, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x7e1da0` | **INT_ADD** | `(unique, 0x10000cb4, 8)` | `(unique, 0x10000cac, 8), (register, 0x40b0, 8)` | Integer addition |
| 274 | `0x7e1da0` | **CAST** | `(unique, 0x10000cac, 8)` | `(unique, 0x1000067c, 8)` | Type cast without changing bit representation |
| 275 | `0x7e1da0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000cb4, 8)` | Type cast without changing bit representation |
| 276 | `0x7e1da4` | **BRANCH** | `` | `(ram, 0x7e1e14, 1)` | Unconditional jump to target address |
| 277 | `0x7e1dac` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 278 | `0x7e1dac` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x7e1dac` | **PTRSUB** | `(unique, 0x10000694, 8)` | `(unique, 0x100002f4, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x7e1dac` | **INT_ADD** | `(unique, 0x10000bd8, 8)` | `(unique, 0x10000bd0, 8), (register, 0x40b0, 8)` | Integer addition |
| 281 | `0x7e1dac` | **CAST** | `(unique, 0x10000bd0, 8)` | `(unique, 0x10000694, 8)` | Type cast without changing bit representation |
| 282 | `0x7e1dac` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000bd8, 8)` | Type cast without changing bit representation |
| 283 | `0x7e1db0` | **LOAD** | `(register, 0x50a0, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 284 | `0x7e1db0` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x7e1db0` | **PTRSUB** | `(unique, 0x100006ac, 8)` | `(unique, 0x10000374, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x7e1db0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100006ac, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x7e1db4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48000, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 288 | `0x7e1db8` | **LOAD** | `(register, 0x50c0, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 289 | `0x7e1db8` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x7e1db8` | **PTRSUB** | `(unique, 0x100006c4, 8)` | `(unique, 0x10000394, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x7e1db8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100006c4, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x7e1dbc` | **LOAD** | `(register, 0x50e0, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 293 | `0x7e1dbc` | **INT_ZEXT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 1)` | Zero-extend integer to a larger bit-width |
| 294 | `0x7e1dbc` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x7e1dbc` | **PTRSUB** | `(unique, 0x100006dc, 8)` | `(unique, 0x100003b4, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x7e1dbc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100006dc, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x7e1dc0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x7b600, 4)` | Zero-extend integer to a larger bit-width |
| 298 | `0x7e1dc0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 299 | `0x7e1dc4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 300 | `0x7e1dc4` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 301 | `0x7e1dc8` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point division |
| 302 | `0x7e1dcc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 303 | `0x7e1dd0` | **INT_SEXT** | `(register, 0x5060, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 304 | `0x7e1dd4` | **CALLOTHER** | `(unique, 0x10000be0, 4)` | `(const, 0x10a, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 305 | `0x7e1dd4` | **INT_ZEXT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 1)` | Zero-extend integer to a larger bit-width |
| 306 | `0x7e1dd4` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10000be0, 4)` | Type cast without changing bit representation |
| 307 | `0x7e1dd8` | **CALLOTHER** | `(unique, 0x10000be4, 4)` | `(const, 0x10a, 4), (register, 0x50c0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 308 | `0x7e1dd8` | **INT_ZEXT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 1)` | Zero-extend integer to a larger bit-width |
| 309 | `0x7e1dd8` | **CAST** | `(register, 0x50a0, 4)` | `(unique, 0x10000be4, 4)` | Type cast without changing bit representation |
| 310 | `0x7e1ddc` | **CALLOTHER** | `(unique, 0x10000be8, 4)` | `(const, 0x10a, 4), (register, 0x50e0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 311 | `0x7e1ddc` | **CAST** | `(register, 0x50c0, 4)` | `(unique, 0x10000be8, 4)` | Type cast without changing bit representation |
| 312 | `0x7e1de0` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 313 | `0x7e1de4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 314 | `0x7e1de8` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 315 | `0x7e1de8` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x7e1de8` | **PTRSUB** | `(unique, 0x100006f4, 8)` | `(unique, 0x100002d4, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x7e1de8` | **INT_ADD** | `(unique, 0x10000bf4, 8)` | `(unique, 0x10000bec, 8), (register, 0x40b0, 8)` | Integer addition |
| 318 | `0x7e1de8` | **CAST** | `(unique, 0x10000bec, 8)` | `(unique, 0x100006f4, 8)` | Type cast without changing bit representation |
| 319 | `0x7e1de8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000bf4, 8)` | Type cast without changing bit representation |
| 320 | `0x7e1dec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 321 | `0x7e1dec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 322 | `0x7e1dec` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x7e1dec` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x7e1dec` | **PTRSUB** | `(unique, 0x1000070c, 8)` | `(unique, 0x100001f4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x7e1dec` | **INT_ADD** | `(unique, 0x10000c04, 8)` | `(unique, 0x10000bfc, 8), (register, 0x40b0, 8)` | Integer addition |
| 326 | `0x7e1dec` | **PTRSUB** | `(unique, 0x10000724, 8)` | `(unique, 0x10000214, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x7e1dec` | **INT_ADD** | `(unique, 0x10000c14, 8)` | `(unique, 0x10000c0c, 8), (register, 0x40b0, 8)` | Integer addition |
| 328 | `0x7e1dec` | **CAST** | `(unique, 0x10000bfc, 8)` | `(unique, 0x1000070c, 8)` | Type cast without changing bit representation |
| 329 | `0x7e1dec` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000c04, 8)` | Type cast without changing bit representation |
| 330 | `0x7e1dec` | **CAST** | `(unique, 0x10000c0c, 8)` | `(unique, 0x10000724, 8)` | Type cast without changing bit representation |
| 331 | `0x7e1dec` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000c14, 8)` | Type cast without changing bit representation |
| 332 | `0x7e1df0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 333 | `0x7e1df4` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 334 | `0x7e1df8` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 335 | `0x7e1dfc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 336 | `0x7e1dfc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 337 | `0x7e1dfc` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x7e1dfc` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x7e1dfc` | **PTRSUB** | `(unique, 0x1000073c, 8)` | `(unique, 0x10000234, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x7e1dfc` | **INT_ADD** | `(unique, 0x10000c24, 8)` | `(unique, 0x10000c1c, 8), (register, 0x40b0, 8)` | Integer addition |
| 341 | `0x7e1dfc` | **PTRSUB** | `(unique, 0x10000754, 8)` | `(unique, 0x10000254, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x7e1dfc` | **INT_ADD** | `(unique, 0x10000c34, 8)` | `(unique, 0x10000c2c, 8), (register, 0x40b0, 8)` | Integer addition |
| 343 | `0x7e1dfc` | **CAST** | `(unique, 0x10000c1c, 8)` | `(unique, 0x1000073c, 8)` | Type cast without changing bit representation |
| 344 | `0x7e1dfc` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000c24, 8)` | Type cast without changing bit representation |
| 345 | `0x7e1dfc` | **CAST** | `(unique, 0x10000c2c, 8)` | `(unique, 0x10000754, 8)` | Type cast without changing bit representation |
| 346 | `0x7e1dfc` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000c34, 8)` | Type cast without changing bit representation |
| 347 | `0x7e1e00` | **TRUNC** | `(register, 0x4028, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 348 | `0x7e1e00` | **SUBPIECE** | `(register, 0x4028, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 349 | `0x7e1e04` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 350 | `0x7e1e04` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x7e1e04` | **PTRSUB** | `(unique, 0x1000076c, 8)` | `(unique, 0x10000274, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x7e1e04` | **INT_ADD** | `(unique, 0x10000c44, 8)` | `(unique, 0x10000c3c, 8), (register, 0x40b0, 8)` | Integer addition |
| 353 | `0x7e1e04` | **CAST** | `(unique, 0x10000c3c, 8)` | `(unique, 0x1000076c, 8)` | Type cast without changing bit representation |
| 354 | `0x7e1e04` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000c44, 8)` | Type cast without changing bit representation |
| 355 | `0x7e1e08` | **TRUNC** | `(register, 0x4030, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 356 | `0x7e1e08` | **SUBPIECE** | `(register, 0x4030, 1)` | `(register, 0x4030, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 357 | `0x7e1e0c` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x50e0, 4)` | P-code operation |
| 358 | `0x7e1e0c` | **SUBPIECE** | `(register, 0x4020, 2)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 359 | `0x7e1e10` | **TRUNC** | `(register, 0x4038, 4)` | `(register, 0x50c0, 4)` | P-code operation |
| 360 | `0x7e1e10` | **SUBPIECE** | `(register, 0x4038, 1)` | `(register, 0x4038, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 361 | `0x7e1e14` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x7e1e14` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x7e1e14` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x7e1e14` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x7e1e14` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x7e1e14` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x7e1e14` | **MULTIEQUAL** | `(register, 0x4020, 2)` | `(unique, 0x4a500, 2), (register, 0x4020, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x7e1e14` | **MULTIEQUAL** | `(register, 0x4028, 1)` | `(unique, 0x4a100, 1), (register, 0x4028, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x7e1e14` | **MULTIEQUAL** | `(register, 0x4030, 1)` | `(unique, 0x4a100, 1), (register, 0x4030, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x7e1e14` | **MULTIEQUAL** | `(register, 0x4038, 1)` | `(unique, 0x4a100, 1), (register, 0x4038, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x7e1e14` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x7e1e14` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x7e1e14` | **PTRSUB** | `(unique, 0x10000854, 8)` | `(unique, 0x1000048c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x7e1e14` | **PTRSUB** | `(unique, 0x1000094c, 8)` | `(unique, 0x10000854, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x7e1e14` | **INT_ADD** | `(unique, 0x10000cc4, 8)` | `(unique, 0x10000cbc, 8), (register, 0x40b0, 8)` | Integer addition |
| 376 | `0x7e1e14` | **CAST** | `(unique, 0x10000cbc, 8)` | `(unique, 0x1000094c, 8)` | Type cast without changing bit representation |
| 377 | `0x7e1e14` | **CAST** | `(register, 0x4018, 8)` | `(unique, 0x10000cc4, 8)` | Type cast without changing bit representation |
| 378 | `0x7e1e28` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7dd6a4, 8), (unique, 0x24100, 8), (unique, 0x4a100, 1), (regi...` | Direct function call |
| 379 | `0x7e1e28` | **INDIRECT** | `(ram, 0x98ecfc, 4)` | `(ram, 0x98ecfc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7e1e28` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7e1e28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7e1e28` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7e1e28` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7e1e28` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7e1e28` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7e1e28` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7e1e28` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7e1e28` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7e1e2c` | **CBRANCH** | `` | `(ram, 0x7e1e40, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 390 | `0x7e1e30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 391 | `0x7e1e30` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x7e1e30` | **PTRSUB** | `(unique, 0x10000784, 8)` | `(unique, 0x10000314, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x7e1e30` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000784, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 394 | `0x7e1e34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 395 | `0x7e1e38` | **CBRANCH** | `` | `(ram, 0x7e1e40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 396 | `0x7e1e3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 397 | `0x7e1e3c` | **INDIRECT** | `(ram, 0x98ecfc, 4)` | `(ram, 0x98ecfc, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7e1e3c` | **MULTIEQUAL** | `(ram, 0x98ecfc, 4)` | `(ram, 0x98ecfc, 4), (ram, 0x98ecfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x7e1e3c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7e1e3c` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x7e1e3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7e1e3c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x7e1e3c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7e1e3c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x7e1e3c` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7e1e3c` | **MULTIEQUAL** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x7e1e3c` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7e1e3c` | **MULTIEQUAL** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x7e1e3c` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7e1e3c` | **MULTIEQUAL** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x7e1e3c` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7e1e3c` | **MULTIEQUAL** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x7e1e3c` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7e1e3c` | **MULTIEQUAL** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x7e1e3c` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7e1e3c` | **MULTIEQUAL** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (ram, 0xdeb218, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x7e1e3c` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x7e1e3c` | **PTRSUB** | `(unique, 0x1000079c, 8)` | `(unique, 0x10000324, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x7e1e3c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000079c, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x7e1e40` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x40, 8)` | Integer addition |
| 421 | `0x7e1e40` | **MULTIEQUAL** | `(ram, 0x98ecfc, 4)` | `(ram, 0x98ecfc, 4), (ram, 0x98ecfc, 4), (ram, 0x98ecfc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x7e1e40` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x7e1e40` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x7e1e40` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x7e1e40` | **MULTIEQUAL** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x7e1e40` | **MULTIEQUAL** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x7e1e40` | **MULTIEQUAL** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x7e1e40` | **MULTIEQUAL** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x7e1e40` | **MULTIEQUAL** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x7e1e40` | **MULTIEQUAL** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (ram, 0xdeb218, 8), (ram, 0xdeb218, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x7e1e44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xc00, 8)` | Integer equality comparison (==) |
| 432 | `0x7e1e48` | **CBRANCH** | `` | `(ram, 0x7e1d50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 433 | `0x7e1e58` | **INT_AND** | `(unique, 0x10000119, 1)` | `(ram, 0xcdc590, 1), (const, 0x3, 1)` | Bitwise AND |
| 434 | `0x7e1e5c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000119, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 435 | `0x7e1e5c` | **CBRANCH** | `` | `(ram, 0x7e2050, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 436 | `0x7e1e70` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 437 | `0x7e1e78` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 438 | `0x7e1e80` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x7e1e80` | **MULTIEQUAL** | `(ram, 0x98ecfc, 4)` | `(ram, 0x98ecfc, 4), (ram, 0x98ecfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x7e1e80` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x7e1e80` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x7e1e80` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x7e1e80` | **MULTIEQUAL** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x7e1e80` | **MULTIEQUAL** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x7e1e80` | **MULTIEQUAL** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x7e1e80` | **MULTIEQUAL** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x7e1e80` | **MULTIEQUAL** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x7e1e80` | **MULTIEQUAL** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (ram, 0xdeb218, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x7e1e80` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x7e1e80` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000018c, 8), (register, 0x40b0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 451 | `0x7e1e80` | **COPY** | `(unique, 0x10000a98, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 452 | `0x7e1e88` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 453 | `0x7e1e88` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x7e1e88` | **PTRADD** | `(unique, 0x100007ac, 8)` | `(unique, 0x10000334, 8), (register, 0x40b0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x7e1e88` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x100007ac, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x7e1e8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 457 | `0x7e1e90` | **CBRANCH** | `` | `(ram, 0x7e2020, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 458 | `0x7e1e9c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 459 | `0x7e1ea0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x6, 1)` | Store value to memory address |
| 460 | `0x7e1ea0` | **INDIRECT** | `(ram, 0x98ecfc, 4)` | `(ram, 0x98ecfc, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7e1ea0` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7e1ea0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7e1ea0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7e1ea0` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7e1ea0` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7e1ea0` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7e1ea0` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7e1ea0` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7e1ea0` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7e1ea4` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x7e1ea4` | **PTRADD** | `(unique, 0x100007bc, 8)` | `(unique, 0x100001b4, 8), (register, 0x40b0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 472 | `0x7e1ea4` | **PTRSUB** | `(unique, 0x100007c4, 8)` | `(unique, 0x100007bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x7e1ea4` | **PTRSUB** | `(unique, 0x10000864, 8)` | `(unique, 0x100007c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x7e1ea4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000864, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x7e1ea8` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x7e1ea8` | **PTRADD** | `(unique, 0x100007d4, 8)` | `(unique, 0x100001d4, 8), (register, 0x40b0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 477 | `0x7e1ea8` | **PTRSUB** | `(unique, 0x100007dc, 8)` | `(unique, 0x100007d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x7e1ea8` | **PTRSUB** | `(unique, 0x10000874, 8)` | `(unique, 0x100007dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x7e1ea8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000874, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x7e1eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000a98, 4)` | Store value to memory address |
| 481 | `0x7e1eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x7d0, 4)` | Store value to memory address |
| 482 | `0x7e1eac` | **INDIRECT** | `(ram, 0x98ecfc, 4)` | `(ram, 0x98ecfc, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7e1eac` | **INDIRECT** | `(ram, 0x98ecfc, 4)` | `(ram, 0x98ecfc, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7e1eac` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7e1eac` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7e1eac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7e1eac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7e1eac` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7e1eac` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7e1eac` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7e1eac` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7e1eac` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7e1eac` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7e1eac` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7e1eac` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7e1eac` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7e1eac` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7e1eac` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7e1eac` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7e1eac` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7e1eac` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7e1eac` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x7e1eac` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x7e1eac` | **PTRADD** | `(unique, 0x100007ec, 8)` | `(unique, 0x10000294, 8), (register, 0x40b0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 505 | `0x7e1eac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100007ec, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x7e1eac` | **PTRADD** | `(unique, 0x100007fc, 8)` | `(unique, 0x100002b4, 8), (register, 0x40b0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 507 | `0x7e1eac` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100007fc, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x7e1eb0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 509 | `0x7e1eb8` | **COPY** | `(unique, 0x10000aec, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 510 | `0x7e1eb8` | **COPY** | `(unique, 0x10000b08, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 511 | `0x7e1eb8` | **COPY** | `(unique, 0x10000b10, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 512 | `0x7e1ebc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 513 | `0x7e1ebc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x7e1ebc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000aec, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x7e1ebc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000b08, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x7e1ebc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000b10, 4), (unique, 0x10000b14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x7e1ebc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x7e1ec0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 519 | `0x7e1ec4` | **CBRANCH** | `` | `(ram, 0x7e1ed0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 520 | `0x7e1ec8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 521 | `0x7e1ecc` | **CBRANCH** | `` | `(ram, 0x7e1f08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 522 | `0x7e1ecc` | **COPY** | `(unique, 0x10000b0c, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 523 | `0x7e1ed0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100009fc, 8)` | Load value from memory address |
| 524 | `0x7e1ed0` | **PTRSUB** | `(unique, 0x1000088c, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x7e1ed0` | **PTRSUB** | `(unique, 0x1000096c, 8)` | `(unique, 0x1000088c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x7e1ed0` | **PTRSUB** | `(unique, 0x100009fc, 8)` | `(unique, 0x1000096c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x7e1ed4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a04, 8)` | Load value from memory address |
| 528 | `0x7e1ed4` | **PTRSUB** | `(unique, 0x10000894, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x7e1ed4` | **PTRSUB** | `(unique, 0x10000974, 8)` | `(unique, 0x10000894, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x7e1ed4` | **PTRSUB** | `(unique, 0x10000a04, 8)` | `(unique, 0x10000974, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x7e1ed8` | **PTRSUB** | `(unique, 0x10000a34, 8)` | `(unique, 0x100007bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x7e1ed8` | **PTRSUB** | `(unique, 0x10000a3c, 8)` | `(unique, 0x10000a34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x7e1ed8` | **PTRSUB** | `(unique, 0x10000a44, 8)` | `(unique, 0x10000a3c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x7e1ed8` | **PTRSUB** | `(unique, 0x10000a4c, 8)` | `(unique, 0x100007bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x7e1ed8` | **PTRSUB** | `(unique, 0x10000a54, 8)` | `(unique, 0x10000a4c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x7e1ed8` | **PTRSUB** | `(unique, 0x10000a5c, 8)` | `(unique, 0x10000a54, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x7e1ed8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a44, 8)` | Load value from memory address |
| 538 | `0x7e1ed8` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a5c, 8)` | Load value from memory address |
| 539 | `0x7e1edc` | **PTRSUB** | `(unique, 0x10000a64, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x7e1edc` | **PTRSUB** | `(unique, 0x10000a6c, 8)` | `(unique, 0x10000a64, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x7e1edc` | **PTRSUB** | `(unique, 0x10000a74, 8)` | `(unique, 0x10000a6c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x7e1edc` | **PTRSUB** | `(unique, 0x10000a7c, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x7e1edc` | **PTRSUB** | `(unique, 0x10000a84, 8)` | `(unique, 0x10000a7c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x7e1edc` | **PTRSUB** | `(unique, 0x10000a8c, 8)` | `(unique, 0x10000a84, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x7e1edc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a74, 8)` | Load value from memory address |
| 546 | `0x7e1edc` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a8c, 8)` | Load value from memory address |
| 547 | `0x7e1ee0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 548 | `0x7e1ee4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x10000ccc, 4), (unique, 0x10000cd0, 4)` | Floating-point subtraction |
| 549 | `0x7e1ee4` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x10000cd4, 4), (unique, 0x10000cd8, 4)` | Floating-point subtraction |
| 550 | `0x7e1ee4` | **CAST** | `(unique, 0x10000ccc, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 551 | `0x7e1ee4` | **CAST** | `(unique, 0x10000cd0, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 552 | `0x7e1ee4` | **CAST** | `(unique, 0x10000cd4, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 553 | `0x7e1ee4` | **CAST** | `(unique, 0x10000cd8, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 554 | `0x7e1ee8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 555 | `0x7e1ee8` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 556 | `0x7e1eec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 557 | `0x7e1eec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 558 | `0x7e1ef4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 559 | `0x7e1ef8` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 560 | `0x7e1efc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 561 | `0x7e1f00` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 562 | `0x7e1f00` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000a9c, 4), (unique, 0x10000aa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x7e1f00` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 564 | `0x7e1f00` | **COPY** | `(unique, 0x10000a9c, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 565 | `0x7e1f00` | **COPY** | `(unique, 0x10000aa0, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 566 | `0x7e1f04` | **CALLOTHER** | `(unique, 0x10000cdc, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 567 | `0x7e1f04` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000cdc, 4)` | Type cast without changing bit representation |
| 568 | `0x7e1f08` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 569 | `0x7e1f08` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x7e1f08` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000b0c, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x7e1f0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x30, 8)` | Integer inequality comparison (!=) |
| 572 | `0x7e1f10` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 573 | `0x7e1f14` | **CBRANCH** | `` | `(ram, 0x7e1ebc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 574 | `0x7e1f14` | **COPY** | `(unique, 0x10000b14, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 575 | `0x7e1f18` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 576 | `0x7e1f18` | **CBRANCH** | `` | `(ram, 0x7e2020, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 577 | `0x7e1f1c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 578 | `0x7e1f1c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 579 | `0x7e1f1c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 580 | `0x7e1f20` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x7e1f20` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000194, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 582 | `0x7e1f28` | **LOAD** | `(unique, 0x1000011a, 12)` | `(const, 0x1b1, 4), (unique, 0x1000098c, 8)` | Load value from memory address |
| 583 | `0x7e1f28` | **PTRSUB** | `(unique, 0x100008b4, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x7e1f28` | **PTRSUB** | `(unique, 0x1000098c, 8)` | `(unique, 0x100008b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x7e1f48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x7, 1)` | Store value to memory address |
| 586 | `0x7e1f48` | **INDIRECT** | `(ram, 0x98ecfc, 4)` | `(ram, 0x98ecfc, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7e1f48` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7e1f48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7e1f48` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7e1f48` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7e1f48` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7e1f48` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7e1f48` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7e1f48` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7e1f48` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7e1f48` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x7e1f48` | **PTRADD** | `(unique, 0x1000080c, 8)` | `(unique, 0x10000344, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 598 | `0x7e1f48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000080c, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x7e1f4c` | **CALL** | `` | `(ram, 0x324160, 8), (unique, 0x1000016c, 8), (unique, 0x10000ce0, 12)...` | Direct function call |
| 600 | `0x7e1f4c` | **INDIRECT** | `(ram, 0x98ecfc, 4)` | `(ram, 0x98ecfc, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7e1f4c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7e1f4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7e1f4c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7e1f4c` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7e1f4c` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7e1f4c` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7e1f4c` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7e1f4c` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7e1f4c` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x7e1f4c` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x7e1f4c` | **CAST** | `(unique, 0x10000ce0, 12)` | `(unique, 0x1000011a, 12)` | Type cast without changing bit representation |
| 612 | `0x7e1f50` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a14, 8)` | Load value from memory address |
| 613 | `0x7e1f50` | **PTRSUB** | `(unique, 0x100008bc, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x7e1f50` | **PTRSUB** | `(unique, 0x10000994, 8)` | `(unique, 0x100008bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x7e1f50` | **PTRSUB** | `(unique, 0x10000a14, 8)` | `(unique, 0x10000994, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x7e1f54` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000099c, 8)` | Load value from memory address |
| 617 | `0x7e1f54` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 618 | `0x7e1f54` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x7e1f54` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x7e1f54` | **PTRADD** | `(unique, 0x1000081c, 8)` | `(unique, 0x100001c4, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 621 | `0x7e1f54` | **PTRSUB** | `(unique, 0x10000824, 8)` | `(unique, 0x1000081c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x7e1f54` | **PTRSUB** | `(unique, 0x100008c4, 8)` | `(unique, 0x100004fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x7e1f54` | **PTRSUB** | `(unique, 0x100008cc, 8)` | `(unique, 0x10000824, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x7e1f54` | **PTRSUB** | `(unique, 0x1000099c, 8)` | `(unique, 0x100008c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x7e1f54` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100008cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x7e1f58` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 627 | `0x7e1f5c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 628 | `0x7e1f60` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 629 | `0x7e1f64` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 630 | `0x7e1f68` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 631 | `0x7e1f70` | **COPY** | `(unique, 0x10000ae4, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 632 | `0x7e1f70` | **COPY** | `(unique, 0x10000af4, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 633 | `0x7e1f74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 634 | `0x7e1f74` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x7e1f74` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x7e1f74` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000ae4, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x7e1f74` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10000af4, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x7e1f74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x7e1f78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 640 | `0x7e1f7c` | **CBRANCH** | `` | `(ram, 0x7e1f88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 641 | `0x7e1f80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 642 | `0x7e1f84` | **CBRANCH** | `` | `(ram, 0x7e1fd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 643 | `0x7e1f84` | **COPY** | `(unique, 0x10000af8, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 644 | `0x7e1f88` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a1c, 8)` | Load value from memory address |
| 645 | `0x7e1f88` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 646 | `0x7e1f88` | **PTRSUB** | `(unique, 0x100008e4, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x7e1f88` | **PTRSUB** | `(unique, 0x100008ec, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x7e1f88` | **PTRSUB** | `(unique, 0x100009ac, 8)` | `(unique, 0x100008e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x7e1f88` | **PTRSUB** | `(unique, 0x100009b4, 8)` | `(unique, 0x100008ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x7e1f88` | **PTRSUB** | `(unique, 0x10000a1c, 8)` | `(unique, 0x100009ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x7e1f88` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100009b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x7e1f8c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 653 | `0x7e1f90` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 654 | `0x7e1f90` | **PTRSUB** | `(unique, 0x100008fc, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x7e1f90` | **PTRSUB** | `(unique, 0x100009c4, 8)` | `(unique, 0x100008fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x7e1f90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x7e1f94` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 658 | `0x7e1f98` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 659 | `0x7e1f9c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 660 | `0x7e1fa0` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 661 | `0x7e1fa4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 662 | `0x7e1fa4` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 663 | `0x7e1fa8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 664 | `0x7e1fa8` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 665 | `0x7e1fac` | **FLOAT_SQRT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point square root |
| 666 | `0x7e1fb0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 667 | `0x7e1fb4` | **CBRANCH** | `` | `(ram, 0x7e1fd8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 668 | `0x7e1fb4` | **COPY** | `(unique, 0x10000afc, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 669 | `0x7e1fb8` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 670 | `0x7e1fbc` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 671 | `0x7e1fc0` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 672 | `0x7e1fc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 673 | `0x7e1fc4` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 674 | `0x7e1fc8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 675 | `0x7e1fcc` | **CBRANCH** | `` | `(ram, 0x7e1fd8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 676 | `0x7e1fcc` | **COPY** | `(unique, 0x10000b00, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 677 | `0x7e1fd0` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 678 | `0x7e1fd4` | **COPY** | `(unique, 0x10000b04, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 679 | `0x7e1fd8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 680 | `0x7e1fd8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x7e1fd8` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10000af8, 4), (unique, 0x10000afc, 4), (unique, 0x10000b00...` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x7e1fdc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x30, 8)` | Integer inequality comparison (!=) |
| 683 | `0x7e1fe0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 684 | `0x7e1fe4` | **CBRANCH** | `` | `(ram, 0x7e1f74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 685 | `0x7e1fe8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 686 | `0x7e1fe8` | **CBRANCH** | `` | `(ram, 0x7e2020, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 687 | `0x7e1fe8` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 688 | `0x7e1fec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 689 | `0x7e1fec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 690 | `0x7e1ff0` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x7e1ff0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000019c, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 692 | `0x7e1ff8` | **LOAD** | `(unique, 0x10000126, 12)` | `(const, 0x1b1, 4), (unique, 0x100009d4, 8)` | Load value from memory address |
| 693 | `0x7e1ff8` | **PTRSUB** | `(unique, 0x10000914, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x7e1ff8` | **PTRSUB** | `(unique, 0x100009d4, 8)` | `(unique, 0x10000914, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x7e2018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x7, 1)` | Store value to memory address |
| 696 | `0x7e2018` | **INDIRECT** | `(ram, 0x98ecfc, 4)` | `(ram, 0x98ecfc, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x7e2018` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x7e2018` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x7e2018` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x7e2018` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x7e2018` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7e2018` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7e2018` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7e2018` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7e2018` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7e2018` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x7e2018` | **PTRADD** | `(unique, 0x10000834, 8)` | `(unique, 0x10000354, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 708 | `0x7e2018` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000834, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x7e201c` | **CALL** | `` | `(ram, 0x324160, 8), (unique, 0x10000174, 8), (unique, 0x10000cec, 12)...` | Direct function call |
| 710 | `0x7e201c` | **INDIRECT** | `(ram, 0x98ecfc, 4)` | `(ram, 0x98ecfc, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x7e201c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x7e201c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x7e201c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x7e201c` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x7e201c` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7e201c` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7e201c` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x7e201c` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7e201c` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x7e201c` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x7e201c` | **CAST** | `(unique, 0x10000cec, 12)` | `(unique, 0x10000126, 12)` | Type cast without changing bit representation |
| 722 | `0x7e2020` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 723 | `0x7e2020` | **MULTIEQUAL** | `(ram, 0x98ecfc, 4)` | `(ram, 0x98ecfc, 4), (ram, 0x98ecfc, 4), (ram, 0x98ecfc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x7e2020` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x7e2020` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x7e2020` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x7e2020` | **MULTIEQUAL** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x7e2020` | **MULTIEQUAL** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x7e2020` | **MULTIEQUAL** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x7e2020` | **MULTIEQUAL** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x7e2020` | **MULTIEQUAL** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x7e2020` | **MULTIEQUAL** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (ram, 0xdeb218, 8), (ram, 0xdeb218, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x7e2024` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x30, 8)` | Integer inequality comparison (!=) |
| 734 | `0x7e2028` | **CBRANCH** | `` | `(ram, 0x7e1e80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 735 | `0x7e202c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3a, 8)` | Direct copy/assignment of a value |
| 736 | `0x7e2034` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 737 | `0x7e2034` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x7e2034` | **MULTIEQUAL** | `(ram, 0x98ecfc, 4)` | `(ram, 0x98ecfc, 4), (ram, 0x98ecfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x7e2034` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x7e2034` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x7e2034` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x7e2034` | **MULTIEQUAL** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x7e2034` | **MULTIEQUAL** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x7e2034` | **MULTIEQUAL** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x7e2034` | **MULTIEQUAL** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x7e2034` | **MULTIEQUAL** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x7e2034` | **MULTIEQUAL** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (ram, 0xdeb218, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x7e2034` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x7e2034` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(unique, 0x100001a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x7e2034` | **PTRSUB** | `(unique, 0x1000091c, 8)` | `(unique, 0x10000534, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x7e2034` | **PTRSUB** | `(unique, 0x100009dc, 8)` | `(unique, 0x1000091c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x7e2034` | **INT_ADD** | `(unique, 0x10000d00, 8)` | `(unique, 0x10000cf8, 8), (register, 0x4040, 8)` | Integer addition |
| 753 | `0x7e2034` | **CAST** | `(unique, 0x10000cf8, 8)` | `(unique, 0x100009dc, 8)` | Type cast without changing bit representation |
| 754 | `0x7e2034` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000d00, 8)` | Type cast without changing bit representation |
| 755 | `0x7e2038` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| 756 | `0x7e203c` | **CBRANCH** | `` | `(ram, 0x7e2044, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 757 | `0x7e2040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x5, 1)` | Store value to memory address |
| 758 | `0x7e2040` | **INDIRECT** | `(ram, 0x98ecfc, 4)` | `(ram, 0x98ecfc, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x7e2040` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x7e2040` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x7e2040` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x7e2040` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x7e2040` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x7e2040` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x7e2040` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x7e2040` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x7e2040` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x7e2040` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x7e2040` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(unique, 0x100001ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x7e2040` | **PTRSUB** | `(unique, 0x1000092c, 8)` | `(unique, 0x10000544, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x7e2040` | **PTRSUB** | `(unique, 0x100009ec, 8)` | `(unique, 0x1000092c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x7e2040` | **INT_ADD** | `(unique, 0x10000d10, 8)` | `(unique, 0x10000d08, 8), (register, 0x4040, 8)` | Integer addition |
| 773 | `0x7e2040` | **CAST** | `(unique, 0x10000d08, 8)` | `(unique, 0x100009ec, 8)` | Type cast without changing bit representation |
| 774 | `0x7e2040` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000d10, 8)` | Type cast without changing bit representation |
| 775 | `0x7e2044` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 776 | `0x7e2044` | **MULTIEQUAL** | `(ram, 0x98ecfc, 4)` | `(ram, 0x98ecfc, 4), (ram, 0x98ecfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x7e2044` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x7e2044` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x7e2044` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x7e2044` | **MULTIEQUAL** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x7e2044` | **MULTIEQUAL** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x7e2044` | **MULTIEQUAL** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x7e2044` | **MULTIEQUAL** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x7e2044` | **MULTIEQUAL** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x7e2044` | **MULTIEQUAL** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (ram, 0xdeb218, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x7e2048` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xc3a, 8)` | Integer inequality comparison (!=) |
| 787 | `0x7e204c` | **CBRANCH** | `` | `(ram, 0x7e2034, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 788 | `0x7e2050` | **MULTIEQUAL** | `(ram, 0x98ecfc, 4)` | `(ram, 0x98ecfc, 4), (ram, 0x98ecfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x7e2050` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x7e2050` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x7e2050` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x7e2050` | **MULTIEQUAL** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x7e2050` | **MULTIEQUAL** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x7e2050` | **MULTIEQUAL** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x7e2050` | **MULTIEQUAL** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x7e2050` | **MULTIEQUAL** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x7e2050` | **MULTIEQUAL** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (ram, 0xdeb218, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x7e2070` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 799 | `0x7e2070` | **COPY** | `(ram, 0x98ecfc, 4)` | `(ram, 0x98ecfc, 4)` | Direct copy/assignment of a value |
| 800 | `0x7e2070` | **COPY** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4)` | Direct copy/assignment of a value |
| 801 | `0x7e2070` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 802 | `0x7e2070` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 803 | `0x7e2070` | **COPY** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8)` | Direct copy/assignment of a value |
| 804 | `0x7e2070` | **COPY** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8)` | Direct copy/assignment of a value |
| 805 | `0x7e2070` | **COPY** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8)` | Direct copy/assignment of a value |
| 806 | `0x7e2070` | **COPY** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8)` | Direct copy/assignment of a value |
| 807 | `0x7e2070` | **COPY** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8)` | Direct copy/assignment of a value |
| 808 | `0x7e2070` | **COPY** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar25 | (register, 0x5084, 4) | ? | — | 4889 | 4979 | 90 |
| uVar24 | (register, 0x5080, 4) | ? | — | 4888 | 4977 | 89 |
| fVar23 | (register, 0x5080, 4) | ? | — | 1154 | 4945 | 3791 |
| fVar23 | (register, 0x5080, 4) | ? | — | 418 | 3812 | 3394 |
| fVar23 | (register, 0x5080, 4) | ? | — | 382 | 3812 | 3430 |
| fVar23 | (register, 0x5080, 4) | ? | — | 1203 | 3812 | 2609 |
| fVar23 | (register, 0x50e0, 4) | ? | — | 795 | 855 | 60 |
| uVar22 | (register, 0x5064, 4) | ? | — | 4880 | 4978 | 98 |
| fVar27 | (register, 0x50c0, 4) | ? | — | 1178 | 4947 | 3769 |
| fVar27 | (register, 0x5240, 4) | ? | — | 812 | 827 | 15 |
| fVar26 | (register, 0x50a0, 4) | ? | — | 1173 | 4946 | 3773 |
| fVar26 | (register, 0x5220, 4) | ? | — | 817 | 832 | 15 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 651 | 2107 | 1456 |
| lVar9 | (register, 0x4040, 8) | ? | — | 651 | 2107 | 1456 |
| lVar9 | (register, 0x4040, 8) | ? | — | 521 | 2107 | 1586 |
| Blue | (unique, 0x4a100, 1) | ? | — | 388 | 3866 | 3478 |
| Blue | (register, 0x4038, 1) | ? | — | 418 | 3866 | 3448 |
| Blue | (register, 0x4038, 1) | ? | — | 3865 | 3866 | 1 |
| Green | (unique, 0x4a100, 1) | ? | — | 391 | 3863 | 3472 |
| Green | (register, 0x4030, 1) | ? | — | 418 | 3863 | 3445 |
| Green | (register, 0x4030, 1) | ? | — | 3862 | 3863 | 1 |
| Red | (unique, 0x4a100, 1) | ? | — | 394 | 3860 | 3466 |
| Red | (register, 0x4028, 1) | ? | — | 418 | 3860 | 3442 |
| Red | (register, 0x4028, 1) | ? | — | 3859 | 3860 | 1 |
| uVar13 | (register, 0x4048, 8) | ? | — | 2124 | 2143 | 19 |
| uVar13 | (register, 0x4048, 8) | ? | — | 2141 | 2143 | 2 |
| uVar13 | (register, 0x4048, 8) | ? | — | 887 | 2141 | 1254 |
| uVar13 | (register, 0x4048, 8) | ? | — | 747 | 2143 | 1396 |
| iVar12 | (unique, 0x48f00, 4) | ? | — | 52 | 4924 | 4872 |
| iVar12 | (unique, 0x10000b10, 4) | ? | — | 3892 | 4916 | 1024 |
| iVar12 | (unique, 0x10000b14, 4) | ? | — | 3892 | 4917 | 1025 |
| iVar12 | (register, 0x4048, 4) | ? | — | 3892 | 4915 | 1023 |
| iVar12 | (register, 0x4048, 4) | ? | — | 919 | 4894 | 3975 |
| iVar11 | (unique, 0x3b200, 4) | ? | — | 1509 | 3891 | 2382 |
| iVar11 | (unique, 0x10000a9c, 4) | ? | — | 1509 | 4897 | 3388 |
| iVar11 | (unique, 0x10000aa0, 4) | ? | — | 1509 | 4898 | 3389 |
| iVar11 | (unique, 0x10000b0c, 4) | ? | — | 3891 | 4915 | 1024 |
| iVar11 | (register, 0x4048, 4) | ? | — | 676 | 4917 | 4241 |
| uVar10 | (unique, 0x23700, 8) | ? | — | 894 | 2104 | 1210 |
| uVar10 | (register, 0x4040, 8) | ? | — | 887 | 2104 | 1217 |
| uVar10 | (register, 0x4040, 8) | ? | — | 746 | 2104 | 1358 |
| fVar17 | (register, 0x5000, 4) | ? | — | 723 | 860 | 137 |
| fVar17 | (register, 0x5020, 4) | ? | — | 418 | 2468 | 2050 |
| fVar17 | (register, 0x5020, 4) | ? | — | 364 | 2468 | 2104 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1168 | 2468 | 1300 |
| fVar17 | (register, 0x5020, 4) | ? | — | 598 | 613 | 15 |
| fVar17 | (register, 0x5020, 4) | ? | — | 625 | 3895 | 3270 |
| fVar16 | (unique, 0x10000af4, 4) | ? | — | 3877 | 4909 | 1032 |
| fVar16 | (unique, 0x10000af8, 4) | ? | — | 3878 | 4910 | 1032 |
| fVar16 | (unique, 0x10000afc, 4) | ? | — | 3878 | 4911 | 1033 |
| fVar16 | (unique, 0x10000b00, 4) | ? | — | 3878 | 4912 | 1034 |
| fVar16 | (unique, 0x10000b04, 4) | ? | — | 3878 | 4913 | 1035 |
| fVar16 | (unique, 0x10000b08, 4) | ? | — | 3881 | 4914 | 1033 |
| fVar16 | (register, 0x5000, 4) | ? | — | 418 | 3804 | 3386 |
| fVar16 | (register, 0x5000, 4) | ? | — | 358 | 3804 | 3446 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1162 | 3804 | 2642 |
| fVar16 | (register, 0x5000, 4) | ? | — | 647 | 3895 | 3248 |
| fVar16 | (register, 0x5000, 4) | ? | — | 3881 | 3882 | 1 |
| fVar16 | (register, 0x5000, 4) | ? | — | 3882 | 4980 | 1098 |
| fVar16 | (register, 0x5080, 4) | ? | — | 3877 | 4912 | 1035 |
| fVar16 | (register, 0x5080, 4) | ? | — | 3877 | 3878 | 1 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 445 | 2265 | 1820 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 968 | 2262 | 1294 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 1013 | 2106 | 1093 |
| lVar15 | (register, 0x4040, 8) | ? | — | 1013 | 4864 | 3851 |
| lVar15 | (register, 0x4040, 8) | ? | — | 984 | 2106 | 1122 |
| lVar15 | (register, 0x40b0, 8) | ? | — | 445 | 4844 | 4399 |
| lVar15 | (register, 0x40b0, 8) | ? | — | 285 | 2265 | 1980 |
| lVar15 | (register, 0x40b0, 8) | ? | — | 968 | 4801 | 3833 |
| lVar15 | (register, 0x40b0, 8) | ? | — | 481 | 2262 | 1781 |
| pCVar14 | (unique, 0x23700, 8) | ? | — | 2176 | 4823 | 2647 |
| pCVar14 | (unique, 0x23700, 8) | ? | — | 2173 | 4835 | 2662 |
| pCVar14 | (unique, 0x10000ae4, 8) | ? | — | 2173 | 4907 | 2734 |
| pCVar14 | (unique, 0x10000aec, 8) | ? | — | 2176 | 4908 | 2732 |
| pCVar14 | (register, 0x4050, 8) | ? | — | 2176 | 4884 | 2708 |
| pCVar14 | (register, 0x4050, 8) | ? | — | 2173 | 4835 | 2662 |
| uVar21 | (register, 0x5060, 4) | ? | — | 4879 | 4976 | 97 |
| fVar20 | (register, 0x5060, 4) | ? | — | 418 | 3808 | 3390 |
| fVar20 | (register, 0x5060, 4) | ? | — | 376 | 3808 | 3432 |
| fVar20 | (register, 0x5060, 4) | ? | — | 1195 | 3808 | 2613 |
| fVar20 | (register, 0x50c0, 4) | ? | — | 789 | 860 | 71 |
| fVar19 | (register, 0x5040, 4) | ? | — | 418 | 2583 | 2165 |
| fVar19 | (register, 0x5040, 4) | ? | — | 370 | 2583 | 2213 |
| fVar19 | (register, 0x5040, 4) | ? | — | 1189 | 2583 | 1394 |
| fVar19 | (register, 0x50a0, 4) | ? | — | 822 | 834 | 12 |
| fVar19 | (register, 0x50a0, 4) | ? | — | 836 | 4913 | 4077 |
| fVar18 | (register, 0x5020, 4) | ? | — | 741 | 855 | 114 |
| fVar18 | (register, 0x5040, 4) | ? | — | 1134 | 1183 | 49 |
| uVar1 | (unique, 0x48000, 4) | ? | — | 310 | 3949 | 3639 |
| name_02 | (unique, 0x3b500, 8) | ? | — | 262 | 1515 | 1253 |
| name_02 | (unique, 0x10000aa4, 8) | ? | — | 1515 | 4899 | 3384 |
| name_02 | (unique, 0x10000aac, 8) | ? | — | 1515 | 4900 | 3385 |
| name_01 | (unique, 0x3b500, 8) | ? | — | 253 | 1518 | 1265 |
| name_01 | (unique, 0x10000ab4, 8) | ? | — | 1518 | 4901 | 3383 |
| name_01 | (unique, 0x10000abc, 8) | ? | — | 1518 | 4902 | 3384 |
| name_00 | (unique, 0x3b500, 8) | ? | — | 226 | 1520 | 1294 |
| name_00 | (unique, 0x10000ac4, 8) | ? | — | 1520 | 4903 | 3383 |
| name_00 | (unique, 0x10000acc, 8) | ? | — | 1520 | 4904 | 3384 |
| name_03 | (unique, 0x1000013a, 8) | ? | — | 235 | 3954 | 3719 |
| name_03 | (unique, 0x10000b18, 8) | ? | — | 3954 | 4918 | 964 |
| name_03 | (unique, 0x10000b20, 8) | ? | — | 3954 | 4919 | 965 |
| RVar4 | (unique, 0x1000011a, 12) | ? | — | 3947 | 4981 | 1034 |
| RVar4 | (unique, 0x10000126, 12) | ? | — | 3948 | 4982 | 1034 |
| uVar3 | (unique, 0x79a00, 4) | ? | — | 314 | 339 | 25 |
| uVar2 | (unique, 0x50c00, 4) | ? | — | 334 | 339 | 5 |
| uVar7 | (unique, 0x10000a98, 4) | ? | — | 542 | 4896 | 4354 |
| iVar6 | (unique, 0x10000a94, 4) | ? | — | 106 | 4895 | 4789 |
| pCVar5 | (unique, 0x100007bc, 8) | ? | — | 4793 | 4875 | 82 |
| name_04 | (unique, 0x10000142, 8) | ? | — | 244 | 3955 | 3711 |
| name_04 | (unique, 0x10000b28, 8) | ? | — | 3955 | 4920 | 965 |
| name_04 | (unique, 0x10000b30, 8) | ? | — | 3955 | 4921 | 966 |
| Brightness | (unique, 0x4a500, 2) | ? | — | 397 | 3857 | 3460 |
| Brightness | (register, 0x4020, 2) | ? | — | 418 | 3857 | 3439 |
| Brightness | (register, 0x4020, 2) | ? | — | 3856 | 3857 | 1 |
| pTexture | (register, 0x4010, 8) | ? | — | 418 | 1935 | 1517 |
| pTexture | (register, 0x4010, 8) | ? | — | 356 | 1935 | 1579 |
| pTexture | (register, 0x4010, 8) | ? | — | 1160 | 1935 | 775 |
| index | (register, 0x4000, 4) | ? | — | 81 | 84 | 3 |
| bVar8 | (register, 0x108, 1) | ? | — | 106 | 209 | 103 |
| bVar8 | (register, 0x4000, 1) | ? | — | 418 | 423 | 5 |
| name | (unique, 0x3b500, 8) | ? | — | 217 | 1521 | 1304 |
| name | (unique, 0x10000ad4, 8) | ? | — | 1521 | 4905 | 3384 |
| name | (unique, 0x10000adc, 8) | ? | — | 1521 | 4906 | 3385 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar23 | (register, 0x5080, 4) | 0x7e1e14 | CALL@0x7e1e28 |
| lVar9 | (register, 0x4040, 8) | 0x7e1ebc | SUBPIECE@0x7e1f00, INT_ADD@0x7e1f08 |
| Blue | (register, 0x4038, 1) | 0x7e1e14 | CALL@0x7e1e28 |
| Green | (register, 0x4030, 1) | 0x7e1e14 | CALL@0x7e1e28 |
| Red | (register, 0x4028, 1) | 0x7e1e14 | CALL@0x7e1e28 |
| uVar13 | (register, 0x4048, 8) | 0x7e1fd8 | MULTIEQUAL@0x7e1f74, SUBPIECE@0x7e1fe8 |
| uVar13 | (register, 0x4048, 8) | 0x7e1f74 | MULTIEQUAL@0x7e1fd8, MULTIEQUAL@0x7e1fd8, MULTIEQUAL@0x7e1fd8 |
| iVar12 | (register, 0x4048, 4) | 0x7e1ebc | COPY@0x7e1ecc, COPY@0x7e1f00 |
| iVar11 | (unique, 0x3b200, 4) | 0x7e1f00 | MULTIEQUAL@0x7e1f08 |
| iVar11 | (register, 0x4048, 4) | 0x7e1f08 | COPY@0x7e1f14, INT_SLESS@0x7e1f18, INT_SEXT@0x7e1f1c, INT_SEXT@0x7e1f1c, INT_SEXT@0x7e1f1c |
| uVar10 | (register, 0x4040, 8) | 0x7e1f74 | INT_AND@0x7e1fd0, INT_ADD@0x7e1fd8 |
| fVar17 | (register, 0x5020, 4) | 0x7e1e14 | CALL@0x7e1e28 |
| fVar16 | (register, 0x5000, 4) | 0x7e1e14 | CALL@0x7e1e28 |
| fVar16 | (register, 0x5000, 4) | 0x7e1ebc | FLOAT_LESSEQUAL@0x7e1efc, CALLOTHER@0x7e1f04, MULTIEQUAL@0x7e1f08 |
| fVar16 | (register, 0x5000, 4) | 0x7e1f08 | MULTIEQUAL@0x7e1ebc |
| fVar16 | (register, 0x5080, 4) | 0x7e1f74 | COPY@0x7e1f84, FLOAT_LESS@0x7e1fb0, COPY@0x7e1fb4, COPY@0x7e1fcc |
| fVar16 | (register, 0x5080, 4) | 0x7e1fd8 | MULTIEQUAL@0x7e1f74 |
| lVar15 | (register, 0x4040, 8) | 0x7e2034 | INT_ADD@0x7e2034, INT_ADD@0x7e2040, INT_ADD@0x7e2044 |
| lVar15 | (register, 0x40b0, 8) | 0x7e1d50 | INT_ADD@0x7e1d50, PTRADD@0x7e1d54, INT_ADD@0x7e1d60, INT_ADD@0x7e1d60, INT_ADD@0x7e1dac... |
| lVar15 | (register, 0x40b0, 8) | 0x7e1e80 | PTRADD@0x7e1e80, PTRADD@0x7e1e88, PTRADD@0x7e1ea4, PTRADD@0x7e1ea8, PTRADD@0x7e1eac, PT... |
| pCVar14 | (register, 0x4050, 8) | 0x7e1ebc | PTRSUB@0x7e1ebc, PTRSUB@0x7e1ed4, PTRSUB@0x7e1edc, PTRSUB@0x7e1edc, PTRADD@0x7e1f10 |
| pCVar14 | (register, 0x4050, 8) | 0x7e1f74 | PTRSUB@0x7e1f74, PTRSUB@0x7e1f88, PTRSUB@0x7e1f88, PTRSUB@0x7e1f90, PTRADD@0x7e1fe0 |
| fVar20 | (register, 0x5060, 4) | 0x7e1e14 | CALL@0x7e1e28 |
| fVar19 | (register, 0x5040, 4) | 0x7e1e14 | CALL@0x7e1e28 |
| name_02 | (unique, 0x3b500, 8) | 0x7e1c9c | CALL@0x7e1d18 |
| name_01 | (unique, 0x3b500, 8) | 0x7e1c7c | CALL@0x7e1d00 |
| name_00 | (unique, 0x3b500, 8) | 0x7e1c50 | CALL@0x7e1cb8 |
| name_03 | (unique, 0x1000013a, 8) | 0x7e1c7c | CALL@0x7e1cd0 |
| name_04 | (unique, 0x10000142, 8) | 0x7e1c9c | CALL@0x7e1ce8 |
| Brightness | (register, 0x4020, 2) | 0x7e1e14 | CALL@0x7e1e28 |
| pTexture | (register, 0x4010, 8) | 0x7e1e14 | CALL@0x7e1e28 |
| name | (unique, 0x3b500, 8) | 0x7e1c34 | CALL@0x7e1ca0 |

### SSA Def-Use Graph

Nodes: 123 | Edges: 336

## Decompiler AST

Nodes: 1666 | Edges: 1665

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e1bc4 | — |
| block_1 | BlockNode | B1 | 0x7e1bf8 | — |
| block_2 | BlockNode | B2 | 0x7e1c08 | — |
| block_3 | BlockNode | B3 | 0x7e1c34 | — |
| block_4 | BlockNode | B4 | 0x7e1c34 | — |
| block_5 | BlockNode | B5 | 0x7e1c50 | — |
| block_6 | BlockNode | B6 | 0x7e1c50 | — |
| block_7 | BlockNode | B7 | 0x7e1c74 | — |
| block_8 | BlockNode | B8 | 0x7e1c7c | — |
| block_9 | BlockNode | B9 | 0x7e1c98 | — |
| block_10 | BlockNode | B10 | 0x7e1c9c | — |
| block_11 | BlockNode | B11 | 0x7e1d30 | — |
| block_12 | BlockNode | B12 | 0x7e1d50 | — |
| block_13 | BlockNode | B13 | 0x7e1d5c | — |
| block_14 | BlockNode | B14 | 0x7e1d70 | — |
| block_15 | BlockNode | B15 | 0x7e1da8 | — |
| block_16 | BlockNode | B16 | 0x7e1d80 | — |
| block_17 | BlockNode | B17 | 0x7e1e14 | — |
| block_18 | BlockNode | B18 | 0x7e1e30 | — |
| block_19 | BlockNode | B19 | 0x7e1e3c | — |
| block_20 | BlockNode | B20 | 0x7e1e40 | — |
| block_21 | BlockNode | B21 | 0x7e1e4c | — |
| block_22 | BlockNode | B22 | 0x7e1e60 | — |
| block_23 | BlockNode | B23 | 0x7e1e80 | — |
| block_24 | BlockNode | B24 | 0x7e1e94 | — |
| block_25 | BlockNode | B25 | 0x7e1ebc | — |
| block_26 | BlockNode | B26 | 0x7e1ec8 | — |
| block_27 | BlockNode | B27 | 0x7e1ed0 | — |
| block_28 | BlockNode | B28 | 0x7e1f00 | — |
| block_29 | BlockNode | B29 | 0x7e1f00 | — |
| block_30 | BlockNode | B30 | 0x7e1f08 | — |
| block_31 | BlockNode | B31 | 0x7e1f18 | — |
| block_32 | BlockNode | B32 | 0x7e1f1c | — |
| block_33 | BlockNode | B33 | 0x7e1f74 | — |
| block_34 | BlockNode | B34 | 0x7e1f80 | — |
| block_35 | BlockNode | B35 | 0x7e1f88 | — |
| block_36 | BlockNode | B36 | 0x7e1fb8 | — |
| block_37 | BlockNode | B37 | 0x7e1fd0 | — |
| block_38 | BlockNode | B38 | 0x7e1fd8 | — |
| block_39 | BlockNode | B39 | 0x7e1fe8 | — |
| block_40 | BlockNode | B40 | 0x7e1fec | — |
| block_41 | BlockNode | B41 | 0x7e2020 | — |
| block_42 | BlockNode | B42 | 0x7e202c | — |
| block_43 | BlockNode | B43 | 0x7e2034 | — |
| block_44 | BlockNode | B44 | 0x7e2040 | — |
| block_45 | BlockNode | B45 | 0x7e2044 | — |
| block_46 | BlockNode | B46 | 0x7e2050 | — |
| stmt_0 | StmtNode | assignment | 0x7e1bc4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000a94, 4) (ram, 0x9bec10, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e1bf0 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (ram, 0x9bec10, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e1bf4 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (ram, 0x9bec10, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7e1bf4 | 3 |
| expr_7 | ExprNode | None (ram, 0x7e1d30, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e1bf4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000b38, 4) (ram, 0x98ecfc, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e1c00 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (ram, 0x9bec10, 4), (ram, 0x98ecfc, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x7e1c04 | 6 |
| expr_13 | ExprNode | None (ram, 0x7e1d30, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e1c04 | 7 |
| expr_15 | ExprNode | (unique, 0x10000b3c, 4) (ram, 0x98ecfc, 4) | — | — |
| stmt_16 | StmtNode | call | 0x7e1c08 | 8 |
| expr_17 | ExprNode | None (ram, 0x31ac40, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e1c08 | 9 |
| expr_19 | ExprNode | (ram, 0x98ecfc, 4) (ram, 0x98ecfc, 4), (const, 0x47, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e1c08 | 10 |
| expr_21 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x47, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e1c08 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x47, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e1c08 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x47, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e1c08 | 13 |
| expr_27 | ExprNode | (ram, 0xdeb1c0, 8) (ram, 0xdeb1c0, 8), (const, 0x47, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e1c08 | 14 |
| expr_29 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0x47, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e1c08 | 15 |
| expr_31 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0x47, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e1c08 | 16 |
| expr_33 | ExprNode | (ram, 0xdeb1d8, 8) (ram, 0xdeb1d8, 8), (const, 0x47, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e1c08 | 17 |
| expr_35 | ExprNode | (ram, 0xdeb1e0, 8) (ram, 0xdeb1e0, 8), (const, 0x47, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e1c08 | 18 |
| expr_37 | ExprNode | (ram, 0xdeb218, 8) (ram, 0xdeb218, 8), (const, 0x47, 4) | — | — |
| stmt_38 | StmtNode | call | 0x7e1c14 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x32fb40, 8), (unique, 0x10000164, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e1c14 | 20 |
| expr_41 | ExprNode | (ram, 0x98ecfc, 4) (ram, 0x98ecfc, 4), (const, 0x51, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e1c14 | 21 |
| expr_43 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x51, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e1c14 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x51, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e1c14 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x51, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e1c14 | 24 |
| expr_49 | ExprNode | (ram, 0xdeb1c0, 8) (ram, 0xdeb1c0, 8), (const, 0x51, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7e1c14 | 25 |
| expr_51 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0x51, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e1c14 | 26 |
| expr_53 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0x51, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e1c14 | 27 |
| expr_55 | ExprNode | (ram, 0xdeb1d8, 8) (ram, 0xdeb1d8, 8), (const, 0x51, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e1c14 | 28 |
| expr_57 | ExprNode | (ram, 0xdeb1e0, 8) (ram, 0xdeb1e0, 8), (const, 0x51, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e1c14 | 29 |
| expr_59 | ExprNode | (ram, 0xdeb218, 8) (ram, 0xdeb218, 8), (const, 0x51, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e1c14 | 30 |
| expr_61 | ExprNode | (unique, 0x10000164, 8) (const, 0x845969, 8) | — | — |
| stmt_62 | StmtNode | call | 0x7e1c1c | 31 |
| expr_63 | ExprNode | None (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e1c1c | 32 |
| expr_65 | ExprNode | (ram, 0x98ecfc, 4) (ram, 0x98ecfc, 4), (const, 0x54, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e1c1c | 33 |
| expr_67 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x54, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e1c1c | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x54, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e1c1c | 35 |
| expr_71 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x54, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e1c1c | 36 |
| expr_73 | ExprNode | (ram, 0xdeb1c0, 8) (ram, 0xdeb1c0, 8), (const, 0x54, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e1c1c | 37 |
| expr_75 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0x54, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7e1c1c | 38 |
| expr_77 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0x54, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7e1c1c | 39 |
| expr_79 | ExprNode | (ram, 0xdeb1d8, 8) (ram, 0xdeb1d8, 8), (const, 0x54, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e1c1c | 40 |
| expr_81 | ExprNode | (ram, 0xdeb1e0, 8) (ram, 0xdeb1e0, 8), (const, 0x54, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e1c1c | 41 |
| expr_83 | ExprNode | (ram, 0xdeb218, 8) (ram, 0xdeb218, 8), (const, 0x54, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e1c28 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (const, 0x864c18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e1c2c | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (const, 0x864c97, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e1c30 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x10000a94, 4), (const, 0x2, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x7e1c34 | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7e1c34 | 46 |
| expr_93 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000ad4, 8), (unique, 0x10000adc, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e1c34 | 47 |
| expr_95 | ExprNode | (unique, 0x10000ad4, 8) (unique, 0x10000b48, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e1c34 | 48 |
| expr_97 | ExprNode | (unique, 0x10000adc, 8) (unique, 0x10000b50, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7e1c34 | 49 |
| expr_99 | ExprNode | (unique, 0x10000b48, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7e1c34 | 50 |
| expr_101 | ExprNode | (unique, 0x10000b50, 8) (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7e1c40 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (const, 0x864c21, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e1c44 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (const, 0x864ca5, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x7e1c50 | 53 |
| expr_107 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x7e1c50 | 54 |
| expr_109 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000ac4, 8), (unique, 0x10000acc, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7e1c50 | 55 |
| expr_111 | ExprNode | (unique, 0x10000ac4, 8) (unique, 0x10000b58, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7e1c50 | 56 |
| expr_113 | ExprNode | (unique, 0x10000acc, 8) (unique, 0x10000b60, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7e1c50 | 57 |
| expr_115 | ExprNode | (unique, 0x10000b58, 8) (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e1c50 | 58 |
| expr_117 | ExprNode | (unique, 0x10000b60, 8) (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7e1c5c | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (const, 0x864c2a, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e1c60 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (const, 0x864cb3, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7e1c64 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (const, 0x864c3e, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7e1c68 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (const, 0x864cd1, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x7e1c74 | 63 |
| expr_127 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x7e1c74 | 64 |
| expr_129 | ExprNode | (unique, 0x10000ab4, 8) (unique, 0x10000b68, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7e1c74 | 65 |
| expr_131 | ExprNode | (unique, 0x10000b18, 8) (unique, 0x10000b70, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7e1c74 | 66 |
| expr_133 | ExprNode | (unique, 0x10000b68, 8) (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7e1c74 | 67 |
| expr_135 | ExprNode | (unique, 0x10000b70, 8) (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7e1c7c | 68 |
| expr_137 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000ab4, 8), (unique, 0x10000abc, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7e1c7c | 69 |
| expr_139 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x10000b18, 8), (unique, 0x10000b20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7e1c7c | 70 |
| expr_141 | ExprNode | (unique, 0x10000abc, 8) (unique, 0x10000b78, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7e1c7c | 71 |
| expr_143 | ExprNode | (unique, 0x10000b20, 8) (unique, 0x10000b80, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7e1c7c | 72 |
| expr_145 | ExprNode | (unique, 0x10000b78, 8) (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7e1c7c | 73 |
| expr_147 | ExprNode | (unique, 0x10000b80, 8) (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7e1c84 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (const, 0x864c34, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7e1c88 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (const, 0x864cc2, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7e1c8c | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (const, 0x864c8a, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7e1c90 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (const, 0x864ce3, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x7e1c98 | 78 |
| expr_157 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7e1c98 | 79 |
| expr_159 | ExprNode | (unique, 0x10000aa4, 8) (unique, 0x10000b88, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7e1c98 | 80 |
| expr_161 | ExprNode | (unique, 0x10000b28, 8) (unique, 0x10000b90, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7e1c98 | 81 |
| expr_163 | ExprNode | (unique, 0x10000b88, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7e1c98 | 82 |
| expr_165 | ExprNode | (unique, 0x10000b90, 8) (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7e1c9c | 83 |
| expr_167 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000aa4, 8), (unique, 0x10000aac, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7e1c9c | 84 |
| expr_169 | ExprNode | (unique, 0x10000142, 8) (unique, 0x10000b28, 8), (unique, 0x10000b30, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7e1c9c | 85 |
| expr_171 | ExprNode | (unique, 0x10000aac, 8) (unique, 0x10000b98, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7e1c9c | 86 |
| expr_173 | ExprNode | (unique, 0x10000b30, 8) (unique, 0x10000ba0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7e1c9c | 87 |
| expr_175 | ExprNode | (unique, 0x10000b98, 8) (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7e1c9c | 88 |
| expr_177 | ExprNode | (unique, 0x10000ba0, 8) (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | call | 0x7e1ca0 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7e1ca0 | 90 |
| expr_181 | ExprNode | (ram, 0x98ecfc, 4) (ram, 0x98ecfc, 4), (const, 0xd9, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7e1ca0 | 91 |
| expr_183 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0xd9, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7e1ca0 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd9, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7e1ca0 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0xd9, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7e1ca0 | 94 |
| expr_189 | ExprNode | (ram, 0xdeb1c0, 8) (ram, 0xdeb1c0, 8), (const, 0xd9, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7e1ca0 | 95 |
| expr_191 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0xd9, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7e1ca0 | 96 |
| expr_193 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0xd9, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7e1ca0 | 97 |
| expr_195 | ExprNode | (ram, 0xdeb1d8, 8) (ram, 0xdeb1d8, 8), (const, 0xd9, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7e1ca0 | 98 |
| expr_197 | ExprNode | (ram, 0xdeb1e0, 8) (ram, 0xdeb1e0, 8), (const, 0xd9, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7e1ca0 | 99 |
| expr_199 | ExprNode | (ram, 0xdeb218, 8) (ram, 0xdeb218, 8), (const, 0xd9, 4) | — | — |
| stmt_200 | StmtNode | call | 0x7e1cb8 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7e1cb8 | 101 |
| expr_203 | ExprNode | (ram, 0x98ecfc, 4) (ram, 0x98ecfc, 4), (const, 0xe2, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7e1cb8 | 102 |
| expr_205 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0xe2, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7e1cb8 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe2, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7e1cb8 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0xe2, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7e1cb8 | 105 |
| expr_211 | ExprNode | (ram, 0xdeb1c0, 8) (register, 0x4000, 8), (const, 0xe2, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7e1cb8 | 106 |
| expr_213 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0xe2, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7e1cb8 | 107 |
| expr_215 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0xe2, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7e1cb8 | 108 |
| expr_217 | ExprNode | (ram, 0xdeb1d8, 8) (ram, 0xdeb1d8, 8), (const, 0xe2, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7e1cb8 | 109 |
| expr_219 | ExprNode | (ram, 0xdeb1e0, 8) (ram, 0xdeb1e0, 8), (const, 0xe2, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7e1cb8 | 110 |
| expr_221 | ExprNode | (ram, 0xdeb218, 8) (ram, 0xdeb218, 8), (const, 0xe2, 4) | — | — |
| stmt_222 | StmtNode | call | 0x7e1cd0 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x1000013a, 8), (const, 0x... | — | — |
| stmt_224 | StmtNode | assignment | 0x7e1cd0 | 112 |
| expr_225 | ExprNode | (ram, 0x98ecfc, 4) (ram, 0x98ecfc, 4), (const, 0xeb, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7e1cd0 | 113 |
| expr_227 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0xeb, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7e1cd0 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xeb, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7e1cd0 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0xeb, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7e1cd0 | 116 |
| expr_233 | ExprNode | (ram, 0xdeb1c0, 8) (ram, 0xdeb1c0, 8), (const, 0xeb, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7e1cd0 | 117 |
| expr_235 | ExprNode | (ram, 0xdeb1c8, 8) (register, 0x4000, 8), (const, 0xeb, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7e1cd0 | 118 |
| expr_237 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0xeb, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7e1cd0 | 119 |
| expr_239 | ExprNode | (ram, 0xdeb1d8, 8) (ram, 0xdeb1d8, 8), (const, 0xeb, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7e1cd0 | 120 |
| expr_241 | ExprNode | (ram, 0xdeb1e0, 8) (ram, 0xdeb1e0, 8), (const, 0xeb, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7e1cd0 | 121 |
| expr_243 | ExprNode | (ram, 0xdeb218, 8) (ram, 0xdeb218, 8), (const, 0xeb, 4) | — | — |
| stmt_244 | StmtNode | call | 0x7e1ce8 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x10000142, 8), (const, 0x... | — | — |
| stmt_246 | StmtNode | assignment | 0x7e1ce8 | 123 |
| expr_247 | ExprNode | (ram, 0x98ecfc, 4) (ram, 0x98ecfc, 4), (const, 0xf4, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7e1ce8 | 124 |
| expr_249 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0xf4, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7e1ce8 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7e1ce8 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0xf4, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7e1ce8 | 127 |
| expr_255 | ExprNode | (ram, 0xdeb1c0, 8) (ram, 0xdeb1c0, 8), (const, 0xf4, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7e1ce8 | 128 |
| expr_257 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0xf4, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7e1ce8 | 129 |
| expr_259 | ExprNode | (ram, 0xdeb1d0, 8) (register, 0x4000, 8), (const, 0xf4, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7e1ce8 | 130 |
| expr_261 | ExprNode | (ram, 0xdeb1d8, 8) (ram, 0xdeb1d8, 8), (const, 0xf4, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7e1ce8 | 131 |
| expr_263 | ExprNode | (ram, 0xdeb1e0, 8) (ram, 0xdeb1e0, 8), (const, 0xf4, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7e1ce8 | 132 |
| expr_265 | ExprNode | (ram, 0xdeb218, 8) (ram, 0xdeb218, 8), (const, 0xf4, 4) | — | — |
| stmt_266 | StmtNode | call | 0x7e1d00 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7e1d00 | 134 |
| expr_269 | ExprNode | (ram, 0x98ecfc, 4) (ram, 0x98ecfc, 4), (const, 0xfd, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7e1d00 | 135 |
| expr_271 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0xfd, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7e1d00 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfd, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7e1d00 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0xfd, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7e1d00 | 138 |
| expr_277 | ExprNode | (ram, 0xdeb1c0, 8) (ram, 0xdeb1c0, 8), (const, 0xfd, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7e1d00 | 139 |
| expr_279 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0xfd, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7e1d00 | 140 |
| expr_281 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0xfd, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7e1d00 | 141 |
| expr_283 | ExprNode | (ram, 0xdeb1d8, 8) (register, 0x4000, 8), (const, 0xfd, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7e1d00 | 142 |
| expr_285 | ExprNode | (ram, 0xdeb1e0, 8) (ram, 0xdeb1e0, 8), (const, 0xfd, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7e1d00 | 143 |
| expr_287 | ExprNode | (ram, 0xdeb218, 8) (ram, 0xdeb218, 8), (const, 0xfd, 4) | — | — |
| stmt_288 | StmtNode | call | 0x7e1d18 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7e1d18 | 145 |
| expr_291 | ExprNode | (ram, 0x98ecfc, 4) (ram, 0x98ecfc, 4), (const, 0x106, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7e1d18 | 146 |
| expr_293 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x106, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7e1d18 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x106, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7e1d18 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x106, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7e1d18 | 149 |
| expr_299 | ExprNode | (ram, 0xdeb1c0, 8) (ram, 0xdeb1c0, 8), (const, 0x106, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7e1d18 | 150 |
| expr_301 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0x106, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7e1d18 | 151 |
| expr_303 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0x106, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7e1d18 | 152 |
| expr_305 | ExprNode | (ram, 0xdeb1d8, 8) (ram, 0xdeb1d8, 8), (const, 0x106, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7e1d18 | 153 |
| expr_307 | ExprNode | (ram, 0xdeb1e0, 8) (register, 0x4000, 8), (const, 0x106, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7e1d18 | 154 |
| expr_309 | ExprNode | (ram, 0xdeb218, 8) (ram, 0xdeb218, 8), (const, 0x106, 4) | — | — |
| stmt_310 | StmtNode | call | 0x7e1d28 | 155 |
| expr_311 | ExprNode | None (ram, 0x327560, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7e1d28 | 156 |
| expr_313 | ExprNode | (ram, 0x98ecfc, 4) (ram, 0x98ecfc, 4), (const, 0x10d, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7e1d28 | 157 |
| expr_315 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x10d, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7e1d28 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10d, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7e1d28 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x10d, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7e1d28 | 160 |
| expr_321 | ExprNode | (ram, 0xdeb1c0, 8) (ram, 0xdeb1c0, 8), (const, 0x10d, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7e1d28 | 161 |
| expr_323 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0x10d, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7e1d28 | 162 |
| expr_325 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0x10d, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7e1d28 | 163 |
| expr_327 | ExprNode | (ram, 0xdeb1d8, 8) (ram, 0xdeb1d8, 8), (const, 0x10d, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7e1d28 | 164 |
| expr_329 | ExprNode | (ram, 0xdeb1e0, 8) (ram, 0xdeb1e0, 8), (const, 0x10d, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7e1d28 | 165 |
| expr_331 | ExprNode | (ram, 0xdeb218, 8) (register, 0x4000, 8), (const, 0x10d, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7e1d2c | 166 |
| expr_333 | ExprNode | (unique, 0x10000b40, 4) (unique, 0x48f00, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7e1d30 | 167 |
| expr_335 | ExprNode | (ram, 0x98ecfc, 4) (unique, 0x10000b38, 4), (unique, 0x10000b3c, 4), (unique,... | — | — |
| stmt_336 | StmtNode | assignment | 0x7e1d30 | 168 |
| expr_337 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7e1d30 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7e1d30 | 170 |
| expr_341 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x7e1d30 | 171 |
| expr_343 | ExprNode | (ram, 0xdeb1c0, 8) (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7e1d30 | 172 |
| expr_345 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7e1d30 | 173 |
| expr_347 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7e1d30 | 174 |
| expr_349 | ExprNode | (ram, 0xdeb1d8, 8) (ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7e1d30 | 175 |
| expr_351 | ExprNode | (ram, 0xdeb1e0, 8) (ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7e1d30 | 176 |
| expr_353 | ExprNode | (ram, 0xdeb218, 8) (ram, 0xdeb218, 8), (ram, 0xdeb218, 8), (ram, 0xdeb218, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7e1d40 | 177 |
| expr_355 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8), (const, 0xdf6ab0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7e1d48 | 178 |
| expr_357 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7e1d50 | 179 |
| expr_359 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7e1d50 | 180 |
| expr_361 | ExprNode | (ram, 0x98ecfc, 4) (ram, 0x98ecfc, 4), (ram, 0x98ecfc, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7e1d50 | 181 |
| expr_363 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7e1d50 | 182 |
| expr_365 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7e1d50 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x7e1d50 | 184 |
| expr_369 | ExprNode | (ram, 0xdeb1c0, 8) (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7e1d50 | 185 |
| expr_371 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7e1d50 | 186 |
| expr_373 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7e1d50 | 187 |
| expr_375 | ExprNode | (ram, 0xdeb1d8, 8) (ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7e1d50 | 188 |
| expr_377 | ExprNode | (ram, 0xdeb1e0, 8) (ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7e1d50 | 189 |
| expr_379 | ExprNode | (ram, 0xdeb218, 8) (ram, 0xdeb218, 8), (ram, 0xdeb218, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7e1d50 | 190 |
| expr_381 | ExprNode | (unique, 0x1000017c, 8) (const, 0x0, 8), (const, 0xdf6ab0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7e1d50 | 191 |
| expr_383 | ExprNode | (unique, 0x100003c4, 8) (unique, 0x1000017c, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7e1d50 | 192 |
| expr_385 | ExprNode | (unique, 0x10000844, 8) (unique, 0x100003c4, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7e1d50 | 193 |
| expr_387 | ExprNode | (unique, 0x1000093c, 8) (unique, 0x10000844, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7e1d50 | 194 |
| expr_389 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000ba8, 8), (register, 0x40b0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7e1d50 | 195 |
| expr_391 | ExprNode | (unique, 0x10000ba8, 8) (unique, 0x1000093c, 8) | — | — |
| stmt_392 | StmtNode | load | 0x7e1d54 | 196 |
| expr_393 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7e1d54 | 197 |
| expr_395 | ExprNode | (unique, 0x10000304, 8) (const, 0x0, 8), (const, 0xdf6ab0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7e1d54 | 198 |
| expr_397 | ExprNode | (unique, 0x1000055c, 8) (unique, 0x10000304, 8), (const, 0x3a, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7e1d54 | 199 |
| expr_399 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000055c, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_400 | StmtNode | assignment | 0x7e1d58 | 200 |
| expr_401 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_402 | StmtNode | branch | 0x7e1d58 | 201 |
| expr_403 | ExprNode | None (ram, 0x7e1e40, 1), (unique, 0x31500, 1) | — | — |
| stmt_404 | StmtNode | load | 0x7e1d60 | 202 |
| expr_405 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_406 | StmtNode | load | 0x7e1d60 | 203 |
| expr_407 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7e1d60 | 204 |
| expr_409 | ExprNode | (unique, 0x10000284, 8) (const, 0x0, 8), (const, 0xdf6ab0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7e1d60 | 205 |
| expr_411 | ExprNode | (unique, 0x100002a4, 8) (const, 0x0, 8), (const, 0xdf6ab0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7e1d60 | 206 |
| expr_413 | ExprNode | (unique, 0x10000574, 8) (unique, 0x10000284, 8), (const, 0x24, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7e1d60 | 207 |
| expr_415 | ExprNode | (unique, 0x10000bb8, 8) (unique, 0x10000bb0, 8), (register, 0x40b0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7e1d60 | 208 |
| expr_417 | ExprNode | (unique, 0x1000058c, 8) (unique, 0x100002a4, 8), (const, 0x28, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7e1d60 | 209 |
| expr_419 | ExprNode | (unique, 0x10000bc8, 8) (unique, 0x10000bc0, 8), (register, 0x40b0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7e1d60 | 210 |
| expr_421 | ExprNode | (unique, 0x10000bb0, 8) (unique, 0x10000574, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7e1d60 | 211 |
| expr_423 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000bb8, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7e1d60 | 212 |
| expr_425 | ExprNode | (unique, 0x10000bc0, 8) (unique, 0x1000058c, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7e1d60 | 213 |
| expr_427 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000bc8, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7e1d64 | 214 |
| expr_429 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (unique, 0x47c00, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7e1d68 | 215 |
| expr_431 | ExprNode | (register, 0x105, 1) (unique, 0x79a00, 4), (unique, 0x48000, 4) | — | — |
| stmt_432 | StmtNode | branch | 0x7e1d6c | 216 |
| expr_433 | ExprNode | None (ram, 0x7e1e3c, 1), (register, 0x105, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x7e1d70 | 217 |
| expr_435 | ExprNode | (unique, 0x10000132, 4) (unique, 0x48000, 4), (const, 0x3, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7e1d74 | 218 |
| expr_437 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000132, 4), (const, 0x2, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7e1d78 | 219 |
| expr_439 | ExprNode | (register, 0x105, 1) (unique, 0x79a00, 4), (unique, 0x50c00, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7e1d78 | 220 |
| expr_441 | ExprNode | (unique, 0x7b600, 4) (unique, 0x79a00, 4), (unique, 0x50c00, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x7e1d7c | 221 |
| expr_443 | ExprNode | None (ram, 0x7e1da8, 1), (register, 0x105, 1) | — | — |
| stmt_444 | StmtNode | load | 0x7e1d84 | 222 |
| expr_445 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7e1d84 | 223 |
| expr_447 | ExprNode | (unique, 0x100002c4, 8) (const, 0x0, 8), (const, 0xdf6ab0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7e1d84 | 224 |
| expr_449 | ExprNode | (unique, 0x100005a4, 8) (unique, 0x100002c4, 8), (const, 0x30, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7e1d84 | 225 |
| expr_451 | ExprNode | (unique, 0x10000c54, 8) (unique, 0x10000c4c, 8), (register, 0x40b0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e1bc4 | (unique, 0x10000a94, 4) = copy((ram, 0x9bec10, 4)) | (unique, 0x10000a94, 4) | (ram, 0x9bec10, 4) | inferred |
| 1 | 0x7e1bf0 | (unique, 0x48f00, 4) = copy((ram, 0x9bec10, 4)) | (unique, 0x48f00, 4) | (ram, 0x9bec10, 4) | inferred |
| 2 | 0x7e1bf4 | (unique, 0x31500, 1) = int_notequal((ram, 0x9bec10, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9bec10, 4), (const, 0x0, 4) | inferred |
| 3 | 0x7e1bf4 | if ((unique, 0x31500, 1)) goto (ram, 0x7e1d30, 1) |  | (ram, 0x7e1d30, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x7e1bf4 | (unique, 0x10000b38, 4) = copy((ram, 0x98ecfc, 4)) | (unique, 0x10000b38, 4) | (ram, 0x98ecfc, 4) | inferred |
| 5 | 0x7e1c00 | (register, 0x108, 1) = int_notequal((ram, 0x9bec10, 4), (ram, 0x98ecfc, 4)) | (register, 0x108, 1) | (ram, 0x9bec10, 4), (ram, 0x98ecfc, 4) | inferred |
| 6 | 0x7e1c04 | if ((register, 0x108, 1)) goto (ram, 0x7e1d30, 1) |  | (ram, 0x7e1d30, 1), (register, 0x108, 1) | inferred |
| 7 | 0x7e1c04 | (unique, 0x10000b3c, 4) = copy((ram, 0x98ecfc, 4)) | (unique, 0x10000b3c, 4) | (ram, 0x98ecfc, 4) | inferred |
| 8 | 0x7e1c08 | (ram, 0x31ac40, 8)() |  | (ram, 0x31ac40, 8) | inferred |
| 9 | 0x7e1c08 | (ram, 0x98ecfc, 4) = indirect((ram, 0x98ecfc, 4), (const, 0x47, 4)) | (ram, 0x98ecfc, 4) | (ram, 0x98ecfc, 4), (const, 0x47, 4) | inferred |
| 10 | 0x7e1c08 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x47, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x47, 4) | inferred |
| 11 | 0x7e1c08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x47, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x47, 4) | inferred |
| 12 | 0x7e1c08 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x47, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x47, 4) | inferred |
| 13 | 0x7e1c08 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x47, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x47, 4) | inferred |
| 14 | 0x7e1c08 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x47, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x47, 4) | inferred |
| 15 | 0x7e1c08 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x47, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x47, 4) | inferred |
| 16 | 0x7e1c08 | (ram, 0xdeb1d8, 8) = indirect((ram, 0xdeb1d8, 8), (const, 0x47, 4)) | (ram, 0xdeb1d8, 8) | (ram, 0xdeb1d8, 8), (const, 0x47, 4) | inferred |
| 17 | 0x7e1c08 | (ram, 0xdeb1e0, 8) = indirect((ram, 0xdeb1e0, 8), (const, 0x47, 4)) | (ram, 0xdeb1e0, 8) | (ram, 0xdeb1e0, 8), (const, 0x47, 4) | inferred |
| 18 | 0x7e1c08 | (ram, 0xdeb218, 8) = indirect((ram, 0xdeb218, 8), (const, 0x47, 4)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (const, 0x47, 4) | inferred |
| 19 | 0x7e1c14 | (register, 0x4000, 4) = (ram, 0x32fb40, 8)((unique, 0x10000164, 8)) | (register, 0x4000, 4) | (ram, 0x32fb40, 8), (unique, 0x10000164, 8) | inferred |
| 20 | 0x7e1c14 | (ram, 0x98ecfc, 4) = indirect((ram, 0x98ecfc, 4), (const, 0x51, 4)) | (ram, 0x98ecfc, 4) | (ram, 0x98ecfc, 4), (const, 0x51, 4) | inferred |
| 21 | 0x7e1c14 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x51, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x51, 4) | inferred |
| 22 | 0x7e1c14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x51, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x51, 4) | inferred |
| 23 | 0x7e1c14 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x51, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x51, 4) | inferred |
| 24 | 0x7e1c14 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x51, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x51, 4) | inferred |
| 25 | 0x7e1c14 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x51, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x51, 4) | inferred |
| 26 | 0x7e1c14 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x51, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x51, 4) | inferred |
| 27 | 0x7e1c14 | (ram, 0xdeb1d8, 8) = indirect((ram, 0xdeb1d8, 8), (const, 0x51, 4)) | (ram, 0xdeb1d8, 8) | (ram, 0xdeb1d8, 8), (const, 0x51, 4) | inferred |
| 28 | 0x7e1c14 | (ram, 0xdeb1e0, 8) = indirect((ram, 0xdeb1e0, 8), (const, 0x51, 4)) | (ram, 0xdeb1e0, 8) | (ram, 0xdeb1e0, 8), (const, 0x51, 4) | inferred |
| 29 | 0x7e1c14 | (ram, 0xdeb218, 8) = indirect((ram, 0xdeb218, 8), (const, 0x51, 4)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (const, 0x51, 4) | inferred |
| 30 | 0x7e1c14 | (unique, 0x10000164, 8) = copy((const, 0x845969, 8)) | (unique, 0x10000164, 8) | (const, 0x845969, 8) | inferred |
| 31 | 0x7e1c1c | (ram, 0x32e7f0, 8)((register, 0x4000, 4), (const, 0x0, 8)) |  | (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | inferred |
| 32 | 0x7e1c1c | (ram, 0x98ecfc, 4) = indirect((ram, 0x98ecfc, 4), (const, 0x54, 4)) | (ram, 0x98ecfc, 4) | (ram, 0x98ecfc, 4), (const, 0x54, 4) | inferred |
| 33 | 0x7e1c1c | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x54, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x54, 4) | inferred |
| 34 | 0x7e1c1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x54, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x54, 4) | inferred |
| 35 | 0x7e1c1c | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x54, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x54, 4) | inferred |
| 36 | 0x7e1c1c | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x54, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x54, 4) | inferred |
| 37 | 0x7e1c1c | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x54, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x54, 4) | inferred |
| 38 | 0x7e1c1c | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x54, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x54, 4) | inferred |
| 39 | 0x7e1c1c | (ram, 0xdeb1d8, 8) = indirect((ram, 0xdeb1d8, 8), (const, 0x54, 4)) | (ram, 0xdeb1d8, 8) | (ram, 0xdeb1d8, 8), (const, 0x54, 4) | inferred |
| 40 | 0x7e1c1c | (ram, 0xdeb1e0, 8) = indirect((ram, 0xdeb1e0, 8), (const, 0x54, 4)) | (ram, 0xdeb1e0, 8) | (ram, 0xdeb1e0, 8), (const, 0x54, 4) | inferred |
| 41 | 0x7e1c1c | (ram, 0xdeb218, 8) = indirect((ram, 0xdeb218, 8), (const, 0x54, 4)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (const, 0x54, 4) | inferred |
| 42 | 0x7e1c28 | (unique, 0x23700, 8) = copy((const, 0x864c18, 8)) | (unique, 0x23700, 8) | (const, 0x864c18, 8) | inferred |
| 43 | 0x7e1c2c | (unique, 0x23700, 8) = copy((const, 0x864c97, 8)) | (unique, 0x23700, 8) | (const, 0x864c97, 8) | inferred |
| 44 | 0x7e1c30 | (register, 0x108, 1) = int_notequal((unique, 0x10000a94, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x10000a94, 4), (const, 0x2, 4) | inferred |
| 45 | 0x7e1c34 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 46 | 0x7e1c34 | (unique, 0x3b500, 8) = phi((unique, 0x10000ad4, 8), (unique, 0x10000adc, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000ad4, 8), (unique, 0x10000adc, 8) | inferred |
| 47 | 0x7e1c34 | (unique, 0x10000ad4, 8) = copy((unique, 0x10000b48, 8)) | (unique, 0x10000ad4, 8) | (unique, 0x10000b48, 8) | inferred |
| 48 | 0x7e1c34 | (unique, 0x10000adc, 8) = copy((unique, 0x10000b50, 8)) | (unique, 0x10000adc, 8) | (unique, 0x10000b50, 8) | inferred |
| 49 | 0x7e1c34 | (unique, 0x10000b48, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b48, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x7e1c34 | (unique, 0x10000b50, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b50, 8) | (unique, 0x23700, 8) | inferred |
| 51 | 0x7e1c40 | (unique, 0x23700, 8) = copy((const, 0x864c21, 8)) | (unique, 0x23700, 8) | (const, 0x864c21, 8) | inferred |
| 52 | 0x7e1c44 | (unique, 0x23700, 8) = copy((const, 0x864ca5, 8)) | (unique, 0x23700, 8) | (const, 0x864ca5, 8) | inferred |
| 53 | 0x7e1c50 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 54 | 0x7e1c50 | (unique, 0x3b500, 8) = phi((unique, 0x10000ac4, 8), (unique, 0x10000acc, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000ac4, 8), (unique, 0x10000acc, 8) | inferred |
| 55 | 0x7e1c50 | (unique, 0x10000ac4, 8) = copy((unique, 0x10000b58, 8)) | (unique, 0x10000ac4, 8) | (unique, 0x10000b58, 8) | inferred |
| 56 | 0x7e1c50 | (unique, 0x10000acc, 8) = copy((unique, 0x10000b60, 8)) | (unique, 0x10000acc, 8) | (unique, 0x10000b60, 8) | inferred |
| 57 | 0x7e1c50 | (unique, 0x10000b58, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b58, 8) | (unique, 0x23700, 8) | inferred |
| 58 | 0x7e1c50 | (unique, 0x10000b60, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b60, 8) | (unique, 0x23700, 8) | inferred |
| 59 | 0x7e1c5c | (unique, 0x23700, 8) = copy((const, 0x864c2a, 8)) | (unique, 0x23700, 8) | (const, 0x864c2a, 8) | inferred |
| 60 | 0x7e1c60 | (unique, 0x23700, 8) = copy((const, 0x864cb3, 8)) | (unique, 0x23700, 8) | (const, 0x864cb3, 8) | inferred |
| 61 | 0x7e1c64 | (unique, 0x23700, 8) = copy((const, 0x864c3e, 8)) | (unique, 0x23700, 8) | (const, 0x864c3e, 8) | inferred |
| 62 | 0x7e1c68 | (unique, 0x23700, 8) = copy((const, 0x864cd1, 8)) | (unique, 0x23700, 8) | (const, 0x864cd1, 8) | inferred |
| 63 | 0x7e1c74 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 64 | 0x7e1c74 | (unique, 0x10000ab4, 8) = copy((unique, 0x10000b68, 8)) | (unique, 0x10000ab4, 8) | (unique, 0x10000b68, 8) | inferred |
| 65 | 0x7e1c74 | (unique, 0x10000b18, 8) = copy((unique, 0x10000b70, 8)) | (unique, 0x10000b18, 8) | (unique, 0x10000b70, 8) | inferred |
| 66 | 0x7e1c74 | (unique, 0x10000b68, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b68, 8) | (unique, 0x23700, 8) | inferred |
| 67 | 0x7e1c74 | (unique, 0x10000b70, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b70, 8) | (unique, 0x23700, 8) | inferred |
| 68 | 0x7e1c7c | (unique, 0x3b500, 8) = phi((unique, 0x10000ab4, 8), (unique, 0x10000abc, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000ab4, 8), (unique, 0x10000abc, 8) | inferred |
| 69 | 0x7e1c7c | (unique, 0x1000013a, 8) = phi((unique, 0x10000b18, 8), (unique, 0x10000b20, 8)) | (unique, 0x1000013a, 8) | (unique, 0x10000b18, 8), (unique, 0x10000b20, 8) | inferred |
| 70 | 0x7e1c7c | (unique, 0x10000abc, 8) = copy((unique, 0x10000b78, 8)) | (unique, 0x10000abc, 8) | (unique, 0x10000b78, 8) | inferred |
| 71 | 0x7e1c7c | (unique, 0x10000b20, 8) = copy((unique, 0x10000b80, 8)) | (unique, 0x10000b20, 8) | (unique, 0x10000b80, 8) | inferred |
| 72 | 0x7e1c7c | (unique, 0x10000b78, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b78, 8) | (unique, 0x23700, 8) | inferred |
| 73 | 0x7e1c7c | (unique, 0x10000b80, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b80, 8) | (unique, 0x23700, 8) | inferred |
| 74 | 0x7e1c84 | (unique, 0x23700, 8) = copy((const, 0x864c34, 8)) | (unique, 0x23700, 8) | (const, 0x864c34, 8) | inferred |
| 75 | 0x7e1c88 | (unique, 0x23700, 8) = copy((const, 0x864cc2, 8)) | (unique, 0x23700, 8) | (const, 0x864cc2, 8) | inferred |
| 76 | 0x7e1c8c | (unique, 0x23700, 8) = copy((const, 0x864c8a, 8)) | (unique, 0x23700, 8) | (const, 0x864c8a, 8) | inferred |
| 77 | 0x7e1c90 | (unique, 0x23700, 8) = copy((const, 0x864ce3, 8)) | (unique, 0x23700, 8) | (const, 0x864ce3, 8) | inferred |
| 78 | 0x7e1c98 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 79 | 0x7e1c98 | (unique, 0x10000aa4, 8) = copy((unique, 0x10000b88, 8)) | (unique, 0x10000aa4, 8) | (unique, 0x10000b88, 8) | inferred |
| 80 | 0x7e1c98 | (unique, 0x10000b28, 8) = copy((unique, 0x10000b90, 8)) | (unique, 0x10000b28, 8) | (unique, 0x10000b90, 8) | inferred |
| 81 | 0x7e1c98 | (unique, 0x10000b88, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b88, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x7e1c98 | (unique, 0x10000b90, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b90, 8) | (unique, 0x23700, 8) | inferred |
| 83 | 0x7e1c9c | (unique, 0x3b500, 8) = phi((unique, 0x10000aa4, 8), (unique, 0x10000aac, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000aa4, 8), (unique, 0x10000aac, 8) | inferred |
| 84 | 0x7e1c9c | (unique, 0x10000142, 8) = phi((unique, 0x10000b28, 8), (unique, 0x10000b30, 8)) | (unique, 0x10000142, 8) | (unique, 0x10000b28, 8), (unique, 0x10000b30, 8) | inferred |
| 85 | 0x7e1c9c | (unique, 0x10000aac, 8) = copy((unique, 0x10000b98, 8)) | (unique, 0x10000aac, 8) | (unique, 0x10000b98, 8) | inferred |
| 86 | 0x7e1c9c | (unique, 0x10000b30, 8) = copy((unique, 0x10000ba0, 8)) | (unique, 0x10000b30, 8) | (unique, 0x10000ba0, 8) | inferred |
| 87 | 0x7e1c9c | (unique, 0x10000b98, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b98, 8) | (unique, 0x23700, 8) | inferred |
| 88 | 0x7e1c9c | (unique, 0x10000ba0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ba0, 8) | (unique, 0x23700, 8) | inferred |
| 89 | 0x7e1ca0 | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x3b500, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7e1ca0 | (ram, 0x98ecfc, 4) = indirect((ram, 0x98ecfc, 4), (const, 0xd9, 4)) | (ram, 0x98ecfc, 4) | (ram, 0x98ecfc, 4), (const, 0xd9, 4) | inferred |
| 91 | 0x7e1ca0 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0xd9, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0xd9, 4) | inferred |
| 92 | 0x7e1ca0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd9, 4) | inferred |
| 93 | 0x7e1ca0 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0xd9, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0xd9, 4) | inferred |
| 94 | 0x7e1ca0 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0xd9, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0xd9, 4) | inferred |
| 95 | 0x7e1ca0 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0xd9, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0xd9, 4) | inferred |
| 96 | 0x7e1ca0 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0xd9, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0xd9, 4) | inferred |
| 97 | 0x7e1ca0 | (ram, 0xdeb1d8, 8) = indirect((ram, 0xdeb1d8, 8), (const, 0xd9, 4)) | (ram, 0xdeb1d8, 8) | (ram, 0xdeb1d8, 8), (const, 0xd9, 4) | inferred |
| 98 | 0x7e1ca0 | (ram, 0xdeb1e0, 8) = indirect((ram, 0xdeb1e0, 8), (const, 0xd9, 4)) | (ram, 0xdeb1e0, 8) | (ram, 0xdeb1e0, 8), (const, 0xd9, 4) | inferred |
| 99 | 0x7e1ca0 | (ram, 0xdeb218, 8) = indirect((ram, 0xdeb218, 8), (const, 0xd9, 4)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (const, 0xd9, 4) | inferred |
| 100 | 0x7e1cb8 | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x3b500, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7e1cb8 | (ram, 0x98ecfc, 4) = indirect((ram, 0x98ecfc, 4), (const, 0xe2, 4)) | (ram, 0x98ecfc, 4) | (ram, 0x98ecfc, 4), (const, 0xe2, 4) | inferred |
| 102 | 0x7e1cb8 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0xe2, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0xe2, 4) | inferred |
| 103 | 0x7e1cb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe2, 4) | inferred |
| 104 | 0x7e1cb8 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0xe2, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0xe2, 4) | inferred |
| 105 | 0x7e1cb8 | (ram, 0xdeb1c0, 8) = indirect((register, 0x4000, 8), (const, 0xe2, 4)) | (ram, 0xdeb1c0, 8) | (register, 0x4000, 8), (const, 0xe2, 4) | inferred |
| 106 | 0x7e1cb8 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0xe2, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0xe2, 4) | inferred |
| 107 | 0x7e1cb8 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0xe2, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0xe2, 4) | inferred |
| 108 | 0x7e1cb8 | (ram, 0xdeb1d8, 8) = indirect((ram, 0xdeb1d8, 8), (const, 0xe2, 4)) | (ram, 0xdeb1d8, 8) | (ram, 0xdeb1d8, 8), (const, 0xe2, 4) | inferred |
| 109 | 0x7e1cb8 | (ram, 0xdeb1e0, 8) = indirect((ram, 0xdeb1e0, 8), (const, 0xe2, 4)) | (ram, 0xdeb1e0, 8) | (ram, 0xdeb1e0, 8), (const, 0xe2, 4) | inferred |
| 110 | 0x7e1cb8 | (ram, 0xdeb218, 8) = indirect((ram, 0xdeb218, 8), (const, 0xe2, 4)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (const, 0xe2, 4) | inferred |
| 111 | 0x7e1cd0 | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x1000013a, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7e1cd0 | (ram, 0x98ecfc, 4) = indirect((ram, 0x98ecfc, 4), (const, 0xeb, 4)) | (ram, 0x98ecfc, 4) | (ram, 0x98ecfc, 4), (const, 0xeb, 4) | inferred |
| 113 | 0x7e1cd0 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0xeb, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0xeb, 4) | inferred |
| 114 | 0x7e1cd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xeb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xeb, 4) | inferred |
| 115 | 0x7e1cd0 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0xeb, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0xeb, 4) | inferred |
| 116 | 0x7e1cd0 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0xeb, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0xeb, 4) | inferred |
| 117 | 0x7e1cd0 | (ram, 0xdeb1c8, 8) = indirect((register, 0x4000, 8), (const, 0xeb, 4)) | (ram, 0xdeb1c8, 8) | (register, 0x4000, 8), (const, 0xeb, 4) | inferred |
| 118 | 0x7e1cd0 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0xeb, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0xeb, 4) | inferred |
| 119 | 0x7e1cd0 | (ram, 0xdeb1d8, 8) = indirect((ram, 0xdeb1d8, 8), (const, 0xeb, 4)) | (ram, 0xdeb1d8, 8) | (ram, 0xdeb1d8, 8), (const, 0xeb, 4) | inferred |
| 120 | 0x7e1cd0 | (ram, 0xdeb1e0, 8) = indirect((ram, 0xdeb1e0, 8), (const, 0xeb, 4)) | (ram, 0xdeb1e0, 8) | (ram, 0xdeb1e0, 8), (const, 0xeb, 4) | inferred |
| 121 | 0x7e1cd0 | (ram, 0xdeb218, 8) = indirect((ram, 0xdeb218, 8), (const, 0xeb, 4)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (const, 0xeb, 4) | inferred |
| 122 | 0x7e1ce8 | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x10000142, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7e1ce8 | (ram, 0x98ecfc, 4) = indirect((ram, 0x98ecfc, 4), (const, 0xf4, 4)) | (ram, 0x98ecfc, 4) | (ram, 0x98ecfc, 4), (const, 0xf4, 4) | inferred |
| 124 | 0x7e1ce8 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0xf4, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0xf4, 4) | inferred |
| 125 | 0x7e1ce8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf4, 4) | inferred |
| 126 | 0x7e1ce8 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0xf4, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0xf4, 4) | inferred |
| 127 | 0x7e1ce8 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0xf4, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0xf4, 4) | inferred |
| 128 | 0x7e1ce8 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0xf4, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0xf4, 4) | inferred |
| 129 | 0x7e1ce8 | (ram, 0xdeb1d0, 8) = indirect((register, 0x4000, 8), (const, 0xf4, 4)) | (ram, 0xdeb1d0, 8) | (register, 0x4000, 8), (const, 0xf4, 4) | inferred |
| 130 | 0x7e1ce8 | (ram, 0xdeb1d8, 8) = indirect((ram, 0xdeb1d8, 8), (const, 0xf4, 4)) | (ram, 0xdeb1d8, 8) | (ram, 0xdeb1d8, 8), (const, 0xf4, 4) | inferred |
| 131 | 0x7e1ce8 | (ram, 0xdeb1e0, 8) = indirect((ram, 0xdeb1e0, 8), (const, 0xf4, 4)) | (ram, 0xdeb1e0, 8) | (ram, 0xdeb1e0, 8), (const, 0xf4, 4) | inferred |
| 132 | 0x7e1ce8 | (ram, 0xdeb218, 8) = indirect((ram, 0xdeb218, 8), (const, 0xf4, 4)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (const, 0xf4, 4) | inferred |
| 133 | 0x7e1d00 | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x3b500, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 134 | 0x7e1d00 | (ram, 0x98ecfc, 4) = indirect((ram, 0x98ecfc, 4), (const, 0xfd, 4)) | (ram, 0x98ecfc, 4) | (ram, 0x98ecfc, 4), (const, 0xfd, 4) | inferred |
| 135 | 0x7e1d00 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0xfd, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0xfd, 4) | inferred |
| 136 | 0x7e1d00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfd, 4) | inferred |
| 137 | 0x7e1d00 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0xfd, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0xfd, 4) | inferred |
| 138 | 0x7e1d00 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0xfd, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0xfd, 4) | inferred |
| 139 | 0x7e1d00 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0xfd, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0xfd, 4) | inferred |
| 140 | 0x7e1d00 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0xfd, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0xfd, 4) | inferred |
| 141 | 0x7e1d00 | (ram, 0xdeb1d8, 8) = indirect((register, 0x4000, 8), (const, 0xfd, 4)) | (ram, 0xdeb1d8, 8) | (register, 0x4000, 8), (const, 0xfd, 4) | inferred |
| 142 | 0x7e1d00 | (ram, 0xdeb1e0, 8) = indirect((ram, 0xdeb1e0, 8), (const, 0xfd, 4)) | (ram, 0xdeb1e0, 8) | (ram, 0xdeb1e0, 8), (const, 0xfd, 4) | inferred |
| 143 | 0x7e1d00 | (ram, 0xdeb218, 8) = indirect((ram, 0xdeb218, 8), (const, 0xfd, 4)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (const, 0xfd, 4) | inferred |
| 144 | 0x7e1d18 | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x3b500, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 145 | 0x7e1d18 | (ram, 0x98ecfc, 4) = indirect((ram, 0x98ecfc, 4), (const, 0x106, 4)) | (ram, 0x98ecfc, 4) | (ram, 0x98ecfc, 4), (const, 0x106, 4) | inferred |
| 146 | 0x7e1d18 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x106, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x106, 4) | inferred |
| 147 | 0x7e1d18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x106, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x106, 4) | inferred |
| 148 | 0x7e1d18 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x106, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x106, 4) | inferred |
| 149 | 0x7e1d18 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x106, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x106, 4) | inferred |
| 150 | 0x7e1d18 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x106, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x106, 4) | inferred |
| 151 | 0x7e1d18 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x106, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x106, 4) | inferred |
| 152 | 0x7e1d18 | (ram, 0xdeb1d8, 8) = indirect((ram, 0xdeb1d8, 8), (const, 0x106, 4)) | (ram, 0xdeb1d8, 8) | (ram, 0xdeb1d8, 8), (const, 0x106, 4) | inferred |
| 153 | 0x7e1d18 | (ram, 0xdeb1e0, 8) = indirect((register, 0x4000, 8), (const, 0x106, 4)) | (ram, 0xdeb1e0, 8) | (register, 0x4000, 8), (const, 0x106, 4) | inferred |
| 154 | 0x7e1d18 | (ram, 0xdeb218, 8) = indirect((ram, 0xdeb218, 8), (const, 0x106, 4)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (const, 0x106, 4) | inferred |
| 155 | 0x7e1d28 | (ram, 0x327560, 8)() |  | (ram, 0x327560, 8) | inferred |
| 156 | 0x7e1d28 | (ram, 0x98ecfc, 4) = indirect((ram, 0x98ecfc, 4), (const, 0x10d, 4)) | (ram, 0x98ecfc, 4) | (ram, 0x98ecfc, 4), (const, 0x10d, 4) | inferred |
| 157 | 0x7e1d28 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x10d, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x10d, 4) | inferred |
| 158 | 0x7e1d28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10d, 4) | inferred |
| 159 | 0x7e1d28 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x10d, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x10d, 4) | inferred |
| 160 | 0x7e1d28 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x10d, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x10d, 4) | inferred |
| 161 | 0x7e1d28 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x10d, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x10d, 4) | inferred |
| 162 | 0x7e1d28 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x10d, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x10d, 4) | inferred |
| 163 | 0x7e1d28 | (ram, 0xdeb1d8, 8) = indirect((ram, 0xdeb1d8, 8), (const, 0x10d, 4)) | (ram, 0xdeb1d8, 8) | (ram, 0xdeb1d8, 8), (const, 0x10d, 4) | inferred |
| 164 | 0x7e1d28 | (ram, 0xdeb1e0, 8) = indirect((ram, 0xdeb1e0, 8), (const, 0x10d, 4)) | (ram, 0xdeb1e0, 8) | (ram, 0xdeb1e0, 8), (const, 0x10d, 4) | inferred |
| 165 | 0x7e1d28 | (ram, 0xdeb218, 8) = indirect((register, 0x4000, 8), (const, 0x10d, 4)) | (ram, 0xdeb218, 8) | (register, 0x4000, 8), (const, 0x10d, 4) | inferred |
| 166 | 0x7e1d2c | (unique, 0x10000b40, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000b40, 4) | (unique, 0x48f00, 4) | inferred |
| 167 | 0x7e1d30 | (ram, 0x98ecfc, 4) = phi((unique, 0x10000b38, 4), (unique, 0x10000b3c, 4), (unique, 0x10000b40, 4)) | (ram, 0x98ecfc, 4) | (unique, 0x10000b38, 4), (unique, 0x10000b3c, 4), (unique, 0x10000b... | inferred |
| 168 | 0x7e1d30 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 169 | 0x7e1d30 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 170 | 0x7e1d30 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 171 | 0x7e1d30 | (ram, 0xdeb1c0, 8) = phi((ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8) | inferred |
| 172 | 0x7e1d30 | (ram, 0xdeb1c8, 8) = phi((ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8) | inferred |
| 173 | 0x7e1d30 | (ram, 0xdeb1d0, 8) = phi((ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8) | inferred |
| 174 | 0x7e1d30 | (ram, 0xdeb1d8, 8) = phi((ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8)) | (ram, 0xdeb1d8, 8) | (ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8) | inferred |
| 175 | 0x7e1d30 | (ram, 0xdeb1e0, 8) = phi((ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8)) | (ram, 0xdeb1e0, 8) | (ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8) | inferred |
| 176 | 0x7e1d30 | (ram, 0xdeb218, 8) = phi((ram, 0xdeb218, 8), (ram, 0xdeb218, 8), (ram, 0xdeb218, 8)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (ram, 0xdeb218, 8), (ram, 0xdeb218, 8) | inferred |
| 177 | 0x7e1d40 | (register, 0x40a0, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 178 | 0x7e1d48 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 179 | 0x7e1d50 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 180 | 0x7e1d50 | (ram, 0x98ecfc, 4) = phi((ram, 0x98ecfc, 4), (ram, 0x98ecfc, 4)) | (ram, 0x98ecfc, 4) | (ram, 0x98ecfc, 4), (ram, 0x98ecfc, 4) | inferred |
| 181 | 0x7e1d50 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 182 | 0x7e1d50 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 183 | 0x7e1d50 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 184 | 0x7e1d50 | (ram, 0xdeb1c0, 8) = phi((ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8) | inferred |
| 185 | 0x7e1d50 | (ram, 0xdeb1c8, 8) = phi((ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8) | inferred |
| 186 | 0x7e1d50 | (ram, 0xdeb1d0, 8) = phi((ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8) | inferred |
| 187 | 0x7e1d50 | (ram, 0xdeb1d8, 8) = phi((ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8)) | (ram, 0xdeb1d8, 8) | (ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8) | inferred |
| 188 | 0x7e1d50 | (ram, 0xdeb1e0, 8) = phi((ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8)) | (ram, 0xdeb1e0, 8) | (ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8) | inferred |
| 189 | 0x7e1d50 | (ram, 0xdeb218, 8) = phi((ram, 0xdeb218, 8), (ram, 0xdeb218, 8)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (ram, 0xdeb218, 8) | inferred |
| 190 | 0x7e1d50 | (unique, 0x1000017c, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x1000017c, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 191 | 0x7e1d50 | (unique, 0x100003c4, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x0, 8)) | (unique, 0x100003c4, 8) | (unique, 0x1000017c, 8), (const, 0x0, 8) | inferred |
| 192 | 0x7e1d50 | (unique, 0x10000844, 8) = ptrsub((unique, 0x100003c4, 8), (const, 0x0, 8)) | (unique, 0x10000844, 8) | (unique, 0x100003c4, 8), (const, 0x0, 8) | inferred |
| 193 | 0x7e1d50 | (unique, 0x1000093c, 8) = ptrsub((unique, 0x10000844, 8), (const, 0x0, 8)) | (unique, 0x1000093c, 8) | (unique, 0x10000844, 8), (const, 0x0, 8) | inferred |
| 194 | 0x7e1d50 | (unique, 0x24100, 8) = (unique, 0x10000ba8, 8) + (register, 0x40b0, 8) | (unique, 0x24100, 8) | (unique, 0x10000ba8, 8), (register, 0x40b0, 8) | exact |
| 195 | 0x7e1d50 | (unique, 0x10000ba8, 8) = cast((unique, 0x1000093c, 8)) | (unique, 0x10000ba8, 8) | (unique, 0x1000093c, 8) | inferred |
| 196 | 0x7e1d54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 197 | 0x7e1d54 | (unique, 0x10000304, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x10000304, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 198 | 0x7e1d54 | (unique, 0x1000055c, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x3a, 8)) | (unique, 0x1000055c, 8) | (unique, 0x10000304, 8), (const, 0x3a, 8) | inferred |
| 199 | 0x7e1d54 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000055c, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000055c, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 200 | 0x7e1d58 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 201 | 0x7e1d58 | if ((unique, 0x31500, 1)) goto (ram, 0x7e1e40, 1) |  | (ram, 0x7e1e40, 1), (unique, 0x31500, 1) | inferred |
| 202 | 0x7e1d60 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 203 | 0x7e1d60 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 204 | 0x7e1d60 | (unique, 0x10000284, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x10000284, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 205 | 0x7e1d60 | (unique, 0x100002a4, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x100002a4, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 206 | 0x7e1d60 | (unique, 0x10000574, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x24, 8)) | (unique, 0x10000574, 8) | (unique, 0x10000284, 8), (const, 0x24, 8) | inferred |
| 207 | 0x7e1d60 | (unique, 0x10000bb8, 8) = (unique, 0x10000bb0, 8) + (register, 0x40b0, 8) | (unique, 0x10000bb8, 8) | (unique, 0x10000bb0, 8), (register, 0x40b0, 8) | exact |
| 208 | 0x7e1d60 | (unique, 0x1000058c, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x28, 8)) | (unique, 0x1000058c, 8) | (unique, 0x100002a4, 8), (const, 0x28, 8) | inferred |
| 209 | 0x7e1d60 | (unique, 0x10000bc8, 8) = (unique, 0x10000bc0, 8) + (register, 0x40b0, 8) | (unique, 0x10000bc8, 8) | (unique, 0x10000bc0, 8), (register, 0x40b0, 8) | exact |
| 210 | 0x7e1d60 | (unique, 0x10000bb0, 8) = cast((unique, 0x10000574, 8)) | (unique, 0x10000bb0, 8) | (unique, 0x10000574, 8) | inferred |
| 211 | 0x7e1d60 | (unique, 0xef00, 8) = cast((unique, 0x10000bb8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000bb8, 8) | inferred |
| 212 | 0x7e1d60 | (unique, 0x10000bc0, 8) = cast((unique, 0x1000058c, 8)) | (unique, 0x10000bc0, 8) | (unique, 0x1000058c, 8) | inferred |
| 213 | 0x7e1d60 | (unique, 0x47f00, 8) = cast((unique, 0x10000bc8, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000bc8, 8) | inferred |
| 214 | 0x7e1d64 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (unique, 0x47c00, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (unique, 0x47c00, 4) | exact |
| 215 | 0x7e1d68 | (register, 0x105, 1) = int_less((unique, 0x79a00, 4), (unique, 0x48000, 4)) | (register, 0x105, 1) | (unique, 0x79a00, 4), (unique, 0x48000, 4) | inferred |
| 216 | 0x7e1d6c | if ((register, 0x105, 1)) goto (ram, 0x7e1e3c, 1) |  | (ram, 0x7e1e3c, 1), (register, 0x105, 1) | inferred |
| 217 | 0x7e1d70 | (unique, 0x10000132, 4) = int_mult((unique, 0x48000, 4), (const, 0x3, 4)) | (unique, 0x10000132, 4) | (unique, 0x48000, 4), (const, 0x3, 4) | inferred |
| 218 | 0x7e1d74 | (unique, 0x50c00, 4) = int_right((unique, 0x10000132, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000132, 4), (const, 0x2, 4) | inferred |
| 219 | 0x7e1d78 | (register, 0x105, 1) = int_less((unique, 0x79a00, 4), (unique, 0x50c00, 4)) | (register, 0x105, 1) | (unique, 0x79a00, 4), (unique, 0x50c00, 4) | inferred |
| 220 | 0x7e1d78 | (unique, 0x7b600, 4) = (unique, 0x79a00, 4) - (unique, 0x50c00, 4) | (unique, 0x7b600, 4) | (unique, 0x79a00, 4), (unique, 0x50c00, 4) | exact |
| 221 | 0x7e1d7c | if ((register, 0x105, 1)) goto (ram, 0x7e1da8, 1) |  | (ram, 0x7e1da8, 1), (register, 0x105, 1) | inferred |
| 222 | 0x7e1d84 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 223 | 0x7e1d84 | (unique, 0x100002c4, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x100002c4, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 224 | 0x7e1d84 | (unique, 0x100005a4, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x30, 8)) | (unique, 0x100005a4, 8) | (unique, 0x100002c4, 8), (const, 0x30, 8) | inferred |
| 225 | 0x7e1d84 | (unique, 0x10000c54, 8) = (unique, 0x10000c4c, 8) + (register, 0x40b0, 8) | (unique, 0x10000c54, 8) | (unique, 0x10000c4c, 8), (register, 0x40b0, 8) | exact |
| 226 | 0x7e1d84 | (unique, 0x10000c4c, 8) = cast((unique, 0x100005a4, 8)) | (unique, 0x10000c4c, 8) | (unique, 0x100005a4, 8) | inferred |
| 227 | 0x7e1d84 | (unique, 0xc200, 8) = cast((unique, 0x10000c54, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c54, 8) | inferred |
| 228 | 0x7e1d88 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 229 | 0x7e1d88 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 230 | 0x7e1d88 | (unique, 0x100001e4, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x100001e4, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 231 | 0x7e1d88 | (unique, 0x10000204, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x10000204, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 232 | 0x7e1d88 | (unique, 0x100005bc, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0xc, 8)) | (unique, 0x100005bc, 8) | (unique, 0x100001e4, 8), (const, 0xc, 8) | inferred |
| 233 | 0x7e1d88 | (unique, 0x10000c64, 8) = (unique, 0x10000c5c, 8) + (register, 0x40b0, 8) | (unique, 0x10000c64, 8) | (unique, 0x10000c5c, 8), (register, 0x40b0, 8) | exact |
| 234 | 0x7e1d88 | (unique, 0x100005d4, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x10, 8)) | (unique, 0x100005d4, 8) | (unique, 0x10000204, 8), (const, 0x10, 8) | inferred |
| 235 | 0x7e1d88 | (unique, 0x10000c74, 8) = (unique, 0x10000c6c, 8) + (register, 0x40b0, 8) | (unique, 0x10000c74, 8) | (unique, 0x10000c6c, 8), (register, 0x40b0, 8) | exact |
| 236 | 0x7e1d88 | (unique, 0x10000c5c, 8) = cast((unique, 0x100005bc, 8)) | (unique, 0x10000c5c, 8) | (unique, 0x100005bc, 8) | inferred |
| 237 | 0x7e1d88 | (unique, 0xef00, 8) = cast((unique, 0x10000c64, 8)) | (unique, 0xef00, 8) | (unique, 0x10000c64, 8) | inferred |
| 238 | 0x7e1d88 | (unique, 0x10000c6c, 8) = cast((unique, 0x100005d4, 8)) | (unique, 0x10000c6c, 8) | (unique, 0x100005d4, 8) | inferred |
| 239 | 0x7e1d88 | (unique, 0x1a2300, 8) = cast((unique, 0x10000c74, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000c74, 8) | inferred |
| 240 | 0x7e1d8c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 241 | 0x7e1d8c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 242 | 0x7e1d8c | (unique, 0x10000224, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x10000224, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 243 | 0x7e1d8c | (unique, 0x10000244, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x10000244, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 244 | 0x7e1d8c | (unique, 0x100005ec, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x14, 8)) | (unique, 0x100005ec, 8) | (unique, 0x10000224, 8), (const, 0x14, 8) | inferred |
| 245 | 0x7e1d8c | (unique, 0x10000c84, 8) = (unique, 0x10000c7c, 8) + (register, 0x40b0, 8) | (unique, 0x10000c84, 8) | (unique, 0x10000c7c, 8), (register, 0x40b0, 8) | exact |
| 246 | 0x7e1d8c | (unique, 0x10000604, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x18, 8)) | (unique, 0x10000604, 8) | (unique, 0x10000244, 8), (const, 0x18, 8) | inferred |
| 247 | 0x7e1d8c | (unique, 0x10000c94, 8) = (unique, 0x10000c8c, 8) + (register, 0x40b0, 8) | (unique, 0x10000c94, 8) | (unique, 0x10000c8c, 8), (register, 0x40b0, 8) | exact |
| 248 | 0x7e1d8c | (unique, 0x10000c7c, 8) = cast((unique, 0x100005ec, 8)) | (unique, 0x10000c7c, 8) | (unique, 0x100005ec, 8) | inferred |
| 249 | 0x7e1d8c | (unique, 0xef00, 8) = cast((unique, 0x10000c84, 8)) | (unique, 0xef00, 8) | (unique, 0x10000c84, 8) | inferred |
| 250 | 0x7e1d8c | (unique, 0x10000c8c, 8) = cast((unique, 0x10000604, 8)) | (unique, 0x10000c8c, 8) | (unique, 0x10000604, 8) | inferred |
| 251 | 0x7e1d8c | (unique, 0x1a2300, 8) = cast((unique, 0x10000c94, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000c94, 8) | inferred |
| 252 | 0x7e1d90 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 253 | 0x7e1d90 | (unique, 0x10000264, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x10000264, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 254 | 0x7e1d90 | (unique, 0x1000061c, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x1c, 8)) | (unique, 0x1000061c, 8) | (unique, 0x10000264, 8), (const, 0x1c, 8) | inferred |
| 255 | 0x7e1d90 | (unique, 0x10000ca4, 8) = (unique, 0x10000c9c, 8) + (register, 0x40b0, 8) | (unique, 0x10000ca4, 8) | (unique, 0x10000c9c, 8), (register, 0x40b0, 8) | exact |
| 256 | 0x7e1d90 | (unique, 0x10000c9c, 8) = cast((unique, 0x1000061c, 8)) | (unique, 0x10000c9c, 8) | (unique, 0x1000061c, 8) | inferred |
| 257 | 0x7e1d90 | (unique, 0xc000, 8) = cast((unique, 0x10000ca4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ca4, 8) | inferred |
| 258 | 0x7e1d94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 259 | 0x7e1d94 | (unique, 0x100003a4, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x100003a4, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 260 | 0x7e1d94 | (unique, 0x10000634, 8) = ptrsub((unique, 0x100003a4, 8), (const, 0x3d, 8)) | (unique, 0x10000634, 8) | (unique, 0x100003a4, 8), (const, 0x3d, 8) | inferred |
| 261 | 0x7e1d94 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000634, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000634, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 262 | 0x7e1d98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 263 | 0x7e1d98 | (unique, 0x10000384, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x10000384, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 264 | 0x7e1d98 | (unique, 0x1000064c, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x3c, 8)) | (unique, 0x1000064c, 8) | (unique, 0x10000384, 8), (const, 0x3c, 8) | inferred |
| 265 | 0x7e1d98 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000064c, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000064c, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 266 | 0x7e1d9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 267 | 0x7e1d9c | (unique, 0x10000364, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x10000364, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 268 | 0x7e1d9c | (unique, 0x10000664, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x3b, 8)) | (unique, 0x10000664, 8) | (unique, 0x10000364, 8), (const, 0x3b, 8) | inferred |
| 269 | 0x7e1d9c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000664, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000664, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 270 | 0x7e1da0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 271 | 0x7e1da0 | (unique, 0x100002e4, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x100002e4, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 272 | 0x7e1da0 | (unique, 0x1000067c, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x38, 8)) | (unique, 0x1000067c, 8) | (unique, 0x100002e4, 8), (const, 0x38, 8) | inferred |
| 273 | 0x7e1da0 | (unique, 0x10000cb4, 8) = (unique, 0x10000cac, 8) + (register, 0x40b0, 8) | (unique, 0x10000cb4, 8) | (unique, 0x10000cac, 8), (register, 0x40b0, 8) | exact |
| 274 | 0x7e1da0 | (unique, 0x10000cac, 8) = cast((unique, 0x1000067c, 8)) | (unique, 0x10000cac, 8) | (unique, 0x1000067c, 8) | inferred |
| 275 | 0x7e1da0 | (unique, 0xbe00, 8) = cast((unique, 0x10000cb4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000cb4, 8) | inferred |
| 276 | 0x7e1da4 | branch((ram, 0x7e1e14, 1)) |  | (ram, 0x7e1e14, 1) | inferred |
| 277 | 0x7e1dac | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 278 | 0x7e1dac | (unique, 0x100002f4, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x100002f4, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 279 | 0x7e1dac | (unique, 0x10000694, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x38, 8)) | (unique, 0x10000694, 8) | (unique, 0x100002f4, 8), (const, 0x38, 8) | inferred |
| 280 | 0x7e1dac | (unique, 0x10000bd8, 8) = (unique, 0x10000bd0, 8) + (register, 0x40b0, 8) | (unique, 0x10000bd8, 8) | (unique, 0x10000bd0, 8), (register, 0x40b0, 8) | exact |
| 281 | 0x7e1dac | (unique, 0x10000bd0, 8) = cast((unique, 0x10000694, 8)) | (unique, 0x10000bd0, 8) | (unique, 0x10000694, 8) | inferred |
| 282 | 0x7e1dac | (unique, 0xbe00, 8) = cast((unique, 0x10000bd8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000bd8, 8) | inferred |
| 283 | 0x7e1db0 | (register, 0x50a0, 1) = *((const, 0x1b1, 4)) | (register, 0x50a0, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 284 | 0x7e1db0 | (unique, 0x10000374, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x10000374, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 285 | 0x7e1db0 | (unique, 0x100006ac, 8) = ptrsub((unique, 0x10000374, 8), (const, 0x3b, 8)) | (unique, 0x100006ac, 8) | (unique, 0x10000374, 8), (const, 0x3b, 8) | inferred |
| 286 | 0x7e1db0 | (unique, 0xbc00, 8) = ptradd((unique, 0x100006ac, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006ac, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 287 | 0x7e1db4 | (unique, 0x50c00, 4) = int_right((unique, 0x48000, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x48000, 4), (const, 0x2, 4) | inferred |
| 288 | 0x7e1db8 | (register, 0x50c0, 1) = *((const, 0x1b1, 4)) | (register, 0x50c0, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 289 | 0x7e1db8 | (unique, 0x10000394, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x10000394, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 290 | 0x7e1db8 | (unique, 0x100006c4, 8) = ptrsub((unique, 0x10000394, 8), (const, 0x3c, 8)) | (unique, 0x100006c4, 8) | (unique, 0x10000394, 8), (const, 0x3c, 8) | inferred |
| 291 | 0x7e1db8 | (unique, 0xbc00, 8) = ptradd((unique, 0x100006c4, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006c4, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 292 | 0x7e1dbc | (register, 0x50e0, 1) = *((const, 0x1b1, 4)) | (register, 0x50e0, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 293 | 0x7e1dbc | (register, 0x50e0, 4) = int_zext((register, 0x50e0, 1)) | (register, 0x50e0, 4) | (register, 0x50e0, 1) | inferred |
| 294 | 0x7e1dbc | (unique, 0x100003b4, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x100003b4, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 295 | 0x7e1dbc | (unique, 0x100006dc, 8) = ptrsub((unique, 0x100003b4, 8), (const, 0x3d, 8)) | (unique, 0x100006dc, 8) | (unique, 0x100003b4, 8), (const, 0x3d, 8) | inferred |
| 296 | 0x7e1dbc | (unique, 0xbc00, 8) = ptradd((unique, 0x100006dc, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006dc, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 297 | 0x7e1dc0 | (unique, 0x2b9700, 8) = int_zext((unique, 0x7b600, 4)) | (unique, 0x2b9700, 8) | (unique, 0x7b600, 4) | inferred |
| 298 | 0x7e1dc0 | (register, 0x5040, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5040, 4) | (unique, 0x2b9700, 8) | inferred |
| 299 | 0x7e1dc4 | (unique, 0x2b9700, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x50c00, 4) | inferred |
| 300 | 0x7e1dc4 | (register, 0x5060, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5060, 4) | (unique, 0x2b9700, 8) | inferred |
| 301 | 0x7e1dc8 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 302 | 0x7e1dcc | (register, 0x5040, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 303 | 0x7e1dd0 | (register, 0x5060, 4) = int_sext((register, 0x5080, 2)) | (register, 0x5060, 4) | (register, 0x5080, 2) | inferred |
| 304 | 0x7e1dd4 | (unique, 0x10000be0, 4) = (const, 0x10a, 4)((register, 0x50a0, 4)) | (unique, 0x10000be0, 4) | (const, 0x10a, 4), (register, 0x50a0, 4) | inferred |
| 305 | 0x7e1dd4 | (register, 0x50a0, 4) = int_zext((register, 0x50a0, 1)) | (register, 0x50a0, 4) | (register, 0x50a0, 1) | inferred |
| 306 | 0x7e1dd4 | (register, 0x5080, 4) = cast((unique, 0x10000be0, 4)) | (register, 0x5080, 4) | (unique, 0x10000be0, 4) | inferred |
| 307 | 0x7e1dd8 | (unique, 0x10000be4, 4) = (const, 0x10a, 4)((register, 0x50c0, 4)) | (unique, 0x10000be4, 4) | (const, 0x10a, 4), (register, 0x50c0, 4) | inferred |
| 308 | 0x7e1dd8 | (register, 0x50c0, 4) = int_zext((register, 0x50c0, 1)) | (register, 0x50c0, 4) | (register, 0x50c0, 1) | inferred |
| 309 | 0x7e1dd8 | (register, 0x50a0, 4) = cast((unique, 0x10000be4, 4)) | (register, 0x50a0, 4) | (unique, 0x10000be4, 4) | inferred |
| 310 | 0x7e1ddc | (unique, 0x10000be8, 4) = (const, 0x10a, 4)((register, 0x50e0, 4)) | (unique, 0x10000be8, 4) | (const, 0x10a, 4), (register, 0x50e0, 4) | inferred |
| 311 | 0x7e1ddc | (register, 0x50c0, 4) = cast((unique, 0x10000be8, 4)) | (register, 0x50c0, 4) | (unique, 0x10000be8, 4) | inferred |
| 312 | 0x7e1de0 | (register, 0x5060, 4) = int2float((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 313 | 0x7e1de4 | (register, 0x5080, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 314 | 0x7e1de8 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 315 | 0x7e1de8 | (unique, 0x100002d4, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x100002d4, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 316 | 0x7e1de8 | (unique, 0x100006f4, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x30, 8)) | (unique, 0x100006f4, 8) | (unique, 0x100002d4, 8), (const, 0x30, 8) | inferred |
| 317 | 0x7e1de8 | (unique, 0x10000bf4, 8) = (unique, 0x10000bec, 8) + (register, 0x40b0, 8) | (unique, 0x10000bf4, 8) | (unique, 0x10000bec, 8), (register, 0x40b0, 8) | exact |
| 318 | 0x7e1de8 | (unique, 0x10000bec, 8) = cast((unique, 0x100006f4, 8)) | (unique, 0x10000bec, 8) | (unique, 0x100006f4, 8) | inferred |
| 319 | 0x7e1de8 | (unique, 0xc200, 8) = cast((unique, 0x10000bf4, 8)) | (unique, 0xc200, 8) | (unique, 0x10000bf4, 8) | inferred |
| 320 | 0x7e1dec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 321 | 0x7e1dec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 322 | 0x7e1dec | (unique, 0x100001f4, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x100001f4, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 323 | 0x7e1dec | (unique, 0x10000214, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x10000214, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 324 | 0x7e1dec | (unique, 0x1000070c, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0xc, 8)) | (unique, 0x1000070c, 8) | (unique, 0x100001f4, 8), (const, 0xc, 8) | inferred |
| 325 | 0x7e1dec | (unique, 0x10000c04, 8) = (unique, 0x10000bfc, 8) + (register, 0x40b0, 8) | (unique, 0x10000c04, 8) | (unique, 0x10000bfc, 8), (register, 0x40b0, 8) | exact |
| 326 | 0x7e1dec | (unique, 0x10000724, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x10, 8)) | (unique, 0x10000724, 8) | (unique, 0x10000214, 8), (const, 0x10, 8) | inferred |
| 327 | 0x7e1dec | (unique, 0x10000c14, 8) = (unique, 0x10000c0c, 8) + (register, 0x40b0, 8) | (unique, 0x10000c14, 8) | (unique, 0x10000c0c, 8), (register, 0x40b0, 8) | exact |
| 328 | 0x7e1dec | (unique, 0x10000bfc, 8) = cast((unique, 0x1000070c, 8)) | (unique, 0x10000bfc, 8) | (unique, 0x1000070c, 8) | inferred |
| 329 | 0x7e1dec | (unique, 0xef00, 8) = cast((unique, 0x10000c04, 8)) | (unique, 0xef00, 8) | (unique, 0x10000c04, 8) | inferred |
| 330 | 0x7e1dec | (unique, 0x10000c0c, 8) = cast((unique, 0x10000724, 8)) | (unique, 0x10000c0c, 8) | (unique, 0x10000724, 8) | inferred |
| 331 | 0x7e1dec | (unique, 0x1a2300, 8) = cast((unique, 0x10000c14, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000c14, 8) | inferred |
| 332 | 0x7e1df0 | (register, 0x50a0, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 333 | 0x7e1df4 | (register, 0x50c0, 4) = float_mult((register, 0x5040, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 334 | 0x7e1df8 | (register, 0x50e0, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x50e0, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 335 | 0x7e1dfc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 336 | 0x7e1dfc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 337 | 0x7e1dfc | (unique, 0x10000234, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x10000234, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 338 | 0x7e1dfc | (unique, 0x10000254, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x10000254, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 339 | 0x7e1dfc | (unique, 0x1000073c, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x14, 8)) | (unique, 0x1000073c, 8) | (unique, 0x10000234, 8), (const, 0x14, 8) | inferred |
| 340 | 0x7e1dfc | (unique, 0x10000c24, 8) = (unique, 0x10000c1c, 8) + (register, 0x40b0, 8) | (unique, 0x10000c24, 8) | (unique, 0x10000c1c, 8), (register, 0x40b0, 8) | exact |
| 341 | 0x7e1dfc | (unique, 0x10000754, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x18, 8)) | (unique, 0x10000754, 8) | (unique, 0x10000254, 8), (const, 0x18, 8) | inferred |
| 342 | 0x7e1dfc | (unique, 0x10000c34, 8) = (unique, 0x10000c2c, 8) + (register, 0x40b0, 8) | (unique, 0x10000c34, 8) | (unique, 0x10000c2c, 8), (register, 0x40b0, 8) | exact |
| 343 | 0x7e1dfc | (unique, 0x10000c1c, 8) = cast((unique, 0x1000073c, 8)) | (unique, 0x10000c1c, 8) | (unique, 0x1000073c, 8) | inferred |
| 344 | 0x7e1dfc | (unique, 0xef00, 8) = cast((unique, 0x10000c24, 8)) | (unique, 0xef00, 8) | (unique, 0x10000c24, 8) | inferred |
| 345 | 0x7e1dfc | (unique, 0x10000c2c, 8) = cast((unique, 0x10000754, 8)) | (unique, 0x10000c2c, 8) | (unique, 0x10000754, 8) | inferred |
| 346 | 0x7e1dfc | (unique, 0x1a2300, 8) = cast((unique, 0x10000c34, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000c34, 8) | inferred |
| 347 | 0x7e1e00 | (register, 0x4028, 4) = trunc((register, 0x5080, 4)) | (register, 0x4028, 4) | (register, 0x5080, 4) | inferred |
| 348 | 0x7e1e00 | (register, 0x4028, 1) = subpiece((register, 0x4028, 4), (const, 0x0, 4)) | (register, 0x4028, 1) | (register, 0x4028, 4), (const, 0x0, 4) | inferred |
| 349 | 0x7e1e04 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 350 | 0x7e1e04 | (unique, 0x10000274, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x10000274, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 351 | 0x7e1e04 | (unique, 0x1000076c, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x1c, 8)) | (unique, 0x1000076c, 8) | (unique, 0x10000274, 8), (const, 0x1c, 8) | inferred |
| 352 | 0x7e1e04 | (unique, 0x10000c44, 8) = (unique, 0x10000c3c, 8) + (register, 0x40b0, 8) | (unique, 0x10000c44, 8) | (unique, 0x10000c3c, 8), (register, 0x40b0, 8) | exact |
| 353 | 0x7e1e04 | (unique, 0x10000c3c, 8) = cast((unique, 0x1000076c, 8)) | (unique, 0x10000c3c, 8) | (unique, 0x1000076c, 8) | inferred |
| 354 | 0x7e1e04 | (unique, 0xc000, 8) = cast((unique, 0x10000c44, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c44, 8) | inferred |
| 355 | 0x7e1e08 | (register, 0x4030, 4) = trunc((register, 0x50a0, 4)) | (register, 0x4030, 4) | (register, 0x50a0, 4) | inferred |
| 356 | 0x7e1e08 | (register, 0x4030, 1) = subpiece((register, 0x4030, 4), (const, 0x0, 4)) | (register, 0x4030, 1) | (register, 0x4030, 4), (const, 0x0, 4) | inferred |
| 357 | 0x7e1e0c | (register, 0x4020, 4) = trunc((register, 0x50e0, 4)) | (register, 0x4020, 4) | (register, 0x50e0, 4) | inferred |
| 358 | 0x7e1e0c | (register, 0x4020, 2) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 2) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 359 | 0x7e1e10 | (register, 0x4038, 4) = trunc((register, 0x50c0, 4)) | (register, 0x4038, 4) | (register, 0x50c0, 4) | inferred |
| 360 | 0x7e1e10 | (register, 0x4038, 1) = subpiece((register, 0x4038, 4), (const, 0x0, 4)) | (register, 0x4038, 1) | (register, 0x4038, 4), (const, 0x0, 4) | inferred |
| 361 | 0x7e1e14 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 362 | 0x7e1e14 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 363 | 0x7e1e14 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 364 | 0x7e1e14 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 365 | 0x7e1e14 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 366 | 0x7e1e14 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 367 | 0x7e1e14 | (register, 0x4020, 2) = phi((unique, 0x4a500, 2), (register, 0x4020, 2)) | (register, 0x4020, 2) | (unique, 0x4a500, 2), (register, 0x4020, 2) | inferred |
| 368 | 0x7e1e14 | (register, 0x4028, 1) = phi((unique, 0x4a100, 1), (register, 0x4028, 1)) | (register, 0x4028, 1) | (unique, 0x4a100, 1), (register, 0x4028, 1) | inferred |
| 369 | 0x7e1e14 | (register, 0x4030, 1) = phi((unique, 0x4a100, 1), (register, 0x4030, 1)) | (register, 0x4030, 1) | (unique, 0x4a100, 1), (register, 0x4030, 1) | inferred |
| 370 | 0x7e1e14 | (register, 0x4038, 1) = phi((unique, 0x4a100, 1), (register, 0x4038, 1)) | (register, 0x4038, 1) | (unique, 0x4a100, 1), (register, 0x4038, 1) | inferred |
| 371 | 0x7e1e14 | (unique, 0x10000184, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x10000184, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 372 | 0x7e1e14 | (unique, 0x1000048c, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x1000048c, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 373 | 0x7e1e14 | (unique, 0x10000854, 8) = ptrsub((unique, 0x1000048c, 8), (const, 0x0, 8)) | (unique, 0x10000854, 8) | (unique, 0x1000048c, 8), (const, 0x0, 8) | inferred |
| 374 | 0x7e1e14 | (unique, 0x1000094c, 8) = ptrsub((unique, 0x10000854, 8), (const, 0x0, 8)) | (unique, 0x1000094c, 8) | (unique, 0x10000854, 8), (const, 0x0, 8) | inferred |
| 375 | 0x7e1e14 | (unique, 0x10000cc4, 8) = (unique, 0x10000cbc, 8) + (register, 0x40b0, 8) | (unique, 0x10000cc4, 8) | (unique, 0x10000cbc, 8), (register, 0x40b0, 8) | exact |
| 376 | 0x7e1e14 | (unique, 0x10000cbc, 8) = cast((unique, 0x1000094c, 8)) | (unique, 0x10000cbc, 8) | (unique, 0x1000094c, 8) | inferred |
| 377 | 0x7e1e14 | (register, 0x4018, 8) = cast((unique, 0x10000cc4, 8)) | (register, 0x4018, 8) | (unique, 0x10000cc4, 8) | inferred |
| 378 | 0x7e1e28 | (register, 0x4000, 1) = (ram, 0x7dd6a4, 8)((unique, 0x24100, 8), (unique, 0x4a100, 1), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x4020, 2), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 1), (register, 0x5080, 4), (const, 0x3f800000, 4), (const, 0x42200000, 4), (const, 0x0, 1), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x7dd6a4, 8), (unique, 0x24100, 8), (unique, 0x4a100, 1), (re... | inferred |
| 379 | 0x7e1e28 | (ram, 0x98ecfc, 4) = indirect((ram, 0x98ecfc, 4), (const, 0x1a2, 4)) | (ram, 0x98ecfc, 4) | (ram, 0x98ecfc, 4), (const, 0x1a2, 4) | inferred |
| 380 | 0x7e1e28 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x1a2, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x1a2, 4) | inferred |
| 381 | 0x7e1e28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a2, 4) | inferred |
| 382 | 0x7e1e28 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x1a2, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x1a2, 4) | inferred |
| 383 | 0x7e1e28 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x1a2, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x1a2, 4) | inferred |
| 384 | 0x7e1e28 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x1a2, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x1a2, 4) | inferred |
| 385 | 0x7e1e28 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x1a2, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x1a2, 4) | inferred |
| 386 | 0x7e1e28 | (ram, 0xdeb1d8, 8) = indirect((ram, 0xdeb1d8, 8), (const, 0x1a2, 4)) | (ram, 0xdeb1d8, 8) | (ram, 0xdeb1d8, 8), (const, 0x1a2, 4) | inferred |
| 387 | 0x7e1e28 | (ram, 0xdeb1e0, 8) = indirect((ram, 0xdeb1e0, 8), (const, 0x1a2, 4)) | (ram, 0xdeb1e0, 8) | (ram, 0xdeb1e0, 8), (const, 0x1a2, 4) | inferred |
| 388 | 0x7e1e28 | (ram, 0xdeb218, 8) = indirect((ram, 0xdeb218, 8), (const, 0x1a2, 4)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (const, 0x1a2, 4) | inferred |
| 389 | 0x7e1e2c | if ((register, 0x4000, 1)) goto (ram, 0x7e1e40, 1) |  | (ram, 0x7e1e40, 1), (register, 0x4000, 1) | inferred |
| 390 | 0x7e1e30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 391 | 0x7e1e30 | (unique, 0x10000314, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x10000314, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 392 | 0x7e1e30 | (unique, 0x10000784, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x3a, 8)) | (unique, 0x10000784, 8) | (unique, 0x10000314, 8), (const, 0x3a, 8) | inferred |
| 393 | 0x7e1e30 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000784, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000784, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 394 | 0x7e1e34 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 395 | 0x7e1e38 | if ((register, 0x108, 1)) goto (ram, 0x7e1e40, 1) |  | (ram, 0x7e1e40, 1), (register, 0x108, 1) | inferred |
| 396 | 0x7e1e3c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 397 | 0x7e1e3c | (ram, 0x98ecfc, 4) = indirect((ram, 0x98ecfc, 4), (const, 0x1b9, 4)) | (ram, 0x98ecfc, 4) | (ram, 0x98ecfc, 4), (const, 0x1b9, 4) | inferred |
| 398 | 0x7e1e3c | (ram, 0x98ecfc, 4) = phi((ram, 0x98ecfc, 4), (ram, 0x98ecfc, 4)) | (ram, 0x98ecfc, 4) | (ram, 0x98ecfc, 4), (ram, 0x98ecfc, 4) | inferred |
| 399 | 0x7e1e3c | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x1b9, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x1b9, 4) | inferred |
| 400 | 0x7e1e3c | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 401 | 0x7e1e3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b9, 4) | inferred |
| 402 | 0x7e1e3c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 403 | 0x7e1e3c | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x1b9, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x1b9, 4) | inferred |
| 404 | 0x7e1e3c | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 405 | 0x7e1e3c | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x1b9, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x1b9, 4) | inferred |
| 406 | 0x7e1e3c | (ram, 0xdeb1c0, 8) = phi((ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8) | inferred |
| 407 | 0x7e1e3c | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x1b9, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x1b9, 4) | inferred |
| 408 | 0x7e1e3c | (ram, 0xdeb1c8, 8) = phi((ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8) | inferred |
| 409 | 0x7e1e3c | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x1b9, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x1b9, 4) | inferred |
| 410 | 0x7e1e3c | (ram, 0xdeb1d0, 8) = phi((ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8) | inferred |
| 411 | 0x7e1e3c | (ram, 0xdeb1d8, 8) = indirect((ram, 0xdeb1d8, 8), (const, 0x1b9, 4)) | (ram, 0xdeb1d8, 8) | (ram, 0xdeb1d8, 8), (const, 0x1b9, 4) | inferred |
| 412 | 0x7e1e3c | (ram, 0xdeb1d8, 8) = phi((ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8)) | (ram, 0xdeb1d8, 8) | (ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8) | inferred |
| 413 | 0x7e1e3c | (ram, 0xdeb1e0, 8) = indirect((ram, 0xdeb1e0, 8), (const, 0x1b9, 4)) | (ram, 0xdeb1e0, 8) | (ram, 0xdeb1e0, 8), (const, 0x1b9, 4) | inferred |
| 414 | 0x7e1e3c | (ram, 0xdeb1e0, 8) = phi((ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8)) | (ram, 0xdeb1e0, 8) | (ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8) | inferred |
| 415 | 0x7e1e3c | (ram, 0xdeb218, 8) = indirect((ram, 0xdeb218, 8), (const, 0x1b9, 4)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (const, 0x1b9, 4) | inferred |
| 416 | 0x7e1e3c | (ram, 0xdeb218, 8) = phi((ram, 0xdeb218, 8), (ram, 0xdeb218, 8)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (ram, 0xdeb218, 8) | inferred |
| 417 | 0x7e1e3c | (unique, 0x10000324, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x10000324, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 418 | 0x7e1e3c | (unique, 0x1000079c, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x3a, 8)) | (unique, 0x1000079c, 8) | (unique, 0x10000324, 8), (const, 0x3a, 8) | inferred |
| 419 | 0x7e1e3c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000079c, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000079c, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 420 | 0x7e1e40 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x40, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x40, 8) | exact |
| 421 | 0x7e1e40 | (ram, 0x98ecfc, 4) = phi((ram, 0x98ecfc, 4), (ram, 0x98ecfc, 4), (ram, 0x98ecfc, 4), (ram, 0x98ecfc, 4)) | (ram, 0x98ecfc, 4) | (ram, 0x98ecfc, 4), (ram, 0x98ecfc, 4), (ram, 0x98ecfc, 4), (ram, 0... | inferred |
| 422 | 0x7e1e40 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0... | inferred |
| 423 | 0x7e1e40 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 424 | 0x7e1e40 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0... | inferred |
| 425 | 0x7e1e40 | (ram, 0xdeb1c0, 8) = phi((ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8), (ram, 0... | inferred |
| 426 | 0x7e1e40 | (ram, 0xdeb1c8, 8) = phi((ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0... | inferred |
| 427 | 0x7e1e40 | (ram, 0xdeb1d0, 8) = phi((ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8), (ram, 0... | inferred |
| 428 | 0x7e1e40 | (ram, 0xdeb1d8, 8) = phi((ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8)) | (ram, 0xdeb1d8, 8) | (ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8), (ram, 0... | inferred |
| 429 | 0x7e1e40 | (ram, 0xdeb1e0, 8) = phi((ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8)) | (ram, 0xdeb1e0, 8) | (ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8), (ram, 0... | inferred |
| 430 | 0x7e1e40 | (ram, 0xdeb218, 8) = phi((ram, 0xdeb218, 8), (ram, 0xdeb218, 8), (ram, 0xdeb218, 8), (ram, 0xdeb218, 8)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (ram, 0xdeb218, 8), (ram, 0xdeb218, 8), (ram, 0... | inferred |
| 431 | 0x7e1e44 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0xc00, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xc00, 8) | inferred |
| 432 | 0x7e1e48 | if ((register, 0x108, 1)) goto (ram, 0x7e1d50, 1) |  | (ram, 0x7e1d50, 1), (register, 0x108, 1) | inferred |
| 433 | 0x7e1e58 | (unique, 0x10000119, 1) = int_and((ram, 0xcdc590, 1), (const, 0x3, 1)) | (unique, 0x10000119, 1) | (ram, 0xcdc590, 1), (const, 0x3, 1) | inferred |
| 434 | 0x7e1e5c | (unique, 0x31300, 1) = int_equal((unique, 0x10000119, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000119, 1), (const, 0x0, 1) | inferred |
| 435 | 0x7e1e5c | if ((unique, 0x31300, 1)) goto (ram, 0x7e2050, 1) |  | (ram, 0x7e2050, 1), (unique, 0x31300, 1) | inferred |
| 436 | 0x7e1e70 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 437 | 0x7e1e78 | (register, 0x5120, 4) = copy((const, 0x40400000, 4)) | (register, 0x5120, 4) | (const, 0x40400000, 4) | inferred |
| 438 | 0x7e1e80 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 439 | 0x7e1e80 | (ram, 0x98ecfc, 4) = phi((ram, 0x98ecfc, 4), (ram, 0x98ecfc, 4)) | (ram, 0x98ecfc, 4) | (ram, 0x98ecfc, 4), (ram, 0x98ecfc, 4) | inferred |
| 440 | 0x7e1e80 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 441 | 0x7e1e80 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 442 | 0x7e1e80 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 443 | 0x7e1e80 | (ram, 0xdeb1c0, 8) = phi((ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8) | inferred |
| 444 | 0x7e1e80 | (ram, 0xdeb1c8, 8) = phi((ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8) | inferred |
| 445 | 0x7e1e80 | (ram, 0xdeb1d0, 8) = phi((ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8) | inferred |
| 446 | 0x7e1e80 | (ram, 0xdeb1d8, 8) = phi((ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8)) | (ram, 0xdeb1d8, 8) | (ram, 0xdeb1d8, 8), (ram, 0xdeb1d8, 8) | inferred |
| 447 | 0x7e1e80 | (ram, 0xdeb1e0, 8) = phi((ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8)) | (ram, 0xdeb1e0, 8) | (ram, 0xdeb1e0, 8), (ram, 0xdeb1e0, 8) | inferred |
| 448 | 0x7e1e80 | (ram, 0xdeb218, 8) = phi((ram, 0xdeb218, 8), (ram, 0xdeb218, 8)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (ram, 0xdeb218, 8) | inferred |
| 449 | 0x7e1e80 | (unique, 0x1000018c, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x1000018c, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 450 | 0x7e1e80 | (unique, 0x24100, 8) = ptradd((unique, 0x1000018c, 8), (register, 0x40b0, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (unique, 0x1000018c, 8), (register, 0x40b0, 8), (const, 0x40, 8) | inferred |
| 451 | 0x7e1e80 | (unique, 0x10000a98, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000a98, 4) | (ram, 0xcdc558, 4) | inferred |
| 452 | 0x7e1e88 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 453 | 0x7e1e88 | (unique, 0x10000334, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x10000334, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 454 | 0x7e1e88 | (unique, 0x100007ac, 8) = ptradd((unique, 0x10000334, 8), (register, 0x40b0, 8), (const, 0x40, 8)) | (unique, 0x100007ac, 8) | (unique, 0x10000334, 8), (register, 0x40b0, 8), (const, 0x40, 8) | inferred |
| 455 | 0x7e1e88 | (register, 0x4048, 8) = ptrsub((unique, 0x100007ac, 8), (const, 0x3a, 8)) | (register, 0x4048, 8) | (unique, 0x100007ac, 8), (const, 0x3a, 8) | inferred |
| 456 | 0x7e1e8c | (register, 0x108, 1) = int_equal((unique, 0x49f00, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x5, 1) | inferred |
| 457 | 0x7e1e90 | if ((register, 0x108, 1)) goto (ram, 0x7e2020, 1) |  | (ram, 0x7e2020, 1), (register, 0x108, 1) | inferred |
| 458 | 0x7e1e9c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 459 | 0x7e1ea0 | *((register, 0x4048, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x6, 1) | exact |
| 460 | 0x7e1ea0 | (ram, 0x98ecfc, 4) = indirect((ram, 0x98ecfc, 4), (const, 0x20c, 4)) | (ram, 0x98ecfc, 4) | (ram, 0x98ecfc, 4), (const, 0x20c, 4) | inferred |
| 461 | 0x7e1ea0 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x20c, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x20c, 4) | inferred |
| 462 | 0x7e1ea0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20c, 4) | inferred |
| 463 | 0x7e1ea0 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x20c, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x20c, 4) | inferred |
| 464 | 0x7e1ea0 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x20c, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x20c, 4) | inferred |
| 465 | 0x7e1ea0 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x20c, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x20c, 4) | inferred |
| 466 | 0x7e1ea0 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x20c, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x20c, 4) | inferred |
| 467 | 0x7e1ea0 | (ram, 0xdeb1d8, 8) = indirect((ram, 0xdeb1d8, 8), (const, 0x20c, 4)) | (ram, 0xdeb1d8, 8) | (ram, 0xdeb1d8, 8), (const, 0x20c, 4) | inferred |
| 468 | 0x7e1ea0 | (ram, 0xdeb1e0, 8) = indirect((ram, 0xdeb1e0, 8), (const, 0x20c, 4)) | (ram, 0xdeb1e0, 8) | (ram, 0xdeb1e0, 8), (const, 0x20c, 4) | inferred |
| 469 | 0x7e1ea0 | (ram, 0xdeb218, 8) = indirect((ram, 0xdeb218, 8), (const, 0x20c, 4)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (const, 0x20c, 4) | inferred |
| 470 | 0x7e1ea4 | (unique, 0x100001b4, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x100001b4, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 471 | 0x7e1ea4 | (unique, 0x100007bc, 8) = ptradd((unique, 0x100001b4, 8), (register, 0x40b0, 8), (const, 0x40, 8)) | (unique, 0x100007bc, 8) | (unique, 0x100001b4, 8), (register, 0x40b0, 8), (const, 0x40, 8) | inferred |
| 472 | 0x7e1ea4 | (unique, 0x100007c4, 8) = ptrsub((unique, 0x100007bc, 8), (const, 0x0, 8)) | (unique, 0x100007c4, 8) | (unique, 0x100007bc, 8), (const, 0x0, 8) | inferred |
| 473 | 0x7e1ea4 | (unique, 0x10000864, 8) = ptrsub((unique, 0x100007c4, 8), (const, 0x0, 8)) | (unique, 0x10000864, 8) | (unique, 0x100007c4, 8), (const, 0x0, 8) | inferred |
| 474 | 0x7e1ea4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000864, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000864, 8), (const, 0x4, 8) | inferred |
| 475 | 0x7e1ea8 | (unique, 0x100001d4, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x100001d4, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 476 | 0x7e1ea8 | (unique, 0x100007d4, 8) = ptradd((unique, 0x100001d4, 8), (register, 0x40b0, 8), (const, 0x40, 8)) | (unique, 0x100007d4, 8) | (unique, 0x100001d4, 8), (register, 0x40b0, 8), (const, 0x40, 8) | inferred |
| 477 | 0x7e1ea8 | (unique, 0x100007dc, 8) = ptrsub((unique, 0x100007d4, 8), (const, 0x0, 8)) | (unique, 0x100007dc, 8) | (unique, 0x100007d4, 8), (const, 0x0, 8) | inferred |
| 478 | 0x7e1ea8 | (unique, 0x10000874, 8) = ptrsub((unique, 0x100007dc, 8), (const, 0x0, 8)) | (unique, 0x10000874, 8) | (unique, 0x100007dc, 8), (const, 0x0, 8) | inferred |
| 479 | 0x7e1ea8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000874, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000874, 8), (const, 0x8, 8) | inferred |
| 480 | 0x7e1eac | *((unique, 0xef00, 8)) = (unique, 0x10000a98, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000a98, 4) | exact |
| 481 | 0x7e1eac | *((unique, 0x73e00, 8)) = (const, 0x7d0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x7d0, 4) | exact |
| 482 | 0x7e1eac | (ram, 0x98ecfc, 4) = indirect((ram, 0x98ecfc, 4), (const, 0x21e, 4)) | (ram, 0x98ecfc, 4) | (ram, 0x98ecfc, 4), (const, 0x21e, 4) | inferred |
| 483 | 0x7e1eac | (ram, 0x98ecfc, 4) = indirect((ram, 0x98ecfc, 4), (const, 0x220, 4)) | (ram, 0x98ecfc, 4) | (ram, 0x98ecfc, 4), (const, 0x220, 4) | inferred |
| 484 | 0x7e1eac | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x21e, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x21e, 4) | inferred |
| 485 | 0x7e1eac | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x220, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x220, 4) | inferred |
| 486 | 0x7e1eac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21e, 4) | inferred |
| 487 | 0x7e1eac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x220, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x220, 4) | inferred |
| 488 | 0x7e1eac | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x21e, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x21e, 4) | inferred |
| 489 | 0x7e1eac | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x220, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x220, 4) | inferred |
| 490 | 0x7e1eac | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x21e, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x21e, 4) | inferred |
| 491 | 0x7e1eac | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x220, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x220, 4) | inferred |
| 492 | 0x7e1eac | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x21e, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x21e, 4) | inferred |
| 493 | 0x7e1eac | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x220, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x220, 4) | inferred |
| 494 | 0x7e1eac | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x21e, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x21e, 4) | inferred |
| 495 | 0x7e1eac | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x220, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x220, 4) | inferred |
| 496 | 0x7e1eac | (ram, 0xdeb1d8, 8) = indirect((ram, 0xdeb1d8, 8), (const, 0x21e, 4)) | (ram, 0xdeb1d8, 8) | (ram, 0xdeb1d8, 8), (const, 0x21e, 4) | inferred |
| 497 | 0x7e1eac | (ram, 0xdeb1d8, 8) = indirect((ram, 0xdeb1d8, 8), (const, 0x220, 4)) | (ram, 0xdeb1d8, 8) | (ram, 0xdeb1d8, 8), (const, 0x220, 4) | inferred |
| 498 | 0x7e1eac | (ram, 0xdeb1e0, 8) = indirect((ram, 0xdeb1e0, 8), (const, 0x21e, 4)) | (ram, 0xdeb1e0, 8) | (ram, 0xdeb1e0, 8), (const, 0x21e, 4) | inferred |
| 499 | 0x7e1eac | (ram, 0xdeb1e0, 8) = indirect((ram, 0xdeb1e0, 8), (const, 0x220, 4)) | (ram, 0xdeb1e0, 8) | (ram, 0xdeb1e0, 8), (const, 0x220, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined1 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 74

```mermaid
flowchart TD
    BB0["Block 0\n0x7e1bc4\n0x7e1bf4"]
    BB1["Block 1\n0x7e1bf8\n0x7e1c04"]
    BB2["Block 2\n0x7e1c08\n0x7e1c34"]
    BB3["Block 3\n0x7e1c34\n0x7e1c34"]
    BB4["Block 4\n0x7e1c34\n0x7e1c50"]
    BB5["Block 5\n0x7e1c50\n0x7e1c50"]
    BB6["Block 6\n0x7e1c50\n0x7e1c74"]
    BB7["Block 7\n0x7e1c74\n0x7e1c7c"]
    BB8["Block 8\n0x7e1c7c\n0x7e1c98"]
    BB9["Block 9\n0x7e1c98\n0x7e1c9c"]
    BB10["Block 10\n0x7e1c9c\n0x7e1d2c"]
    BB11["Block 11\n0x7e1d30\n0x7e1d4c"]
    BB12["Block 12\n0x7e1d50\n0x7e1d58"]
    BB13["Block 13\n0x7e1d5c\n0x7e1d6c"]
    BB14["Block 14\n0x7e1d70\n0x7e1d7c"]
    BB15["Block 15\n0x7e1da8\n0x7e1e10"]
    BB16["Block 16\n0x7e1d80\n0x7e1da4"]
    BB17["Block 17\n0x7e1e14\n0x7e1e2c"]
    BB18["Block 18\n0x7e1e30\n0x7e1e38"]
    BB19["Block 19\n0x7e1e3c\n0x7e1e3c"]
    BB20["Block 20\n0x7e1e40\n0x7e1e48"]
    BB21["Block 21\n0x7e1e4c\n0x7e1e5c"]
    BB22["Block 22\n0x7e1e60\n0x7e1e7c"]
    BB23["Block 23\n0x7e1e80\n0x7e1e90"]
    BB24["Block 24\n0x7e1e94\n0x7e1eb8"]
    BB25["Block 25\n0x7e1ebc\n0x7e1ec4"]
    BB26["Block 26\n0x7e1ec8\n0x7e1ecc"]
    BB27["Block 27\n0x7e1ed0\n0x7e1f00"]
    BB28["Block 28\n0x7e1f00\n0x7e1f00"]
    BB29["Block 29\n0x7e1f00\n0x7e1f04"]
    BB30["Block 30\n0x7e1f08\n0x7e1f14"]
    BB31["Block 31\n0x7e1f18\n0x7e1f18"]
    BB32["Block 32\n0x7e1f1c\n0x7e1f70"]
    BB33["Block 33\n0x7e1f74\n0x7e1f7c"]
    BB34["Block 34\n0x7e1f80\n0x7e1f84"]
    BB35["Block 35\n0x7e1f88\n0x7e1fb4"]
    BB36["Block 36\n0x7e1fb8\n0x7e1fcc"]
    BB37["Block 37\n0x7e1fd0\n0x7e1fd4"]
    BB38["Block 38\n0x7e1fd8\n0x7e1fe4"]
    BB39["Block 39\n0x7e1fe8\n0x7e1fe8"]
    BB40["Block 40\n0x7e1fec\n0x7e201c"]
    BB41["Block 41\n0x7e2020\n0x7e2028"]
    BB42["Block 42\n0x7e202c\n0x7e2030"]
    BB43["Block 43\n0x7e2034\n0x7e203c"]
    BB44["Block 44\n0x7e2040\n0x7e2040"]
    BB45["Block 45\n0x7e2044\n0x7e204c"]
    BB46["Block 46\n0x7e2050\n0x7e2070"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB12
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB46
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB41
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB25
    BB31 -->|"branch false"| BB41
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB33
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB23
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e1bc4 | 0x7e1bf4 | 0 | 2 |
| 1 | 0x7e1bf8 | 0x7e1c04 | 1 | 2 |
| 2 | 0x7e1c08 | 0x7e1c34 | 1 | 2 |
| 3 | 0x7e1c34 | 0x7e1c34 | 1 | 1 |
| 4 | 0x7e1c34 | 0x7e1c50 | 2 | 2 |
| 5 | 0x7e1c50 | 0x7e1c50 | 1 | 1 |
| 6 | 0x7e1c50 | 0x7e1c74 | 2 | 2 |
| 7 | 0x7e1c74 | 0x7e1c7c | 1 | 1 |
| 8 | 0x7e1c7c | 0x7e1c98 | 2 | 2 |
| 9 | 0x7e1c98 | 0x7e1c9c | 1 | 1 |
| 10 | 0x7e1c9c | 0x7e1d2c | 2 | 1 |
| 11 | 0x7e1d30 | 0x7e1d4c | 3 | 1 |
| 12 | 0x7e1d50 | 0x7e1d58 | 2 | 2 |
| 13 | 0x7e1d5c | 0x7e1d6c | 1 | 2 |
| 14 | 0x7e1d70 | 0x7e1d7c | 1 | 2 |
| 15 | 0x7e1da8 | 0x7e1e10 | 1 | 1 |
| 16 | 0x7e1d80 | 0x7e1da4 | 1 | 1 |
| 17 | 0x7e1e14 | 0x7e1e2c | 2 | 2 |
| 18 | 0x7e1e30 | 0x7e1e38 | 1 | 2 |
| 19 | 0x7e1e3c | 0x7e1e3c | 2 | 1 |
| 20 | 0x7e1e40 | 0x7e1e48 | 4 | 2 |
| 21 | 0x7e1e4c | 0x7e1e5c | 1 | 2 |
| 22 | 0x7e1e60 | 0x7e1e7c | 1 | 1 |
| 23 | 0x7e1e80 | 0x7e1e90 | 2 | 2 |
| 24 | 0x7e1e94 | 0x7e1eb8 | 1 | 1 |
| 25 | 0x7e1ebc | 0x7e1ec4 | 2 | 2 |
| 26 | 0x7e1ec8 | 0x7e1ecc | 1 | 2 |
| 27 | 0x7e1ed0 | 0x7e1f00 | 2 | 2 |
| 28 | 0x7e1f00 | 0x7e1f00 | 1 | 1 |
| 29 | 0x7e1f00 | 0x7e1f04 | 2 | 1 |
| 30 | 0x7e1f08 | 0x7e1f14 | 2 | 2 |
| 31 | 0x7e1f18 | 0x7e1f18 | 1 | 2 |
| 32 | 0x7e1f1c | 0x7e1f70 | 1 | 1 |
| 33 | 0x7e1f74 | 0x7e1f7c | 2 | 2 |
| 34 | 0x7e1f80 | 0x7e1f84 | 1 | 2 |
| 35 | 0x7e1f88 | 0x7e1fb4 | 2 | 2 |
| 36 | 0x7e1fb8 | 0x7e1fcc | 1 | 2 |
| 37 | 0x7e1fd0 | 0x7e1fd4 | 1 | 1 |
| 38 | 0x7e1fd8 | 0x7e1fe4 | 4 | 2 |
| 39 | 0x7e1fe8 | 0x7e1fe8 | 1 | 2 |
| 40 | 0x7e1fec | 0x7e201c | 1 | 1 |
| 41 | 0x7e2020 | 0x7e2028 | 4 | 2 |
| 42 | 0x7e202c | 0x7e2030 | 1 | 1 |
| 43 | 0x7e2034 | 0x7e203c | 2 | 2 |
| 44 | 0x7e2040 | 0x7e2040 | 1 | 1 |
| 45 | 0x7e2044 | 0x7e204c | 2 | 2 |
| 46 | 0x7e2050 | 0x7e2070 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 37 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x7e1bc4\n0x7e1bf7"]
    BB1["Block 1\n0x7e1bf8\n0x7e1c07"]
    BB2["Block 2\n0x7e1c08\n0x7e1d2f"]
    BB3["Block 3\n0x7e1d30\n0x7e1d4f"]
    BB4["Block 4\n0x7e1d50\n0x7e1d5b"]
    BB5["Block 5\n0x7e1d5c\n0x7e1d6f"]
    BB6["Block 6\n0x7e1d70\n0x7e1d7f"]
    BB7["Block 7\n0x7e1d80\n0x7e1da7"]
    BB8["Block 8\n0x7e1da8\n0x7e1e13"]
    BB9["Block 9\n0x7e1e14\n0x7e1e2f"]
    BB10["Block 10\n0x7e1e30\n0x7e1e3b"]
    BB11["Block 11\n0x7e1e3c\n0x7e1e3f"]
    BB12["Block 12\n0x7e1e40\n0x7e1e4b"]
    BB13["Block 13\n0x7e1e4c\n0x7e1e5f"]
    BB14["Block 14\n0x7e1e60\n0x7e1e7f"]
    BB15["Block 15\n0x7e1e80\n0x7e1e93"]
    BB16["Block 16\n0x7e1e94\n0x7e1ebb"]
    BB17["Block 17\n0x7e1ebc\n0x7e1ec7"]
    BB18["Block 18\n0x7e1ec8\n0x7e1ecf"]
    BB19["Block 19\n0x7e1ed0\n0x7e1f07"]
    BB20["Block 20\n0x7e1f08\n0x7e1f17"]
    BB21["Block 21\n0x7e1f18\n0x7e1f1b"]
    BB22["Block 22\n0x7e1f1c\n0x7e1f73"]
    BB23["Block 23\n0x7e1f74\n0x7e1f7f"]
    BB24["Block 24\n0x7e1f80\n0x7e1f87"]
    BB25["Block 25\n0x7e1f88\n0x7e1fb7"]
    BB26["Block 26\n0x7e1fb8\n0x7e1fcf"]
    BB27["Block 27\n0x7e1fd0\n0x7e1fd7"]
    BB28["Block 28\n0x7e1fd8\n0x7e1fe7"]
    BB29["Block 29\n0x7e1fe8\n0x7e1feb"]
    BB30["Block 30\n0x7e1fec\n0x7e201f"]
    BB31["Block 31\n0x7e2020\n0x7e202b"]
    BB32["Block 32\n0x7e202c\n0x7e2033"]
    BB33["Block 33\n0x7e2034\n0x7e203f"]
    BB34["Block 34\n0x7e2040\n0x7e2043"]
    BB35["Block 35\n0x7e2044\n0x7e204f"]
    BB36["Block 36\n0x7e2050\n0x7e2073"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB4
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB36
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB31
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB17
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB31
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB23
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB15
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB33
    BB35 -->|"FALL THROUGH"| BB36
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e1bc4 | 0x7e1bf7 | 13 |
| 1 | 0x7e1bf8 | 0x7e1c07 | 4 |
| 2 | 0x7e1c08 | 0x7e1d2f | 74 |
| 3 | 0x7e1d30 | 0x7e1d4f | 8 |
| 4 | 0x7e1d50 | 0x7e1d5b | 3 |
| 5 | 0x7e1d5c | 0x7e1d6f | 5 |
| 6 | 0x7e1d70 | 0x7e1d7f | 4 |
| 7 | 0x7e1d80 | 0x7e1da7 | 10 |
| 8 | 0x7e1da8 | 0x7e1e13 | 27 |
| 9 | 0x7e1e14 | 0x7e1e2f | 7 |
| 10 | 0x7e1e30 | 0x7e1e3b | 3 |
| 11 | 0x7e1e3c | 0x7e1e3f | 1 |
| 12 | 0x7e1e40 | 0x7e1e4b | 3 |
| 13 | 0x7e1e4c | 0x7e1e5f | 5 |
| 14 | 0x7e1e60 | 0x7e1e7f | 8 |
| 15 | 0x7e1e80 | 0x7e1e93 | 5 |
| 16 | 0x7e1e94 | 0x7e1ebb | 10 |
| 17 | 0x7e1ebc | 0x7e1ec7 | 3 |
| 18 | 0x7e1ec8 | 0x7e1ecf | 2 |
| 19 | 0x7e1ed0 | 0x7e1f07 | 14 |
| 20 | 0x7e1f08 | 0x7e1f17 | 4 |
| 21 | 0x7e1f18 | 0x7e1f1b | 1 |
| 22 | 0x7e1f1c | 0x7e1f73 | 22 |
| 23 | 0x7e1f74 | 0x7e1f7f | 3 |
| 24 | 0x7e1f80 | 0x7e1f87 | 2 |
| 25 | 0x7e1f88 | 0x7e1fb7 | 12 |
| 26 | 0x7e1fb8 | 0x7e1fcf | 6 |
| 27 | 0x7e1fd0 | 0x7e1fd7 | 2 |
| 28 | 0x7e1fd8 | 0x7e1fe7 | 4 |
| 29 | 0x7e1fe8 | 0x7e1feb | 1 |
| 30 | 0x7e1fec | 0x7e201f | 13 |
| 31 | 0x7e2020 | 0x7e202b | 3 |
| 32 | 0x7e202c | 0x7e2033 | 2 |
| 33 | 0x7e2034 | 0x7e203f | 3 |
| 34 | 0x7e2040 | 0x7e2043 | 1 |
| 35 | 0x7e2044 | 0x7e204f | 3 |
| 36 | 0x7e2050 | 0x7e2073 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 14 | 17 |
| 17 | 18 |
| 13 | 19 |
| 12 | 20 |
| 20 | 21 |
| 21 | 22 |
| 23 | 24 |
| 25 | 26 |
| 25 | 27 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 36 | 37 |
| 33 | 38 |
| 38 | 39 |
| 39 | 40 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 43 | 45 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ac40, 8) |
| call_arg | callee: (ram, 0x32fb40, 8) |
| call_arg | callee: (ram, 0x32e7f0, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| call_arg | callee: (ram, 0x327560, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x7dd6a4, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x324160, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x324160, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdatePermanentShadows["UpdatePermanentShadows"]
    UpdatePermanentShadows_caller["UpdatePermanentShadows"]
    UpdatePermanentShadows_caller --> UpdatePermanentShadows
    PushCurrentTxd_callee["PushCurrentTxd"]
    UpdatePermanentShadows -->|"call"| PushCurrentTxd_callee
    FindTxdSlot_callee["FindTxdSlot"]
    UpdatePermanentShadows -->|"call"| FindTxdSlot_callee
    SetCurrentTxd_callee["SetCurrentTxd"]
    UpdatePermanentShadows -->|"call"| SetCurrentTxd_callee
    RwTextureRead_callee["RwTextureRead"]
    UpdatePermanentShadows -->|"call"| RwTextureRead_callee
    RwTextureRead_callee["RwTextureRead"]
    UpdatePermanentShadows -->|"call"| RwTextureRead_callee
    RwTextureRead_callee["RwTextureRead"]
    UpdatePermanentShadows -->|"call"| RwTextureRead_callee
    RwTextureRead_callee["RwTextureRead"]
    UpdatePermanentShadows -->|"call"| RwTextureRead_callee
    RwTextureRead_callee["RwTextureRead"]
    UpdatePermanentShadows -->|"call"| RwTextureRead_callee
    RwTextureRead_callee["RwTextureRead"]
    UpdatePermanentShadows -->|"call"| RwTextureRead_callee
    PopCurrentTxd_callee["PopCurrentTxd"]
    UpdatePermanentShadows -->|"call"| PopCurrentTxd_callee
    None_callee[""]
    UpdatePermanentShadows -->|"call"| None_callee
    None_callee[""]
    UpdatePermanentShadows -->|"call"| None_callee
    None_callee[""]
    UpdatePermanentShadows -->|"call"| None_callee
    StoreStaticShadow_callee["StoreStaticShadow"]
    UpdatePermanentShadows -->|"call"| StoreStaticShadow_callee
    None_callee[""]
    UpdatePermanentShadows -->|"call"| None_callee
    StartFire_callee["StartFire"]
    UpdatePermanentShadows -->|"call"| StartFire_callee
    StartFire_callee["StartFire"]
    UpdatePermanentShadows -->|"call"| StartFire_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdatePermanentShadows` | `CShadows` | `0x32b320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PushCurrentTxd` | `CTxdStore` | `0x31ac40` | `0x7e1c08` | No | Yes | PushCurrentTxd |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x7e1c14` | No | Yes | FindTxdSlot |
| `SetCurrentTxd` | `CTxdStore` | `0x32e7f0` | `0x7e1c1c` | No | Yes | SetCurrentTxd |
| `RwTextureRead` | `—` | `0x318f90` | `0x7e1ca0` | No | Yes | RwTextureRead |
| `RwTextureRead` | `—` | `0x318f90` | `0x7e1cb8` | No | Yes | RwTextureRead |
| `RwTextureRead` | `—` | `0x318f90` | `0x7e1cd0` | No | Yes | RwTextureRead |
| `RwTextureRead` | `—` | `0x318f90` | `0x7e1ce8` | No | Yes | RwTextureRead |
| `RwTextureRead` | `—` | `0x318f90` | `0x7e1d00` | No | Yes | RwTextureRead |
| `RwTextureRead` | `—` | `0x318f90` | `0x7e1d18` | No | Yes | RwTextureRead |
| `PopCurrentTxd` | `CTxdStore` | `0x327560` | `0x7e1d28` | No | Yes | PopCurrentTxd |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7e1dd4` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7e1dd8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7e1ddc` | No | No |  |
| `StoreStaticShadow` | `CShadows` | `0x7dd6a4` | `0x7e1e28` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7e1f04` | No | No |  |
| `StartFire` | `CFireManager` | `0x324160` | `0x7e1f4c` | No | Yes | StartFire |
| `StartFire` | `CFireManager` | `0x324160` | `0x7e201c` | No | Yes | StartFire |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946a40` | — | — | DATA | No | Yes |
| `0x32b32c` | CShadows::UpdatePermanentShadows | CShadows | COMPUTED_CALL | Yes | Yes |
| `0x886aa0` | — | — | INDIRECTION | No | Yes |
| `0x90bd90` | — | — | DATA | No | Yes |

## Class Context: `CShadows`

```mermaid
classDiagram
    class CShadows {
        undefined ?
        StoreShadowToBeRendered()
        Shutdown()
        Init()
        StoreStaticShadow()
        StoreShadowForPole()
    }
    note "No inheritance relations found"
```

