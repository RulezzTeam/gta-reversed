# Function: `Init`

> **Qualified Name:** `CSpecialFX::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e3f64` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CSpecialFX` |
| **Class** | `CSpecialFX` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 124 |
| **Body Range** | `0x7e3f64` .. `0x7e4153` |

## Function Metadata

**Comment:**

specialfx.cpp:555
DWARF DIE: 128ebcd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e3f64
 * Qualified namespace: CSpecialFX
 * Class / struct (namespace): CSpecialFX
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x7e41dc | C3dMarkers
 * CALLEE: PushCurrentTxd @ 0x31ac40 | CTxdStore
 * CALLEE: FindTxdSlot @ 0x32fb40 | CTxdStore
 * CALLEE: SetCurrentTxd @ 0x32e7f0 | CTxdStore
 * CALLEE: RwTextureRead @ 0x318f90 | (global)
 * CALLEE: PopCurrentTxd @ 0x327560 | CTxdStore
 * TYPE: long | long
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* specialfx.cpp:555
   DWARF DIE: 128ebcd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CSpecialFX::Init(void)

{
  long lVar1;
  int32 index;
  long lVar2;
  
                    /* Begin: inline void Init(void) */
                    /* Begin: inline void User3dMarkerDeleteAll(void) */
                    /* Begin: inline void DirectionArrowsInit(void) */
  CBulletTraces::aTraces[0].bIsUsed = false;
  CBulletTraces::aTraces[1].bIsUsed = false;
  C3dMarkers::ms_directionArrows[0].bActive = false;
  C3dMarkers::ms_directionArrows[1].bActive = false;
  C3dMarkers::ms_directionArrows[2].bActive = false;
  C3dMarkers::ms_directionArrows[3].bActive = false;
  C3dMarkers::ms_directionArrows[4].bActive = false;
  CBulletTraces::aTraces[2].bIsUsed = false;
  CBulletTraces::aTraces[3].bIsUsed = false;
  CBulletTraces::aTraces[4].bIsUsed = false;
  CBulletTraces::aTraces[5].bIsUsed = false;
  CBulletTraces::aTraces[6].bIsUsed = false;
  CBulletTraces::aTraces[7].bIsUsed = false;
  CBulletTraces::aTraces[8].bIsUsed = false;
  CBulletTraces::aTraces[9].bIsUsed = false;
  CBulletTraces::aTraces[10].bIsUsed = false;
  CBulletTraces::aTraces[0xb].bIsUsed = false;
  CBulletTraces::aTraces[0xc].bIsUsed = false;
  CBulletTraces::aTraces[0xd].bIsUsed = false;
  CBulletTraces::aTraces[0xe].bIsUsed = false;
  CBulletTraces::aTraces[0xf].bIsUsed = false;
  C3dMarkers::ms_user3dMarkers[0].bActive = false;
  C3dMarkers::ms_user3dMarkers[1].bActive = false;
  C3dMarkers::ms_user3dMarkers[2].bActive = false;
  C3dMarkers::ms_user3dMarkers[3].bActive = false;
  C3dMarkers::ms_user3dMarkers[4].bActive = false;
  StreakIndexList[8] = 1;
  StreakIndexList[9] = 1;
  StreakIndexList[10] = 2;
  StreakIndexList[0xb] = 3;
  StreakVertices[1].texCoords.u = 1.0;
  StreakVertices[1].texCoords.v = 0.0;
  StreakVertices[3].texCoords.u = 1.0;
  StreakVertices[3].texCoords.v = 0.0;
  StreakVertices[0].texCoords.u = 0.0;
  StreakVertices[0].texCoords.v = 0.0;
  StreakVertices[2].texCoords.u = 0.0;
  StreakVertices[2].texCoords.v = 0.0;
                    /* Begin: inline void Init(void) */
  CMotionBlurStreaks::aStreaks[0].ID = 0;
  CMotionBlurStreaks::aStreaks[1].ID = 0;
  CMotionBlurStreaks::aStreaks[2].ID = 0;
  CMotionBlurStreaks::aStreaks[3].ID = 0;
                    /* Begin: inline void Init(void) */
  CBrightLights::NumBrightLights = 0;
  StreakIndexList[4] = 3;
  StreakIndexList[5] = 2;
  StreakIndexList[6] = 0;
  StreakIndexList[7] = 2;
                    /* Begin: inline void Init(void) */
  StreakIndexList[0] = 0;
  StreakIndexList[1] = 1;
  StreakIndexList[2] = 2;
  StreakIndexList[3] = 1;
  CShinyTexts::NumShinyTexts = 0;
  C3dMarkers::Init();
  lVar2 = 0;
  do {
                    /* Begin: inline void Init(void)
                       Begin: lexical_block_6_0
                       Unresolved local var: int32 i@[???] */
    lVar1 = lVar2 + 0x38;
    *(undefined4 *)((long)&CCheckpoints::m_aCheckPtArray[0].m_nType + lVar2) = 0x1000101;
    *(undefined8 *)((long)&CCheckpoints::m_aCheckPtArray[0].m_nIdentifier + lVar2) =
         0xffffffff00000000;
    *(undefined4 *)((long)&CCheckpoints::m_aCheckPtArray[0].m_nPulsePeriod + lVar2) = 0x50400;
    *(undefined8 *)((long)&CCheckpoints::m_aCheckPtArray[0].m_pos.super_RwV3d.z + lVar2) = 0;
    *(undefined8 *)((long)&CCheckpoints::m_aCheckPtArray[0].m_pointDir.super_RwV3d.y + lVar2) = 0;
    *(undefined8 *)((long)&CCheckpoints::m_aCheckPtArray[0].m_pos.super_RwV3d.x + lVar2) = 0;
    *(undefined8 *)((long)&CCheckpoints::m_aCheckPtArray[0].m_fCameraRange + lVar2) = 0;
    *(undefined8 *)((long)&CCheckpoints::m_aCheckPtArray[0].m_fPulseFraction + lVar2) =
         0x3f8000003e800000;
    lVar2 = lVar1;
  } while (lVar1 != 0x700);
  CCheckpoints::NumActiveCPts = 0;
  bVideoCam = false;
  bLiftCam = false;
  SnapShotFrames = 0;
  bSnapShotActive = false;
  CTxdStore::PushCurrentTxd();
  index = CTxdStore::FindTxdSlot("particle");
  CTxdStore::SetCurrentTxd(index,(char *)0x0);
  if (gpFinishFlagTex == (RwTexture *)0x0) {
    gpFinishFlagTex = RwTextureRead((RwChar *)"finishFlag",(RwChar *)0x0);
  }
  CTxdStore::PopCurrentTxd();
                    /* Begin: inline void Init(void) */
  CMirrors::TypeOfMirror = 0;
  CMirrors::MirrorFlags = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e3f88` | **COPY** | `(ram, 0xdfa518, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x7e3f8c` | **COPY** | `(ram, 0xdfa544, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x7e3f90` | **COPY** | `(ram, 0xdfe4b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x7e3f94` | **COPY** | `(ram, 0xdfe4e8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x7e3f98` | **COPY** | `(ram, 0xdfe518, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x7e3f9c` | **COPY** | `(ram, 0xdfe548, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x7e3fa0` | **COPY** | `(ram, 0xdfe578, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x7e3fa8` | **COPY** | `(ram, 0xdfa570, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x7e3fac` | **COPY** | `(ram, 0xdfa59c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x7e3fb0` | **COPY** | `(ram, 0xdfa5c8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x7e3fb4` | **COPY** | `(ram, 0xdfa5f4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x7e3fb8` | **COPY** | `(ram, 0xdfa620, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x7e3fbc` | **COPY** | `(ram, 0xdfa64c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x7e3fc0` | **COPY** | `(ram, 0xdfa678, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x7e3fc4` | **COPY** | `(ram, 0xdfa6a4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x7e3fc8` | **COPY** | `(ram, 0xdfa6d0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16 | `0x7e3fcc` | **COPY** | `(ram, 0xdfa6fc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x7e3fd0` | **COPY** | `(ram, 0xdfa728, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x7e3fd4` | **COPY** | `(ram, 0xdfa754, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x7e3fd8` | **COPY** | `(ram, 0xdfa780, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x7e3fdc` | **COPY** | `(ram, 0xdfa7ac, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x7e3fe4` | **COPY** | `(ram, 0xdfe428, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x7e3fe8` | **COPY** | `(ram, 0xdfe444, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x7e3fec` | **COPY** | `(ram, 0xdfe460, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x7e3ff0` | **COPY** | `(ram, 0xdfe47c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x7e3ff4` | **COPY** | `(ram, 0xdfe498, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x7e4014` | **PIECE** | `(ram, 0xdfe5c4, 4)` | `(ram, 0xdfe5c6, 2), (ram, 0xdfe5c4, 2)` | Concatenate two values into a larger one |
| 27 | `0x7e4014` | **PIECE** | `(ram, 0xdfe5c2, 6)` | `(ram, 0xdfe5c4, 4), (ram, 0xdfe5c2, 2)` | Concatenate two values into a larger one |
| 28 | `0x7e4014` | **PIECE** | `(ram, 0xdfe5c0, 8)` | `(ram, 0xdfe5c2, 6), (ram, 0xdfe5c0, 2)` | Concatenate two values into a larger one |
| 29 | `0x7e4014` | **COPY** | `(ram, 0xdfe5c0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 30 | `0x7e4014` | **COPY** | `(ram, 0xdfe5c2, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 31 | `0x7e4014` | **COPY** | `(ram, 0xdfe5c4, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 32 | `0x7e4014` | **COPY** | `(ram, 0xdfe5c6, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 33 | `0x7e401c` | **PIECE** | `(ram, 0xdfe3cc, 8)` | `(ram, 0xdfe3d0, 4), (ram, 0xdfe3cc, 4)` | Concatenate two values into a larger one |
| 34 | `0x7e401c` | **COPY** | `(ram, 0xdfe3cc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 35 | `0x7e401c` | **COPY** | `(ram, 0xdfe3d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x7e4020` | **PIECE** | `(ram, 0xdfe414, 8)` | `(ram, 0xdfe418, 4), (ram, 0xdfe414, 4)` | Concatenate two values into a larger one |
| 37 | `0x7e4020` | **COPY** | `(ram, 0xdfe414, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 38 | `0x7e4020` | **COPY** | `(ram, 0xdfe418, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x7e4024` | **PIECE** | `(ram, 0xdfe3a8, 8)` | `(ram, 0xdfe3ac, 4), (ram, 0xdfe3a8, 4)` | Concatenate two values into a larger one |
| 40 | `0x7e4024` | **COPY** | `(ram, 0xdfe3a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x7e4024` | **COPY** | `(ram, 0xdfe3ac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x7e4028` | **PIECE** | `(ram, 0xdfe3f0, 8)` | `(ram, 0xdfe3f4, 4), (ram, 0xdfe3f0, 4)` | Concatenate two values into a larger one |
| 43 | `0x7e4028` | **COPY** | `(ram, 0xdfe3f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x7e4028` | **COPY** | `(ram, 0xdfe3f4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x7e4034` | **COPY** | `(ram, 0xdfa7c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 46 | `0x7e4038` | **COPY** | `(ram, 0xdfa818, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 47 | `0x7e403c` | **COPY** | `(ram, 0xdfa870, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 48 | `0x7e4040` | **COPY** | `(ram, 0xdfa8c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 49 | `0x7e404c` | **COPY** | `(ram, 0xdfa920, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x7e4058` | **PIECE** | `(ram, 0xdfe5bc, 4)` | `(ram, 0xdfe5be, 2), (ram, 0xdfe5bc, 2)` | Concatenate two values into a larger one |
| 51 | `0x7e4058` | **PIECE** | `(ram, 0xdfe5ba, 6)` | `(ram, 0xdfe5bc, 4), (ram, 0xdfe5ba, 2)` | Concatenate two values into a larger one |
| 52 | `0x7e4058` | **PIECE** | `(ram, 0xdfe5b8, 8)` | `(ram, 0xdfe5ba, 6), (ram, 0xdfe5b8, 2)` | Concatenate two values into a larger one |
| 53 | `0x7e4058` | **COPY** | `(ram, 0xdfe5b8, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 54 | `0x7e4058` | **COPY** | `(ram, 0xdfe5ba, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 55 | `0x7e4058` | **COPY** | `(ram, 0xdfe5bc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 56 | `0x7e4058` | **COPY** | `(ram, 0xdfe5be, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 57 | `0x7e4058` | **PIECE** | `(ram, 0xdfe5b4, 4)` | `(ram, 0xdfe5b6, 2), (ram, 0xdfe5b4, 2)` | Concatenate two values into a larger one |
| 58 | `0x7e4058` | **PIECE** | `(ram, 0xdfe5b2, 6)` | `(ram, 0xdfe5b4, 4), (ram, 0xdfe5b2, 2)` | Concatenate two values into a larger one |
| 59 | `0x7e4058` | **PIECE** | `(ram, 0xdfe5b0, 8)` | `(ram, 0xdfe5b2, 6), (ram, 0xdfe5b0, 2)` | Concatenate two values into a larger one |
| 60 | `0x7e4058` | **COPY** | `(ram, 0xdfe5b0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 61 | `0x7e4058` | **COPY** | `(ram, 0xdfe5b2, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 62 | `0x7e4058` | **COPY** | `(ram, 0xdfe5b4, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 63 | `0x7e4058` | **COPY** | `(ram, 0xdfe5b6, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 64 | `0x7e405c` | **COPY** | `(ram, 0xdfb024, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 65 | `0x7e4060` | **CALL** | `` | `(ram, 0x7e41dc, 8)` | Direct function call |
| 66 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfe3a8, 8)` | `(ram, 0xdfe3a8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfe3cc, 8)` | `(ram, 0xdfe3cc, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfe3f0, 8)` | `(ram, 0xdfe3f0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfe414, 8)` | `(ram, 0xdfe414, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfe5b0, 8)` | `(ram, 0xdfe5b0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfe5b8, 8)` | `(ram, 0xdfe5b8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfe5c0, 8)` | `(ram, 0xdfe5c0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfa518, 1)` | `(ram, 0xdfa518, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfa544, 1)` | `(ram, 0xdfa544, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfa570, 1)` | `(ram, 0xdfa570, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfa59c, 1)` | `(ram, 0xdfa59c, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfa5c8, 1)` | `(ram, 0xdfa5c8, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfa5f4, 1)` | `(ram, 0xdfa5f4, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfa620, 1)` | `(ram, 0xdfa620, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfa64c, 1)` | `(ram, 0xdfa64c, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfa678, 1)` | `(ram, 0xdfa678, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfa6a4, 1)` | `(ram, 0xdfa6a4, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfa6d0, 1)` | `(ram, 0xdfa6d0, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfa6fc, 1)` | `(ram, 0xdfa6fc, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfa728, 1)` | `(ram, 0xdfa728, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfa754, 1)` | `(ram, 0xdfa754, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfa780, 1)` | `(ram, 0xdfa780, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfa7ac, 1)` | `(ram, 0xdfa7ac, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfd970, 4)` | `(ram, 0xdfd970, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfe428, 1)` | `(ram, 0xdfe428, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfe444, 1)` | `(ram, 0xdfe444, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfe460, 1)` | `(ram, 0xdfe460, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfe47c, 1)` | `(ram, 0xdfe47c, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfe498, 1)` | `(ram, 0xdfe498, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7e4060` | **INDIRECT** | `(ram, 0xdfe674, 4)` | `(ram, 0xdfe674, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7e407c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 114 | `0x7e4088` | **COPY** | `(unique, 0x10000257, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 115 | `0x7e408c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000257, 8), (unique, 0x1000025f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfe3a8, 8)` | `(ram, 0xdfe3a8, 8), (ram, 0xdfe3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfe3cc, 8)` | `(ram, 0xdfe3cc, 8), (ram, 0xdfe3cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfe3f0, 8)` | `(ram, 0xdfe3f0, 8), (ram, 0xdfe3f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfe414, 8)` | `(ram, 0xdfe414, 8), (ram, 0xdfe414, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfe5b0, 8)` | `(ram, 0xdfe5b0, 8), (ram, 0xdfe5b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfe5b8, 8)` | `(ram, 0xdfe5b8, 8), (ram, 0xdfe5b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfe5c0, 8)` | `(ram, 0xdfe5c0, 8), (ram, 0xdfe5c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfa518, 1)` | `(ram, 0xdfa518, 1), (ram, 0xdfa518, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfa544, 1)` | `(ram, 0xdfa544, 1), (ram, 0xdfa544, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfa570, 1)` | `(ram, 0xdfa570, 1), (ram, 0xdfa570, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfa59c, 1)` | `(ram, 0xdfa59c, 1), (ram, 0xdfa59c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfa5c8, 1)` | `(ram, 0xdfa5c8, 1), (ram, 0xdfa5c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfa5f4, 1)` | `(ram, 0xdfa5f4, 1), (ram, 0xdfa5f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfa620, 1)` | `(ram, 0xdfa620, 1), (ram, 0xdfa620, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfa64c, 1)` | `(ram, 0xdfa64c, 1), (ram, 0xdfa64c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfa678, 1)` | `(ram, 0xdfa678, 1), (ram, 0xdfa678, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfa6a4, 1)` | `(ram, 0xdfa6a4, 1), (ram, 0xdfa6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfa6d0, 1)` | `(ram, 0xdfa6d0, 1), (ram, 0xdfa6d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfa6fc, 1)` | `(ram, 0xdfa6fc, 1), (ram, 0xdfa6fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfa728, 1)` | `(ram, 0xdfa728, 1), (ram, 0xdfa728, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfa754, 1)` | `(ram, 0xdfa754, 1), (ram, 0xdfa754, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfa780, 1)` | `(ram, 0xdfa780, 1), (ram, 0xdfa780, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfa7ac, 1)` | `(ram, 0xdfa7ac, 1), (ram, 0xdfa7ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8), (ram, 0xdfa7c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8), (ram, 0xdfa818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (ram, 0xdfa870, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8), (ram, 0xdfa8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (ram, 0xdfa920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (ram, 0xdfb024, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (ram, 0xdfe420, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfe428, 1)` | `(ram, 0xdfe428, 1), (ram, 0xdfe428, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfe444, 1)` | `(ram, 0xdfe444, 1), (ram, 0xdfe444, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfe460, 1)` | `(ram, 0xdfe460, 1), (ram, 0xdfe460, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfe47c, 1)` | `(ram, 0xdfe47c, 1), (ram, 0xdfe47c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfe498, 1)` | `(ram, 0xdfe498, 1), (ram, 0xdfe498, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (ram, 0xdfe4b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (ram, 0xdfe4e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (ram, 0xdfe518, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (ram, 0xdfe548, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (ram, 0xdfe578, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x7e408c` | **MULTIEQUAL** | `(ram, 0xdfe674, 4)` | `(ram, 0xdfe674, 4), (ram, 0xdfe674, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x7e408c` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7e408c` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0x1000007f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7e408c` | **INT_ADD** | `(unique, 0x1000026f, 8)` | `(unique, 0x10000267, 8), (register, 0x4040, 8)` | Integer addition |
| 161 | `0x7e408c` | **CAST** | `(unique, 0x10000267, 8)` | `(unique, 0x100000f7, 8)` | Type cast without changing bit representation |
| 162 | `0x7e408c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000026f, 8)` | Type cast without changing bit representation |
| 163 | `0x7e4090` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer addition |
| 164 | `0x7e4094` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x700, 8)` | Integer inequality comparison (!=) |
| 165 | `0x7e4098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1000101, 4)` | Store value to memory address |
| 166 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfe3a8, 8)` | `(ram, 0xdfe3a8, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfe3cc, 8)` | `(ram, 0xdfe3cc, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfe3f0, 8)` | `(ram, 0xdfe3f0, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfe414, 8)` | `(ram, 0xdfe414, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfe5b0, 8)` | `(ram, 0xdfe5b0, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfe5b8, 8)` | `(ram, 0xdfe5b8, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfe5c0, 8)` | `(ram, 0xdfe5c0, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfa518, 1)` | `(ram, 0xdfa518, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfa544, 1)` | `(ram, 0xdfa544, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfa570, 1)` | `(ram, 0xdfa570, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfa59c, 1)` | `(ram, 0xdfa59c, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfa5c8, 1)` | `(ram, 0xdfa5c8, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfa5f4, 1)` | `(ram, 0xdfa5f4, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfa620, 1)` | `(ram, 0xdfa620, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfa64c, 1)` | `(ram, 0xdfa64c, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfa678, 1)` | `(ram, 0xdfa678, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfa6a4, 1)` | `(ram, 0xdfa6a4, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfa6d0, 1)` | `(ram, 0xdfa6d0, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfa6fc, 1)` | `(ram, 0xdfa6fc, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfa728, 1)` | `(ram, 0xdfa728, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfa754, 1)` | `(ram, 0xdfa754, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfa780, 1)` | `(ram, 0xdfa780, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfa7ac, 1)` | `(ram, 0xdfa7ac, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfe428, 1)` | `(ram, 0xdfe428, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfe444, 1)` | `(ram, 0xdfe444, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfe460, 1)` | `(ram, 0xdfe460, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfe47c, 1)` | `(ram, 0xdfe47c, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfe498, 1)` | `(ram, 0xdfe498, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7e4098` | **INDIRECT** | `(ram, 0xdfe674, 4)` | `(ram, 0xdfe674, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7e409c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xffffffff00000000, 8)` | Store value to memory address |
| 209 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfe3a8, 8)` | `(ram, 0xdfe3a8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfe3cc, 8)` | `(ram, 0xdfe3cc, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfe3f0, 8)` | `(ram, 0xdfe3f0, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfe414, 8)` | `(ram, 0xdfe414, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfe5b0, 8)` | `(ram, 0xdfe5b0, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfe5b8, 8)` | `(ram, 0xdfe5b8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfe5c0, 8)` | `(ram, 0xdfe5c0, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfa518, 1)` | `(ram, 0xdfa518, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfa544, 1)` | `(ram, 0xdfa544, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfa570, 1)` | `(ram, 0xdfa570, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfa59c, 1)` | `(ram, 0xdfa59c, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfa5c8, 1)` | `(ram, 0xdfa5c8, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfa5f4, 1)` | `(ram, 0xdfa5f4, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfa620, 1)` | `(ram, 0xdfa620, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfa64c, 1)` | `(ram, 0xdfa64c, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfa678, 1)` | `(ram, 0xdfa678, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfa6a4, 1)` | `(ram, 0xdfa6a4, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfa6d0, 1)` | `(ram, 0xdfa6d0, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfa6fc, 1)` | `(ram, 0xdfa6fc, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfa728, 1)` | `(ram, 0xdfa728, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfa754, 1)` | `(ram, 0xdfa754, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfa780, 1)` | `(ram, 0xdfa780, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfa7ac, 1)` | `(ram, 0xdfa7ac, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfe428, 1)` | `(ram, 0xdfe428, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfe444, 1)` | `(ram, 0xdfe444, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfe460, 1)` | `(ram, 0xdfe460, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfe47c, 1)` | `(ram, 0xdfe47c, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfe498, 1)` | `(ram, 0xdfe498, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7e409c` | **INDIRECT** | `(ram, 0xdfe674, 4)` | `(ram, 0xdfe674, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7e409c` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x7e409c` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x10000087, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x7e409c` | **INT_ADD** | `(unique, 0x1000027f, 8)` | `(unique, 0x10000277, 8), (register, 0x4040, 8)` | Integer addition |
| 254 | `0x7e409c` | **CAST** | `(unique, 0x10000277, 8)` | `(unique, 0x10000147, 8)` | Type cast without changing bit representation |
| 255 | `0x7e409c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000027f, 8)` | Type cast without changing bit representation |
| 256 | `0x7e40a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x50400, 4)` | Store value to memory address |
| 257 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfe3a8, 8)` | `(ram, 0xdfe3a8, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfe3cc, 8)` | `(ram, 0xdfe3cc, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfe3f0, 8)` | `(ram, 0xdfe3f0, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfe414, 8)` | `(ram, 0xdfe414, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfe5b0, 8)` | `(ram, 0xdfe5b0, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfe5b8, 8)` | `(ram, 0xdfe5b8, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfe5c0, 8)` | `(ram, 0xdfe5c0, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfa518, 1)` | `(ram, 0xdfa518, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfa544, 1)` | `(ram, 0xdfa544, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfa570, 1)` | `(ram, 0xdfa570, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfa59c, 1)` | `(ram, 0xdfa59c, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfa5c8, 1)` | `(ram, 0xdfa5c8, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfa5f4, 1)` | `(ram, 0xdfa5f4, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfa620, 1)` | `(ram, 0xdfa620, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfa64c, 1)` | `(ram, 0xdfa64c, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfa678, 1)` | `(ram, 0xdfa678, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfa6a4, 1)` | `(ram, 0xdfa6a4, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfa6d0, 1)` | `(ram, 0xdfa6d0, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfa6fc, 1)` | `(ram, 0xdfa6fc, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfa728, 1)` | `(ram, 0xdfa728, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfa754, 1)` | `(ram, 0xdfa754, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfa780, 1)` | `(ram, 0xdfa780, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfa7ac, 1)` | `(ram, 0xdfa7ac, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfe428, 1)` | `(ram, 0xdfe428, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfe444, 1)` | `(ram, 0xdfe444, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfe460, 1)` | `(ram, 0xdfe460, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfe47c, 1)` | `(ram, 0xdfe47c, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfe498, 1)` | `(ram, 0xdfe498, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7e40a0` | **INDIRECT** | `(ram, 0xdfe674, 4)` | `(ram, 0xdfe674, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7e40a0` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x7e40a0` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x10000097, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x7e40a0` | **INT_ADD** | `(unique, 0x1000028f, 8)` | `(unique, 0x10000287, 8), (register, 0x4040, 8)` | Integer addition |
| 302 | `0x7e40a0` | **CAST** | `(unique, 0x10000287, 8)` | `(unique, 0x1000015f, 8)` | Type cast without changing bit representation |
| 303 | `0x7e40a0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000028f, 8)` | Type cast without changing bit representation |
| 304 | `0x7e40a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 305 | `0x7e40a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 306 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfe3a8, 8)` | `(ram, 0xdfe3a8, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfe3a8, 8)` | `(ram, 0xdfe3a8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfe3cc, 8)` | `(ram, 0xdfe3cc, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfe3cc, 8)` | `(ram, 0xdfe3cc, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfe3f0, 8)` | `(ram, 0xdfe3f0, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfe3f0, 8)` | `(ram, 0xdfe3f0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfe414, 8)` | `(ram, 0xdfe414, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfe414, 8)` | `(ram, 0xdfe414, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfe5b0, 8)` | `(ram, 0xdfe5b0, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfe5b0, 8)` | `(ram, 0xdfe5b0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfe5b8, 8)` | `(ram, 0xdfe5b8, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfe5b8, 8)` | `(ram, 0xdfe5b8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfe5c0, 8)` | `(ram, 0xdfe5c0, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfe5c0, 8)` | `(ram, 0xdfe5c0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa518, 1)` | `(ram, 0xdfa518, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa518, 1)` | `(ram, 0xdfa518, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa544, 1)` | `(ram, 0xdfa544, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa544, 1)` | `(ram, 0xdfa544, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa570, 1)` | `(ram, 0xdfa570, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa570, 1)` | `(ram, 0xdfa570, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa59c, 1)` | `(ram, 0xdfa59c, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa59c, 1)` | `(ram, 0xdfa59c, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa5c8, 1)` | `(ram, 0xdfa5c8, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa5c8, 1)` | `(ram, 0xdfa5c8, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa5f4, 1)` | `(ram, 0xdfa5f4, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa5f4, 1)` | `(ram, 0xdfa5f4, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa620, 1)` | `(ram, 0xdfa620, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa620, 1)` | `(ram, 0xdfa620, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa64c, 1)` | `(ram, 0xdfa64c, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa64c, 1)` | `(ram, 0xdfa64c, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa678, 1)` | `(ram, 0xdfa678, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa678, 1)` | `(ram, 0xdfa678, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa6a4, 1)` | `(ram, 0xdfa6a4, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa6a4, 1)` | `(ram, 0xdfa6a4, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa6d0, 1)` | `(ram, 0xdfa6d0, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa6d0, 1)` | `(ram, 0xdfa6d0, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa6fc, 1)` | `(ram, 0xdfa6fc, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa6fc, 1)` | `(ram, 0xdfa6fc, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa728, 1)` | `(ram, 0xdfa728, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa728, 1)` | `(ram, 0xdfa728, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa754, 1)` | `(ram, 0xdfa754, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa754, 1)` | `(ram, 0xdfa754, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa780, 1)` | `(ram, 0xdfa780, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa780, 1)` | `(ram, 0xdfa780, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa7ac, 1)` | `(ram, 0xdfa7ac, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa7ac, 1)` | `(ram, 0xdfa7ac, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfe428, 1)` | `(ram, 0xdfe428, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfe428, 1)` | `(ram, 0xdfe428, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfe444, 1)` | `(ram, 0xdfe444, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfe444, 1)` | `(ram, 0xdfe444, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfe460, 1)` | `(ram, 0xdfe460, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfe460, 1)` | `(ram, 0xdfe460, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfe47c, 1)` | `(ram, 0xdfe47c, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfe47c, 1)` | `(ram, 0xdfe47c, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfe498, 1)` | `(ram, 0xdfe498, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfe498, 1)` | `(ram, 0xdfe498, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfe674, 4)` | `(ram, 0xdfe674, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7e40a4` | **INDIRECT** | `(ram, 0xdfe674, 4)` | `(ram, 0xdfe674, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7e40a4` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x7e40a4` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x7e40a4` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x100000b7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x7e40a4` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x100000c7, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x7e40a4` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0x10000177, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x7e40a4` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(unique, 0x1000018f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x7e40a4` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x100001e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x7e40a4` | **INT_ADD** | `(unique, 0x1000029f, 8)` | `(unique, 0x10000297, 8), (register, 0x4040, 8)` | Integer addition |
| 398 | `0x7e40a4` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(unique, 0x100001f7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x7e40a4` | **INT_ADD** | `(unique, 0x100002af, 8)` | `(unique, 0x100002a7, 8), (register, 0x4040, 8)` | Integer addition |
| 400 | `0x7e40a4` | **CAST** | `(unique, 0x10000297, 8)` | `(unique, 0x1000021f, 8)` | Type cast without changing bit representation |
| 401 | `0x7e40a4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000029f, 8)` | Type cast without changing bit representation |
| 402 | `0x7e40a4` | **CAST** | `(unique, 0x100002a7, 8)` | `(unique, 0x10000237, 8)` | Type cast without changing bit representation |
| 403 | `0x7e40a4` | **CAST** | `(unique, 0x74100, 8)` | `(unique, 0x100002af, 8)` | Type cast without changing bit representation |
| 404 | `0x7e40a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 405 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfe3a8, 8)` | `(ram, 0xdfe3a8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfe3cc, 8)` | `(ram, 0xdfe3cc, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfe3f0, 8)` | `(ram, 0xdfe3f0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfe414, 8)` | `(ram, 0xdfe414, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfe5b0, 8)` | `(ram, 0xdfe5b0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfe5b8, 8)` | `(ram, 0xdfe5b8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfe5c0, 8)` | `(ram, 0xdfe5c0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfa518, 1)` | `(ram, 0xdfa518, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfa544, 1)` | `(ram, 0xdfa544, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfa570, 1)` | `(ram, 0xdfa570, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfa59c, 1)` | `(ram, 0xdfa59c, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfa5c8, 1)` | `(ram, 0xdfa5c8, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfa5f4, 1)` | `(ram, 0xdfa5f4, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfa620, 1)` | `(ram, 0xdfa620, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfa64c, 1)` | `(ram, 0xdfa64c, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfa678, 1)` | `(ram, 0xdfa678, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfa6a4, 1)` | `(ram, 0xdfa6a4, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfa6d0, 1)` | `(ram, 0xdfa6d0, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfa6fc, 1)` | `(ram, 0xdfa6fc, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfa728, 1)` | `(ram, 0xdfa728, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfa754, 1)` | `(ram, 0xdfa754, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfa780, 1)` | `(ram, 0xdfa780, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfa7ac, 1)` | `(ram, 0xdfa7ac, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfe428, 1)` | `(ram, 0xdfe428, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfe444, 1)` | `(ram, 0xdfe444, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfe460, 1)` | `(ram, 0xdfe460, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfe47c, 1)` | `(ram, 0xdfe47c, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfe498, 1)` | `(ram, 0xdfe498, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7e40a8` | **INDIRECT** | `(ram, 0xdfe674, 4)` | `(ram, 0xdfe674, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7e40a8` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x7e40a8` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x100000a7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x7e40a8` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(unique, 0x100001a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x7e40a8` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(unique, 0x10000207, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x7e40a8` | **INT_ADD** | `(unique, 0x100002bf, 8)` | `(unique, 0x100002b7, 8), (register, 0x4040, 8)` | Integer addition |
| 452 | `0x7e40a8` | **CAST** | `(unique, 0x100002b7, 8)` | `(unique, 0x10000247, 8)` | Type cast without changing bit representation |
| 453 | `0x7e40a8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002bf, 8)` | Type cast without changing bit representation |
| 454 | `0x7e40ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8), (const, 0x0, 8)` | Store value to memory address |
| 455 | `0x7e40ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x3f8000003e800000, 8)` | Store value to memory address |
| 456 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfe3a8, 8)` | `(ram, 0xdfe3a8, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfe3a8, 8)` | `(ram, 0xdfe3a8, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfe3cc, 8)` | `(ram, 0xdfe3cc, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfe3cc, 8)` | `(ram, 0xdfe3cc, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfe3f0, 8)` | `(ram, 0xdfe3f0, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfe3f0, 8)` | `(ram, 0xdfe3f0, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfe414, 8)` | `(ram, 0xdfe414, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfe414, 8)` | `(ram, 0xdfe414, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfe5b0, 8)` | `(ram, 0xdfe5b0, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfe5b0, 8)` | `(ram, 0xdfe5b0, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfe5b8, 8)` | `(ram, 0xdfe5b8, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfe5b8, 8)` | `(ram, 0xdfe5b8, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfe5c0, 8)` | `(ram, 0xdfe5c0, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfe5c0, 8)` | `(ram, 0xdfe5c0, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa518, 1)` | `(ram, 0xdfa518, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa518, 1)` | `(ram, 0xdfa518, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa544, 1)` | `(ram, 0xdfa544, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa544, 1)` | `(ram, 0xdfa544, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa570, 1)` | `(ram, 0xdfa570, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa570, 1)` | `(ram, 0xdfa570, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa59c, 1)` | `(ram, 0xdfa59c, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa59c, 1)` | `(ram, 0xdfa59c, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa5c8, 1)` | `(ram, 0xdfa5c8, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa5c8, 1)` | `(ram, 0xdfa5c8, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa5f4, 1)` | `(ram, 0xdfa5f4, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa5f4, 1)` | `(ram, 0xdfa5f4, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa620, 1)` | `(ram, 0xdfa620, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa620, 1)` | `(ram, 0xdfa620, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa64c, 1)` | `(ram, 0xdfa64c, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa64c, 1)` | `(ram, 0xdfa64c, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa678, 1)` | `(ram, 0xdfa678, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa678, 1)` | `(ram, 0xdfa678, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa6a4, 1)` | `(ram, 0xdfa6a4, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa6a4, 1)` | `(ram, 0xdfa6a4, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa6d0, 1)` | `(ram, 0xdfa6d0, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa6d0, 1)` | `(ram, 0xdfa6d0, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa6fc, 1)` | `(ram, 0xdfa6fc, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa6fc, 1)` | `(ram, 0xdfa6fc, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa728, 1)` | `(ram, 0xdfa728, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa728, 1)` | `(ram, 0xdfa728, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa754, 1)` | `(ram, 0xdfa754, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa754, 1)` | `(ram, 0xdfa754, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa780, 1)` | `(ram, 0xdfa780, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa780, 1)` | `(ram, 0xdfa780, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa7ac, 1)` | `(ram, 0xdfa7ac, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa7ac, 1)` | `(ram, 0xdfa7ac, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfe428, 1)` | `(ram, 0xdfe428, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfe428, 1)` | `(ram, 0xdfe428, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfe444, 1)` | `(ram, 0xdfe444, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfe444, 1)` | `(ram, 0xdfe444, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfe460, 1)` | `(ram, 0xdfe460, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfe460, 1)` | `(ram, 0xdfe460, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfe47c, 1)` | `(ram, 0xdfe47c, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfe47c, 1)` | `(ram, 0xdfe47c, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfe498, 1)` | `(ram, 0xdfe498, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfe498, 1)` | `(ram, 0xdfe498, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfe674, 4)` | `(ram, 0xdfe674, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7e40ac` | **INDIRECT** | `(ram, 0xdfe674, 4)` | `(ram, 0xdfe674, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7e40ac` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x7e40ac` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x7e40ac` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x100000d7, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x7e40ac` | **INT_ADD** | `(unique, 0x100002cf, 8)` | `(unique, 0x100002c7, 8), (register, 0x4040, 8)` | Integer addition |
| 544 | `0x7e40ac` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0x100000e7, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x7e40ac` | **INT_ADD** | `(unique, 0x100002df, 8)` | `(unique, 0x100002d7, 8), (register, 0x4040, 8)` | Integer addition |
| 546 | `0x7e40ac` | **CAST** | `(unique, 0x100002c7, 8)` | `(unique, 0x100001bf, 8)` | Type cast without changing bit representation |
| 547 | `0x7e40ac` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002cf, 8)` | Type cast without changing bit representation |
| 548 | `0x7e40ac` | **CAST** | `(unique, 0x100002d7, 8)` | `(unique, 0x100001d7, 8)` | Type cast without changing bit representation |
| 549 | `0x7e40ac` | **CAST** | `(unique, 0x1000004e, 8)` | `(unique, 0x100002df, 8)` | Type cast without changing bit representation |
| 550 | `0x7e40b0` | **CBRANCH** | `` | `(ram, 0x7e408c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 551 | `0x7e40b0` | **COPY** | `(unique, 0x1000025f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 552 | `0x7e40dc` | **COPY** | `(ram, 0xdfd970, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 553 | `0x7e40e0` | **COPY** | `(ram, 0xdfe380, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 554 | `0x7e40e4` | **COPY** | `(ram, 0xdfe381, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 555 | `0x7e40e8` | **COPY** | `(ram, 0xdfe384, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 556 | `0x7e40ec` | **COPY** | `(ram, 0xdfe388, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 557 | `0x7e40f0` | **CALL** | `` | `(ram, 0x31ac40, 8)` | Direct function call |
| 558 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfe3a8, 8)` | `(ram, 0xdfe3a8, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfe3cc, 8)` | `(ram, 0xdfe3cc, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfe3f0, 8)` | `(ram, 0xdfe3f0, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfe414, 8)` | `(ram, 0xdfe414, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfe5b0, 8)` | `(ram, 0xdfe5b0, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfe5b8, 8)` | `(ram, 0xdfe5b8, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfe5c0, 8)` | `(ram, 0xdfe5c0, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfa518, 1)` | `(ram, 0xdfa518, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfa544, 1)` | `(ram, 0xdfa544, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfa570, 1)` | `(ram, 0xdfa570, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfa59c, 1)` | `(ram, 0xdfa59c, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfa5c8, 1)` | `(ram, 0xdfa5c8, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfa5f4, 1)` | `(ram, 0xdfa5f4, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfa620, 1)` | `(ram, 0xdfa620, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfa64c, 1)` | `(ram, 0xdfa64c, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfa678, 1)` | `(ram, 0xdfa678, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfa6a4, 1)` | `(ram, 0xdfa6a4, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfa6d0, 1)` | `(ram, 0xdfa6d0, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfa6fc, 1)` | `(ram, 0xdfa6fc, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfa728, 1)` | `(ram, 0xdfa728, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfa754, 1)` | `(ram, 0xdfa754, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfa780, 1)` | `(ram, 0xdfa780, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfa7ac, 1)` | `(ram, 0xdfa7ac, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfd970, 4)` | `(ram, 0xdfd970, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfe428, 1)` | `(ram, 0xdfe428, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfe444, 1)` | `(ram, 0xdfe444, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfe460, 1)` | `(ram, 0xdfe460, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfe47c, 1)` | `(ram, 0xdfe47c, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfe498, 1)` | `(ram, 0xdfe498, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7e40f0` | **INDIRECT** | `(ram, 0xdfe674, 4)` | `(ram, 0xdfe674, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7e40fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x1000006f, 8)` | Direct function call |
| 606 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfe3a8, 8)` | `(ram, 0xdfe3a8, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfe3cc, 8)` | `(ram, 0xdfe3cc, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfe3f0, 8)` | `(ram, 0xdfe3f0, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfe414, 8)` | `(ram, 0xdfe414, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfe5b0, 8)` | `(ram, 0xdfe5b0, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfe5b8, 8)` | `(ram, 0xdfe5b8, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfe5c0, 8)` | `(ram, 0xdfe5c0, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfa518, 1)` | `(ram, 0xdfa518, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfa544, 1)` | `(ram, 0xdfa544, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfa570, 1)` | `(ram, 0xdfa570, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfa59c, 1)` | `(ram, 0xdfa59c, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfa5c8, 1)` | `(ram, 0xdfa5c8, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfa5f4, 1)` | `(ram, 0xdfa5f4, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfa620, 1)` | `(ram, 0xdfa620, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfa64c, 1)` | `(ram, 0xdfa64c, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfa678, 1)` | `(ram, 0xdfa678, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfa6a4, 1)` | `(ram, 0xdfa6a4, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfa6d0, 1)` | `(ram, 0xdfa6d0, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfa6fc, 1)` | `(ram, 0xdfa6fc, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfa728, 1)` | `(ram, 0xdfa728, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfa754, 1)` | `(ram, 0xdfa754, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfa780, 1)` | `(ram, 0xdfa780, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfa7ac, 1)` | `(ram, 0xdfa7ac, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfd970, 4)` | `(ram, 0xdfd970, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfe428, 1)` | `(ram, 0xdfe428, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfe444, 1)` | `(ram, 0xdfe444, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfe460, 1)` | `(ram, 0xdfe460, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfe47c, 1)` | `(ram, 0xdfe47c, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfe498, 1)` | `(ram, 0xdfe498, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x7e40fc` | **INDIRECT** | `(ram, 0xdfe674, 4)` | `(ram, 0xdfe674, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x7e40fc` | **COPY** | `(unique, 0x1000006f, 8)` | `(const, 0x845969, 8)` | Direct copy/assignment of a value |
| 654 | `0x7e4104` | **CALL** | `` | `(ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8)` | Direct function call |
| 655 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfe3a8, 8)` | `(ram, 0xdfe3a8, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfe3cc, 8)` | `(ram, 0xdfe3cc, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfe3f0, 8)` | `(ram, 0xdfe3f0, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfe414, 8)` | `(ram, 0xdfe414, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfe5b0, 8)` | `(ram, 0xdfe5b0, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfe5b8, 8)` | `(ram, 0xdfe5b8, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfe5c0, 8)` | `(ram, 0xdfe5c0, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfa518, 1)` | `(ram, 0xdfa518, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfa544, 1)` | `(ram, 0xdfa544, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfa570, 1)` | `(ram, 0xdfa570, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfa59c, 1)` | `(ram, 0xdfa59c, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfa5c8, 1)` | `(ram, 0xdfa5c8, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfa5f4, 1)` | `(ram, 0xdfa5f4, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfa620, 1)` | `(ram, 0xdfa620, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfa64c, 1)` | `(ram, 0xdfa64c, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfa678, 1)` | `(ram, 0xdfa678, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfa6a4, 1)` | `(ram, 0xdfa6a4, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfa6d0, 1)` | `(ram, 0xdfa6d0, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfa6fc, 1)` | `(ram, 0xdfa6fc, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfa728, 1)` | `(ram, 0xdfa728, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfa754, 1)` | `(ram, 0xdfa754, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfa780, 1)` | `(ram, 0xdfa780, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfa7ac, 1)` | `(ram, 0xdfa7ac, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfd970, 4)` | `(ram, 0xdfd970, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfe428, 1)` | `(ram, 0xdfe428, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfe444, 1)` | `(ram, 0xdfe444, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfe460, 1)` | `(ram, 0xdfe460, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfe47c, 1)` | `(ram, 0xdfe47c, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfe498, 1)` | `(ram, 0xdfe498, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x7e4104` | **INDIRECT** | `(ram, 0xdfe674, 4)` | `(ram, 0xdfe674, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7e4114` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xdfe420, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 703 | `0x7e4114` | **CBRANCH** | `` | `(ram, 0x7e412c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 704 | `0x7e4124` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x100002e7, 8), (const, 0x0, 8)` | Direct function call |
| 705 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfe3a8, 8)` | `(ram, 0xdfe3a8, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfe3cc, 8)` | `(ram, 0xdfe3cc, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfe3f0, 8)` | `(ram, 0xdfe3f0, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfe414, 8)` | `(ram, 0xdfe414, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfe5b0, 8)` | `(ram, 0xdfe5b0, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfe5b8, 8)` | `(ram, 0xdfe5b8, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfe5c0, 8)` | `(ram, 0xdfe5c0, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfa518, 1)` | `(ram, 0xdfa518, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfa544, 1)` | `(ram, 0xdfa544, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfa570, 1)` | `(ram, 0xdfa570, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfa59c, 1)` | `(ram, 0xdfa59c, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfa5c8, 1)` | `(ram, 0xdfa5c8, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfa5f4, 1)` | `(ram, 0xdfa5f4, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfa620, 1)` | `(ram, 0xdfa620, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfa64c, 1)` | `(ram, 0xdfa64c, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfa678, 1)` | `(ram, 0xdfa678, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfa6a4, 1)` | `(ram, 0xdfa6a4, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfa6d0, 1)` | `(ram, 0xdfa6d0, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfa6fc, 1)` | `(ram, 0xdfa6fc, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfa728, 1)` | `(ram, 0xdfa728, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfa754, 1)` | `(ram, 0xdfa754, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfa780, 1)` | `(ram, 0xdfa780, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfa7ac, 1)` | `(ram, 0xdfa7ac, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfd970, 4)` | `(ram, 0xdfd970, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfe428, 1)` | `(ram, 0xdfe428, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfe444, 1)` | `(ram, 0xdfe444, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfe460, 1)` | `(ram, 0xdfe460, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfe47c, 1)` | `(ram, 0xdfe47c, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfe498, 1)` | `(ram, 0xdfe498, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x7e4124` | **INDIRECT** | `(ram, 0xdfe674, 4)` | `(ram, 0xdfe674, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x7e4124` | **COPY** | `(unique, 0x10000077, 8)` | `(const, 0x864e04, 8)` | Direct copy/assignment of a value |
| 753 | `0x7e4124` | **CAST** | `(unique, 0x100002e7, 8)` | `(unique, 0x10000077, 8)` | Type cast without changing bit representation |
| 754 | `0x7e412c` | **CALL** | `` | `(ram, 0x327560, 8)` | Direct function call |
| 755 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfe3a8, 8)` | `(ram, 0xdfe3a8, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfe3a8, 8)` | `(ram, 0xdfe3a8, 8), (ram, 0xdfe3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfe3cc, 8)` | `(ram, 0xdfe3cc, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfe3cc, 8)` | `(ram, 0xdfe3cc, 8), (ram, 0xdfe3cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfe3f0, 8)` | `(ram, 0xdfe3f0, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfe3f0, 8)` | `(ram, 0xdfe3f0, 8), (ram, 0xdfe3f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfe414, 8)` | `(ram, 0xdfe414, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfe414, 8)` | `(ram, 0xdfe414, 8), (ram, 0xdfe414, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfe5b0, 8)` | `(ram, 0xdfe5b0, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfe5b0, 8)` | `(ram, 0xdfe5b0, 8), (ram, 0xdfe5b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfe5b8, 8)` | `(ram, 0xdfe5b8, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfe5b8, 8)` | `(ram, 0xdfe5b8, 8), (ram, 0xdfe5b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfe5c0, 8)` | `(ram, 0xdfe5c0, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfe5c0, 8)` | `(ram, 0xdfe5c0, 8), (ram, 0xdfe5c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfa518, 1)` | `(ram, 0xdfa518, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfa518, 1)` | `(ram, 0xdfa518, 1), (ram, 0xdfa518, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfa544, 1)` | `(ram, 0xdfa544, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfa544, 1)` | `(ram, 0xdfa544, 1), (ram, 0xdfa544, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfa570, 1)` | `(ram, 0xdfa570, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfa570, 1)` | `(ram, 0xdfa570, 1), (ram, 0xdfa570, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfa59c, 1)` | `(ram, 0xdfa59c, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfa59c, 1)` | `(ram, 0xdfa59c, 1), (ram, 0xdfa59c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfa5c8, 1)` | `(ram, 0xdfa5c8, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfa5c8, 1)` | `(ram, 0xdfa5c8, 1), (ram, 0xdfa5c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfa5f4, 1)` | `(ram, 0xdfa5f4, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfa5f4, 1)` | `(ram, 0xdfa5f4, 1), (ram, 0xdfa5f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfa620, 1)` | `(ram, 0xdfa620, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfa620, 1)` | `(ram, 0xdfa620, 1), (ram, 0xdfa620, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfa64c, 1)` | `(ram, 0xdfa64c, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfa64c, 1)` | `(ram, 0xdfa64c, 1), (ram, 0xdfa64c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfa678, 1)` | `(ram, 0xdfa678, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfa678, 1)` | `(ram, 0xdfa678, 1), (ram, 0xdfa678, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfa6a4, 1)` | `(ram, 0xdfa6a4, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfa6a4, 1)` | `(ram, 0xdfa6a4, 1), (ram, 0xdfa6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfa6d0, 1)` | `(ram, 0xdfa6d0, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfa6d0, 1)` | `(ram, 0xdfa6d0, 1), (ram, 0xdfa6d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfa6fc, 1)` | `(ram, 0xdfa6fc, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfa6fc, 1)` | `(ram, 0xdfa6fc, 1), (ram, 0xdfa6fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfa728, 1)` | `(ram, 0xdfa728, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfa728, 1)` | `(ram, 0xdfa728, 1), (ram, 0xdfa728, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfa754, 1)` | `(ram, 0xdfa754, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfa754, 1)` | `(ram, 0xdfa754, 1), (ram, 0xdfa754, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfa780, 1)` | `(ram, 0xdfa780, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfa780, 1)` | `(ram, 0xdfa780, 1), (ram, 0xdfa780, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfa7ac, 1)` | `(ram, 0xdfa7ac, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfa7ac, 1)` | `(ram, 0xdfa7ac, 1), (ram, 0xdfa7ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8), (ram, 0xdfa7c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8), (ram, 0xdfa818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (ram, 0xdfa870, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8), (ram, 0xdfa8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (ram, 0xdfa920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (ram, 0xdfb024, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfd970, 4)` | `(ram, 0xdfd970, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfd970, 4)` | `(ram, 0xdfd970, 4), (ram, 0xdfd970, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (ram, 0xdfe380, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (ram, 0xdfe381, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (ram, 0xdfe384, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (ram, 0xdfe388, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfe428, 1)` | `(ram, 0xdfe428, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfe428, 1)` | `(ram, 0xdfe428, 1), (ram, 0xdfe428, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfe444, 1)` | `(ram, 0xdfe444, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfe444, 1)` | `(ram, 0xdfe444, 1), (ram, 0xdfe444, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfe460, 1)` | `(ram, 0xdfe460, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfe460, 1)` | `(ram, 0xdfe460, 1), (ram, 0xdfe460, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfe47c, 1)` | `(ram, 0xdfe47c, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfe47c, 1)` | `(ram, 0xdfe47c, 1), (ram, 0xdfe47c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfe498, 1)` | `(ram, 0xdfe498, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfe498, 1)` | `(ram, 0xdfe498, 1), (ram, 0xdfe498, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (ram, 0xdfe4b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (ram, 0xdfe4e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (ram, 0xdfe518, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (ram, 0xdfe548, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (ram, 0xdfe578, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x7e412c` | **INDIRECT** | `(ram, 0xdfe674, 4)` | `(ram, 0xdfe674, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x7e412c` | **MULTIEQUAL** | `(ram, 0xdfe674, 4)` | `(ram, 0xdfe674, 4), (ram, 0xdfe674, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x7e4144` | **COPY** | `(ram, 0xdfe670, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 850 | `0x7e4148` | **COPY** | `(ram, 0xdfe674, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 851 | `0x7e4150` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 852 | `0x7e4150` | **COPY** | `(ram, 0xdfe3a8, 8)` | `(ram, 0xdfe3a8, 8)` | Direct copy/assignment of a value |
| 853 | `0x7e4150` | **COPY** | `(ram, 0xdfe3cc, 8)` | `(ram, 0xdfe3cc, 8)` | Direct copy/assignment of a value |
| 854 | `0x7e4150` | **COPY** | `(ram, 0xdfe3f0, 8)` | `(ram, 0xdfe3f0, 8)` | Direct copy/assignment of a value |
| 855 | `0x7e4150` | **COPY** | `(ram, 0xdfe414, 8)` | `(ram, 0xdfe414, 8)` | Direct copy/assignment of a value |
| 856 | `0x7e4150` | **COPY** | `(ram, 0xdfe5b0, 8)` | `(ram, 0xdfe5b0, 8)` | Direct copy/assignment of a value |
| 857 | `0x7e4150` | **COPY** | `(ram, 0xdfe5b8, 8)` | `(ram, 0xdfe5b8, 8)` | Direct copy/assignment of a value |
| 858 | `0x7e4150` | **COPY** | `(ram, 0xdfe5c0, 8)` | `(ram, 0xdfe5c0, 8)` | Direct copy/assignment of a value |
| 859 | `0x7e4150` | **COPY** | `(ram, 0xdfa518, 1)` | `(ram, 0xdfa518, 1)` | Direct copy/assignment of a value |
| 860 | `0x7e4150` | **COPY** | `(ram, 0xdfa544, 1)` | `(ram, 0xdfa544, 1)` | Direct copy/assignment of a value |
| 861 | `0x7e4150` | **COPY** | `(ram, 0xdfa570, 1)` | `(ram, 0xdfa570, 1)` | Direct copy/assignment of a value |
| 862 | `0x7e4150` | **COPY** | `(ram, 0xdfa59c, 1)` | `(ram, 0xdfa59c, 1)` | Direct copy/assignment of a value |
| 863 | `0x7e4150` | **COPY** | `(ram, 0xdfa5c8, 1)` | `(ram, 0xdfa5c8, 1)` | Direct copy/assignment of a value |
| 864 | `0x7e4150` | **COPY** | `(ram, 0xdfa5f4, 1)` | `(ram, 0xdfa5f4, 1)` | Direct copy/assignment of a value |
| 865 | `0x7e4150` | **COPY** | `(ram, 0xdfa620, 1)` | `(ram, 0xdfa620, 1)` | Direct copy/assignment of a value |
| 866 | `0x7e4150` | **COPY** | `(ram, 0xdfa64c, 1)` | `(ram, 0xdfa64c, 1)` | Direct copy/assignment of a value |
| 867 | `0x7e4150` | **COPY** | `(ram, 0xdfa678, 1)` | `(ram, 0xdfa678, 1)` | Direct copy/assignment of a value |
| 868 | `0x7e4150` | **COPY** | `(ram, 0xdfa6a4, 1)` | `(ram, 0xdfa6a4, 1)` | Direct copy/assignment of a value |
| 869 | `0x7e4150` | **COPY** | `(ram, 0xdfa6d0, 1)` | `(ram, 0xdfa6d0, 1)` | Direct copy/assignment of a value |
| 870 | `0x7e4150` | **COPY** | `(ram, 0xdfa6fc, 1)` | `(ram, 0xdfa6fc, 1)` | Direct copy/assignment of a value |
| 871 | `0x7e4150` | **COPY** | `(ram, 0xdfa728, 1)` | `(ram, 0xdfa728, 1)` | Direct copy/assignment of a value |
| 872 | `0x7e4150` | **COPY** | `(ram, 0xdfa754, 1)` | `(ram, 0xdfa754, 1)` | Direct copy/assignment of a value |
| 873 | `0x7e4150` | **COPY** | `(ram, 0xdfa780, 1)` | `(ram, 0xdfa780, 1)` | Direct copy/assignment of a value |
| 874 | `0x7e4150` | **COPY** | `(ram, 0xdfa7ac, 1)` | `(ram, 0xdfa7ac, 1)` | Direct copy/assignment of a value |
| 875 | `0x7e4150` | **COPY** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8)` | Direct copy/assignment of a value |
| 876 | `0x7e4150` | **COPY** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8)` | Direct copy/assignment of a value |
| 877 | `0x7e4150` | **COPY** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8)` | Direct copy/assignment of a value |
| 878 | `0x7e4150` | **COPY** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8)` | Direct copy/assignment of a value |
| 879 | `0x7e4150` | **COPY** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4)` | Direct copy/assignment of a value |
| 880 | `0x7e4150` | **COPY** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4)` | Direct copy/assignment of a value |
| 881 | `0x7e4150` | **COPY** | `(ram, 0xdfd970, 4)` | `(ram, 0xdfd970, 4)` | Direct copy/assignment of a value |
| 882 | `0x7e4150` | **COPY** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1)` | Direct copy/assignment of a value |
| 883 | `0x7e4150` | **COPY** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1)` | Direct copy/assignment of a value |
| 884 | `0x7e4150` | **COPY** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4)` | Direct copy/assignment of a value |
| 885 | `0x7e4150` | **COPY** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1)` | Direct copy/assignment of a value |
| 886 | `0x7e4150` | **COPY** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8)` | Direct copy/assignment of a value |
| 887 | `0x7e4150` | **COPY** | `(ram, 0xdfe428, 1)` | `(ram, 0xdfe428, 1)` | Direct copy/assignment of a value |
| 888 | `0x7e4150` | **COPY** | `(ram, 0xdfe444, 1)` | `(ram, 0xdfe444, 1)` | Direct copy/assignment of a value |
| 889 | `0x7e4150` | **COPY** | `(ram, 0xdfe460, 1)` | `(ram, 0xdfe460, 1)` | Direct copy/assignment of a value |
| 890 | `0x7e4150` | **COPY** | `(ram, 0xdfe47c, 1)` | `(ram, 0xdfe47c, 1)` | Direct copy/assignment of a value |
| 891 | `0x7e4150` | **COPY** | `(ram, 0xdfe498, 1)` | `(ram, 0xdfe498, 1)` | Direct copy/assignment of a value |
| 892 | `0x7e4150` | **COPY** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1)` | Direct copy/assignment of a value |
| 893 | `0x7e4150` | **COPY** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1)` | Direct copy/assignment of a value |
| 894 | `0x7e4150` | **COPY** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1)` | Direct copy/assignment of a value |
| 895 | `0x7e4150` | **COPY** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1)` | Direct copy/assignment of a value |
| 896 | `0x7e4150` | **COPY** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1)` | Direct copy/assignment of a value |
| 897 | `0x7e4150` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 898 | `0x7e4150` | **COPY** | `(ram, 0xdfe674, 4)` | `(ram, 0xdfe674, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 233 | 1805 | 1572 |
| index | (register, 0x4000, 4) | ? | — | 313 | 316 | 3 |
| lVar2 | (unique, 0x10000257, 8) | ? | — | 532 | 1804 | 1272 |
| lVar2 | (unique, 0x1000025f, 8) | ? | — | 532 | 1805 | 1273 |
| lVar2 | (register, 0x4040, 8) | ? | — | 233 | 1770 | 1537 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x7e408c | INT_ADD@0x7e408c, INT_ADD@0x7e4090, INT_ADD@0x7e409c, INT_ADD@0x7e40a0, INT_ADD@0x7e40a... |

### SSA Def-Use Graph

Nodes: 5 | Edges: 19

## Decompiler AST

Nodes: 1804 | Edges: 1803

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e3f64 | — |
| block_1 | BlockNode | B1 | 0x7e408c | — |
| block_2 | BlockNode | B2 | 0x7e40b4 | — |
| block_3 | BlockNode | B3 | 0x7e4118 | — |
| block_4 | BlockNode | B4 | 0x7e412c | — |
| stmt_0 | StmtNode | assignment | 0x7e3f88 | 0 |
| expr_1 | ExprNode | (ram, 0xdfa518, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e3f8c | 1 |
| expr_3 | ExprNode | (ram, 0xdfa544, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e3f90 | 2 |
| expr_5 | ExprNode | (ram, 0xdfe4b8, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e3f94 | 3 |
| expr_7 | ExprNode | (ram, 0xdfe4e8, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e3f98 | 4 |
| expr_9 | ExprNode | (ram, 0xdfe518, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e3f9c | 5 |
| expr_11 | ExprNode | (ram, 0xdfe548, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e3fa0 | 6 |
| expr_13 | ExprNode | (ram, 0xdfe578, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e3fa8 | 7 |
| expr_15 | ExprNode | (ram, 0xdfa570, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e3fac | 8 |
| expr_17 | ExprNode | (ram, 0xdfa59c, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e3fb0 | 9 |
| expr_19 | ExprNode | (ram, 0xdfa5c8, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e3fb4 | 10 |
| expr_21 | ExprNode | (ram, 0xdfa5f4, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e3fb8 | 11 |
| expr_23 | ExprNode | (ram, 0xdfa620, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e3fbc | 12 |
| expr_25 | ExprNode | (ram, 0xdfa64c, 1) (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e3fc0 | 13 |
| expr_27 | ExprNode | (ram, 0xdfa678, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e3fc4 | 14 |
| expr_29 | ExprNode | (ram, 0xdfa6a4, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e3fc8 | 15 |
| expr_31 | ExprNode | (ram, 0xdfa6d0, 1) (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e3fcc | 16 |
| expr_33 | ExprNode | (ram, 0xdfa6fc, 1) (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e3fd0 | 17 |
| expr_35 | ExprNode | (ram, 0xdfa728, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e3fd4 | 18 |
| expr_37 | ExprNode | (ram, 0xdfa754, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e3fd8 | 19 |
| expr_39 | ExprNode | (ram, 0xdfa780, 1) (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e3fdc | 20 |
| expr_41 | ExprNode | (ram, 0xdfa7ac, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e3fe4 | 21 |
| expr_43 | ExprNode | (ram, 0xdfe428, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e3fe8 | 22 |
| expr_45 | ExprNode | (ram, 0xdfe444, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e3fec | 23 |
| expr_47 | ExprNode | (ram, 0xdfe460, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e3ff0 | 24 |
| expr_49 | ExprNode | (ram, 0xdfe47c, 1) (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7e3ff4 | 25 |
| expr_51 | ExprNode | (ram, 0xdfe498, 1) (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e4014 | 26 |
| expr_53 | ExprNode | (ram, 0xdfe5c4, 4) (ram, 0xdfe5c6, 2), (ram, 0xdfe5c4, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e4014 | 27 |
| expr_55 | ExprNode | (ram, 0xdfe5c2, 6) (ram, 0xdfe5c4, 4), (ram, 0xdfe5c2, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e4014 | 28 |
| expr_57 | ExprNode | (ram, 0xdfe5c0, 8) (ram, 0xdfe5c2, 6), (ram, 0xdfe5c0, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e4014 | 29 |
| expr_59 | ExprNode | (ram, 0xdfe5c0, 2) (const, 0x1, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e4014 | 30 |
| expr_61 | ExprNode | (ram, 0xdfe5c2, 2) (const, 0x1, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e4014 | 31 |
| expr_63 | ExprNode | (ram, 0xdfe5c4, 2) (const, 0x2, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e4014 | 32 |
| expr_65 | ExprNode | (ram, 0xdfe5c6, 2) (const, 0x3, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e401c | 33 |
| expr_67 | ExprNode | (ram, 0xdfe3cc, 8) (ram, 0xdfe3d0, 4), (ram, 0xdfe3cc, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e401c | 34 |
| expr_69 | ExprNode | (ram, 0xdfe3cc, 4) (const, 0x3f800000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e401c | 35 |
| expr_71 | ExprNode | (ram, 0xdfe3d0, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e4020 | 36 |
| expr_73 | ExprNode | (ram, 0xdfe414, 8) (ram, 0xdfe418, 4), (ram, 0xdfe414, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e4020 | 37 |
| expr_75 | ExprNode | (ram, 0xdfe414, 4) (const, 0x3f800000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7e4020 | 38 |
| expr_77 | ExprNode | (ram, 0xdfe418, 4) (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7e4024 | 39 |
| expr_79 | ExprNode | (ram, 0xdfe3a8, 8) (ram, 0xdfe3ac, 4), (ram, 0xdfe3a8, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e4024 | 40 |
| expr_81 | ExprNode | (ram, 0xdfe3a8, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e4024 | 41 |
| expr_83 | ExprNode | (ram, 0xdfe3ac, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e4028 | 42 |
| expr_85 | ExprNode | (ram, 0xdfe3f0, 8) (ram, 0xdfe3f4, 4), (ram, 0xdfe3f0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e4028 | 43 |
| expr_87 | ExprNode | (ram, 0xdfe3f0, 4) (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e4028 | 44 |
| expr_89 | ExprNode | (ram, 0xdfe3f4, 4) (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e4034 | 45 |
| expr_91 | ExprNode | (ram, 0xdfa7c0, 8) (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7e4038 | 46 |
| expr_93 | ExprNode | (ram, 0xdfa818, 8) (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e403c | 47 |
| expr_95 | ExprNode | (ram, 0xdfa870, 8) (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e4040 | 48 |
| expr_97 | ExprNode | (ram, 0xdfa8c8, 8) (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7e404c | 49 |
| expr_99 | ExprNode | (ram, 0xdfa920, 4) (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7e4058 | 50 |
| expr_101 | ExprNode | (ram, 0xdfe5bc, 4) (ram, 0xdfe5be, 2), (ram, 0xdfe5bc, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x7e4058 | 51 |
| expr_103 | ExprNode | (ram, 0xdfe5ba, 6) (ram, 0xdfe5bc, 4), (ram, 0xdfe5ba, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e4058 | 52 |
| expr_105 | ExprNode | (ram, 0xdfe5b8, 8) (ram, 0xdfe5ba, 6), (ram, 0xdfe5b8, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x7e4058 | 53 |
| expr_107 | ExprNode | (ram, 0xdfe5b8, 2) (const, 0x3, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x7e4058 | 54 |
| expr_109 | ExprNode | (ram, 0xdfe5ba, 2) (const, 0x2, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x7e4058 | 55 |
| expr_111 | ExprNode | (ram, 0xdfe5bc, 2) (const, 0x0, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x7e4058 | 56 |
| expr_113 | ExprNode | (ram, 0xdfe5be, 2) (const, 0x2, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x7e4058 | 57 |
| expr_115 | ExprNode | (ram, 0xdfe5b4, 4) (ram, 0xdfe5b6, 2), (ram, 0xdfe5b4, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e4058 | 58 |
| expr_117 | ExprNode | (ram, 0xdfe5b2, 6) (ram, 0xdfe5b4, 4), (ram, 0xdfe5b2, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x7e4058 | 59 |
| expr_119 | ExprNode | (ram, 0xdfe5b0, 8) (ram, 0xdfe5b2, 6), (ram, 0xdfe5b0, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e4058 | 60 |
| expr_121 | ExprNode | (ram, 0xdfe5b0, 2) (const, 0x0, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x7e4058 | 61 |
| expr_123 | ExprNode | (ram, 0xdfe5b2, 2) (const, 0x1, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x7e4058 | 62 |
| expr_125 | ExprNode | (ram, 0xdfe5b4, 2) (const, 0x2, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x7e4058 | 63 |
| expr_127 | ExprNode | (ram, 0xdfe5b6, 2) (const, 0x1, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x7e405c | 64 |
| expr_129 | ExprNode | (ram, 0xdfb024, 4) (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | call | 0x7e4060 | 65 |
| expr_131 | ExprNode | None (ram, 0x7e41dc, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7e4060 | 66 |
| expr_133 | ExprNode | (ram, 0xdfe3a8, 8) (ram, 0xdfe3a8, 8), (const, 0xcb, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7e4060 | 67 |
| expr_135 | ExprNode | (ram, 0xdfe3cc, 8) (ram, 0xdfe3cc, 8), (const, 0xcb, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7e4060 | 68 |
| expr_137 | ExprNode | (ram, 0xdfe3f0, 8) (ram, 0xdfe3f0, 8), (const, 0xcb, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7e4060 | 69 |
| expr_139 | ExprNode | (ram, 0xdfe414, 8) (ram, 0xdfe414, 8), (const, 0xcb, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7e4060 | 70 |
| expr_141 | ExprNode | (ram, 0xdfe5b0, 8) (ram, 0xdfe5b0, 8), (const, 0xcb, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7e4060 | 71 |
| expr_143 | ExprNode | (ram, 0xdfe5b8, 8) (ram, 0xdfe5b8, 8), (const, 0xcb, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7e4060 | 72 |
| expr_145 | ExprNode | (ram, 0xdfe5c0, 8) (ram, 0xdfe5c0, 8), (const, 0xcb, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7e4060 | 73 |
| expr_147 | ExprNode | (ram, 0xdfa518, 1) (ram, 0xdfa518, 1), (const, 0xcb, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7e4060 | 74 |
| expr_149 | ExprNode | (ram, 0xdfa544, 1) (ram, 0xdfa544, 1), (const, 0xcb, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7e4060 | 75 |
| expr_151 | ExprNode | (ram, 0xdfa570, 1) (ram, 0xdfa570, 1), (const, 0xcb, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7e4060 | 76 |
| expr_153 | ExprNode | (ram, 0xdfa59c, 1) (ram, 0xdfa59c, 1), (const, 0xcb, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7e4060 | 77 |
| expr_155 | ExprNode | (ram, 0xdfa5c8, 1) (ram, 0xdfa5c8, 1), (const, 0xcb, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7e4060 | 78 |
| expr_157 | ExprNode | (ram, 0xdfa5f4, 1) (ram, 0xdfa5f4, 1), (const, 0xcb, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7e4060 | 79 |
| expr_159 | ExprNode | (ram, 0xdfa620, 1) (ram, 0xdfa620, 1), (const, 0xcb, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7e4060 | 80 |
| expr_161 | ExprNode | (ram, 0xdfa64c, 1) (ram, 0xdfa64c, 1), (const, 0xcb, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7e4060 | 81 |
| expr_163 | ExprNode | (ram, 0xdfa678, 1) (ram, 0xdfa678, 1), (const, 0xcb, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7e4060 | 82 |
| expr_165 | ExprNode | (ram, 0xdfa6a4, 1) (ram, 0xdfa6a4, 1), (const, 0xcb, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7e4060 | 83 |
| expr_167 | ExprNode | (ram, 0xdfa6d0, 1) (ram, 0xdfa6d0, 1), (const, 0xcb, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7e4060 | 84 |
| expr_169 | ExprNode | (ram, 0xdfa6fc, 1) (ram, 0xdfa6fc, 1), (const, 0xcb, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7e4060 | 85 |
| expr_171 | ExprNode | (ram, 0xdfa728, 1) (ram, 0xdfa728, 1), (const, 0xcb, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7e4060 | 86 |
| expr_173 | ExprNode | (ram, 0xdfa754, 1) (ram, 0xdfa754, 1), (const, 0xcb, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7e4060 | 87 |
| expr_175 | ExprNode | (ram, 0xdfa780, 1) (ram, 0xdfa780, 1), (const, 0xcb, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7e4060 | 88 |
| expr_177 | ExprNode | (ram, 0xdfa7ac, 1) (ram, 0xdfa7ac, 1), (const, 0xcb, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7e4060 | 89 |
| expr_179 | ExprNode | (ram, 0xdfa7c0, 8) (ram, 0xdfa7c0, 8), (const, 0xcb, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7e4060 | 90 |
| expr_181 | ExprNode | (ram, 0xdfa818, 8) (ram, 0xdfa818, 8), (const, 0xcb, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7e4060 | 91 |
| expr_183 | ExprNode | (ram, 0xdfa870, 8) (ram, 0xdfa870, 8), (const, 0xcb, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7e4060 | 92 |
| expr_185 | ExprNode | (ram, 0xdfa8c8, 8) (ram, 0xdfa8c8, 8), (const, 0xcb, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7e4060 | 93 |
| expr_187 | ExprNode | (ram, 0xdfa920, 4) (ram, 0xdfa920, 4), (const, 0xcb, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7e4060 | 94 |
| expr_189 | ExprNode | (ram, 0xdfb024, 4) (ram, 0xdfb024, 4), (const, 0xcb, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7e4060 | 95 |
| expr_191 | ExprNode | (ram, 0xdfd970, 4) (ram, 0xdfd970, 4), (const, 0xcb, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7e4060 | 96 |
| expr_193 | ExprNode | (ram, 0xdfe380, 1) (ram, 0xdfe380, 1), (const, 0xcb, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7e4060 | 97 |
| expr_195 | ExprNode | (ram, 0xdfe381, 1) (ram, 0xdfe381, 1), (const, 0xcb, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7e4060 | 98 |
| expr_197 | ExprNode | (ram, 0xdfe384, 4) (ram, 0xdfe384, 4), (const, 0xcb, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7e4060 | 99 |
| expr_199 | ExprNode | (ram, 0xdfe388, 1) (ram, 0xdfe388, 1), (const, 0xcb, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7e4060 | 100 |
| expr_201 | ExprNode | (ram, 0xdfe420, 8) (ram, 0xdfe420, 8), (const, 0xcb, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7e4060 | 101 |
| expr_203 | ExprNode | (ram, 0xdfe428, 1) (ram, 0xdfe428, 1), (const, 0xcb, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7e4060 | 102 |
| expr_205 | ExprNode | (ram, 0xdfe444, 1) (ram, 0xdfe444, 1), (const, 0xcb, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7e4060 | 103 |
| expr_207 | ExprNode | (ram, 0xdfe460, 1) (ram, 0xdfe460, 1), (const, 0xcb, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7e4060 | 104 |
| expr_209 | ExprNode | (ram, 0xdfe47c, 1) (ram, 0xdfe47c, 1), (const, 0xcb, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7e4060 | 105 |
| expr_211 | ExprNode | (ram, 0xdfe498, 1) (ram, 0xdfe498, 1), (const, 0xcb, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7e4060 | 106 |
| expr_213 | ExprNode | (ram, 0xdfe4b8, 1) (ram, 0xdfe4b8, 1), (const, 0xcb, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7e4060 | 107 |
| expr_215 | ExprNode | (ram, 0xdfe4e8, 1) (ram, 0xdfe4e8, 1), (const, 0xcb, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7e4060 | 108 |
| expr_217 | ExprNode | (ram, 0xdfe518, 1) (ram, 0xdfe518, 1), (const, 0xcb, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7e4060 | 109 |
| expr_219 | ExprNode | (ram, 0xdfe548, 1) (ram, 0xdfe548, 1), (const, 0xcb, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7e4060 | 110 |
| expr_221 | ExprNode | (ram, 0xdfe578, 1) (ram, 0xdfe578, 1), (const, 0xcb, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7e4060 | 111 |
| expr_223 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0xcb, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7e4060 | 112 |
| expr_225 | ExprNode | (ram, 0xdfe674, 4) (ram, 0xdfe674, 4), (const, 0xcb, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7e407c | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7e4088 | 114 |
| expr_229 | ExprNode | (unique, 0x10000257, 8) (register, 0x4040, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7e408c | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (unique, 0x10000257, 8), (unique, 0x1000025f, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7e408c | 116 |
| expr_233 | ExprNode | (ram, 0xdfe3a8, 8) (ram, 0xdfe3a8, 8), (ram, 0xdfe3a8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7e408c | 117 |
| expr_235 | ExprNode | (ram, 0xdfe3cc, 8) (ram, 0xdfe3cc, 8), (ram, 0xdfe3cc, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7e408c | 118 |
| expr_237 | ExprNode | (ram, 0xdfe3f0, 8) (ram, 0xdfe3f0, 8), (ram, 0xdfe3f0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7e408c | 119 |
| expr_239 | ExprNode | (ram, 0xdfe414, 8) (ram, 0xdfe414, 8), (ram, 0xdfe414, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7e408c | 120 |
| expr_241 | ExprNode | (ram, 0xdfe5b0, 8) (ram, 0xdfe5b0, 8), (ram, 0xdfe5b0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7e408c | 121 |
| expr_243 | ExprNode | (ram, 0xdfe5b8, 8) (ram, 0xdfe5b8, 8), (ram, 0xdfe5b8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7e408c | 122 |
| expr_245 | ExprNode | (ram, 0xdfe5c0, 8) (ram, 0xdfe5c0, 8), (ram, 0xdfe5c0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7e408c | 123 |
| expr_247 | ExprNode | (ram, 0xdfa518, 1) (ram, 0xdfa518, 1), (ram, 0xdfa518, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x7e408c | 124 |
| expr_249 | ExprNode | (ram, 0xdfa544, 1) (ram, 0xdfa544, 1), (ram, 0xdfa544, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x7e408c | 125 |
| expr_251 | ExprNode | (ram, 0xdfa570, 1) (ram, 0xdfa570, 1), (ram, 0xdfa570, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x7e408c | 126 |
| expr_253 | ExprNode | (ram, 0xdfa59c, 1) (ram, 0xdfa59c, 1), (ram, 0xdfa59c, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x7e408c | 127 |
| expr_255 | ExprNode | (ram, 0xdfa5c8, 1) (ram, 0xdfa5c8, 1), (ram, 0xdfa5c8, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x7e408c | 128 |
| expr_257 | ExprNode | (ram, 0xdfa5f4, 1) (ram, 0xdfa5f4, 1), (ram, 0xdfa5f4, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x7e408c | 129 |
| expr_259 | ExprNode | (ram, 0xdfa620, 1) (ram, 0xdfa620, 1), (ram, 0xdfa620, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x7e408c | 130 |
| expr_261 | ExprNode | (ram, 0xdfa64c, 1) (ram, 0xdfa64c, 1), (ram, 0xdfa64c, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x7e408c | 131 |
| expr_263 | ExprNode | (ram, 0xdfa678, 1) (ram, 0xdfa678, 1), (ram, 0xdfa678, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x7e408c | 132 |
| expr_265 | ExprNode | (ram, 0xdfa6a4, 1) (ram, 0xdfa6a4, 1), (ram, 0xdfa6a4, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x7e408c | 133 |
| expr_267 | ExprNode | (ram, 0xdfa6d0, 1) (ram, 0xdfa6d0, 1), (ram, 0xdfa6d0, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x7e408c | 134 |
| expr_269 | ExprNode | (ram, 0xdfa6fc, 1) (ram, 0xdfa6fc, 1), (ram, 0xdfa6fc, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x7e408c | 135 |
| expr_271 | ExprNode | (ram, 0xdfa728, 1) (ram, 0xdfa728, 1), (ram, 0xdfa728, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x7e408c | 136 |
| expr_273 | ExprNode | (ram, 0xdfa754, 1) (ram, 0xdfa754, 1), (ram, 0xdfa754, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x7e408c | 137 |
| expr_275 | ExprNode | (ram, 0xdfa780, 1) (ram, 0xdfa780, 1), (ram, 0xdfa780, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x7e408c | 138 |
| expr_277 | ExprNode | (ram, 0xdfa7ac, 1) (ram, 0xdfa7ac, 1), (ram, 0xdfa7ac, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x7e408c | 139 |
| expr_279 | ExprNode | (ram, 0xdfa7c0, 8) (ram, 0xdfa7c0, 8), (ram, 0xdfa7c0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7e408c | 140 |
| expr_281 | ExprNode | (ram, 0xdfa818, 8) (ram, 0xdfa818, 8), (ram, 0xdfa818, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7e408c | 141 |
| expr_283 | ExprNode | (ram, 0xdfa870, 8) (ram, 0xdfa870, 8), (ram, 0xdfa870, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7e408c | 142 |
| expr_285 | ExprNode | (ram, 0xdfa8c8, 8) (ram, 0xdfa8c8, 8), (ram, 0xdfa8c8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7e408c | 143 |
| expr_287 | ExprNode | (ram, 0xdfa920, 4) (ram, 0xdfa920, 4), (ram, 0xdfa920, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7e408c | 144 |
| expr_289 | ExprNode | (ram, 0xdfb024, 4) (ram, 0xdfb024, 4), (ram, 0xdfb024, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7e408c | 145 |
| expr_291 | ExprNode | (ram, 0xdfe420, 8) (ram, 0xdfe420, 8), (ram, 0xdfe420, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7e408c | 146 |
| expr_293 | ExprNode | (ram, 0xdfe428, 1) (ram, 0xdfe428, 1), (ram, 0xdfe428, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x7e408c | 147 |
| expr_295 | ExprNode | (ram, 0xdfe444, 1) (ram, 0xdfe444, 1), (ram, 0xdfe444, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x7e408c | 148 |
| expr_297 | ExprNode | (ram, 0xdfe460, 1) (ram, 0xdfe460, 1), (ram, 0xdfe460, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x7e408c | 149 |
| expr_299 | ExprNode | (ram, 0xdfe47c, 1) (ram, 0xdfe47c, 1), (ram, 0xdfe47c, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x7e408c | 150 |
| expr_301 | ExprNode | (ram, 0xdfe498, 1) (ram, 0xdfe498, 1), (ram, 0xdfe498, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x7e408c | 151 |
| expr_303 | ExprNode | (ram, 0xdfe4b8, 1) (ram, 0xdfe4b8, 1), (ram, 0xdfe4b8, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x7e408c | 152 |
| expr_305 | ExprNode | (ram, 0xdfe4e8, 1) (ram, 0xdfe4e8, 1), (ram, 0xdfe4e8, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x7e408c | 153 |
| expr_307 | ExprNode | (ram, 0xdfe518, 1) (ram, 0xdfe518, 1), (ram, 0xdfe518, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x7e408c | 154 |
| expr_309 | ExprNode | (ram, 0xdfe548, 1) (ram, 0xdfe548, 1), (ram, 0xdfe548, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x7e408c | 155 |
| expr_311 | ExprNode | (ram, 0xdfe578, 1) (ram, 0xdfe578, 1), (ram, 0xdfe578, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x7e408c | 156 |
| expr_313 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7e408c | 157 |
| expr_315 | ExprNode | (ram, 0xdfe674, 4) (ram, 0xdfe674, 4), (ram, 0xdfe674, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7e408c | 158 |
| expr_317 | ExprNode | (unique, 0x1000007f, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7e408c | 159 |
| expr_319 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x1000007f, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7e408c | 160 |
| expr_321 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x10000267, 8), (register, 0x4040, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7e408c | 161 |
| expr_323 | ExprNode | (unique, 0x10000267, 8) (unique, 0x100000f7, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7e408c | 162 |
| expr_325 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000026f, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7e4090 | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7e4094 | 164 |
| expr_329 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x700, 8) | — | — |
| stmt_330 | StmtNode | store | 0x7e4098 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1000101, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7e4098 | 166 |
| expr_333 | ExprNode | (ram, 0xdfe3a8, 8) (ram, 0xdfe3a8, 8), (const, 0xf8, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7e4098 | 167 |
| expr_335 | ExprNode | (ram, 0xdfe3cc, 8) (ram, 0xdfe3cc, 8), (const, 0xf8, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7e4098 | 168 |
| expr_337 | ExprNode | (ram, 0xdfe3f0, 8) (ram, 0xdfe3f0, 8), (const, 0xf8, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7e4098 | 169 |
| expr_339 | ExprNode | (ram, 0xdfe414, 8) (ram, 0xdfe414, 8), (const, 0xf8, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7e4098 | 170 |
| expr_341 | ExprNode | (ram, 0xdfe5b0, 8) (ram, 0xdfe5b0, 8), (const, 0xf8, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7e4098 | 171 |
| expr_343 | ExprNode | (ram, 0xdfe5b8, 8) (ram, 0xdfe5b8, 8), (const, 0xf8, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7e4098 | 172 |
| expr_345 | ExprNode | (ram, 0xdfe5c0, 8) (ram, 0xdfe5c0, 8), (const, 0xf8, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7e4098 | 173 |
| expr_347 | ExprNode | (ram, 0xdfa518, 1) (ram, 0xdfa518, 1), (const, 0xf8, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7e4098 | 174 |
| expr_349 | ExprNode | (ram, 0xdfa544, 1) (ram, 0xdfa544, 1), (const, 0xf8, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7e4098 | 175 |
| expr_351 | ExprNode | (ram, 0xdfa570, 1) (ram, 0xdfa570, 1), (const, 0xf8, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7e4098 | 176 |
| expr_353 | ExprNode | (ram, 0xdfa59c, 1) (ram, 0xdfa59c, 1), (const, 0xf8, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7e4098 | 177 |
| expr_355 | ExprNode | (ram, 0xdfa5c8, 1) (ram, 0xdfa5c8, 1), (const, 0xf8, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7e4098 | 178 |
| expr_357 | ExprNode | (ram, 0xdfa5f4, 1) (ram, 0xdfa5f4, 1), (const, 0xf8, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7e4098 | 179 |
| expr_359 | ExprNode | (ram, 0xdfa620, 1) (ram, 0xdfa620, 1), (const, 0xf8, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7e4098 | 180 |
| expr_361 | ExprNode | (ram, 0xdfa64c, 1) (ram, 0xdfa64c, 1), (const, 0xf8, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7e4098 | 181 |
| expr_363 | ExprNode | (ram, 0xdfa678, 1) (ram, 0xdfa678, 1), (const, 0xf8, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7e4098 | 182 |
| expr_365 | ExprNode | (ram, 0xdfa6a4, 1) (ram, 0xdfa6a4, 1), (const, 0xf8, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7e4098 | 183 |
| expr_367 | ExprNode | (ram, 0xdfa6d0, 1) (ram, 0xdfa6d0, 1), (const, 0xf8, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7e4098 | 184 |
| expr_369 | ExprNode | (ram, 0xdfa6fc, 1) (ram, 0xdfa6fc, 1), (const, 0xf8, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7e4098 | 185 |
| expr_371 | ExprNode | (ram, 0xdfa728, 1) (ram, 0xdfa728, 1), (const, 0xf8, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7e4098 | 186 |
| expr_373 | ExprNode | (ram, 0xdfa754, 1) (ram, 0xdfa754, 1), (const, 0xf8, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7e4098 | 187 |
| expr_375 | ExprNode | (ram, 0xdfa780, 1) (ram, 0xdfa780, 1), (const, 0xf8, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7e4098 | 188 |
| expr_377 | ExprNode | (ram, 0xdfa7ac, 1) (ram, 0xdfa7ac, 1), (const, 0xf8, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7e4098 | 189 |
| expr_379 | ExprNode | (ram, 0xdfa7c0, 8) (ram, 0xdfa7c0, 8), (const, 0xf8, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7e4098 | 190 |
| expr_381 | ExprNode | (ram, 0xdfa818, 8) (ram, 0xdfa818, 8), (const, 0xf8, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7e4098 | 191 |
| expr_383 | ExprNode | (ram, 0xdfa870, 8) (ram, 0xdfa870, 8), (const, 0xf8, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7e4098 | 192 |
| expr_385 | ExprNode | (ram, 0xdfa8c8, 8) (ram, 0xdfa8c8, 8), (const, 0xf8, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7e4098 | 193 |
| expr_387 | ExprNode | (ram, 0xdfa920, 4) (ram, 0xdfa920, 4), (const, 0xf8, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7e4098 | 194 |
| expr_389 | ExprNode | (ram, 0xdfb024, 4) (ram, 0xdfb024, 4), (const, 0xf8, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7e4098 | 195 |
| expr_391 | ExprNode | (ram, 0xdfe420, 8) (ram, 0xdfe420, 8), (const, 0xf8, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7e4098 | 196 |
| expr_393 | ExprNode | (ram, 0xdfe428, 1) (ram, 0xdfe428, 1), (const, 0xf8, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7e4098 | 197 |
| expr_395 | ExprNode | (ram, 0xdfe444, 1) (ram, 0xdfe444, 1), (const, 0xf8, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7e4098 | 198 |
| expr_397 | ExprNode | (ram, 0xdfe460, 1) (ram, 0xdfe460, 1), (const, 0xf8, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7e4098 | 199 |
| expr_399 | ExprNode | (ram, 0xdfe47c, 1) (ram, 0xdfe47c, 1), (const, 0xf8, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7e4098 | 200 |
| expr_401 | ExprNode | (ram, 0xdfe498, 1) (ram, 0xdfe498, 1), (const, 0xf8, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7e4098 | 201 |
| expr_403 | ExprNode | (ram, 0xdfe4b8, 1) (ram, 0xdfe4b8, 1), (const, 0xf8, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7e4098 | 202 |
| expr_405 | ExprNode | (ram, 0xdfe4e8, 1) (ram, 0xdfe4e8, 1), (const, 0xf8, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7e4098 | 203 |
| expr_407 | ExprNode | (ram, 0xdfe518, 1) (ram, 0xdfe518, 1), (const, 0xf8, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7e4098 | 204 |
| expr_409 | ExprNode | (ram, 0xdfe548, 1) (ram, 0xdfe548, 1), (const, 0xf8, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7e4098 | 205 |
| expr_411 | ExprNode | (ram, 0xdfe578, 1) (ram, 0xdfe578, 1), (const, 0xf8, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7e4098 | 206 |
| expr_413 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0xf8, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7e4098 | 207 |
| expr_415 | ExprNode | (ram, 0xdfe674, 4) (ram, 0xdfe674, 4), (const, 0xf8, 4) | — | — |
| stmt_416 | StmtNode | store | 0x7e409c | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7e409c | 209 |
| expr_419 | ExprNode | (ram, 0xdfe3a8, 8) (ram, 0xdfe3a8, 8), (const, 0xfb, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7e409c | 210 |
| expr_421 | ExprNode | (ram, 0xdfe3cc, 8) (ram, 0xdfe3cc, 8), (const, 0xfb, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7e409c | 211 |
| expr_423 | ExprNode | (ram, 0xdfe3f0, 8) (ram, 0xdfe3f0, 8), (const, 0xfb, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7e409c | 212 |
| expr_425 | ExprNode | (ram, 0xdfe414, 8) (ram, 0xdfe414, 8), (const, 0xfb, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7e409c | 213 |
| expr_427 | ExprNode | (ram, 0xdfe5b0, 8) (ram, 0xdfe5b0, 8), (const, 0xfb, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7e409c | 214 |
| expr_429 | ExprNode | (ram, 0xdfe5b8, 8) (ram, 0xdfe5b8, 8), (const, 0xfb, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7e409c | 215 |
| expr_431 | ExprNode | (ram, 0xdfe5c0, 8) (ram, 0xdfe5c0, 8), (const, 0xfb, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7e409c | 216 |
| expr_433 | ExprNode | (ram, 0xdfa518, 1) (ram, 0xdfa518, 1), (const, 0xfb, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7e409c | 217 |
| expr_435 | ExprNode | (ram, 0xdfa544, 1) (ram, 0xdfa544, 1), (const, 0xfb, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7e409c | 218 |
| expr_437 | ExprNode | (ram, 0xdfa570, 1) (ram, 0xdfa570, 1), (const, 0xfb, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7e409c | 219 |
| expr_439 | ExprNode | (ram, 0xdfa59c, 1) (ram, 0xdfa59c, 1), (const, 0xfb, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7e409c | 220 |
| expr_441 | ExprNode | (ram, 0xdfa5c8, 1) (ram, 0xdfa5c8, 1), (const, 0xfb, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7e409c | 221 |
| expr_443 | ExprNode | (ram, 0xdfa5f4, 1) (ram, 0xdfa5f4, 1), (const, 0xfb, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7e409c | 222 |
| expr_445 | ExprNode | (ram, 0xdfa620, 1) (ram, 0xdfa620, 1), (const, 0xfb, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7e409c | 223 |
| expr_447 | ExprNode | (ram, 0xdfa64c, 1) (ram, 0xdfa64c, 1), (const, 0xfb, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7e409c | 224 |
| expr_449 | ExprNode | (ram, 0xdfa678, 1) (ram, 0xdfa678, 1), (const, 0xfb, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7e409c | 225 |
| expr_451 | ExprNode | (ram, 0xdfa6a4, 1) (ram, 0xdfa6a4, 1), (const, 0xfb, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7e409c | 226 |
| expr_453 | ExprNode | (ram, 0xdfa6d0, 1) (ram, 0xdfa6d0, 1), (const, 0xfb, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7e409c | 227 |
| expr_455 | ExprNode | (ram, 0xdfa6fc, 1) (ram, 0xdfa6fc, 1), (const, 0xfb, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7e409c | 228 |
| expr_457 | ExprNode | (ram, 0xdfa728, 1) (ram, 0xdfa728, 1), (const, 0xfb, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7e409c | 229 |
| expr_459 | ExprNode | (ram, 0xdfa754, 1) (ram, 0xdfa754, 1), (const, 0xfb, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7e409c | 230 |
| expr_461 | ExprNode | (ram, 0xdfa780, 1) (ram, 0xdfa780, 1), (const, 0xfb, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7e409c | 231 |
| expr_463 | ExprNode | (ram, 0xdfa7ac, 1) (ram, 0xdfa7ac, 1), (const, 0xfb, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7e409c | 232 |
| expr_465 | ExprNode | (ram, 0xdfa7c0, 8) (ram, 0xdfa7c0, 8), (const, 0xfb, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7e409c | 233 |
| expr_467 | ExprNode | (ram, 0xdfa818, 8) (ram, 0xdfa818, 8), (const, 0xfb, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7e409c | 234 |
| expr_469 | ExprNode | (ram, 0xdfa870, 8) (ram, 0xdfa870, 8), (const, 0xfb, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7e409c | 235 |
| expr_471 | ExprNode | (ram, 0xdfa8c8, 8) (ram, 0xdfa8c8, 8), (const, 0xfb, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7e409c | 236 |
| expr_473 | ExprNode | (ram, 0xdfa920, 4) (ram, 0xdfa920, 4), (const, 0xfb, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7e409c | 237 |
| expr_475 | ExprNode | (ram, 0xdfb024, 4) (ram, 0xdfb024, 4), (const, 0xfb, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7e409c | 238 |
| expr_477 | ExprNode | (ram, 0xdfe420, 8) (ram, 0xdfe420, 8), (const, 0xfb, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7e409c | 239 |
| expr_479 | ExprNode | (ram, 0xdfe428, 1) (ram, 0xdfe428, 1), (const, 0xfb, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7e409c | 240 |
| expr_481 | ExprNode | (ram, 0xdfe444, 1) (ram, 0xdfe444, 1), (const, 0xfb, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7e409c | 241 |
| expr_483 | ExprNode | (ram, 0xdfe460, 1) (ram, 0xdfe460, 1), (const, 0xfb, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x7e409c | 242 |
| expr_485 | ExprNode | (ram, 0xdfe47c, 1) (ram, 0xdfe47c, 1), (const, 0xfb, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x7e409c | 243 |
| expr_487 | ExprNode | (ram, 0xdfe498, 1) (ram, 0xdfe498, 1), (const, 0xfb, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x7e409c | 244 |
| expr_489 | ExprNode | (ram, 0xdfe4b8, 1) (ram, 0xdfe4b8, 1), (const, 0xfb, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x7e409c | 245 |
| expr_491 | ExprNode | (ram, 0xdfe4e8, 1) (ram, 0xdfe4e8, 1), (const, 0xfb, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x7e409c | 246 |
| expr_493 | ExprNode | (ram, 0xdfe518, 1) (ram, 0xdfe518, 1), (const, 0xfb, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e3f88 | (ram, 0xdfa518, 1) = copy((const, 0x0, 1)) | (ram, 0xdfa518, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x7e3f8c | (ram, 0xdfa544, 1) = copy((const, 0x0, 1)) | (ram, 0xdfa544, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x7e3f90 | (ram, 0xdfe4b8, 1) = copy((const, 0x0, 1)) | (ram, 0xdfe4b8, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x7e3f94 | (ram, 0xdfe4e8, 1) = copy((const, 0x0, 1)) | (ram, 0xdfe4e8, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x7e3f98 | (ram, 0xdfe518, 1) = copy((const, 0x0, 1)) | (ram, 0xdfe518, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x7e3f9c | (ram, 0xdfe548, 1) = copy((const, 0x0, 1)) | (ram, 0xdfe548, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x7e3fa0 | (ram, 0xdfe578, 1) = copy((const, 0x0, 1)) | (ram, 0xdfe578, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x7e3fa8 | (ram, 0xdfa570, 1) = copy((const, 0x0, 1)) | (ram, 0xdfa570, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x7e3fac | (ram, 0xdfa59c, 1) = copy((const, 0x0, 1)) | (ram, 0xdfa59c, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x7e3fb0 | (ram, 0xdfa5c8, 1) = copy((const, 0x0, 1)) | (ram, 0xdfa5c8, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x7e3fb4 | (ram, 0xdfa5f4, 1) = copy((const, 0x0, 1)) | (ram, 0xdfa5f4, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x7e3fb8 | (ram, 0xdfa620, 1) = copy((const, 0x0, 1)) | (ram, 0xdfa620, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x7e3fbc | (ram, 0xdfa64c, 1) = copy((const, 0x0, 1)) | (ram, 0xdfa64c, 1) | (const, 0x0, 1) | inferred |
| 13 | 0x7e3fc0 | (ram, 0xdfa678, 1) = copy((const, 0x0, 1)) | (ram, 0xdfa678, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x7e3fc4 | (ram, 0xdfa6a4, 1) = copy((const, 0x0, 1)) | (ram, 0xdfa6a4, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x7e3fc8 | (ram, 0xdfa6d0, 1) = copy((const, 0x0, 1)) | (ram, 0xdfa6d0, 1) | (const, 0x0, 1) | inferred |
| 16 | 0x7e3fcc | (ram, 0xdfa6fc, 1) = copy((const, 0x0, 1)) | (ram, 0xdfa6fc, 1) | (const, 0x0, 1) | inferred |
| 17 | 0x7e3fd0 | (ram, 0xdfa728, 1) = copy((const, 0x0, 1)) | (ram, 0xdfa728, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x7e3fd4 | (ram, 0xdfa754, 1) = copy((const, 0x0, 1)) | (ram, 0xdfa754, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x7e3fd8 | (ram, 0xdfa780, 1) = copy((const, 0x0, 1)) | (ram, 0xdfa780, 1) | (const, 0x0, 1) | inferred |
| 20 | 0x7e3fdc | (ram, 0xdfa7ac, 1) = copy((const, 0x0, 1)) | (ram, 0xdfa7ac, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x7e3fe4 | (ram, 0xdfe428, 1) = copy((const, 0x0, 1)) | (ram, 0xdfe428, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x7e3fe8 | (ram, 0xdfe444, 1) = copy((const, 0x0, 1)) | (ram, 0xdfe444, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x7e3fec | (ram, 0xdfe460, 1) = copy((const, 0x0, 1)) | (ram, 0xdfe460, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x7e3ff0 | (ram, 0xdfe47c, 1) = copy((const, 0x0, 1)) | (ram, 0xdfe47c, 1) | (const, 0x0, 1) | inferred |
| 25 | 0x7e3ff4 | (ram, 0xdfe498, 1) = copy((const, 0x0, 1)) | (ram, 0xdfe498, 1) | (const, 0x0, 1) | inferred |
| 26 | 0x7e4014 | (ram, 0xdfe5c4, 4) = piece((ram, 0xdfe5c6, 2), (ram, 0xdfe5c4, 2)) | (ram, 0xdfe5c4, 4) | (ram, 0xdfe5c6, 2), (ram, 0xdfe5c4, 2) | inferred |
| 27 | 0x7e4014 | (ram, 0xdfe5c2, 6) = piece((ram, 0xdfe5c4, 4), (ram, 0xdfe5c2, 2)) | (ram, 0xdfe5c2, 6) | (ram, 0xdfe5c4, 4), (ram, 0xdfe5c2, 2) | inferred |
| 28 | 0x7e4014 | (ram, 0xdfe5c0, 8) = piece((ram, 0xdfe5c2, 6), (ram, 0xdfe5c0, 2)) | (ram, 0xdfe5c0, 8) | (ram, 0xdfe5c2, 6), (ram, 0xdfe5c0, 2) | inferred |
| 29 | 0x7e4014 | (ram, 0xdfe5c0, 2) = copy((const, 0x1, 2)) | (ram, 0xdfe5c0, 2) | (const, 0x1, 2) | inferred |
| 30 | 0x7e4014 | (ram, 0xdfe5c2, 2) = copy((const, 0x1, 2)) | (ram, 0xdfe5c2, 2) | (const, 0x1, 2) | inferred |
| 31 | 0x7e4014 | (ram, 0xdfe5c4, 2) = copy((const, 0x2, 2)) | (ram, 0xdfe5c4, 2) | (const, 0x2, 2) | inferred |
| 32 | 0x7e4014 | (ram, 0xdfe5c6, 2) = copy((const, 0x3, 2)) | (ram, 0xdfe5c6, 2) | (const, 0x3, 2) | inferred |
| 33 | 0x7e401c | (ram, 0xdfe3cc, 8) = piece((ram, 0xdfe3d0, 4), (ram, 0xdfe3cc, 4)) | (ram, 0xdfe3cc, 8) | (ram, 0xdfe3d0, 4), (ram, 0xdfe3cc, 4) | inferred |
| 34 | 0x7e401c | (ram, 0xdfe3cc, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xdfe3cc, 4) | (const, 0x3f800000, 4) | inferred |
| 35 | 0x7e401c | (ram, 0xdfe3d0, 4) = copy((const, 0x0, 4)) | (ram, 0xdfe3d0, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x7e4020 | (ram, 0xdfe414, 8) = piece((ram, 0xdfe418, 4), (ram, 0xdfe414, 4)) | (ram, 0xdfe414, 8) | (ram, 0xdfe418, 4), (ram, 0xdfe414, 4) | inferred |
| 37 | 0x7e4020 | (ram, 0xdfe414, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xdfe414, 4) | (const, 0x3f800000, 4) | inferred |
| 38 | 0x7e4020 | (ram, 0xdfe418, 4) = copy((const, 0x0, 4)) | (ram, 0xdfe418, 4) | (const, 0x0, 4) | inferred |
| 39 | 0x7e4024 | (ram, 0xdfe3a8, 8) = piece((ram, 0xdfe3ac, 4), (ram, 0xdfe3a8, 4)) | (ram, 0xdfe3a8, 8) | (ram, 0xdfe3ac, 4), (ram, 0xdfe3a8, 4) | inferred |
| 40 | 0x7e4024 | (ram, 0xdfe3a8, 4) = copy((const, 0x0, 4)) | (ram, 0xdfe3a8, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x7e4024 | (ram, 0xdfe3ac, 4) = copy((const, 0x0, 4)) | (ram, 0xdfe3ac, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x7e4028 | (ram, 0xdfe3f0, 8) = piece((ram, 0xdfe3f4, 4), (ram, 0xdfe3f0, 4)) | (ram, 0xdfe3f0, 8) | (ram, 0xdfe3f4, 4), (ram, 0xdfe3f0, 4) | inferred |
| 43 | 0x7e4028 | (ram, 0xdfe3f0, 4) = copy((const, 0x0, 4)) | (ram, 0xdfe3f0, 4) | (const, 0x0, 4) | inferred |
| 44 | 0x7e4028 | (ram, 0xdfe3f4, 4) = copy((const, 0x0, 4)) | (ram, 0xdfe3f4, 4) | (const, 0x0, 4) | inferred |
| 45 | 0x7e4034 | (ram, 0xdfa7c0, 8) = copy((const, 0x0, 8)) | (ram, 0xdfa7c0, 8) | (const, 0x0, 8) | inferred |
| 46 | 0x7e4038 | (ram, 0xdfa818, 8) = copy((const, 0x0, 8)) | (ram, 0xdfa818, 8) | (const, 0x0, 8) | inferred |
| 47 | 0x7e403c | (ram, 0xdfa870, 8) = copy((const, 0x0, 8)) | (ram, 0xdfa870, 8) | (const, 0x0, 8) | inferred |
| 48 | 0x7e4040 | (ram, 0xdfa8c8, 8) = copy((const, 0x0, 8)) | (ram, 0xdfa8c8, 8) | (const, 0x0, 8) | inferred |
| 49 | 0x7e404c | (ram, 0xdfa920, 4) = copy((const, 0x0, 4)) | (ram, 0xdfa920, 4) | (const, 0x0, 4) | inferred |
| 50 | 0x7e4058 | (ram, 0xdfe5bc, 4) = piece((ram, 0xdfe5be, 2), (ram, 0xdfe5bc, 2)) | (ram, 0xdfe5bc, 4) | (ram, 0xdfe5be, 2), (ram, 0xdfe5bc, 2) | inferred |
| 51 | 0x7e4058 | (ram, 0xdfe5ba, 6) = piece((ram, 0xdfe5bc, 4), (ram, 0xdfe5ba, 2)) | (ram, 0xdfe5ba, 6) | (ram, 0xdfe5bc, 4), (ram, 0xdfe5ba, 2) | inferred |
| 52 | 0x7e4058 | (ram, 0xdfe5b8, 8) = piece((ram, 0xdfe5ba, 6), (ram, 0xdfe5b8, 2)) | (ram, 0xdfe5b8, 8) | (ram, 0xdfe5ba, 6), (ram, 0xdfe5b8, 2) | inferred |
| 53 | 0x7e4058 | (ram, 0xdfe5b8, 2) = copy((const, 0x3, 2)) | (ram, 0xdfe5b8, 2) | (const, 0x3, 2) | inferred |
| 54 | 0x7e4058 | (ram, 0xdfe5ba, 2) = copy((const, 0x2, 2)) | (ram, 0xdfe5ba, 2) | (const, 0x2, 2) | inferred |
| 55 | 0x7e4058 | (ram, 0xdfe5bc, 2) = copy((const, 0x0, 2)) | (ram, 0xdfe5bc, 2) | (const, 0x0, 2) | inferred |
| 56 | 0x7e4058 | (ram, 0xdfe5be, 2) = copy((const, 0x2, 2)) | (ram, 0xdfe5be, 2) | (const, 0x2, 2) | inferred |
| 57 | 0x7e4058 | (ram, 0xdfe5b4, 4) = piece((ram, 0xdfe5b6, 2), (ram, 0xdfe5b4, 2)) | (ram, 0xdfe5b4, 4) | (ram, 0xdfe5b6, 2), (ram, 0xdfe5b4, 2) | inferred |
| 58 | 0x7e4058 | (ram, 0xdfe5b2, 6) = piece((ram, 0xdfe5b4, 4), (ram, 0xdfe5b2, 2)) | (ram, 0xdfe5b2, 6) | (ram, 0xdfe5b4, 4), (ram, 0xdfe5b2, 2) | inferred |
| 59 | 0x7e4058 | (ram, 0xdfe5b0, 8) = piece((ram, 0xdfe5b2, 6), (ram, 0xdfe5b0, 2)) | (ram, 0xdfe5b0, 8) | (ram, 0xdfe5b2, 6), (ram, 0xdfe5b0, 2) | inferred |
| 60 | 0x7e4058 | (ram, 0xdfe5b0, 2) = copy((const, 0x0, 2)) | (ram, 0xdfe5b0, 2) | (const, 0x0, 2) | inferred |
| 61 | 0x7e4058 | (ram, 0xdfe5b2, 2) = copy((const, 0x1, 2)) | (ram, 0xdfe5b2, 2) | (const, 0x1, 2) | inferred |
| 62 | 0x7e4058 | (ram, 0xdfe5b4, 2) = copy((const, 0x2, 2)) | (ram, 0xdfe5b4, 2) | (const, 0x2, 2) | inferred |
| 63 | 0x7e4058 | (ram, 0xdfe5b6, 2) = copy((const, 0x1, 2)) | (ram, 0xdfe5b6, 2) | (const, 0x1, 2) | inferred |
| 64 | 0x7e405c | (ram, 0xdfb024, 4) = copy((const, 0x0, 4)) | (ram, 0xdfb024, 4) | (const, 0x0, 4) | inferred |
| 65 | 0x7e4060 | (ram, 0x7e41dc, 8)() |  | (ram, 0x7e41dc, 8) | inferred |
| 66 | 0x7e4060 | (ram, 0xdfe3a8, 8) = indirect((ram, 0xdfe3a8, 8), (const, 0xcb, 4)) | (ram, 0xdfe3a8, 8) | (ram, 0xdfe3a8, 8), (const, 0xcb, 4) | inferred |
| 67 | 0x7e4060 | (ram, 0xdfe3cc, 8) = indirect((ram, 0xdfe3cc, 8), (const, 0xcb, 4)) | (ram, 0xdfe3cc, 8) | (ram, 0xdfe3cc, 8), (const, 0xcb, 4) | inferred |
| 68 | 0x7e4060 | (ram, 0xdfe3f0, 8) = indirect((ram, 0xdfe3f0, 8), (const, 0xcb, 4)) | (ram, 0xdfe3f0, 8) | (ram, 0xdfe3f0, 8), (const, 0xcb, 4) | inferred |
| 69 | 0x7e4060 | (ram, 0xdfe414, 8) = indirect((ram, 0xdfe414, 8), (const, 0xcb, 4)) | (ram, 0xdfe414, 8) | (ram, 0xdfe414, 8), (const, 0xcb, 4) | inferred |
| 70 | 0x7e4060 | (ram, 0xdfe5b0, 8) = indirect((ram, 0xdfe5b0, 8), (const, 0xcb, 4)) | (ram, 0xdfe5b0, 8) | (ram, 0xdfe5b0, 8), (const, 0xcb, 4) | inferred |
| 71 | 0x7e4060 | (ram, 0xdfe5b8, 8) = indirect((ram, 0xdfe5b8, 8), (const, 0xcb, 4)) | (ram, 0xdfe5b8, 8) | (ram, 0xdfe5b8, 8), (const, 0xcb, 4) | inferred |
| 72 | 0x7e4060 | (ram, 0xdfe5c0, 8) = indirect((ram, 0xdfe5c0, 8), (const, 0xcb, 4)) | (ram, 0xdfe5c0, 8) | (ram, 0xdfe5c0, 8), (const, 0xcb, 4) | inferred |
| 73 | 0x7e4060 | (ram, 0xdfa518, 1) = indirect((ram, 0xdfa518, 1), (const, 0xcb, 4)) | (ram, 0xdfa518, 1) | (ram, 0xdfa518, 1), (const, 0xcb, 4) | inferred |
| 74 | 0x7e4060 | (ram, 0xdfa544, 1) = indirect((ram, 0xdfa544, 1), (const, 0xcb, 4)) | (ram, 0xdfa544, 1) | (ram, 0xdfa544, 1), (const, 0xcb, 4) | inferred |
| 75 | 0x7e4060 | (ram, 0xdfa570, 1) = indirect((ram, 0xdfa570, 1), (const, 0xcb, 4)) | (ram, 0xdfa570, 1) | (ram, 0xdfa570, 1), (const, 0xcb, 4) | inferred |
| 76 | 0x7e4060 | (ram, 0xdfa59c, 1) = indirect((ram, 0xdfa59c, 1), (const, 0xcb, 4)) | (ram, 0xdfa59c, 1) | (ram, 0xdfa59c, 1), (const, 0xcb, 4) | inferred |
| 77 | 0x7e4060 | (ram, 0xdfa5c8, 1) = indirect((ram, 0xdfa5c8, 1), (const, 0xcb, 4)) | (ram, 0xdfa5c8, 1) | (ram, 0xdfa5c8, 1), (const, 0xcb, 4) | inferred |
| 78 | 0x7e4060 | (ram, 0xdfa5f4, 1) = indirect((ram, 0xdfa5f4, 1), (const, 0xcb, 4)) | (ram, 0xdfa5f4, 1) | (ram, 0xdfa5f4, 1), (const, 0xcb, 4) | inferred |
| 79 | 0x7e4060 | (ram, 0xdfa620, 1) = indirect((ram, 0xdfa620, 1), (const, 0xcb, 4)) | (ram, 0xdfa620, 1) | (ram, 0xdfa620, 1), (const, 0xcb, 4) | inferred |
| 80 | 0x7e4060 | (ram, 0xdfa64c, 1) = indirect((ram, 0xdfa64c, 1), (const, 0xcb, 4)) | (ram, 0xdfa64c, 1) | (ram, 0xdfa64c, 1), (const, 0xcb, 4) | inferred |
| 81 | 0x7e4060 | (ram, 0xdfa678, 1) = indirect((ram, 0xdfa678, 1), (const, 0xcb, 4)) | (ram, 0xdfa678, 1) | (ram, 0xdfa678, 1), (const, 0xcb, 4) | inferred |
| 82 | 0x7e4060 | (ram, 0xdfa6a4, 1) = indirect((ram, 0xdfa6a4, 1), (const, 0xcb, 4)) | (ram, 0xdfa6a4, 1) | (ram, 0xdfa6a4, 1), (const, 0xcb, 4) | inferred |
| 83 | 0x7e4060 | (ram, 0xdfa6d0, 1) = indirect((ram, 0xdfa6d0, 1), (const, 0xcb, 4)) | (ram, 0xdfa6d0, 1) | (ram, 0xdfa6d0, 1), (const, 0xcb, 4) | inferred |
| 84 | 0x7e4060 | (ram, 0xdfa6fc, 1) = indirect((ram, 0xdfa6fc, 1), (const, 0xcb, 4)) | (ram, 0xdfa6fc, 1) | (ram, 0xdfa6fc, 1), (const, 0xcb, 4) | inferred |
| 85 | 0x7e4060 | (ram, 0xdfa728, 1) = indirect((ram, 0xdfa728, 1), (const, 0xcb, 4)) | (ram, 0xdfa728, 1) | (ram, 0xdfa728, 1), (const, 0xcb, 4) | inferred |
| 86 | 0x7e4060 | (ram, 0xdfa754, 1) = indirect((ram, 0xdfa754, 1), (const, 0xcb, 4)) | (ram, 0xdfa754, 1) | (ram, 0xdfa754, 1), (const, 0xcb, 4) | inferred |
| 87 | 0x7e4060 | (ram, 0xdfa780, 1) = indirect((ram, 0xdfa780, 1), (const, 0xcb, 4)) | (ram, 0xdfa780, 1) | (ram, 0xdfa780, 1), (const, 0xcb, 4) | inferred |
| 88 | 0x7e4060 | (ram, 0xdfa7ac, 1) = indirect((ram, 0xdfa7ac, 1), (const, 0xcb, 4)) | (ram, 0xdfa7ac, 1) | (ram, 0xdfa7ac, 1), (const, 0xcb, 4) | inferred |
| 89 | 0x7e4060 | (ram, 0xdfa7c0, 8) = indirect((ram, 0xdfa7c0, 8), (const, 0xcb, 4)) | (ram, 0xdfa7c0, 8) | (ram, 0xdfa7c0, 8), (const, 0xcb, 4) | inferred |
| 90 | 0x7e4060 | (ram, 0xdfa818, 8) = indirect((ram, 0xdfa818, 8), (const, 0xcb, 4)) | (ram, 0xdfa818, 8) | (ram, 0xdfa818, 8), (const, 0xcb, 4) | inferred |
| 91 | 0x7e4060 | (ram, 0xdfa870, 8) = indirect((ram, 0xdfa870, 8), (const, 0xcb, 4)) | (ram, 0xdfa870, 8) | (ram, 0xdfa870, 8), (const, 0xcb, 4) | inferred |
| 92 | 0x7e4060 | (ram, 0xdfa8c8, 8) = indirect((ram, 0xdfa8c8, 8), (const, 0xcb, 4)) | (ram, 0xdfa8c8, 8) | (ram, 0xdfa8c8, 8), (const, 0xcb, 4) | inferred |
| 93 | 0x7e4060 | (ram, 0xdfa920, 4) = indirect((ram, 0xdfa920, 4), (const, 0xcb, 4)) | (ram, 0xdfa920, 4) | (ram, 0xdfa920, 4), (const, 0xcb, 4) | inferred |
| 94 | 0x7e4060 | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0xcb, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0xcb, 4) | inferred |
| 95 | 0x7e4060 | (ram, 0xdfd970, 4) = indirect((ram, 0xdfd970, 4), (const, 0xcb, 4)) | (ram, 0xdfd970, 4) | (ram, 0xdfd970, 4), (const, 0xcb, 4) | inferred |
| 96 | 0x7e4060 | (ram, 0xdfe380, 1) = indirect((ram, 0xdfe380, 1), (const, 0xcb, 4)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (const, 0xcb, 4) | inferred |
| 97 | 0x7e4060 | (ram, 0xdfe381, 1) = indirect((ram, 0xdfe381, 1), (const, 0xcb, 4)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (const, 0xcb, 4) | inferred |
| 98 | 0x7e4060 | (ram, 0xdfe384, 4) = indirect((ram, 0xdfe384, 4), (const, 0xcb, 4)) | (ram, 0xdfe384, 4) | (ram, 0xdfe384, 4), (const, 0xcb, 4) | inferred |
| 99 | 0x7e4060 | (ram, 0xdfe388, 1) = indirect((ram, 0xdfe388, 1), (const, 0xcb, 4)) | (ram, 0xdfe388, 1) | (ram, 0xdfe388, 1), (const, 0xcb, 4) | inferred |
| 100 | 0x7e4060 | (ram, 0xdfe420, 8) = indirect((ram, 0xdfe420, 8), (const, 0xcb, 4)) | (ram, 0xdfe420, 8) | (ram, 0xdfe420, 8), (const, 0xcb, 4) | inferred |
| 101 | 0x7e4060 | (ram, 0xdfe428, 1) = indirect((ram, 0xdfe428, 1), (const, 0xcb, 4)) | (ram, 0xdfe428, 1) | (ram, 0xdfe428, 1), (const, 0xcb, 4) | inferred |
| 102 | 0x7e4060 | (ram, 0xdfe444, 1) = indirect((ram, 0xdfe444, 1), (const, 0xcb, 4)) | (ram, 0xdfe444, 1) | (ram, 0xdfe444, 1), (const, 0xcb, 4) | inferred |
| 103 | 0x7e4060 | (ram, 0xdfe460, 1) = indirect((ram, 0xdfe460, 1), (const, 0xcb, 4)) | (ram, 0xdfe460, 1) | (ram, 0xdfe460, 1), (const, 0xcb, 4) | inferred |
| 104 | 0x7e4060 | (ram, 0xdfe47c, 1) = indirect((ram, 0xdfe47c, 1), (const, 0xcb, 4)) | (ram, 0xdfe47c, 1) | (ram, 0xdfe47c, 1), (const, 0xcb, 4) | inferred |
| 105 | 0x7e4060 | (ram, 0xdfe498, 1) = indirect((ram, 0xdfe498, 1), (const, 0xcb, 4)) | (ram, 0xdfe498, 1) | (ram, 0xdfe498, 1), (const, 0xcb, 4) | inferred |
| 106 | 0x7e4060 | (ram, 0xdfe4b8, 1) = indirect((ram, 0xdfe4b8, 1), (const, 0xcb, 4)) | (ram, 0xdfe4b8, 1) | (ram, 0xdfe4b8, 1), (const, 0xcb, 4) | inferred |
| 107 | 0x7e4060 | (ram, 0xdfe4e8, 1) = indirect((ram, 0xdfe4e8, 1), (const, 0xcb, 4)) | (ram, 0xdfe4e8, 1) | (ram, 0xdfe4e8, 1), (const, 0xcb, 4) | inferred |
| 108 | 0x7e4060 | (ram, 0xdfe518, 1) = indirect((ram, 0xdfe518, 1), (const, 0xcb, 4)) | (ram, 0xdfe518, 1) | (ram, 0xdfe518, 1), (const, 0xcb, 4) | inferred |
| 109 | 0x7e4060 | (ram, 0xdfe548, 1) = indirect((ram, 0xdfe548, 1), (const, 0xcb, 4)) | (ram, 0xdfe548, 1) | (ram, 0xdfe548, 1), (const, 0xcb, 4) | inferred |
| 110 | 0x7e4060 | (ram, 0xdfe578, 1) = indirect((ram, 0xdfe578, 1), (const, 0xcb, 4)) | (ram, 0xdfe578, 1) | (ram, 0xdfe578, 1), (const, 0xcb, 4) | inferred |
| 111 | 0x7e4060 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0xcb, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0xcb, 4) | inferred |
| 112 | 0x7e4060 | (ram, 0xdfe674, 4) = indirect((ram, 0xdfe674, 4), (const, 0xcb, 4)) | (ram, 0xdfe674, 4) | (ram, 0xdfe674, 4), (const, 0xcb, 4) | inferred |
| 113 | 0x7e407c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 114 | 0x7e4088 | (unique, 0x10000257, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000257, 8) | (register, 0x4040, 8) | inferred |
| 115 | 0x7e408c | (register, 0x4040, 8) = phi((unique, 0x10000257, 8), (unique, 0x1000025f, 8)) | (register, 0x4040, 8) | (unique, 0x10000257, 8), (unique, 0x1000025f, 8) | inferred |
| 116 | 0x7e408c | (ram, 0xdfe3a8, 8) = phi((ram, 0xdfe3a8, 8), (ram, 0xdfe3a8, 8)) | (ram, 0xdfe3a8, 8) | (ram, 0xdfe3a8, 8), (ram, 0xdfe3a8, 8) | inferred |
| 117 | 0x7e408c | (ram, 0xdfe3cc, 8) = phi((ram, 0xdfe3cc, 8), (ram, 0xdfe3cc, 8)) | (ram, 0xdfe3cc, 8) | (ram, 0xdfe3cc, 8), (ram, 0xdfe3cc, 8) | inferred |
| 118 | 0x7e408c | (ram, 0xdfe3f0, 8) = phi((ram, 0xdfe3f0, 8), (ram, 0xdfe3f0, 8)) | (ram, 0xdfe3f0, 8) | (ram, 0xdfe3f0, 8), (ram, 0xdfe3f0, 8) | inferred |
| 119 | 0x7e408c | (ram, 0xdfe414, 8) = phi((ram, 0xdfe414, 8), (ram, 0xdfe414, 8)) | (ram, 0xdfe414, 8) | (ram, 0xdfe414, 8), (ram, 0xdfe414, 8) | inferred |
| 120 | 0x7e408c | (ram, 0xdfe5b0, 8) = phi((ram, 0xdfe5b0, 8), (ram, 0xdfe5b0, 8)) | (ram, 0xdfe5b0, 8) | (ram, 0xdfe5b0, 8), (ram, 0xdfe5b0, 8) | inferred |
| 121 | 0x7e408c | (ram, 0xdfe5b8, 8) = phi((ram, 0xdfe5b8, 8), (ram, 0xdfe5b8, 8)) | (ram, 0xdfe5b8, 8) | (ram, 0xdfe5b8, 8), (ram, 0xdfe5b8, 8) | inferred |
| 122 | 0x7e408c | (ram, 0xdfe5c0, 8) = phi((ram, 0xdfe5c0, 8), (ram, 0xdfe5c0, 8)) | (ram, 0xdfe5c0, 8) | (ram, 0xdfe5c0, 8), (ram, 0xdfe5c0, 8) | inferred |
| 123 | 0x7e408c | (ram, 0xdfa518, 1) = phi((ram, 0xdfa518, 1), (ram, 0xdfa518, 1)) | (ram, 0xdfa518, 1) | (ram, 0xdfa518, 1), (ram, 0xdfa518, 1) | inferred |
| 124 | 0x7e408c | (ram, 0xdfa544, 1) = phi((ram, 0xdfa544, 1), (ram, 0xdfa544, 1)) | (ram, 0xdfa544, 1) | (ram, 0xdfa544, 1), (ram, 0xdfa544, 1) | inferred |
| 125 | 0x7e408c | (ram, 0xdfa570, 1) = phi((ram, 0xdfa570, 1), (ram, 0xdfa570, 1)) | (ram, 0xdfa570, 1) | (ram, 0xdfa570, 1), (ram, 0xdfa570, 1) | inferred |
| 126 | 0x7e408c | (ram, 0xdfa59c, 1) = phi((ram, 0xdfa59c, 1), (ram, 0xdfa59c, 1)) | (ram, 0xdfa59c, 1) | (ram, 0xdfa59c, 1), (ram, 0xdfa59c, 1) | inferred |
| 127 | 0x7e408c | (ram, 0xdfa5c8, 1) = phi((ram, 0xdfa5c8, 1), (ram, 0xdfa5c8, 1)) | (ram, 0xdfa5c8, 1) | (ram, 0xdfa5c8, 1), (ram, 0xdfa5c8, 1) | inferred |
| 128 | 0x7e408c | (ram, 0xdfa5f4, 1) = phi((ram, 0xdfa5f4, 1), (ram, 0xdfa5f4, 1)) | (ram, 0xdfa5f4, 1) | (ram, 0xdfa5f4, 1), (ram, 0xdfa5f4, 1) | inferred |
| 129 | 0x7e408c | (ram, 0xdfa620, 1) = phi((ram, 0xdfa620, 1), (ram, 0xdfa620, 1)) | (ram, 0xdfa620, 1) | (ram, 0xdfa620, 1), (ram, 0xdfa620, 1) | inferred |
| 130 | 0x7e408c | (ram, 0xdfa64c, 1) = phi((ram, 0xdfa64c, 1), (ram, 0xdfa64c, 1)) | (ram, 0xdfa64c, 1) | (ram, 0xdfa64c, 1), (ram, 0xdfa64c, 1) | inferred |
| 131 | 0x7e408c | (ram, 0xdfa678, 1) = phi((ram, 0xdfa678, 1), (ram, 0xdfa678, 1)) | (ram, 0xdfa678, 1) | (ram, 0xdfa678, 1), (ram, 0xdfa678, 1) | inferred |
| 132 | 0x7e408c | (ram, 0xdfa6a4, 1) = phi((ram, 0xdfa6a4, 1), (ram, 0xdfa6a4, 1)) | (ram, 0xdfa6a4, 1) | (ram, 0xdfa6a4, 1), (ram, 0xdfa6a4, 1) | inferred |
| 133 | 0x7e408c | (ram, 0xdfa6d0, 1) = phi((ram, 0xdfa6d0, 1), (ram, 0xdfa6d0, 1)) | (ram, 0xdfa6d0, 1) | (ram, 0xdfa6d0, 1), (ram, 0xdfa6d0, 1) | inferred |
| 134 | 0x7e408c | (ram, 0xdfa6fc, 1) = phi((ram, 0xdfa6fc, 1), (ram, 0xdfa6fc, 1)) | (ram, 0xdfa6fc, 1) | (ram, 0xdfa6fc, 1), (ram, 0xdfa6fc, 1) | inferred |
| 135 | 0x7e408c | (ram, 0xdfa728, 1) = phi((ram, 0xdfa728, 1), (ram, 0xdfa728, 1)) | (ram, 0xdfa728, 1) | (ram, 0xdfa728, 1), (ram, 0xdfa728, 1) | inferred |
| 136 | 0x7e408c | (ram, 0xdfa754, 1) = phi((ram, 0xdfa754, 1), (ram, 0xdfa754, 1)) | (ram, 0xdfa754, 1) | (ram, 0xdfa754, 1), (ram, 0xdfa754, 1) | inferred |
| 137 | 0x7e408c | (ram, 0xdfa780, 1) = phi((ram, 0xdfa780, 1), (ram, 0xdfa780, 1)) | (ram, 0xdfa780, 1) | (ram, 0xdfa780, 1), (ram, 0xdfa780, 1) | inferred |
| 138 | 0x7e408c | (ram, 0xdfa7ac, 1) = phi((ram, 0xdfa7ac, 1), (ram, 0xdfa7ac, 1)) | (ram, 0xdfa7ac, 1) | (ram, 0xdfa7ac, 1), (ram, 0xdfa7ac, 1) | inferred |
| 139 | 0x7e408c | (ram, 0xdfa7c0, 8) = phi((ram, 0xdfa7c0, 8), (ram, 0xdfa7c0, 8)) | (ram, 0xdfa7c0, 8) | (ram, 0xdfa7c0, 8), (ram, 0xdfa7c0, 8) | inferred |
| 140 | 0x7e408c | (ram, 0xdfa818, 8) = phi((ram, 0xdfa818, 8), (ram, 0xdfa818, 8)) | (ram, 0xdfa818, 8) | (ram, 0xdfa818, 8), (ram, 0xdfa818, 8) | inferred |
| 141 | 0x7e408c | (ram, 0xdfa870, 8) = phi((ram, 0xdfa870, 8), (ram, 0xdfa870, 8)) | (ram, 0xdfa870, 8) | (ram, 0xdfa870, 8), (ram, 0xdfa870, 8) | inferred |
| 142 | 0x7e408c | (ram, 0xdfa8c8, 8) = phi((ram, 0xdfa8c8, 8), (ram, 0xdfa8c8, 8)) | (ram, 0xdfa8c8, 8) | (ram, 0xdfa8c8, 8), (ram, 0xdfa8c8, 8) | inferred |
| 143 | 0x7e408c | (ram, 0xdfa920, 4) = phi((ram, 0xdfa920, 4), (ram, 0xdfa920, 4)) | (ram, 0xdfa920, 4) | (ram, 0xdfa920, 4), (ram, 0xdfa920, 4) | inferred |
| 144 | 0x7e408c | (ram, 0xdfb024, 4) = phi((ram, 0xdfb024, 4), (ram, 0xdfb024, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (ram, 0xdfb024, 4) | inferred |
| 145 | 0x7e408c | (ram, 0xdfe420, 8) = phi((ram, 0xdfe420, 8), (ram, 0xdfe420, 8)) | (ram, 0xdfe420, 8) | (ram, 0xdfe420, 8), (ram, 0xdfe420, 8) | inferred |
| 146 | 0x7e408c | (ram, 0xdfe428, 1) = phi((ram, 0xdfe428, 1), (ram, 0xdfe428, 1)) | (ram, 0xdfe428, 1) | (ram, 0xdfe428, 1), (ram, 0xdfe428, 1) | inferred |
| 147 | 0x7e408c | (ram, 0xdfe444, 1) = phi((ram, 0xdfe444, 1), (ram, 0xdfe444, 1)) | (ram, 0xdfe444, 1) | (ram, 0xdfe444, 1), (ram, 0xdfe444, 1) | inferred |
| 148 | 0x7e408c | (ram, 0xdfe460, 1) = phi((ram, 0xdfe460, 1), (ram, 0xdfe460, 1)) | (ram, 0xdfe460, 1) | (ram, 0xdfe460, 1), (ram, 0xdfe460, 1) | inferred |
| 149 | 0x7e408c | (ram, 0xdfe47c, 1) = phi((ram, 0xdfe47c, 1), (ram, 0xdfe47c, 1)) | (ram, 0xdfe47c, 1) | (ram, 0xdfe47c, 1), (ram, 0xdfe47c, 1) | inferred |
| 150 | 0x7e408c | (ram, 0xdfe498, 1) = phi((ram, 0xdfe498, 1), (ram, 0xdfe498, 1)) | (ram, 0xdfe498, 1) | (ram, 0xdfe498, 1), (ram, 0xdfe498, 1) | inferred |
| 151 | 0x7e408c | (ram, 0xdfe4b8, 1) = phi((ram, 0xdfe4b8, 1), (ram, 0xdfe4b8, 1)) | (ram, 0xdfe4b8, 1) | (ram, 0xdfe4b8, 1), (ram, 0xdfe4b8, 1) | inferred |
| 152 | 0x7e408c | (ram, 0xdfe4e8, 1) = phi((ram, 0xdfe4e8, 1), (ram, 0xdfe4e8, 1)) | (ram, 0xdfe4e8, 1) | (ram, 0xdfe4e8, 1), (ram, 0xdfe4e8, 1) | inferred |
| 153 | 0x7e408c | (ram, 0xdfe518, 1) = phi((ram, 0xdfe518, 1), (ram, 0xdfe518, 1)) | (ram, 0xdfe518, 1) | (ram, 0xdfe518, 1), (ram, 0xdfe518, 1) | inferred |
| 154 | 0x7e408c | (ram, 0xdfe548, 1) = phi((ram, 0xdfe548, 1), (ram, 0xdfe548, 1)) | (ram, 0xdfe548, 1) | (ram, 0xdfe548, 1), (ram, 0xdfe548, 1) | inferred |
| 155 | 0x7e408c | (ram, 0xdfe578, 1) = phi((ram, 0xdfe578, 1), (ram, 0xdfe578, 1)) | (ram, 0xdfe578, 1) | (ram, 0xdfe578, 1), (ram, 0xdfe578, 1) | inferred |
| 156 | 0x7e408c | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | inferred |
| 157 | 0x7e408c | (ram, 0xdfe674, 4) = phi((ram, 0xdfe674, 4), (ram, 0xdfe674, 4)) | (ram, 0xdfe674, 4) | (ram, 0xdfe674, 4), (ram, 0xdfe674, 4) | inferred |
| 158 | 0x7e408c | (unique, 0x1000007f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x1000007f, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 159 | 0x7e408c | (unique, 0x100000f7, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (unique, 0x1000007f, 8), (const, 0x0, 8) | inferred |
| 160 | 0x7e408c | (unique, 0x1000026f, 8) = (unique, 0x10000267, 8) + (register, 0x4040, 8) | (unique, 0x1000026f, 8) | (unique, 0x10000267, 8), (register, 0x4040, 8) | exact |
| 161 | 0x7e408c | (unique, 0x10000267, 8) = cast((unique, 0x100000f7, 8)) | (unique, 0x10000267, 8) | (unique, 0x100000f7, 8) | inferred |
| 162 | 0x7e408c | (unique, 0x24100, 8) = cast((unique, 0x1000026f, 8)) | (unique, 0x24100, 8) | (unique, 0x1000026f, 8) | inferred |
| 163 | 0x7e4090 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x38, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x38, 8) | exact |
| 164 | 0x7e4094 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x700, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x700, 8) | inferred |
| 165 | 0x7e4098 | *((unique, 0x24100, 8)) = (const, 0x1000101, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1000101, 4) | exact |
| 166 | 0x7e4098 | (ram, 0xdfe3a8, 8) = indirect((ram, 0xdfe3a8, 8), (const, 0xf8, 4)) | (ram, 0xdfe3a8, 8) | (ram, 0xdfe3a8, 8), (const, 0xf8, 4) | inferred |
| 167 | 0x7e4098 | (ram, 0xdfe3cc, 8) = indirect((ram, 0xdfe3cc, 8), (const, 0xf8, 4)) | (ram, 0xdfe3cc, 8) | (ram, 0xdfe3cc, 8), (const, 0xf8, 4) | inferred |
| 168 | 0x7e4098 | (ram, 0xdfe3f0, 8) = indirect((ram, 0xdfe3f0, 8), (const, 0xf8, 4)) | (ram, 0xdfe3f0, 8) | (ram, 0xdfe3f0, 8), (const, 0xf8, 4) | inferred |
| 169 | 0x7e4098 | (ram, 0xdfe414, 8) = indirect((ram, 0xdfe414, 8), (const, 0xf8, 4)) | (ram, 0xdfe414, 8) | (ram, 0xdfe414, 8), (const, 0xf8, 4) | inferred |
| 170 | 0x7e4098 | (ram, 0xdfe5b0, 8) = indirect((ram, 0xdfe5b0, 8), (const, 0xf8, 4)) | (ram, 0xdfe5b0, 8) | (ram, 0xdfe5b0, 8), (const, 0xf8, 4) | inferred |
| 171 | 0x7e4098 | (ram, 0xdfe5b8, 8) = indirect((ram, 0xdfe5b8, 8), (const, 0xf8, 4)) | (ram, 0xdfe5b8, 8) | (ram, 0xdfe5b8, 8), (const, 0xf8, 4) | inferred |
| 172 | 0x7e4098 | (ram, 0xdfe5c0, 8) = indirect((ram, 0xdfe5c0, 8), (const, 0xf8, 4)) | (ram, 0xdfe5c0, 8) | (ram, 0xdfe5c0, 8), (const, 0xf8, 4) | inferred |
| 173 | 0x7e4098 | (ram, 0xdfa518, 1) = indirect((ram, 0xdfa518, 1), (const, 0xf8, 4)) | (ram, 0xdfa518, 1) | (ram, 0xdfa518, 1), (const, 0xf8, 4) | inferred |
| 174 | 0x7e4098 | (ram, 0xdfa544, 1) = indirect((ram, 0xdfa544, 1), (const, 0xf8, 4)) | (ram, 0xdfa544, 1) | (ram, 0xdfa544, 1), (const, 0xf8, 4) | inferred |
| 175 | 0x7e4098 | (ram, 0xdfa570, 1) = indirect((ram, 0xdfa570, 1), (const, 0xf8, 4)) | (ram, 0xdfa570, 1) | (ram, 0xdfa570, 1), (const, 0xf8, 4) | inferred |
| 176 | 0x7e4098 | (ram, 0xdfa59c, 1) = indirect((ram, 0xdfa59c, 1), (const, 0xf8, 4)) | (ram, 0xdfa59c, 1) | (ram, 0xdfa59c, 1), (const, 0xf8, 4) | inferred |
| 177 | 0x7e4098 | (ram, 0xdfa5c8, 1) = indirect((ram, 0xdfa5c8, 1), (const, 0xf8, 4)) | (ram, 0xdfa5c8, 1) | (ram, 0xdfa5c8, 1), (const, 0xf8, 4) | inferred |
| 178 | 0x7e4098 | (ram, 0xdfa5f4, 1) = indirect((ram, 0xdfa5f4, 1), (const, 0xf8, 4)) | (ram, 0xdfa5f4, 1) | (ram, 0xdfa5f4, 1), (const, 0xf8, 4) | inferred |
| 179 | 0x7e4098 | (ram, 0xdfa620, 1) = indirect((ram, 0xdfa620, 1), (const, 0xf8, 4)) | (ram, 0xdfa620, 1) | (ram, 0xdfa620, 1), (const, 0xf8, 4) | inferred |
| 180 | 0x7e4098 | (ram, 0xdfa64c, 1) = indirect((ram, 0xdfa64c, 1), (const, 0xf8, 4)) | (ram, 0xdfa64c, 1) | (ram, 0xdfa64c, 1), (const, 0xf8, 4) | inferred |
| 181 | 0x7e4098 | (ram, 0xdfa678, 1) = indirect((ram, 0xdfa678, 1), (const, 0xf8, 4)) | (ram, 0xdfa678, 1) | (ram, 0xdfa678, 1), (const, 0xf8, 4) | inferred |
| 182 | 0x7e4098 | (ram, 0xdfa6a4, 1) = indirect((ram, 0xdfa6a4, 1), (const, 0xf8, 4)) | (ram, 0xdfa6a4, 1) | (ram, 0xdfa6a4, 1), (const, 0xf8, 4) | inferred |
| 183 | 0x7e4098 | (ram, 0xdfa6d0, 1) = indirect((ram, 0xdfa6d0, 1), (const, 0xf8, 4)) | (ram, 0xdfa6d0, 1) | (ram, 0xdfa6d0, 1), (const, 0xf8, 4) | inferred |
| 184 | 0x7e4098 | (ram, 0xdfa6fc, 1) = indirect((ram, 0xdfa6fc, 1), (const, 0xf8, 4)) | (ram, 0xdfa6fc, 1) | (ram, 0xdfa6fc, 1), (const, 0xf8, 4) | inferred |
| 185 | 0x7e4098 | (ram, 0xdfa728, 1) = indirect((ram, 0xdfa728, 1), (const, 0xf8, 4)) | (ram, 0xdfa728, 1) | (ram, 0xdfa728, 1), (const, 0xf8, 4) | inferred |
| 186 | 0x7e4098 | (ram, 0xdfa754, 1) = indirect((ram, 0xdfa754, 1), (const, 0xf8, 4)) | (ram, 0xdfa754, 1) | (ram, 0xdfa754, 1), (const, 0xf8, 4) | inferred |
| 187 | 0x7e4098 | (ram, 0xdfa780, 1) = indirect((ram, 0xdfa780, 1), (const, 0xf8, 4)) | (ram, 0xdfa780, 1) | (ram, 0xdfa780, 1), (const, 0xf8, 4) | inferred |
| 188 | 0x7e4098 | (ram, 0xdfa7ac, 1) = indirect((ram, 0xdfa7ac, 1), (const, 0xf8, 4)) | (ram, 0xdfa7ac, 1) | (ram, 0xdfa7ac, 1), (const, 0xf8, 4) | inferred |
| 189 | 0x7e4098 | (ram, 0xdfa7c0, 8) = indirect((ram, 0xdfa7c0, 8), (const, 0xf8, 4)) | (ram, 0xdfa7c0, 8) | (ram, 0xdfa7c0, 8), (const, 0xf8, 4) | inferred |
| 190 | 0x7e4098 | (ram, 0xdfa818, 8) = indirect((ram, 0xdfa818, 8), (const, 0xf8, 4)) | (ram, 0xdfa818, 8) | (ram, 0xdfa818, 8), (const, 0xf8, 4) | inferred |
| 191 | 0x7e4098 | (ram, 0xdfa870, 8) = indirect((ram, 0xdfa870, 8), (const, 0xf8, 4)) | (ram, 0xdfa870, 8) | (ram, 0xdfa870, 8), (const, 0xf8, 4) | inferred |
| 192 | 0x7e4098 | (ram, 0xdfa8c8, 8) = indirect((ram, 0xdfa8c8, 8), (const, 0xf8, 4)) | (ram, 0xdfa8c8, 8) | (ram, 0xdfa8c8, 8), (const, 0xf8, 4) | inferred |
| 193 | 0x7e4098 | (ram, 0xdfa920, 4) = indirect((ram, 0xdfa920, 4), (const, 0xf8, 4)) | (ram, 0xdfa920, 4) | (ram, 0xdfa920, 4), (const, 0xf8, 4) | inferred |
| 194 | 0x7e4098 | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0xf8, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0xf8, 4) | inferred |
| 195 | 0x7e4098 | (ram, 0xdfe420, 8) = indirect((ram, 0xdfe420, 8), (const, 0xf8, 4)) | (ram, 0xdfe420, 8) | (ram, 0xdfe420, 8), (const, 0xf8, 4) | inferred |
| 196 | 0x7e4098 | (ram, 0xdfe428, 1) = indirect((ram, 0xdfe428, 1), (const, 0xf8, 4)) | (ram, 0xdfe428, 1) | (ram, 0xdfe428, 1), (const, 0xf8, 4) | inferred |
| 197 | 0x7e4098 | (ram, 0xdfe444, 1) = indirect((ram, 0xdfe444, 1), (const, 0xf8, 4)) | (ram, 0xdfe444, 1) | (ram, 0xdfe444, 1), (const, 0xf8, 4) | inferred |
| 198 | 0x7e4098 | (ram, 0xdfe460, 1) = indirect((ram, 0xdfe460, 1), (const, 0xf8, 4)) | (ram, 0xdfe460, 1) | (ram, 0xdfe460, 1), (const, 0xf8, 4) | inferred |
| 199 | 0x7e4098 | (ram, 0xdfe47c, 1) = indirect((ram, 0xdfe47c, 1), (const, 0xf8, 4)) | (ram, 0xdfe47c, 1) | (ram, 0xdfe47c, 1), (const, 0xf8, 4) | inferred |
| 200 | 0x7e4098 | (ram, 0xdfe498, 1) = indirect((ram, 0xdfe498, 1), (const, 0xf8, 4)) | (ram, 0xdfe498, 1) | (ram, 0xdfe498, 1), (const, 0xf8, 4) | inferred |
| 201 | 0x7e4098 | (ram, 0xdfe4b8, 1) = indirect((ram, 0xdfe4b8, 1), (const, 0xf8, 4)) | (ram, 0xdfe4b8, 1) | (ram, 0xdfe4b8, 1), (const, 0xf8, 4) | inferred |
| 202 | 0x7e4098 | (ram, 0xdfe4e8, 1) = indirect((ram, 0xdfe4e8, 1), (const, 0xf8, 4)) | (ram, 0xdfe4e8, 1) | (ram, 0xdfe4e8, 1), (const, 0xf8, 4) | inferred |
| 203 | 0x7e4098 | (ram, 0xdfe518, 1) = indirect((ram, 0xdfe518, 1), (const, 0xf8, 4)) | (ram, 0xdfe518, 1) | (ram, 0xdfe518, 1), (const, 0xf8, 4) | inferred |
| 204 | 0x7e4098 | (ram, 0xdfe548, 1) = indirect((ram, 0xdfe548, 1), (const, 0xf8, 4)) | (ram, 0xdfe548, 1) | (ram, 0xdfe548, 1), (const, 0xf8, 4) | inferred |
| 205 | 0x7e4098 | (ram, 0xdfe578, 1) = indirect((ram, 0xdfe578, 1), (const, 0xf8, 4)) | (ram, 0xdfe578, 1) | (ram, 0xdfe578, 1), (const, 0xf8, 4) | inferred |
| 206 | 0x7e4098 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0xf8, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0xf8, 4) | inferred |
| 207 | 0x7e4098 | (ram, 0xdfe674, 4) = indirect((ram, 0xdfe674, 4), (const, 0xf8, 4)) | (ram, 0xdfe674, 4) | (ram, 0xdfe674, 4), (const, 0xf8, 4) | inferred |
| 208 | 0x7e409c | *((unique, 0xcb00, 8)) = (const, 0xffffffff00000000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xffffffff00000000, 8) | exact |
| 209 | 0x7e409c | (ram, 0xdfe3a8, 8) = indirect((ram, 0xdfe3a8, 8), (const, 0xfb, 4)) | (ram, 0xdfe3a8, 8) | (ram, 0xdfe3a8, 8), (const, 0xfb, 4) | inferred |
| 210 | 0x7e409c | (ram, 0xdfe3cc, 8) = indirect((ram, 0xdfe3cc, 8), (const, 0xfb, 4)) | (ram, 0xdfe3cc, 8) | (ram, 0xdfe3cc, 8), (const, 0xfb, 4) | inferred |
| 211 | 0x7e409c | (ram, 0xdfe3f0, 8) = indirect((ram, 0xdfe3f0, 8), (const, 0xfb, 4)) | (ram, 0xdfe3f0, 8) | (ram, 0xdfe3f0, 8), (const, 0xfb, 4) | inferred |
| 212 | 0x7e409c | (ram, 0xdfe414, 8) = indirect((ram, 0xdfe414, 8), (const, 0xfb, 4)) | (ram, 0xdfe414, 8) | (ram, 0xdfe414, 8), (const, 0xfb, 4) | inferred |
| 213 | 0x7e409c | (ram, 0xdfe5b0, 8) = indirect((ram, 0xdfe5b0, 8), (const, 0xfb, 4)) | (ram, 0xdfe5b0, 8) | (ram, 0xdfe5b0, 8), (const, 0xfb, 4) | inferred |
| 214 | 0x7e409c | (ram, 0xdfe5b8, 8) = indirect((ram, 0xdfe5b8, 8), (const, 0xfb, 4)) | (ram, 0xdfe5b8, 8) | (ram, 0xdfe5b8, 8), (const, 0xfb, 4) | inferred |
| 215 | 0x7e409c | (ram, 0xdfe5c0, 8) = indirect((ram, 0xdfe5c0, 8), (const, 0xfb, 4)) | (ram, 0xdfe5c0, 8) | (ram, 0xdfe5c0, 8), (const, 0xfb, 4) | inferred |
| 216 | 0x7e409c | (ram, 0xdfa518, 1) = indirect((ram, 0xdfa518, 1), (const, 0xfb, 4)) | (ram, 0xdfa518, 1) | (ram, 0xdfa518, 1), (const, 0xfb, 4) | inferred |
| 217 | 0x7e409c | (ram, 0xdfa544, 1) = indirect((ram, 0xdfa544, 1), (const, 0xfb, 4)) | (ram, 0xdfa544, 1) | (ram, 0xdfa544, 1), (const, 0xfb, 4) | inferred |
| 218 | 0x7e409c | (ram, 0xdfa570, 1) = indirect((ram, 0xdfa570, 1), (const, 0xfb, 4)) | (ram, 0xdfa570, 1) | (ram, 0xdfa570, 1), (const, 0xfb, 4) | inferred |
| 219 | 0x7e409c | (ram, 0xdfa59c, 1) = indirect((ram, 0xdfa59c, 1), (const, 0xfb, 4)) | (ram, 0xdfa59c, 1) | (ram, 0xdfa59c, 1), (const, 0xfb, 4) | inferred |
| 220 | 0x7e409c | (ram, 0xdfa5c8, 1) = indirect((ram, 0xdfa5c8, 1), (const, 0xfb, 4)) | (ram, 0xdfa5c8, 1) | (ram, 0xdfa5c8, 1), (const, 0xfb, 4) | inferred |
| 221 | 0x7e409c | (ram, 0xdfa5f4, 1) = indirect((ram, 0xdfa5f4, 1), (const, 0xfb, 4)) | (ram, 0xdfa5f4, 1) | (ram, 0xdfa5f4, 1), (const, 0xfb, 4) | inferred |
| 222 | 0x7e409c | (ram, 0xdfa620, 1) = indirect((ram, 0xdfa620, 1), (const, 0xfb, 4)) | (ram, 0xdfa620, 1) | (ram, 0xdfa620, 1), (const, 0xfb, 4) | inferred |
| 223 | 0x7e409c | (ram, 0xdfa64c, 1) = indirect((ram, 0xdfa64c, 1), (const, 0xfb, 4)) | (ram, 0xdfa64c, 1) | (ram, 0xdfa64c, 1), (const, 0xfb, 4) | inferred |
| 224 | 0x7e409c | (ram, 0xdfa678, 1) = indirect((ram, 0xdfa678, 1), (const, 0xfb, 4)) | (ram, 0xdfa678, 1) | (ram, 0xdfa678, 1), (const, 0xfb, 4) | inferred |
| 225 | 0x7e409c | (ram, 0xdfa6a4, 1) = indirect((ram, 0xdfa6a4, 1), (const, 0xfb, 4)) | (ram, 0xdfa6a4, 1) | (ram, 0xdfa6a4, 1), (const, 0xfb, 4) | inferred |
| 226 | 0x7e409c | (ram, 0xdfa6d0, 1) = indirect((ram, 0xdfa6d0, 1), (const, 0xfb, 4)) | (ram, 0xdfa6d0, 1) | (ram, 0xdfa6d0, 1), (const, 0xfb, 4) | inferred |
| 227 | 0x7e409c | (ram, 0xdfa6fc, 1) = indirect((ram, 0xdfa6fc, 1), (const, 0xfb, 4)) | (ram, 0xdfa6fc, 1) | (ram, 0xdfa6fc, 1), (const, 0xfb, 4) | inferred |
| 228 | 0x7e409c | (ram, 0xdfa728, 1) = indirect((ram, 0xdfa728, 1), (const, 0xfb, 4)) | (ram, 0xdfa728, 1) | (ram, 0xdfa728, 1), (const, 0xfb, 4) | inferred |
| 229 | 0x7e409c | (ram, 0xdfa754, 1) = indirect((ram, 0xdfa754, 1), (const, 0xfb, 4)) | (ram, 0xdfa754, 1) | (ram, 0xdfa754, 1), (const, 0xfb, 4) | inferred |
| 230 | 0x7e409c | (ram, 0xdfa780, 1) = indirect((ram, 0xdfa780, 1), (const, 0xfb, 4)) | (ram, 0xdfa780, 1) | (ram, 0xdfa780, 1), (const, 0xfb, 4) | inferred |
| 231 | 0x7e409c | (ram, 0xdfa7ac, 1) = indirect((ram, 0xdfa7ac, 1), (const, 0xfb, 4)) | (ram, 0xdfa7ac, 1) | (ram, 0xdfa7ac, 1), (const, 0xfb, 4) | inferred |
| 232 | 0x7e409c | (ram, 0xdfa7c0, 8) = indirect((ram, 0xdfa7c0, 8), (const, 0xfb, 4)) | (ram, 0xdfa7c0, 8) | (ram, 0xdfa7c0, 8), (const, 0xfb, 4) | inferred |
| 233 | 0x7e409c | (ram, 0xdfa818, 8) = indirect((ram, 0xdfa818, 8), (const, 0xfb, 4)) | (ram, 0xdfa818, 8) | (ram, 0xdfa818, 8), (const, 0xfb, 4) | inferred |
| 234 | 0x7e409c | (ram, 0xdfa870, 8) = indirect((ram, 0xdfa870, 8), (const, 0xfb, 4)) | (ram, 0xdfa870, 8) | (ram, 0xdfa870, 8), (const, 0xfb, 4) | inferred |
| 235 | 0x7e409c | (ram, 0xdfa8c8, 8) = indirect((ram, 0xdfa8c8, 8), (const, 0xfb, 4)) | (ram, 0xdfa8c8, 8) | (ram, 0xdfa8c8, 8), (const, 0xfb, 4) | inferred |
| 236 | 0x7e409c | (ram, 0xdfa920, 4) = indirect((ram, 0xdfa920, 4), (const, 0xfb, 4)) | (ram, 0xdfa920, 4) | (ram, 0xdfa920, 4), (const, 0xfb, 4) | inferred |
| 237 | 0x7e409c | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0xfb, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0xfb, 4) | inferred |
| 238 | 0x7e409c | (ram, 0xdfe420, 8) = indirect((ram, 0xdfe420, 8), (const, 0xfb, 4)) | (ram, 0xdfe420, 8) | (ram, 0xdfe420, 8), (const, 0xfb, 4) | inferred |
| 239 | 0x7e409c | (ram, 0xdfe428, 1) = indirect((ram, 0xdfe428, 1), (const, 0xfb, 4)) | (ram, 0xdfe428, 1) | (ram, 0xdfe428, 1), (const, 0xfb, 4) | inferred |
| 240 | 0x7e409c | (ram, 0xdfe444, 1) = indirect((ram, 0xdfe444, 1), (const, 0xfb, 4)) | (ram, 0xdfe444, 1) | (ram, 0xdfe444, 1), (const, 0xfb, 4) | inferred |
| 241 | 0x7e409c | (ram, 0xdfe460, 1) = indirect((ram, 0xdfe460, 1), (const, 0xfb, 4)) | (ram, 0xdfe460, 1) | (ram, 0xdfe460, 1), (const, 0xfb, 4) | inferred |
| 242 | 0x7e409c | (ram, 0xdfe47c, 1) = indirect((ram, 0xdfe47c, 1), (const, 0xfb, 4)) | (ram, 0xdfe47c, 1) | (ram, 0xdfe47c, 1), (const, 0xfb, 4) | inferred |
| 243 | 0x7e409c | (ram, 0xdfe498, 1) = indirect((ram, 0xdfe498, 1), (const, 0xfb, 4)) | (ram, 0xdfe498, 1) | (ram, 0xdfe498, 1), (const, 0xfb, 4) | inferred |
| 244 | 0x7e409c | (ram, 0xdfe4b8, 1) = indirect((ram, 0xdfe4b8, 1), (const, 0xfb, 4)) | (ram, 0xdfe4b8, 1) | (ram, 0xdfe4b8, 1), (const, 0xfb, 4) | inferred |
| 245 | 0x7e409c | (ram, 0xdfe4e8, 1) = indirect((ram, 0xdfe4e8, 1), (const, 0xfb, 4)) | (ram, 0xdfe4e8, 1) | (ram, 0xdfe4e8, 1), (const, 0xfb, 4) | inferred |
| 246 | 0x7e409c | (ram, 0xdfe518, 1) = indirect((ram, 0xdfe518, 1), (const, 0xfb, 4)) | (ram, 0xdfe518, 1) | (ram, 0xdfe518, 1), (const, 0xfb, 4) | inferred |
| 247 | 0x7e409c | (ram, 0xdfe548, 1) = indirect((ram, 0xdfe548, 1), (const, 0xfb, 4)) | (ram, 0xdfe548, 1) | (ram, 0xdfe548, 1), (const, 0xfb, 4) | inferred |
| 248 | 0x7e409c | (ram, 0xdfe578, 1) = indirect((ram, 0xdfe578, 1), (const, 0xfb, 4)) | (ram, 0xdfe578, 1) | (ram, 0xdfe578, 1), (const, 0xfb, 4) | inferred |
| 249 | 0x7e409c | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0xfb, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0xfb, 4) | inferred |
| 250 | 0x7e409c | (ram, 0xdfe674, 4) = indirect((ram, 0xdfe674, 4), (const, 0xfb, 4)) | (ram, 0xdfe674, 4) | (ram, 0xdfe674, 4), (const, 0xfb, 4) | inferred |
| 251 | 0x7e409c | (unique, 0x10000087, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000087, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 252 | 0x7e409c | (unique, 0x10000147, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x4, 8)) | (unique, 0x10000147, 8) | (unique, 0x10000087, 8), (const, 0x4, 8) | inferred |
| 253 | 0x7e409c | (unique, 0x1000027f, 8) = (unique, 0x10000277, 8) + (register, 0x4040, 8) | (unique, 0x1000027f, 8) | (unique, 0x10000277, 8), (register, 0x4040, 8) | exact |
| 254 | 0x7e409c | (unique, 0x10000277, 8) = cast((unique, 0x10000147, 8)) | (unique, 0x10000277, 8) | (unique, 0x10000147, 8) | inferred |
| 255 | 0x7e409c | (unique, 0xcb00, 8) = cast((unique, 0x1000027f, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000027f, 8) | inferred |
| 256 | 0x7e40a0 | *((unique, 0xc000, 8)) = (const, 0x50400, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x50400, 4) | exact |
| 257 | 0x7e40a0 | (ram, 0xdfe3a8, 8) = indirect((ram, 0xdfe3a8, 8), (const, 0xfd, 4)) | (ram, 0xdfe3a8, 8) | (ram, 0xdfe3a8, 8), (const, 0xfd, 4) | inferred |
| 258 | 0x7e40a0 | (ram, 0xdfe3cc, 8) = indirect((ram, 0xdfe3cc, 8), (const, 0xfd, 4)) | (ram, 0xdfe3cc, 8) | (ram, 0xdfe3cc, 8), (const, 0xfd, 4) | inferred |
| 259 | 0x7e40a0 | (ram, 0xdfe3f0, 8) = indirect((ram, 0xdfe3f0, 8), (const, 0xfd, 4)) | (ram, 0xdfe3f0, 8) | (ram, 0xdfe3f0, 8), (const, 0xfd, 4) | inferred |
| 260 | 0x7e40a0 | (ram, 0xdfe414, 8) = indirect((ram, 0xdfe414, 8), (const, 0xfd, 4)) | (ram, 0xdfe414, 8) | (ram, 0xdfe414, 8), (const, 0xfd, 4) | inferred |
| 261 | 0x7e40a0 | (ram, 0xdfe5b0, 8) = indirect((ram, 0xdfe5b0, 8), (const, 0xfd, 4)) | (ram, 0xdfe5b0, 8) | (ram, 0xdfe5b0, 8), (const, 0xfd, 4) | inferred |
| 262 | 0x7e40a0 | (ram, 0xdfe5b8, 8) = indirect((ram, 0xdfe5b8, 8), (const, 0xfd, 4)) | (ram, 0xdfe5b8, 8) | (ram, 0xdfe5b8, 8), (const, 0xfd, 4) | inferred |
| 263 | 0x7e40a0 | (ram, 0xdfe5c0, 8) = indirect((ram, 0xdfe5c0, 8), (const, 0xfd, 4)) | (ram, 0xdfe5c0, 8) | (ram, 0xdfe5c0, 8), (const, 0xfd, 4) | inferred |
| 264 | 0x7e40a0 | (ram, 0xdfa518, 1) = indirect((ram, 0xdfa518, 1), (const, 0xfd, 4)) | (ram, 0xdfa518, 1) | (ram, 0xdfa518, 1), (const, 0xfd, 4) | inferred |
| 265 | 0x7e40a0 | (ram, 0xdfa544, 1) = indirect((ram, 0xdfa544, 1), (const, 0xfd, 4)) | (ram, 0xdfa544, 1) | (ram, 0xdfa544, 1), (const, 0xfd, 4) | inferred |
| 266 | 0x7e40a0 | (ram, 0xdfa570, 1) = indirect((ram, 0xdfa570, 1), (const, 0xfd, 4)) | (ram, 0xdfa570, 1) | (ram, 0xdfa570, 1), (const, 0xfd, 4) | inferred |
| 267 | 0x7e40a0 | (ram, 0xdfa59c, 1) = indirect((ram, 0xdfa59c, 1), (const, 0xfd, 4)) | (ram, 0xdfa59c, 1) | (ram, 0xdfa59c, 1), (const, 0xfd, 4) | inferred |
| 268 | 0x7e40a0 | (ram, 0xdfa5c8, 1) = indirect((ram, 0xdfa5c8, 1), (const, 0xfd, 4)) | (ram, 0xdfa5c8, 1) | (ram, 0xdfa5c8, 1), (const, 0xfd, 4) | inferred |
| 269 | 0x7e40a0 | (ram, 0xdfa5f4, 1) = indirect((ram, 0xdfa5f4, 1), (const, 0xfd, 4)) | (ram, 0xdfa5f4, 1) | (ram, 0xdfa5f4, 1), (const, 0xfd, 4) | inferred |
| 270 | 0x7e40a0 | (ram, 0xdfa620, 1) = indirect((ram, 0xdfa620, 1), (const, 0xfd, 4)) | (ram, 0xdfa620, 1) | (ram, 0xdfa620, 1), (const, 0xfd, 4) | inferred |
| 271 | 0x7e40a0 | (ram, 0xdfa64c, 1) = indirect((ram, 0xdfa64c, 1), (const, 0xfd, 4)) | (ram, 0xdfa64c, 1) | (ram, 0xdfa64c, 1), (const, 0xfd, 4) | inferred |
| 272 | 0x7e40a0 | (ram, 0xdfa678, 1) = indirect((ram, 0xdfa678, 1), (const, 0xfd, 4)) | (ram, 0xdfa678, 1) | (ram, 0xdfa678, 1), (const, 0xfd, 4) | inferred |
| 273 | 0x7e40a0 | (ram, 0xdfa6a4, 1) = indirect((ram, 0xdfa6a4, 1), (const, 0xfd, 4)) | (ram, 0xdfa6a4, 1) | (ram, 0xdfa6a4, 1), (const, 0xfd, 4) | inferred |
| 274 | 0x7e40a0 | (ram, 0xdfa6d0, 1) = indirect((ram, 0xdfa6d0, 1), (const, 0xfd, 4)) | (ram, 0xdfa6d0, 1) | (ram, 0xdfa6d0, 1), (const, 0xfd, 4) | inferred |
| 275 | 0x7e40a0 | (ram, 0xdfa6fc, 1) = indirect((ram, 0xdfa6fc, 1), (const, 0xfd, 4)) | (ram, 0xdfa6fc, 1) | (ram, 0xdfa6fc, 1), (const, 0xfd, 4) | inferred |
| 276 | 0x7e40a0 | (ram, 0xdfa728, 1) = indirect((ram, 0xdfa728, 1), (const, 0xfd, 4)) | (ram, 0xdfa728, 1) | (ram, 0xdfa728, 1), (const, 0xfd, 4) | inferred |
| 277 | 0x7e40a0 | (ram, 0xdfa754, 1) = indirect((ram, 0xdfa754, 1), (const, 0xfd, 4)) | (ram, 0xdfa754, 1) | (ram, 0xdfa754, 1), (const, 0xfd, 4) | inferred |
| 278 | 0x7e40a0 | (ram, 0xdfa780, 1) = indirect((ram, 0xdfa780, 1), (const, 0xfd, 4)) | (ram, 0xdfa780, 1) | (ram, 0xdfa780, 1), (const, 0xfd, 4) | inferred |
| 279 | 0x7e40a0 | (ram, 0xdfa7ac, 1) = indirect((ram, 0xdfa7ac, 1), (const, 0xfd, 4)) | (ram, 0xdfa7ac, 1) | (ram, 0xdfa7ac, 1), (const, 0xfd, 4) | inferred |
| 280 | 0x7e40a0 | (ram, 0xdfa7c0, 8) = indirect((ram, 0xdfa7c0, 8), (const, 0xfd, 4)) | (ram, 0xdfa7c0, 8) | (ram, 0xdfa7c0, 8), (const, 0xfd, 4) | inferred |
| 281 | 0x7e40a0 | (ram, 0xdfa818, 8) = indirect((ram, 0xdfa818, 8), (const, 0xfd, 4)) | (ram, 0xdfa818, 8) | (ram, 0xdfa818, 8), (const, 0xfd, 4) | inferred |
| 282 | 0x7e40a0 | (ram, 0xdfa870, 8) = indirect((ram, 0xdfa870, 8), (const, 0xfd, 4)) | (ram, 0xdfa870, 8) | (ram, 0xdfa870, 8), (const, 0xfd, 4) | inferred |
| 283 | 0x7e40a0 | (ram, 0xdfa8c8, 8) = indirect((ram, 0xdfa8c8, 8), (const, 0xfd, 4)) | (ram, 0xdfa8c8, 8) | (ram, 0xdfa8c8, 8), (const, 0xfd, 4) | inferred |
| 284 | 0x7e40a0 | (ram, 0xdfa920, 4) = indirect((ram, 0xdfa920, 4), (const, 0xfd, 4)) | (ram, 0xdfa920, 4) | (ram, 0xdfa920, 4), (const, 0xfd, 4) | inferred |
| 285 | 0x7e40a0 | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0xfd, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0xfd, 4) | inferred |
| 286 | 0x7e40a0 | (ram, 0xdfe420, 8) = indirect((ram, 0xdfe420, 8), (const, 0xfd, 4)) | (ram, 0xdfe420, 8) | (ram, 0xdfe420, 8), (const, 0xfd, 4) | inferred |
| 287 | 0x7e40a0 | (ram, 0xdfe428, 1) = indirect((ram, 0xdfe428, 1), (const, 0xfd, 4)) | (ram, 0xdfe428, 1) | (ram, 0xdfe428, 1), (const, 0xfd, 4) | inferred |
| 288 | 0x7e40a0 | (ram, 0xdfe444, 1) = indirect((ram, 0xdfe444, 1), (const, 0xfd, 4)) | (ram, 0xdfe444, 1) | (ram, 0xdfe444, 1), (const, 0xfd, 4) | inferred |
| 289 | 0x7e40a0 | (ram, 0xdfe460, 1) = indirect((ram, 0xdfe460, 1), (const, 0xfd, 4)) | (ram, 0xdfe460, 1) | (ram, 0xdfe460, 1), (const, 0xfd, 4) | inferred |
| 290 | 0x7e40a0 | (ram, 0xdfe47c, 1) = indirect((ram, 0xdfe47c, 1), (const, 0xfd, 4)) | (ram, 0xdfe47c, 1) | (ram, 0xdfe47c, 1), (const, 0xfd, 4) | inferred |
| 291 | 0x7e40a0 | (ram, 0xdfe498, 1) = indirect((ram, 0xdfe498, 1), (const, 0xfd, 4)) | (ram, 0xdfe498, 1) | (ram, 0xdfe498, 1), (const, 0xfd, 4) | inferred |
| 292 | 0x7e40a0 | (ram, 0xdfe4b8, 1) = indirect((ram, 0xdfe4b8, 1), (const, 0xfd, 4)) | (ram, 0xdfe4b8, 1) | (ram, 0xdfe4b8, 1), (const, 0xfd, 4) | inferred |
| 293 | 0x7e40a0 | (ram, 0xdfe4e8, 1) = indirect((ram, 0xdfe4e8, 1), (const, 0xfd, 4)) | (ram, 0xdfe4e8, 1) | (ram, 0xdfe4e8, 1), (const, 0xfd, 4) | inferred |
| 294 | 0x7e40a0 | (ram, 0xdfe518, 1) = indirect((ram, 0xdfe518, 1), (const, 0xfd, 4)) | (ram, 0xdfe518, 1) | (ram, 0xdfe518, 1), (const, 0xfd, 4) | inferred |
| 295 | 0x7e40a0 | (ram, 0xdfe548, 1) = indirect((ram, 0xdfe548, 1), (const, 0xfd, 4)) | (ram, 0xdfe548, 1) | (ram, 0xdfe548, 1), (const, 0xfd, 4) | inferred |
| 296 | 0x7e40a0 | (ram, 0xdfe578, 1) = indirect((ram, 0xdfe578, 1), (const, 0xfd, 4)) | (ram, 0xdfe578, 1) | (ram, 0xdfe578, 1), (const, 0xfd, 4) | inferred |
| 297 | 0x7e40a0 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0xfd, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0xfd, 4) | inferred |
| 298 | 0x7e40a0 | (ram, 0xdfe674, 4) = indirect((ram, 0xdfe674, 4), (const, 0xfd, 4)) | (ram, 0xdfe674, 4) | (ram, 0xdfe674, 4), (const, 0xfd, 4) | inferred |
| 299 | 0x7e40a0 | (unique, 0x10000097, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000097, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 300 | 0x7e40a0 | (unique, 0x1000015f, 8) = ptrsub((unique, 0x10000097, 8), (const, 0xc, 8)) | (unique, 0x1000015f, 8) | (unique, 0x10000097, 8), (const, 0xc, 8) | inferred |
| 301 | 0x7e40a0 | (unique, 0x1000028f, 8) = (unique, 0x10000287, 8) + (register, 0x4040, 8) | (unique, 0x1000028f, 8) | (unique, 0x10000287, 8), (register, 0x4040, 8) | exact |
| 302 | 0x7e40a0 | (unique, 0x10000287, 8) = cast((unique, 0x1000015f, 8)) | (unique, 0x10000287, 8) | (unique, 0x1000015f, 8) | inferred |
| 303 | 0x7e40a0 | (unique, 0xc000, 8) = cast((unique, 0x1000028f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028f, 8) | inferred |
| 304 | 0x7e40a4 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 305 | 0x7e40a4 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 306 | 0x7e40a4 | (ram, 0xdfe3a8, 8) = indirect((ram, 0xdfe3a8, 8), (const, 0x103, 4)) | (ram, 0xdfe3a8, 8) | (ram, 0xdfe3a8, 8), (const, 0x103, 4) | inferred |
| 307 | 0x7e40a4 | (ram, 0xdfe3a8, 8) = indirect((ram, 0xdfe3a8, 8), (const, 0x105, 4)) | (ram, 0xdfe3a8, 8) | (ram, 0xdfe3a8, 8), (const, 0x105, 4) | inferred |
| 308 | 0x7e40a4 | (ram, 0xdfe3cc, 8) = indirect((ram, 0xdfe3cc, 8), (const, 0x103, 4)) | (ram, 0xdfe3cc, 8) | (ram, 0xdfe3cc, 8), (const, 0x103, 4) | inferred |
| 309 | 0x7e40a4 | (ram, 0xdfe3cc, 8) = indirect((ram, 0xdfe3cc, 8), (const, 0x105, 4)) | (ram, 0xdfe3cc, 8) | (ram, 0xdfe3cc, 8), (const, 0x105, 4) | inferred |
| 310 | 0x7e40a4 | (ram, 0xdfe3f0, 8) = indirect((ram, 0xdfe3f0, 8), (const, 0x103, 4)) | (ram, 0xdfe3f0, 8) | (ram, 0xdfe3f0, 8), (const, 0x103, 4) | inferred |
| 311 | 0x7e40a4 | (ram, 0xdfe3f0, 8) = indirect((ram, 0xdfe3f0, 8), (const, 0x105, 4)) | (ram, 0xdfe3f0, 8) | (ram, 0xdfe3f0, 8), (const, 0x105, 4) | inferred |
| 312 | 0x7e40a4 | (ram, 0xdfe414, 8) = indirect((ram, 0xdfe414, 8), (const, 0x103, 4)) | (ram, 0xdfe414, 8) | (ram, 0xdfe414, 8), (const, 0x103, 4) | inferred |
| 313 | 0x7e40a4 | (ram, 0xdfe414, 8) = indirect((ram, 0xdfe414, 8), (const, 0x105, 4)) | (ram, 0xdfe414, 8) | (ram, 0xdfe414, 8), (const, 0x105, 4) | inferred |
| 314 | 0x7e40a4 | (ram, 0xdfe5b0, 8) = indirect((ram, 0xdfe5b0, 8), (const, 0x103, 4)) | (ram, 0xdfe5b0, 8) | (ram, 0xdfe5b0, 8), (const, 0x103, 4) | inferred |
| 315 | 0x7e40a4 | (ram, 0xdfe5b0, 8) = indirect((ram, 0xdfe5b0, 8), (const, 0x105, 4)) | (ram, 0xdfe5b0, 8) | (ram, 0xdfe5b0, 8), (const, 0x105, 4) | inferred |
| 316 | 0x7e40a4 | (ram, 0xdfe5b8, 8) = indirect((ram, 0xdfe5b8, 8), (const, 0x103, 4)) | (ram, 0xdfe5b8, 8) | (ram, 0xdfe5b8, 8), (const, 0x103, 4) | inferred |
| 317 | 0x7e40a4 | (ram, 0xdfe5b8, 8) = indirect((ram, 0xdfe5b8, 8), (const, 0x105, 4)) | (ram, 0xdfe5b8, 8) | (ram, 0xdfe5b8, 8), (const, 0x105, 4) | inferred |
| 318 | 0x7e40a4 | (ram, 0xdfe5c0, 8) = indirect((ram, 0xdfe5c0, 8), (const, 0x103, 4)) | (ram, 0xdfe5c0, 8) | (ram, 0xdfe5c0, 8), (const, 0x103, 4) | inferred |
| 319 | 0x7e40a4 | (ram, 0xdfe5c0, 8) = indirect((ram, 0xdfe5c0, 8), (const, 0x105, 4)) | (ram, 0xdfe5c0, 8) | (ram, 0xdfe5c0, 8), (const, 0x105, 4) | inferred |
| 320 | 0x7e40a4 | (ram, 0xdfa518, 1) = indirect((ram, 0xdfa518, 1), (const, 0x103, 4)) | (ram, 0xdfa518, 1) | (ram, 0xdfa518, 1), (const, 0x103, 4) | inferred |
| 321 | 0x7e40a4 | (ram, 0xdfa518, 1) = indirect((ram, 0xdfa518, 1), (const, 0x105, 4)) | (ram, 0xdfa518, 1) | (ram, 0xdfa518, 1), (const, 0x105, 4) | inferred |
| 322 | 0x7e40a4 | (ram, 0xdfa544, 1) = indirect((ram, 0xdfa544, 1), (const, 0x103, 4)) | (ram, 0xdfa544, 1) | (ram, 0xdfa544, 1), (const, 0x103, 4) | inferred |
| 323 | 0x7e40a4 | (ram, 0xdfa544, 1) = indirect((ram, 0xdfa544, 1), (const, 0x105, 4)) | (ram, 0xdfa544, 1) | (ram, 0xdfa544, 1), (const, 0x105, 4) | inferred |
| 324 | 0x7e40a4 | (ram, 0xdfa570, 1) = indirect((ram, 0xdfa570, 1), (const, 0x103, 4)) | (ram, 0xdfa570, 1) | (ram, 0xdfa570, 1), (const, 0x103, 4) | inferred |
| 325 | 0x7e40a4 | (ram, 0xdfa570, 1) = indirect((ram, 0xdfa570, 1), (const, 0x105, 4)) | (ram, 0xdfa570, 1) | (ram, 0xdfa570, 1), (const, 0x105, 4) | inferred |
| 326 | 0x7e40a4 | (ram, 0xdfa59c, 1) = indirect((ram, 0xdfa59c, 1), (const, 0x103, 4)) | (ram, 0xdfa59c, 1) | (ram, 0xdfa59c, 1), (const, 0x103, 4) | inferred |
| 327 | 0x7e40a4 | (ram, 0xdfa59c, 1) = indirect((ram, 0xdfa59c, 1), (const, 0x105, 4)) | (ram, 0xdfa59c, 1) | (ram, 0xdfa59c, 1), (const, 0x105, 4) | inferred |
| 328 | 0x7e40a4 | (ram, 0xdfa5c8, 1) = indirect((ram, 0xdfa5c8, 1), (const, 0x103, 4)) | (ram, 0xdfa5c8, 1) | (ram, 0xdfa5c8, 1), (const, 0x103, 4) | inferred |
| 329 | 0x7e40a4 | (ram, 0xdfa5c8, 1) = indirect((ram, 0xdfa5c8, 1), (const, 0x105, 4)) | (ram, 0xdfa5c8, 1) | (ram, 0xdfa5c8, 1), (const, 0x105, 4) | inferred |
| 330 | 0x7e40a4 | (ram, 0xdfa5f4, 1) = indirect((ram, 0xdfa5f4, 1), (const, 0x103, 4)) | (ram, 0xdfa5f4, 1) | (ram, 0xdfa5f4, 1), (const, 0x103, 4) | inferred |
| 331 | 0x7e40a4 | (ram, 0xdfa5f4, 1) = indirect((ram, 0xdfa5f4, 1), (const, 0x105, 4)) | (ram, 0xdfa5f4, 1) | (ram, 0xdfa5f4, 1), (const, 0x105, 4) | inferred |
| 332 | 0x7e40a4 | (ram, 0xdfa620, 1) = indirect((ram, 0xdfa620, 1), (const, 0x103, 4)) | (ram, 0xdfa620, 1) | (ram, 0xdfa620, 1), (const, 0x103, 4) | inferred |
| 333 | 0x7e40a4 | (ram, 0xdfa620, 1) = indirect((ram, 0xdfa620, 1), (const, 0x105, 4)) | (ram, 0xdfa620, 1) | (ram, 0xdfa620, 1), (const, 0x105, 4) | inferred |
| 334 | 0x7e40a4 | (ram, 0xdfa64c, 1) = indirect((ram, 0xdfa64c, 1), (const, 0x103, 4)) | (ram, 0xdfa64c, 1) | (ram, 0xdfa64c, 1), (const, 0x103, 4) | inferred |
| 335 | 0x7e40a4 | (ram, 0xdfa64c, 1) = indirect((ram, 0xdfa64c, 1), (const, 0x105, 4)) | (ram, 0xdfa64c, 1) | (ram, 0xdfa64c, 1), (const, 0x105, 4) | inferred |
| 336 | 0x7e40a4 | (ram, 0xdfa678, 1) = indirect((ram, 0xdfa678, 1), (const, 0x103, 4)) | (ram, 0xdfa678, 1) | (ram, 0xdfa678, 1), (const, 0x103, 4) | inferred |
| 337 | 0x7e40a4 | (ram, 0xdfa678, 1) = indirect((ram, 0xdfa678, 1), (const, 0x105, 4)) | (ram, 0xdfa678, 1) | (ram, 0xdfa678, 1), (const, 0x105, 4) | inferred |
| 338 | 0x7e40a4 | (ram, 0xdfa6a4, 1) = indirect((ram, 0xdfa6a4, 1), (const, 0x103, 4)) | (ram, 0xdfa6a4, 1) | (ram, 0xdfa6a4, 1), (const, 0x103, 4) | inferred |
| 339 | 0x7e40a4 | (ram, 0xdfa6a4, 1) = indirect((ram, 0xdfa6a4, 1), (const, 0x105, 4)) | (ram, 0xdfa6a4, 1) | (ram, 0xdfa6a4, 1), (const, 0x105, 4) | inferred |
| 340 | 0x7e40a4 | (ram, 0xdfa6d0, 1) = indirect((ram, 0xdfa6d0, 1), (const, 0x103, 4)) | (ram, 0xdfa6d0, 1) | (ram, 0xdfa6d0, 1), (const, 0x103, 4) | inferred |
| 341 | 0x7e40a4 | (ram, 0xdfa6d0, 1) = indirect((ram, 0xdfa6d0, 1), (const, 0x105, 4)) | (ram, 0xdfa6d0, 1) | (ram, 0xdfa6d0, 1), (const, 0x105, 4) | inferred |
| 342 | 0x7e40a4 | (ram, 0xdfa6fc, 1) = indirect((ram, 0xdfa6fc, 1), (const, 0x103, 4)) | (ram, 0xdfa6fc, 1) | (ram, 0xdfa6fc, 1), (const, 0x103, 4) | inferred |
| 343 | 0x7e40a4 | (ram, 0xdfa6fc, 1) = indirect((ram, 0xdfa6fc, 1), (const, 0x105, 4)) | (ram, 0xdfa6fc, 1) | (ram, 0xdfa6fc, 1), (const, 0x105, 4) | inferred |
| 344 | 0x7e40a4 | (ram, 0xdfa728, 1) = indirect((ram, 0xdfa728, 1), (const, 0x103, 4)) | (ram, 0xdfa728, 1) | (ram, 0xdfa728, 1), (const, 0x103, 4) | inferred |
| 345 | 0x7e40a4 | (ram, 0xdfa728, 1) = indirect((ram, 0xdfa728, 1), (const, 0x105, 4)) | (ram, 0xdfa728, 1) | (ram, 0xdfa728, 1), (const, 0x105, 4) | inferred |
| 346 | 0x7e40a4 | (ram, 0xdfa754, 1) = indirect((ram, 0xdfa754, 1), (const, 0x103, 4)) | (ram, 0xdfa754, 1) | (ram, 0xdfa754, 1), (const, 0x103, 4) | inferred |
| 347 | 0x7e40a4 | (ram, 0xdfa754, 1) = indirect((ram, 0xdfa754, 1), (const, 0x105, 4)) | (ram, 0xdfa754, 1) | (ram, 0xdfa754, 1), (const, 0x105, 4) | inferred |
| 348 | 0x7e40a4 | (ram, 0xdfa780, 1) = indirect((ram, 0xdfa780, 1), (const, 0x103, 4)) | (ram, 0xdfa780, 1) | (ram, 0xdfa780, 1), (const, 0x103, 4) | inferred |
| 349 | 0x7e40a4 | (ram, 0xdfa780, 1) = indirect((ram, 0xdfa780, 1), (const, 0x105, 4)) | (ram, 0xdfa780, 1) | (ram, 0xdfa780, 1), (const, 0x105, 4) | inferred |
| 350 | 0x7e40a4 | (ram, 0xdfa7ac, 1) = indirect((ram, 0xdfa7ac, 1), (const, 0x103, 4)) | (ram, 0xdfa7ac, 1) | (ram, 0xdfa7ac, 1), (const, 0x103, 4) | inferred |
| 351 | 0x7e40a4 | (ram, 0xdfa7ac, 1) = indirect((ram, 0xdfa7ac, 1), (const, 0x105, 4)) | (ram, 0xdfa7ac, 1) | (ram, 0xdfa7ac, 1), (const, 0x105, 4) | inferred |
| 352 | 0x7e40a4 | (ram, 0xdfa7c0, 8) = indirect((ram, 0xdfa7c0, 8), (const, 0x103, 4)) | (ram, 0xdfa7c0, 8) | (ram, 0xdfa7c0, 8), (const, 0x103, 4) | inferred |
| 353 | 0x7e40a4 | (ram, 0xdfa7c0, 8) = indirect((ram, 0xdfa7c0, 8), (const, 0x105, 4)) | (ram, 0xdfa7c0, 8) | (ram, 0xdfa7c0, 8), (const, 0x105, 4) | inferred |
| 354 | 0x7e40a4 | (ram, 0xdfa818, 8) = indirect((ram, 0xdfa818, 8), (const, 0x103, 4)) | (ram, 0xdfa818, 8) | (ram, 0xdfa818, 8), (const, 0x103, 4) | inferred |
| 355 | 0x7e40a4 | (ram, 0xdfa818, 8) = indirect((ram, 0xdfa818, 8), (const, 0x105, 4)) | (ram, 0xdfa818, 8) | (ram, 0xdfa818, 8), (const, 0x105, 4) | inferred |
| 356 | 0x7e40a4 | (ram, 0xdfa870, 8) = indirect((ram, 0xdfa870, 8), (const, 0x103, 4)) | (ram, 0xdfa870, 8) | (ram, 0xdfa870, 8), (const, 0x103, 4) | inferred |
| 357 | 0x7e40a4 | (ram, 0xdfa870, 8) = indirect((ram, 0xdfa870, 8), (const, 0x105, 4)) | (ram, 0xdfa870, 8) | (ram, 0xdfa870, 8), (const, 0x105, 4) | inferred |
| 358 | 0x7e40a4 | (ram, 0xdfa8c8, 8) = indirect((ram, 0xdfa8c8, 8), (const, 0x103, 4)) | (ram, 0xdfa8c8, 8) | (ram, 0xdfa8c8, 8), (const, 0x103, 4) | inferred |
| 359 | 0x7e40a4 | (ram, 0xdfa8c8, 8) = indirect((ram, 0xdfa8c8, 8), (const, 0x105, 4)) | (ram, 0xdfa8c8, 8) | (ram, 0xdfa8c8, 8), (const, 0x105, 4) | inferred |
| 360 | 0x7e40a4 | (ram, 0xdfa920, 4) = indirect((ram, 0xdfa920, 4), (const, 0x103, 4)) | (ram, 0xdfa920, 4) | (ram, 0xdfa920, 4), (const, 0x103, 4) | inferred |
| 361 | 0x7e40a4 | (ram, 0xdfa920, 4) = indirect((ram, 0xdfa920, 4), (const, 0x105, 4)) | (ram, 0xdfa920, 4) | (ram, 0xdfa920, 4), (const, 0x105, 4) | inferred |
| 362 | 0x7e40a4 | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0x103, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0x103, 4) | inferred |
| 363 | 0x7e40a4 | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0x105, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0x105, 4) | inferred |
| 364 | 0x7e40a4 | (ram, 0xdfe420, 8) = indirect((ram, 0xdfe420, 8), (const, 0x103, 4)) | (ram, 0xdfe420, 8) | (ram, 0xdfe420, 8), (const, 0x103, 4) | inferred |
| 365 | 0x7e40a4 | (ram, 0xdfe420, 8) = indirect((ram, 0xdfe420, 8), (const, 0x105, 4)) | (ram, 0xdfe420, 8) | (ram, 0xdfe420, 8), (const, 0x105, 4) | inferred |
| 366 | 0x7e40a4 | (ram, 0xdfe428, 1) = indirect((ram, 0xdfe428, 1), (const, 0x103, 4)) | (ram, 0xdfe428, 1) | (ram, 0xdfe428, 1), (const, 0x103, 4) | inferred |
| 367 | 0x7e40a4 | (ram, 0xdfe428, 1) = indirect((ram, 0xdfe428, 1), (const, 0x105, 4)) | (ram, 0xdfe428, 1) | (ram, 0xdfe428, 1), (const, 0x105, 4) | inferred |
| 368 | 0x7e40a4 | (ram, 0xdfe444, 1) = indirect((ram, 0xdfe444, 1), (const, 0x103, 4)) | (ram, 0xdfe444, 1) | (ram, 0xdfe444, 1), (const, 0x103, 4) | inferred |
| 369 | 0x7e40a4 | (ram, 0xdfe444, 1) = indirect((ram, 0xdfe444, 1), (const, 0x105, 4)) | (ram, 0xdfe444, 1) | (ram, 0xdfe444, 1), (const, 0x105, 4) | inferred |
| 370 | 0x7e40a4 | (ram, 0xdfe460, 1) = indirect((ram, 0xdfe460, 1), (const, 0x103, 4)) | (ram, 0xdfe460, 1) | (ram, 0xdfe460, 1), (const, 0x103, 4) | inferred |
| 371 | 0x7e40a4 | (ram, 0xdfe460, 1) = indirect((ram, 0xdfe460, 1), (const, 0x105, 4)) | (ram, 0xdfe460, 1) | (ram, 0xdfe460, 1), (const, 0x105, 4) | inferred |
| 372 | 0x7e40a4 | (ram, 0xdfe47c, 1) = indirect((ram, 0xdfe47c, 1), (const, 0x103, 4)) | (ram, 0xdfe47c, 1) | (ram, 0xdfe47c, 1), (const, 0x103, 4) | inferred |
| 373 | 0x7e40a4 | (ram, 0xdfe47c, 1) = indirect((ram, 0xdfe47c, 1), (const, 0x105, 4)) | (ram, 0xdfe47c, 1) | (ram, 0xdfe47c, 1), (const, 0x105, 4) | inferred |
| 374 | 0x7e40a4 | (ram, 0xdfe498, 1) = indirect((ram, 0xdfe498, 1), (const, 0x103, 4)) | (ram, 0xdfe498, 1) | (ram, 0xdfe498, 1), (const, 0x103, 4) | inferred |
| 375 | 0x7e40a4 | (ram, 0xdfe498, 1) = indirect((ram, 0xdfe498, 1), (const, 0x105, 4)) | (ram, 0xdfe498, 1) | (ram, 0xdfe498, 1), (const, 0x105, 4) | inferred |
| 376 | 0x7e40a4 | (ram, 0xdfe4b8, 1) = indirect((ram, 0xdfe4b8, 1), (const, 0x103, 4)) | (ram, 0xdfe4b8, 1) | (ram, 0xdfe4b8, 1), (const, 0x103, 4) | inferred |
| 377 | 0x7e40a4 | (ram, 0xdfe4b8, 1) = indirect((ram, 0xdfe4b8, 1), (const, 0x105, 4)) | (ram, 0xdfe4b8, 1) | (ram, 0xdfe4b8, 1), (const, 0x105, 4) | inferred |
| 378 | 0x7e40a4 | (ram, 0xdfe4e8, 1) = indirect((ram, 0xdfe4e8, 1), (const, 0x103, 4)) | (ram, 0xdfe4e8, 1) | (ram, 0xdfe4e8, 1), (const, 0x103, 4) | inferred |
| 379 | 0x7e40a4 | (ram, 0xdfe4e8, 1) = indirect((ram, 0xdfe4e8, 1), (const, 0x105, 4)) | (ram, 0xdfe4e8, 1) | (ram, 0xdfe4e8, 1), (const, 0x105, 4) | inferred |
| 380 | 0x7e40a4 | (ram, 0xdfe518, 1) = indirect((ram, 0xdfe518, 1), (const, 0x103, 4)) | (ram, 0xdfe518, 1) | (ram, 0xdfe518, 1), (const, 0x103, 4) | inferred |
| 381 | 0x7e40a4 | (ram, 0xdfe518, 1) = indirect((ram, 0xdfe518, 1), (const, 0x105, 4)) | (ram, 0xdfe518, 1) | (ram, 0xdfe518, 1), (const, 0x105, 4) | inferred |
| 382 | 0x7e40a4 | (ram, 0xdfe548, 1) = indirect((ram, 0xdfe548, 1), (const, 0x103, 4)) | (ram, 0xdfe548, 1) | (ram, 0xdfe548, 1), (const, 0x103, 4) | inferred |
| 383 | 0x7e40a4 | (ram, 0xdfe548, 1) = indirect((ram, 0xdfe548, 1), (const, 0x105, 4)) | (ram, 0xdfe548, 1) | (ram, 0xdfe548, 1), (const, 0x105, 4) | inferred |
| 384 | 0x7e40a4 | (ram, 0xdfe578, 1) = indirect((ram, 0xdfe578, 1), (const, 0x103, 4)) | (ram, 0xdfe578, 1) | (ram, 0xdfe578, 1), (const, 0x103, 4) | inferred |
| 385 | 0x7e40a4 | (ram, 0xdfe578, 1) = indirect((ram, 0xdfe578, 1), (const, 0x105, 4)) | (ram, 0xdfe578, 1) | (ram, 0xdfe578, 1), (const, 0x105, 4) | inferred |
| 386 | 0x7e40a4 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x103, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x103, 4) | inferred |
| 387 | 0x7e40a4 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x105, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x105, 4) | inferred |
| 388 | 0x7e40a4 | (ram, 0xdfe674, 4) = indirect((ram, 0xdfe674, 4), (const, 0x103, 4)) | (ram, 0xdfe674, 4) | (ram, 0xdfe674, 4), (const, 0x103, 4) | inferred |
| 389 | 0x7e40a4 | (ram, 0xdfe674, 4) = indirect((ram, 0xdfe674, 4), (const, 0x105, 4)) | (ram, 0xdfe674, 4) | (ram, 0xdfe674, 4), (const, 0x105, 4) | inferred |
| 390 | 0x7e40a4 | (unique, 0x100000b7, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x100000b7, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 391 | 0x7e40a4 | (unique, 0x100000c7, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x100000c7, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 392 | 0x7e40a4 | (unique, 0x10000177, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x10, 8)) | (unique, 0x10000177, 8) | (unique, 0x100000b7, 8), (const, 0x10, 8) | inferred |
| 393 | 0x7e40a4 | (unique, 0x1000018f, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x1c, 8)) | (unique, 0x1000018f, 8) | (unique, 0x100000c7, 8), (const, 0x1c, 8) | inferred |
| 394 | 0x7e40a4 | (unique, 0x100001e7, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (unique, 0x10000177, 8), (const, 0x0, 8) | inferred |
| 395 | 0x7e40a4 | (unique, 0x100001f7, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (unique, 0x1000018f, 8), (const, 0x0, 8) | inferred |
| 396 | 0x7e40a4 | (unique, 0x1000021f, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x8, 8)) | (unique, 0x1000021f, 8) | (unique, 0x100001e7, 8), (const, 0x8, 8) | inferred |
| 397 | 0x7e40a4 | (unique, 0x1000029f, 8) = (unique, 0x10000297, 8) + (register, 0x4040, 8) | (unique, 0x1000029f, 8) | (unique, 0x10000297, 8), (register, 0x4040, 8) | exact |
| 398 | 0x7e40a4 | (unique, 0x10000237, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x4, 8)) | (unique, 0x10000237, 8) | (unique, 0x100001f7, 8), (const, 0x4, 8) | inferred |
| 399 | 0x7e40a4 | (unique, 0x100002af, 8) = (unique, 0x100002a7, 8) + (register, 0x4040, 8) | (unique, 0x100002af, 8) | (unique, 0x100002a7, 8), (register, 0x4040, 8) | exact |
| 400 | 0x7e40a4 | (unique, 0x10000297, 8) = cast((unique, 0x1000021f, 8)) | (unique, 0x10000297, 8) | (unique, 0x1000021f, 8) | inferred |
| 401 | 0x7e40a4 | (unique, 0xef00, 8) = cast((unique, 0x1000029f, 8)) | (unique, 0xef00, 8) | (unique, 0x1000029f, 8) | inferred |
| 402 | 0x7e40a4 | (unique, 0x100002a7, 8) = cast((unique, 0x10000237, 8)) | (unique, 0x100002a7, 8) | (unique, 0x10000237, 8) | inferred |
| 403 | 0x7e40a4 | (unique, 0x74100, 8) = cast((unique, 0x100002af, 8)) | (unique, 0x74100, 8) | (unique, 0x100002af, 8) | inferred |
| 404 | 0x7e40a8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 405 | 0x7e40a8 | (ram, 0xdfe3a8, 8) = indirect((ram, 0xdfe3a8, 8), (const, 0x108, 4)) | (ram, 0xdfe3a8, 8) | (ram, 0xdfe3a8, 8), (const, 0x108, 4) | inferred |
| 406 | 0x7e40a8 | (ram, 0xdfe3cc, 8) = indirect((ram, 0xdfe3cc, 8), (const, 0x108, 4)) | (ram, 0xdfe3cc, 8) | (ram, 0xdfe3cc, 8), (const, 0x108, 4) | inferred |
| 407 | 0x7e40a8 | (ram, 0xdfe3f0, 8) = indirect((ram, 0xdfe3f0, 8), (const, 0x108, 4)) | (ram, 0xdfe3f0, 8) | (ram, 0xdfe3f0, 8), (const, 0x108, 4) | inferred |
| 408 | 0x7e40a8 | (ram, 0xdfe414, 8) = indirect((ram, 0xdfe414, 8), (const, 0x108, 4)) | (ram, 0xdfe414, 8) | (ram, 0xdfe414, 8), (const, 0x108, 4) | inferred |
| 409 | 0x7e40a8 | (ram, 0xdfe5b0, 8) = indirect((ram, 0xdfe5b0, 8), (const, 0x108, 4)) | (ram, 0xdfe5b0, 8) | (ram, 0xdfe5b0, 8), (const, 0x108, 4) | inferred |
| 410 | 0x7e40a8 | (ram, 0xdfe5b8, 8) = indirect((ram, 0xdfe5b8, 8), (const, 0x108, 4)) | (ram, 0xdfe5b8, 8) | (ram, 0xdfe5b8, 8), (const, 0x108, 4) | inferred |
| 411 | 0x7e40a8 | (ram, 0xdfe5c0, 8) = indirect((ram, 0xdfe5c0, 8), (const, 0x108, 4)) | (ram, 0xdfe5c0, 8) | (ram, 0xdfe5c0, 8), (const, 0x108, 4) | inferred |
| 412 | 0x7e40a8 | (ram, 0xdfa518, 1) = indirect((ram, 0xdfa518, 1), (const, 0x108, 4)) | (ram, 0xdfa518, 1) | (ram, 0xdfa518, 1), (const, 0x108, 4) | inferred |
| 413 | 0x7e40a8 | (ram, 0xdfa544, 1) = indirect((ram, 0xdfa544, 1), (const, 0x108, 4)) | (ram, 0xdfa544, 1) | (ram, 0xdfa544, 1), (const, 0x108, 4) | inferred |
| 414 | 0x7e40a8 | (ram, 0xdfa570, 1) = indirect((ram, 0xdfa570, 1), (const, 0x108, 4)) | (ram, 0xdfa570, 1) | (ram, 0xdfa570, 1), (const, 0x108, 4) | inferred |
| 415 | 0x7e40a8 | (ram, 0xdfa59c, 1) = indirect((ram, 0xdfa59c, 1), (const, 0x108, 4)) | (ram, 0xdfa59c, 1) | (ram, 0xdfa59c, 1), (const, 0x108, 4) | inferred |
| 416 | 0x7e40a8 | (ram, 0xdfa5c8, 1) = indirect((ram, 0xdfa5c8, 1), (const, 0x108, 4)) | (ram, 0xdfa5c8, 1) | (ram, 0xdfa5c8, 1), (const, 0x108, 4) | inferred |
| 417 | 0x7e40a8 | (ram, 0xdfa5f4, 1) = indirect((ram, 0xdfa5f4, 1), (const, 0x108, 4)) | (ram, 0xdfa5f4, 1) | (ram, 0xdfa5f4, 1), (const, 0x108, 4) | inferred |
| 418 | 0x7e40a8 | (ram, 0xdfa620, 1) = indirect((ram, 0xdfa620, 1), (const, 0x108, 4)) | (ram, 0xdfa620, 1) | (ram, 0xdfa620, 1), (const, 0x108, 4) | inferred |
| 419 | 0x7e40a8 | (ram, 0xdfa64c, 1) = indirect((ram, 0xdfa64c, 1), (const, 0x108, 4)) | (ram, 0xdfa64c, 1) | (ram, 0xdfa64c, 1), (const, 0x108, 4) | inferred |
| 420 | 0x7e40a8 | (ram, 0xdfa678, 1) = indirect((ram, 0xdfa678, 1), (const, 0x108, 4)) | (ram, 0xdfa678, 1) | (ram, 0xdfa678, 1), (const, 0x108, 4) | inferred |
| 421 | 0x7e40a8 | (ram, 0xdfa6a4, 1) = indirect((ram, 0xdfa6a4, 1), (const, 0x108, 4)) | (ram, 0xdfa6a4, 1) | (ram, 0xdfa6a4, 1), (const, 0x108, 4) | inferred |
| 422 | 0x7e40a8 | (ram, 0xdfa6d0, 1) = indirect((ram, 0xdfa6d0, 1), (const, 0x108, 4)) | (ram, 0xdfa6d0, 1) | (ram, 0xdfa6d0, 1), (const, 0x108, 4) | inferred |
| 423 | 0x7e40a8 | (ram, 0xdfa6fc, 1) = indirect((ram, 0xdfa6fc, 1), (const, 0x108, 4)) | (ram, 0xdfa6fc, 1) | (ram, 0xdfa6fc, 1), (const, 0x108, 4) | inferred |
| 424 | 0x7e40a8 | (ram, 0xdfa728, 1) = indirect((ram, 0xdfa728, 1), (const, 0x108, 4)) | (ram, 0xdfa728, 1) | (ram, 0xdfa728, 1), (const, 0x108, 4) | inferred |
| 425 | 0x7e40a8 | (ram, 0xdfa754, 1) = indirect((ram, 0xdfa754, 1), (const, 0x108, 4)) | (ram, 0xdfa754, 1) | (ram, 0xdfa754, 1), (const, 0x108, 4) | inferred |
| 426 | 0x7e40a8 | (ram, 0xdfa780, 1) = indirect((ram, 0xdfa780, 1), (const, 0x108, 4)) | (ram, 0xdfa780, 1) | (ram, 0xdfa780, 1), (const, 0x108, 4) | inferred |
| 427 | 0x7e40a8 | (ram, 0xdfa7ac, 1) = indirect((ram, 0xdfa7ac, 1), (const, 0x108, 4)) | (ram, 0xdfa7ac, 1) | (ram, 0xdfa7ac, 1), (const, 0x108, 4) | inferred |
| 428 | 0x7e40a8 | (ram, 0xdfa7c0, 8) = indirect((ram, 0xdfa7c0, 8), (const, 0x108, 4)) | (ram, 0xdfa7c0, 8) | (ram, 0xdfa7c0, 8), (const, 0x108, 4) | inferred |
| 429 | 0x7e40a8 | (ram, 0xdfa818, 8) = indirect((ram, 0xdfa818, 8), (const, 0x108, 4)) | (ram, 0xdfa818, 8) | (ram, 0xdfa818, 8), (const, 0x108, 4) | inferred |
| 430 | 0x7e40a8 | (ram, 0xdfa870, 8) = indirect((ram, 0xdfa870, 8), (const, 0x108, 4)) | (ram, 0xdfa870, 8) | (ram, 0xdfa870, 8), (const, 0x108, 4) | inferred |
| 431 | 0x7e40a8 | (ram, 0xdfa8c8, 8) = indirect((ram, 0xdfa8c8, 8), (const, 0x108, 4)) | (ram, 0xdfa8c8, 8) | (ram, 0xdfa8c8, 8), (const, 0x108, 4) | inferred |
| 432 | 0x7e40a8 | (ram, 0xdfa920, 4) = indirect((ram, 0xdfa920, 4), (const, 0x108, 4)) | (ram, 0xdfa920, 4) | (ram, 0xdfa920, 4), (const, 0x108, 4) | inferred |
| 433 | 0x7e40a8 | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0x108, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0x108, 4) | inferred |
| 434 | 0x7e40a8 | (ram, 0xdfe420, 8) = indirect((ram, 0xdfe420, 8), (const, 0x108, 4)) | (ram, 0xdfe420, 8) | (ram, 0xdfe420, 8), (const, 0x108, 4) | inferred |
| 435 | 0x7e40a8 | (ram, 0xdfe428, 1) = indirect((ram, 0xdfe428, 1), (const, 0x108, 4)) | (ram, 0xdfe428, 1) | (ram, 0xdfe428, 1), (const, 0x108, 4) | inferred |
| 436 | 0x7e40a8 | (ram, 0xdfe444, 1) = indirect((ram, 0xdfe444, 1), (const, 0x108, 4)) | (ram, 0xdfe444, 1) | (ram, 0xdfe444, 1), (const, 0x108, 4) | inferred |
| 437 | 0x7e40a8 | (ram, 0xdfe460, 1) = indirect((ram, 0xdfe460, 1), (const, 0x108, 4)) | (ram, 0xdfe460, 1) | (ram, 0xdfe460, 1), (const, 0x108, 4) | inferred |
| 438 | 0x7e40a8 | (ram, 0xdfe47c, 1) = indirect((ram, 0xdfe47c, 1), (const, 0x108, 4)) | (ram, 0xdfe47c, 1) | (ram, 0xdfe47c, 1), (const, 0x108, 4) | inferred |
| 439 | 0x7e40a8 | (ram, 0xdfe498, 1) = indirect((ram, 0xdfe498, 1), (const, 0x108, 4)) | (ram, 0xdfe498, 1) | (ram, 0xdfe498, 1), (const, 0x108, 4) | inferred |
| 440 | 0x7e40a8 | (ram, 0xdfe4b8, 1) = indirect((ram, 0xdfe4b8, 1), (const, 0x108, 4)) | (ram, 0xdfe4b8, 1) | (ram, 0xdfe4b8, 1), (const, 0x108, 4) | inferred |
| 441 | 0x7e40a8 | (ram, 0xdfe4e8, 1) = indirect((ram, 0xdfe4e8, 1), (const, 0x108, 4)) | (ram, 0xdfe4e8, 1) | (ram, 0xdfe4e8, 1), (const, 0x108, 4) | inferred |
| 442 | 0x7e40a8 | (ram, 0xdfe518, 1) = indirect((ram, 0xdfe518, 1), (const, 0x108, 4)) | (ram, 0xdfe518, 1) | (ram, 0xdfe518, 1), (const, 0x108, 4) | inferred |
| 443 | 0x7e40a8 | (ram, 0xdfe548, 1) = indirect((ram, 0xdfe548, 1), (const, 0x108, 4)) | (ram, 0xdfe548, 1) | (ram, 0xdfe548, 1), (const, 0x108, 4) | inferred |
| 444 | 0x7e40a8 | (ram, 0xdfe578, 1) = indirect((ram, 0xdfe578, 1), (const, 0x108, 4)) | (ram, 0xdfe578, 1) | (ram, 0xdfe578, 1), (const, 0x108, 4) | inferred |
| 445 | 0x7e40a8 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x108, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x108, 4) | inferred |
| 446 | 0x7e40a8 | (ram, 0xdfe674, 4) = indirect((ram, 0xdfe674, 4), (const, 0x108, 4)) | (ram, 0xdfe674, 4) | (ram, 0xdfe674, 4), (const, 0x108, 4) | inferred |
| 447 | 0x7e40a8 | (unique, 0x100000a7, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x100000a7, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 448 | 0x7e40a8 | (unique, 0x100001a7, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x10, 8)) | (unique, 0x100001a7, 8) | (unique, 0x100000a7, 8), (const, 0x10, 8) | inferred |
| 449 | 0x7e40a8 | (unique, 0x10000207, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (unique, 0x100001a7, 8), (const, 0x0, 8) | inferred |
| 450 | 0x7e40a8 | (unique, 0x10000247, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (unique, 0x10000207, 8), (const, 0x0, 8) | inferred |
| 451 | 0x7e40a8 | (unique, 0x100002bf, 8) = (unique, 0x100002b7, 8) + (register, 0x4040, 8) | (unique, 0x100002bf, 8) | (unique, 0x100002b7, 8), (register, 0x4040, 8) | exact |
| 452 | 0x7e40a8 | (unique, 0x100002b7, 8) = cast((unique, 0x10000247, 8)) | (unique, 0x100002b7, 8) | (unique, 0x10000247, 8) | inferred |
| 453 | 0x7e40a8 | (unique, 0xc200, 8) = cast((unique, 0x100002bf, 8)) | (unique, 0xc200, 8) | (unique, 0x100002bf, 8) | inferred |
| 454 | 0x7e40ac | *((unique, 0x1000004e, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004e, 8), (const, 0x0, 8) | exact |
| 455 | 0x7e40ac | *((unique, 0xcb00, 8)) = (const, 0x3f8000003e800000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x3f8000003e800000, 8) | exact |
| 456 | 0x7e40ac | (ram, 0xdfe3a8, 8) = indirect((ram, 0xdfe3a8, 8), (const, 0x180, 4)) | (ram, 0xdfe3a8, 8) | (ram, 0xdfe3a8, 8), (const, 0x180, 4) | inferred |
| 457 | 0x7e40ac | (ram, 0xdfe3a8, 8) = indirect((ram, 0xdfe3a8, 8), (const, 0x181, 4)) | (ram, 0xdfe3a8, 8) | (ram, 0xdfe3a8, 8), (const, 0x181, 4) | inferred |
| 458 | 0x7e40ac | (ram, 0xdfe3cc, 8) = indirect((ram, 0xdfe3cc, 8), (const, 0x180, 4)) | (ram, 0xdfe3cc, 8) | (ram, 0xdfe3cc, 8), (const, 0x180, 4) | inferred |
| 459 | 0x7e40ac | (ram, 0xdfe3cc, 8) = indirect((ram, 0xdfe3cc, 8), (const, 0x181, 4)) | (ram, 0xdfe3cc, 8) | (ram, 0xdfe3cc, 8), (const, 0x181, 4) | inferred |
| 460 | 0x7e40ac | (ram, 0xdfe3f0, 8) = indirect((ram, 0xdfe3f0, 8), (const, 0x180, 4)) | (ram, 0xdfe3f0, 8) | (ram, 0xdfe3f0, 8), (const, 0x180, 4) | inferred |
| 461 | 0x7e40ac | (ram, 0xdfe3f0, 8) = indirect((ram, 0xdfe3f0, 8), (const, 0x181, 4)) | (ram, 0xdfe3f0, 8) | (ram, 0xdfe3f0, 8), (const, 0x181, 4) | inferred |
| 462 | 0x7e40ac | (ram, 0xdfe414, 8) = indirect((ram, 0xdfe414, 8), (const, 0x180, 4)) | (ram, 0xdfe414, 8) | (ram, 0xdfe414, 8), (const, 0x180, 4) | inferred |
| 463 | 0x7e40ac | (ram, 0xdfe414, 8) = indirect((ram, 0xdfe414, 8), (const, 0x181, 4)) | (ram, 0xdfe414, 8) | (ram, 0xdfe414, 8), (const, 0x181, 4) | inferred |
| 464 | 0x7e40ac | (ram, 0xdfe5b0, 8) = indirect((ram, 0xdfe5b0, 8), (const, 0x180, 4)) | (ram, 0xdfe5b0, 8) | (ram, 0xdfe5b0, 8), (const, 0x180, 4) | inferred |
| 465 | 0x7e40ac | (ram, 0xdfe5b0, 8) = indirect((ram, 0xdfe5b0, 8), (const, 0x181, 4)) | (ram, 0xdfe5b0, 8) | (ram, 0xdfe5b0, 8), (const, 0x181, 4) | inferred |
| 466 | 0x7e40ac | (ram, 0xdfe5b8, 8) = indirect((ram, 0xdfe5b8, 8), (const, 0x180, 4)) | (ram, 0xdfe5b8, 8) | (ram, 0xdfe5b8, 8), (const, 0x180, 4) | inferred |
| 467 | 0x7e40ac | (ram, 0xdfe5b8, 8) = indirect((ram, 0xdfe5b8, 8), (const, 0x181, 4)) | (ram, 0xdfe5b8, 8) | (ram, 0xdfe5b8, 8), (const, 0x181, 4) | inferred |
| 468 | 0x7e40ac | (ram, 0xdfe5c0, 8) = indirect((ram, 0xdfe5c0, 8), (const, 0x180, 4)) | (ram, 0xdfe5c0, 8) | (ram, 0xdfe5c0, 8), (const, 0x180, 4) | inferred |
| 469 | 0x7e40ac | (ram, 0xdfe5c0, 8) = indirect((ram, 0xdfe5c0, 8), (const, 0x181, 4)) | (ram, 0xdfe5c0, 8) | (ram, 0xdfe5c0, 8), (const, 0x181, 4) | inferred |
| 470 | 0x7e40ac | (ram, 0xdfa518, 1) = indirect((ram, 0xdfa518, 1), (const, 0x180, 4)) | (ram, 0xdfa518, 1) | (ram, 0xdfa518, 1), (const, 0x180, 4) | inferred |
| 471 | 0x7e40ac | (ram, 0xdfa518, 1) = indirect((ram, 0xdfa518, 1), (const, 0x181, 4)) | (ram, 0xdfa518, 1) | (ram, 0xdfa518, 1), (const, 0x181, 4) | inferred |
| 472 | 0x7e40ac | (ram, 0xdfa544, 1) = indirect((ram, 0xdfa544, 1), (const, 0x180, 4)) | (ram, 0xdfa544, 1) | (ram, 0xdfa544, 1), (const, 0x180, 4) | inferred |
| 473 | 0x7e40ac | (ram, 0xdfa544, 1) = indirect((ram, 0xdfa544, 1), (const, 0x181, 4)) | (ram, 0xdfa544, 1) | (ram, 0xdfa544, 1), (const, 0x181, 4) | inferred |
| 474 | 0x7e40ac | (ram, 0xdfa570, 1) = indirect((ram, 0xdfa570, 1), (const, 0x180, 4)) | (ram, 0xdfa570, 1) | (ram, 0xdfa570, 1), (const, 0x180, 4) | inferred |
| 475 | 0x7e40ac | (ram, 0xdfa570, 1) = indirect((ram, 0xdfa570, 1), (const, 0x181, 4)) | (ram, 0xdfa570, 1) | (ram, 0xdfa570, 1), (const, 0x181, 4) | inferred |
| 476 | 0x7e40ac | (ram, 0xdfa59c, 1) = indirect((ram, 0xdfa59c, 1), (const, 0x180, 4)) | (ram, 0xdfa59c, 1) | (ram, 0xdfa59c, 1), (const, 0x180, 4) | inferred |
| 477 | 0x7e40ac | (ram, 0xdfa59c, 1) = indirect((ram, 0xdfa59c, 1), (const, 0x181, 4)) | (ram, 0xdfa59c, 1) | (ram, 0xdfa59c, 1), (const, 0x181, 4) | inferred |
| 478 | 0x7e40ac | (ram, 0xdfa5c8, 1) = indirect((ram, 0xdfa5c8, 1), (const, 0x180, 4)) | (ram, 0xdfa5c8, 1) | (ram, 0xdfa5c8, 1), (const, 0x180, 4) | inferred |
| 479 | 0x7e40ac | (ram, 0xdfa5c8, 1) = indirect((ram, 0xdfa5c8, 1), (const, 0x181, 4)) | (ram, 0xdfa5c8, 1) | (ram, 0xdfa5c8, 1), (const, 0x181, 4) | inferred |
| 480 | 0x7e40ac | (ram, 0xdfa5f4, 1) = indirect((ram, 0xdfa5f4, 1), (const, 0x180, 4)) | (ram, 0xdfa5f4, 1) | (ram, 0xdfa5f4, 1), (const, 0x180, 4) | inferred |
| 481 | 0x7e40ac | (ram, 0xdfa5f4, 1) = indirect((ram, 0xdfa5f4, 1), (const, 0x181, 4)) | (ram, 0xdfa5f4, 1) | (ram, 0xdfa5f4, 1), (const, 0x181, 4) | inferred |
| 482 | 0x7e40ac | (ram, 0xdfa620, 1) = indirect((ram, 0xdfa620, 1), (const, 0x180, 4)) | (ram, 0xdfa620, 1) | (ram, 0xdfa620, 1), (const, 0x180, 4) | inferred |
| 483 | 0x7e40ac | (ram, 0xdfa620, 1) = indirect((ram, 0xdfa620, 1), (const, 0x181, 4)) | (ram, 0xdfa620, 1) | (ram, 0xdfa620, 1), (const, 0x181, 4) | inferred |
| 484 | 0x7e40ac | (ram, 0xdfa64c, 1) = indirect((ram, 0xdfa64c, 1), (const, 0x180, 4)) | (ram, 0xdfa64c, 1) | (ram, 0xdfa64c, 1), (const, 0x180, 4) | inferred |
| 485 | 0x7e40ac | (ram, 0xdfa64c, 1) = indirect((ram, 0xdfa64c, 1), (const, 0x181, 4)) | (ram, 0xdfa64c, 1) | (ram, 0xdfa64c, 1), (const, 0x181, 4) | inferred |
| 486 | 0x7e40ac | (ram, 0xdfa678, 1) = indirect((ram, 0xdfa678, 1), (const, 0x180, 4)) | (ram, 0xdfa678, 1) | (ram, 0xdfa678, 1), (const, 0x180, 4) | inferred |
| 487 | 0x7e40ac | (ram, 0xdfa678, 1) = indirect((ram, 0xdfa678, 1), (const, 0x181, 4)) | (ram, 0xdfa678, 1) | (ram, 0xdfa678, 1), (const, 0x181, 4) | inferred |
| 488 | 0x7e40ac | (ram, 0xdfa6a4, 1) = indirect((ram, 0xdfa6a4, 1), (const, 0x180, 4)) | (ram, 0xdfa6a4, 1) | (ram, 0xdfa6a4, 1), (const, 0x180, 4) | inferred |
| 489 | 0x7e40ac | (ram, 0xdfa6a4, 1) = indirect((ram, 0xdfa6a4, 1), (const, 0x181, 4)) | (ram, 0xdfa6a4, 1) | (ram, 0xdfa6a4, 1), (const, 0x181, 4) | inferred |
| 490 | 0x7e40ac | (ram, 0xdfa6d0, 1) = indirect((ram, 0xdfa6d0, 1), (const, 0x180, 4)) | (ram, 0xdfa6d0, 1) | (ram, 0xdfa6d0, 1), (const, 0x180, 4) | inferred |
| 491 | 0x7e40ac | (ram, 0xdfa6d0, 1) = indirect((ram, 0xdfa6d0, 1), (const, 0x181, 4)) | (ram, 0xdfa6d0, 1) | (ram, 0xdfa6d0, 1), (const, 0x181, 4) | inferred |
| 492 | 0x7e40ac | (ram, 0xdfa6fc, 1) = indirect((ram, 0xdfa6fc, 1), (const, 0x180, 4)) | (ram, 0xdfa6fc, 1) | (ram, 0xdfa6fc, 1), (const, 0x180, 4) | inferred |
| 493 | 0x7e40ac | (ram, 0xdfa6fc, 1) = indirect((ram, 0xdfa6fc, 1), (const, 0x181, 4)) | (ram, 0xdfa6fc, 1) | (ram, 0xdfa6fc, 1), (const, 0x181, 4) | inferred |
| 494 | 0x7e40ac | (ram, 0xdfa728, 1) = indirect((ram, 0xdfa728, 1), (const, 0x180, 4)) | (ram, 0xdfa728, 1) | (ram, 0xdfa728, 1), (const, 0x180, 4) | inferred |
| 495 | 0x7e40ac | (ram, 0xdfa728, 1) = indirect((ram, 0xdfa728, 1), (const, 0x181, 4)) | (ram, 0xdfa728, 1) | (ram, 0xdfa728, 1), (const, 0x181, 4) | inferred |
| 496 | 0x7e40ac | (ram, 0xdfa754, 1) = indirect((ram, 0xdfa754, 1), (const, 0x180, 4)) | (ram, 0xdfa754, 1) | (ram, 0xdfa754, 1), (const, 0x180, 4) | inferred |
| 497 | 0x7e40ac | (ram, 0xdfa754, 1) = indirect((ram, 0xdfa754, 1), (const, 0x181, 4)) | (ram, 0xdfa754, 1) | (ram, 0xdfa754, 1), (const, 0x181, 4) | inferred |
| 498 | 0x7e40ac | (ram, 0xdfa780, 1) = indirect((ram, 0xdfa780, 1), (const, 0x180, 4)) | (ram, 0xdfa780, 1) | (ram, 0xdfa780, 1), (const, 0x180, 4) | inferred |
| 499 | 0x7e40ac | (ram, 0xdfa780, 1) = indirect((ram, 0xdfa780, 1), (const, 0x181, 4)) | (ram, 0xdfa780, 1) | (ram, 0xdfa780, 1), (const, 0x181, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7e3f64\n0x7e4088"]
    BB1["Block 1\n0x7e408c\n0x7e40b0"]
    BB2["Block 2\n0x7e40b4\n0x7e4114"]
    BB3["Block 3\n0x7e4118\n0x7e4128"]
    BB4["Block 4\n0x7e412c\n0x7e4150"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e3f64 | 0x7e4088 | 0 | 1 |
| 1 | 0x7e408c | 0x7e40b0 | 2 | 2 |
| 2 | 0x7e40b4 | 0x7e4114 | 1 | 2 |
| 3 | 0x7e4118 | 0x7e4128 | 1 | 1 |
| 4 | 0x7e412c | 0x7e4150 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7e3f64\n0x7e408b"]
    BB1["Block 1\n0x7e408c\n0x7e40b3"]
    BB2["Block 2\n0x7e40b4\n0x7e4117"]
    BB3["Block 3\n0x7e4118\n0x7e412b"]
    BB4["Block 4\n0x7e412c\n0x7e4153"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e3f64 | 0x7e408b | 74 |
| 1 | 0x7e408c | 0x7e40b3 | 10 |
| 2 | 0x7e40b4 | 0x7e4117 | 25 |
| 3 | 0x7e4118 | 0x7e412b | 5 |
| 4 | 0x7e412c | 0x7e4153 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e41dc, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000004e, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x31ac40, 8) |
| call_arg | callee: (ram, 0x32fb40, 8) |
| call_arg | callee: (ram, 0x32e7f0, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| call_arg | callee: (ram, 0x327560, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    Init_callee["Init"]
    Init -->|"call"| Init_callee
    PushCurrentTxd_callee["PushCurrentTxd"]
    Init -->|"call"| PushCurrentTxd_callee
    FindTxdSlot_callee["FindTxdSlot"]
    Init -->|"call"| FindTxdSlot_callee
    SetCurrentTxd_callee["SetCurrentTxd"]
    Init -->|"call"| SetCurrentTxd_callee
    RwTextureRead_callee["RwTextureRead"]
    Init -->|"call"| RwTextureRead_callee
    PopCurrentTxd_callee["PopCurrentTxd"]
    Init -->|"call"| PopCurrentTxd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CSpecialFX` | `0x3190d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `C3dMarkers` | `0x7e41dc` | `0x7e4060` | No | No |  |
| `PushCurrentTxd` | `CTxdStore` | `0x31ac40` | `0x7e40f0` | No | Yes | PushCurrentTxd |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x7e40fc` | No | Yes | FindTxdSlot |
| `SetCurrentTxd` | `CTxdStore` | `0x32e7f0` | `0x7e4104` | No | Yes | SetCurrentTxd |
| `RwTextureRead` | `—` | `0x318f90` | `0x7e4124` | No | Yes | RwTextureRead |
| `PopCurrentTxd` | `CTxdStore` | `0x327560` | `0x7e412c` | No | Yes | PopCurrentTxd |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d918` | — | — | DATA | No | Yes |
| `0x3190dc` | CSpecialFX::Init | CSpecialFX | COMPUTED_CALL | Yes | Yes |
| `0x886b68` | — | — | INDIRECTION | No | Yes |
| `0x90c140` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CSpecialFX::Init | CSpecialFX | WRITE | Yes | Yes |

## Class Context: `CSpecialFX`

```mermaid
classDiagram
    class CSpecialFX {
        undefined ?
        Init()
        Render()
        Update()
        Shutdown()
        Render2DFXs()
    }
    note "No inheritance relations found"
```

