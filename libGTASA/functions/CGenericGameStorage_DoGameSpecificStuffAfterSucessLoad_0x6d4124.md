# Function: `DoGameSpecificStuffAfterSucessLoad`

> **Qualified Name:** `CGenericGameStorage::DoGameSpecificStuffAfterSucessLoad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d4124` |
| **Signature** | `void DoGameSpecificStuffAfterSucessLoad(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGenericGameStorage` |
| **Class** | `CGenericGameStorage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x6d4124` .. `0x6d4237` |

## Function Metadata

**Comment:**

GenericGameStorage.cpp:306
DWARF DIE: e5e3e5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d4124
 * Qualified namespace: CGenericGameStorage
 * Class / struct (namespace): CGenericGameStorage
 * Signature: void DoGameSpecificStuffAfterSucessLoad(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Load @ 0x32fce0 | CText
 * CALLEE: SortOutCollisionAfterLoad @ 0x31e4f0 | CCollision
 * CALLEE: LoadSceneCollision @ 0x31ec80 | CStreaming
 * CALLEE: LoadScene @ 0x3281b0 | CStreaming
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: TidyUpMemory @ 0x328360 | CGame
 * CALLEE: Fade @ 0x32ef70 | CCamera
 * CALLEE: Process @ 0x325e00 | CWorld
 * CALLEE: Process @ 0x328710 | CTheScripts
 * CALLEE: UpdateNumTagged @ 0x3253d0 | CTagManager
 * CALLEE: RebuildPlayer @ 0x32da60 | CClothes
 * CALLEE: Update @ 0x31faa0 | CPopCycle
 * CALLEE: RemoveInappropriatePedModels @ 0x31a880 | CStreaming
 * CALLEE: ClearSpecificZonesToTriggerGangWar @ 0x329960 | CGangWars
 * CALLEE: FillZonesWithGangColours @ 0x329bf0 | CTheZones
 * TYPE: CStreaming * | CStreaming
 * TYPE: CVector * | CVector
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* GenericGameStorage.cpp:306
   DWARF DIE: e5e3e5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGenericGameStorage::DoGameSpecificStuffAfterSucessLoad(void)

{
  CStreaming *this;
  CSimpleTransform *posn;
  CVector *posn_00;
  
                    /* Unresolved local var: bool bSwitchOff@[???] */
  SkipBriefsClear = true;
  CText::Load(&TheText,'\0');
  SkipBriefsClear = false;
  CCollision::SortOutCollisionAfterLoad();
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  posn = &TheCamera.super_CPlaceable.m_transform;
  this = (CStreaming *)posn;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    this = (CStreaming *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  CStreaming::LoadSceneCollision(this,posn_00);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    posn = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  CStreaming::LoadScene(&posn->m_translate);
  CStreaming::LoadAllRequestedModels(false);
  CGame::TidyUpMemory(true,false);
  JustLoadedDontFadeInYet = true;
  StillToFadeOut = true;
  CCamera::Fade(&TheCamera,0.0,0);
  if (IsMissionSave != false) {
    CWorld::Process();
  }
  CTheScripts::Process();
  CTagManager::UpdateNumTagged();
  CClothes::RebuildPlayer(CWorld::Players[0].pPed,false);
  CPopCycle::Update();
  CStreaming::RemoveInappropriatePedModels();
  CGangWars::ClearSpecificZonesToTriggerGangWar();
  CGangWars::bTrainingMission = false;
  CTheZones::FillZonesWithGangColours(CGangWars::bGangWarsActive != true);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d4148` | **COPY** | `(ram, 0xd9b316, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1 | `0x6d4150` | **CALL** | `` | `(ram, 0x32fce0, 8), (unique, 0x100000ae, 8), (const, 0x0, 1)` | Direct function call |
| 2 | `0x6d4150` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6d4150` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6d4150` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6d4150` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6d4150` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6d4150` | **INDIRECT** | `(ram, 0xd99270, 1)` | `(ram, 0xd99270, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6d4150` | **INDIRECT** | `(ram, 0xd99271, 1)` | `(ram, 0xd99271, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6d4150` | **INDIRECT** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6d4150` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6d4154` | **COPY** | `(ram, 0xd9b316, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x6d4158` | **CALL** | `` | `(ram, 0x31e4f0, 8)` | Direct function call |
| 13 | `0x6d4158` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6d4158` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6d4158` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6d4158` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6d4158` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6d4158` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6d4158` | **INDIRECT** | `(ram, 0xd99270, 1)` | `(ram, 0xd99270, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6d4158` | **INDIRECT** | `(ram, 0xd99271, 1)` | `(ram, 0xd99271, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6d4158` | **INDIRECT** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6d4168` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6d4168` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6d4168` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6d416c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6d4170` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x6d4174` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6d4174` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000ee, 8), (unique, 0x100000f6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x6d4174` | **COPY** | `(unique, 0x100000ee, 8)` | `(unique, 0x100000fe, 8)` | Direct copy/assignment of a value |
| 30 | `0x6d4174` | **COPY** | `(unique, 0x100000f6, 8)` | `(unique, 0x10000106, 8)` | Direct copy/assignment of a value |
| 31 | `0x6d4174` | **CAST** | `(unique, 0x100000fe, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 32 | `0x6d4174` | **CAST** | `(unique, 0x10000106, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 33 | `0x6d4178` | **CALL** | `` | `(ram, 0x31ec80, 8), (unique, 0x3b500, 8), (register, 0x4008, 8)` | Direct function call |
| 34 | `0x6d4178` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6d4178` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6d4178` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6d4178` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6d4178` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6d4178` | **INDIRECT** | `(ram, 0xd99270, 1)` | `(ram, 0xd99270, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6d4178` | **INDIRECT** | `(ram, 0xd99271, 1)` | `(ram, 0xd99271, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6d4178` | **INDIRECT** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6d4180` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6d4184` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x6d4188` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6d4188` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000de, 8), (unique, 0x100000e6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6d4188` | **COPY** | `(unique, 0x100000de, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 47 | `0x6d4188` | **COPY** | `(unique, 0x100000e6, 8)` | `(unique, 0x1000010e, 8)` | Direct copy/assignment of a value |
| 48 | `0x6d4188` | **CAST** | `(unique, 0x1000010e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 49 | `0x6d418c` | **CALL** | `` | `(ram, 0x3281b0, 8), (unique, 0x10000116, 8)` | Direct function call |
| 50 | `0x6d418c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6d418c` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6d418c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6d418c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6d418c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6d418c` | **INDIRECT** | `(ram, 0xd99270, 1)` | `(ram, 0xd99270, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6d418c` | **INDIRECT** | `(ram, 0xd99271, 1)` | `(ram, 0xd99271, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6d418c` | **INDIRECT** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6d418c` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x6d4194` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 60 | `0x6d4194` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6d4194` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6d4194` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6d4194` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6d4194` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6d4194` | **INDIRECT** | `(ram, 0xd99270, 1)` | `(ram, 0xd99270, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6d4194` | **INDIRECT** | `(ram, 0xd99271, 1)` | `(ram, 0xd99271, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6d4194` | **INDIRECT** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6d41a0` | **CALL** | `` | `(ram, 0x328360, 8), (const, 0x1, 1), (const, 0x0, 1)` | Direct function call |
| 69 | `0x6d41a0` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6d41a0` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6d41a0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6d41a0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6d41a0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6d41a0` | **INDIRECT** | `(ram, 0xd99270, 1)` | `(ram, 0xd99270, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6d41a0` | **INDIRECT** | `(ram, 0xd99271, 1)` | `(ram, 0xd99271, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6d41a0` | **INDIRECT** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6d41c0` | **COPY** | `(ram, 0xd99270, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 78 | `0x6d41c4` | **COPY** | `(ram, 0xd99271, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 79 | `0x6d41c8` | **CALL** | `` | `(ram, 0x32ef70, 8), (unique, 0x1000009e, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 80 | `0x6d41c8` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6d41c8` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6d41c8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6d41c8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6d41c8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6d41c8` | **INDIRECT** | `(ram, 0xd99270, 1)` | `(ram, 0xd99270, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6d41c8` | **INDIRECT** | `(ram, 0xd99271, 1)` | `(ram, 0xd99271, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6d41c8` | **INDIRECT** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6d41c8` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6d41d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd885f5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 90 | `0x6d41d8` | **CBRANCH** | `` | `(ram, 0x6d41e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 91 | `0x6d41dc` | **CALL** | `` | `(ram, 0x325e00, 8)` | Direct function call |
| 92 | `0x6d41dc` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6d41dc` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6d41dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6d41dc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6d41dc` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6d41dc` | **INDIRECT** | `(ram, 0xd99270, 1)` | `(ram, 0xd99270, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6d41dc` | **INDIRECT** | `(ram, 0xd99271, 1)` | `(ram, 0xd99271, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6d41dc` | **INDIRECT** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6d41e0` | **CALL** | `` | `(ram, 0x328710, 8)` | Direct function call |
| 101 | `0x6d41e0` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6d41e0` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x6d41e0` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6d41e0` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x6d41e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6d41e0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x6d41e0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6d41e0` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6d41e0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6d41e0` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x6d41e0` | **INDIRECT** | `(ram, 0xd99270, 1)` | `(ram, 0xd99270, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6d41e0` | **MULTIEQUAL** | `(ram, 0xd99270, 1)` | `(ram, 0xd99270, 1), (ram, 0xd99270, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x6d41e0` | **INDIRECT** | `(ram, 0xd99271, 1)` | `(ram, 0xd99271, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6d41e0` | **MULTIEQUAL** | `(ram, 0xd99271, 1)` | `(ram, 0xd99271, 1), (ram, 0xd99271, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x6d41e0` | **INDIRECT** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6d41e0` | **MULTIEQUAL** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1), (ram, 0xd9b316, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x6d41e4` | **CALL** | `` | `(ram, 0x3253d0, 8)` | Direct function call |
| 118 | `0x6d41e4` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6d41e4` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6d41e4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6d41e4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6d41e4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6d41e4` | **INDIRECT** | `(ram, 0xd99270, 1)` | `(ram, 0xd99270, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6d41e4` | **INDIRECT** | `(ram, 0xd99271, 1)` | `(ram, 0xd99271, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6d41e4` | **INDIRECT** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6d41f8` | **CALL** | `` | `(ram, 0x32da60, 8), (ram, 0xcdc738, 8), (const, 0x0, 1)` | Direct function call |
| 127 | `0x6d41f8` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6d41f8` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6d41f8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6d41f8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6d41f8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6d41f8` | **INDIRECT** | `(ram, 0xd99270, 1)` | `(ram, 0xd99270, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6d41f8` | **INDIRECT** | `(ram, 0xd99271, 1)` | `(ram, 0xd99271, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6d41f8` | **INDIRECT** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6d41fc` | **CALL** | `` | `(ram, 0x31faa0, 8)` | Direct function call |
| 136 | `0x6d41fc` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6d41fc` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6d41fc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6d41fc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6d41fc` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6d41fc` | **INDIRECT** | `(ram, 0xd99270, 1)` | `(ram, 0xd99270, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6d41fc` | **INDIRECT** | `(ram, 0xd99271, 1)` | `(ram, 0xd99271, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6d41fc` | **INDIRECT** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6d4200` | **CALL** | `` | `(ram, 0x31a880, 8)` | Direct function call |
| 145 | `0x6d4200` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6d4200` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6d4200` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6d4200` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6d4200` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6d4200` | **INDIRECT** | `(ram, 0xd99270, 1)` | `(ram, 0xd99270, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6d4200` | **INDIRECT** | `(ram, 0xd99271, 1)` | `(ram, 0xd99271, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6d4200` | **INDIRECT** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6d4204` | **CALL** | `` | `(ram, 0x329960, 8)` | Direct function call |
| 154 | `0x6d4204` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6d4204` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6d4204` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6d4204` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6d4204` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6d4204` | **INDIRECT** | `(ram, 0xd99270, 1)` | `(ram, 0xd99270, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6d4204` | **INDIRECT** | `(ram, 0xd99271, 1)` | `(ram, 0xd99271, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6d4204` | **INDIRECT** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6d421c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa82508, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 163 | `0x6d4220` | **COPY** | `(ram, 0xa82509, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 164 | `0x6d4234` | **CALL** | `` | `(ram, 0x329bf0, 8), (register, 0x108, 1)` | Direct function call |
| 165 | `0x6d4234` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 166 | `0x6d4234` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6d4234` | **COPY** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1)` | Direct copy/assignment of a value |
| 168 | `0x6d4234` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6d4234` | **COPY** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1)` | Direct copy/assignment of a value |
| 170 | `0x6d4234` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6d4234` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 172 | `0x6d4234` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6d4234` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 174 | `0x6d4234` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6d4234` | **COPY** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1)` | Direct copy/assignment of a value |
| 176 | `0x6d4234` | **INDIRECT** | `(ram, 0xd99270, 1)` | `(ram, 0xd99270, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6d4234` | **COPY** | `(ram, 0xd99270, 1)` | `(ram, 0xd99270, 1)` | Direct copy/assignment of a value |
| 178 | `0x6d4234` | **INDIRECT** | `(ram, 0xd99271, 1)` | `(ram, 0xd99271, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6d4234` | **COPY** | `(ram, 0xd99271, 1)` | `(ram, 0xd99271, 1)` | Direct copy/assignment of a value |
| 180 | `0x6d4234` | **INDIRECT** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6d4234` | **COPY** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (unique, 0x3b500, 8) | ? | — | 76 | 236 | 160 |
| this | (unique, 0x100000ee, 8) | ? | — | 236 | 774 | 538 |
| this | (unique, 0x100000f6, 8) | ? | — | 236 | 775 | 539 |
| posn_00 | (register, 0x4008, 8) | ? | — | 76 | 394 | 318 |
| posn | (unique, 0x23700, 8) | ? | — | 771 | 776 | 5 |
| posn | (unique, 0x3b500, 8) | ? | — | 235 | 779 | 544 |
| posn | (unique, 0x100000de, 8) | ? | — | 235 | 772 | 537 |
| posn | (unique, 0x100000e6, 8) | ? | — | 235 | 773 | 538 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (unique, 0x3b500, 8) | 0x6d4174 | CALL@0x6d4178 |
| posn | (unique, 0x3b500, 8) | 0x6d4188 | PTRSUB@0x6d418c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 17

## Decompiler AST

Nodes: 372 | Edges: 371

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d4124 | — |
| block_1 | BlockNode | B1 | 0x6d4174 | — |
| block_2 | BlockNode | B2 | 0x6d4174 | — |
| block_3 | BlockNode | B3 | 0x6d4188 | — |
| block_4 | BlockNode | B4 | 0x6d4188 | — |
| block_5 | BlockNode | B5 | 0x6d41dc | — |
| block_6 | BlockNode | B6 | 0x6d41e0 | — |
| stmt_0 | StmtNode | assignment | 0x6d4148 | 0 |
| expr_1 | ExprNode | (ram, 0xd9b316, 1) (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | call | 0x6d4150 | 1 |
| expr_3 | ExprNode | None (ram, 0x32fce0, 8), (unique, 0x100000ae, 8), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d4150 | 2 |
| expr_5 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x23, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d4150 | 3 |
| expr_7 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (const, 0x23, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d4150 | 4 |
| expr_9 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x23, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d4150 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x23, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d4150 | 6 |
| expr_13 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x23, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d4150 | 7 |
| expr_15 | ExprNode | (ram, 0xd99270, 1) (ram, 0xd99270, 1), (const, 0x23, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d4150 | 8 |
| expr_17 | ExprNode | (ram, 0xd99271, 1) (ram, 0xd99271, 1), (const, 0x23, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d4150 | 9 |
| expr_19 | ExprNode | (ram, 0xd9b316, 1) (ram, 0xd9b316, 1), (const, 0x23, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d4150 | 10 |
| expr_21 | ExprNode | (unique, 0x100000ae, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d4154 | 11 |
| expr_23 | ExprNode | (ram, 0xd9b316, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | call | 0x6d4158 | 12 |
| expr_25 | ExprNode | None (ram, 0x31e4f0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d4158 | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x29, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d4158 | 14 |
| expr_29 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x29, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d4158 | 15 |
| expr_31 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (const, 0x29, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d4158 | 16 |
| expr_33 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x29, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d4158 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x29, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d4158 | 18 |
| expr_37 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x29, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d4158 | 19 |
| expr_39 | ExprNode | (ram, 0xd99270, 1) (ram, 0xd99270, 1), (const, 0x29, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d4158 | 20 |
| expr_41 | ExprNode | (ram, 0xd99271, 1) (ram, 0xd99271, 1), (const, 0x29, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d4158 | 21 |
| expr_43 | ExprNode | (ram, 0xd9b316, 1) (ram, 0xd9b316, 1), (const, 0x29, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d4168 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a6, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d4168 | 23 |
| expr_47 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d4168 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b6, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d416c | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d4170 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x6d4174 | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d4174 | 28 |
| expr_57 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000ee, 8), (unique, 0x100000f6, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d4174 | 29 |
| expr_59 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x100000fe, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d4174 | 30 |
| expr_61 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x10000106, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d4174 | 31 |
| expr_63 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d4174 | 32 |
| expr_65 | ExprNode | (unique, 0x10000106, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | call | 0x6d4178 | 33 |
| expr_67 | ExprNode | None (ram, 0x31ec80, 8), (unique, 0x3b500, 8), (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d4178 | 34 |
| expr_69 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x4c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d4178 | 35 |
| expr_71 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (const, 0x4c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d4178 | 36 |
| expr_73 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x4c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d4178 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x4c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d4178 | 38 |
| expr_77 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x4c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d4178 | 39 |
| expr_79 | ExprNode | (ram, 0xd99270, 1) (ram, 0xd99270, 1), (const, 0x4c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d4178 | 40 |
| expr_81 | ExprNode | (ram, 0xd99271, 1) (ram, 0xd99271, 1), (const, 0x4c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d4178 | 41 |
| expr_83 | ExprNode | (ram, 0xd9b316, 1) (ram, 0xd9b316, 1), (const, 0x4c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d4180 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d4184 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x6d4188 | 44 |
| expr_89 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d4188 | 45 |
| expr_91 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000de, 8), (unique, 0x100000e6, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d4188 | 46 |
| expr_93 | ExprNode | (unique, 0x100000de, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d4188 | 47 |
| expr_95 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x1000010e, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d4188 | 48 |
| expr_97 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | call | 0x6d418c | 49 |
| expr_99 | ExprNode | None (ram, 0x3281b0, 8), (unique, 0x10000116, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d418c | 50 |
| expr_101 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x65, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d418c | 51 |
| expr_103 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (const, 0x65, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d418c | 52 |
| expr_105 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x65, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d418c | 53 |
| expr_107 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x65, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d418c | 54 |
| expr_109 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x65, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d418c | 55 |
| expr_111 | ExprNode | (ram, 0xd99270, 1) (ram, 0xd99270, 1), (const, 0x65, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d418c | 56 |
| expr_113 | ExprNode | (ram, 0xd99271, 1) (ram, 0xd99271, 1), (const, 0x65, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d418c | 57 |
| expr_115 | ExprNode | (ram, 0xd9b316, 1) (ram, 0xd9b316, 1), (const, 0x65, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d418c | 58 |
| expr_117 | ExprNode | (unique, 0x10000116, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | call | 0x6d4194 | 59 |
| expr_119 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d4194 | 60 |
| expr_121 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x69, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d4194 | 61 |
| expr_123 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (const, 0x69, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d4194 | 62 |
| expr_125 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x69, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d4194 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x69, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d4194 | 64 |
| expr_129 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x69, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d4194 | 65 |
| expr_131 | ExprNode | (ram, 0xd99270, 1) (ram, 0xd99270, 1), (const, 0x69, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d4194 | 66 |
| expr_133 | ExprNode | (ram, 0xd99271, 1) (ram, 0xd99271, 1), (const, 0x69, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d4194 | 67 |
| expr_135 | ExprNode | (ram, 0xd9b316, 1) (ram, 0xd9b316, 1), (const, 0x69, 4) | — | — |
| stmt_136 | StmtNode | call | 0x6d41a0 | 68 |
| expr_137 | ExprNode | None (ram, 0x328360, 8), (const, 0x1, 1), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d41a0 | 69 |
| expr_139 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x6e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d41a0 | 70 |
| expr_141 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (const, 0x6e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d41a0 | 71 |
| expr_143 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x6e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d41a0 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x6e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d41a0 | 73 |
| expr_147 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x6e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d41a0 | 74 |
| expr_149 | ExprNode | (ram, 0xd99270, 1) (ram, 0xd99270, 1), (const, 0x6e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d41a0 | 75 |
| expr_151 | ExprNode | (ram, 0xd99271, 1) (ram, 0xd99271, 1), (const, 0x6e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d41a0 | 76 |
| expr_153 | ExprNode | (ram, 0xd9b316, 1) (ram, 0xd9b316, 1), (const, 0x6e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6d41c0 | 77 |
| expr_155 | ExprNode | (ram, 0xd99270, 1) (const, 0x1, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d41c4 | 78 |
| expr_157 | ExprNode | (ram, 0xd99271, 1) (const, 0x1, 1) | — | — |
| stmt_158 | StmtNode | call | 0x6d41c8 | 79 |
| expr_159 | ExprNode | None (ram, 0x32ef70, 8), (unique, 0x1000009e, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_160 | StmtNode | assignment | 0x6d41c8 | 80 |
| expr_161 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x85, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6d41c8 | 81 |
| expr_163 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (const, 0x85, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6d41c8 | 82 |
| expr_165 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x85, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d41c8 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x85, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d41c8 | 84 |
| expr_169 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x85, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d41c8 | 85 |
| expr_171 | ExprNode | (ram, 0xd99270, 1) (ram, 0xd99270, 1), (const, 0x85, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6d41c8 | 86 |
| expr_173 | ExprNode | (ram, 0xd99271, 1) (ram, 0xd99271, 1), (const, 0x85, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6d41c8 | 87 |
| expr_175 | ExprNode | (ram, 0xd9b316, 1) (ram, 0xd9b316, 1), (const, 0x85, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d41c8 | 88 |
| expr_177 | ExprNode | (unique, 0x1000009e, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6d41d8 | 89 |
| expr_179 | ExprNode | (unique, 0x31500, 1) (ram, 0xd885f5, 1), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x6d41d8 | 90 |
| expr_181 | ExprNode | None (ram, 0x6d41e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_182 | StmtNode | call | 0x6d41dc | 91 |
| expr_183 | ExprNode | None (ram, 0x325e00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6d41dc | 92 |
| expr_185 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x8f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6d41dc | 93 |
| expr_187 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (const, 0x8f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6d41dc | 94 |
| expr_189 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x8f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6d41dc | 95 |
| expr_191 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x8f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6d41dc | 96 |
| expr_193 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x8f, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6d41dc | 97 |
| expr_195 | ExprNode | (ram, 0xd99270, 1) (ram, 0xd99270, 1), (const, 0x8f, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6d41dc | 98 |
| expr_197 | ExprNode | (ram, 0xd99271, 1) (ram, 0xd99271, 1), (const, 0x8f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6d41dc | 99 |
| expr_199 | ExprNode | (ram, 0xd9b316, 1) (ram, 0xd9b316, 1), (const, 0x8f, 4) | — | — |
| stmt_200 | StmtNode | call | 0x6d41e0 | 100 |
| expr_201 | ExprNode | None (ram, 0x328710, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6d41e0 | 101 |
| expr_203 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x91, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6d41e0 | 102 |
| expr_205 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (ram, 0xa82508, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x6d41e0 | 103 |
| expr_207 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (const, 0x91, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6d41e0 | 104 |
| expr_209 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (ram, 0xa82509, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x6d41e0 | 105 |
| expr_211 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x91, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6d41e0 | 106 |
| expr_213 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6d41e0 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x91, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6d41e0 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6d41e0 | 109 |
| expr_219 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x91, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6d41e0 | 110 |
| expr_221 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x6d41e0 | 111 |
| expr_223 | ExprNode | (ram, 0xd99270, 1) (ram, 0xd99270, 1), (const, 0x91, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6d41e0 | 112 |
| expr_225 | ExprNode | (ram, 0xd99270, 1) (ram, 0xd99270, 1), (ram, 0xd99270, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6d41e0 | 113 |
| expr_227 | ExprNode | (ram, 0xd99271, 1) (ram, 0xd99271, 1), (const, 0x91, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6d41e0 | 114 |
| expr_229 | ExprNode | (ram, 0xd99271, 1) (ram, 0xd99271, 1), (ram, 0xd99271, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x6d41e0 | 115 |
| expr_231 | ExprNode | (ram, 0xd9b316, 1) (ram, 0xd9b316, 1), (const, 0x91, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6d41e0 | 116 |
| expr_233 | ExprNode | (ram, 0xd9b316, 1) (ram, 0xd9b316, 1), (ram, 0xd9b316, 1) | — | — |
| stmt_234 | StmtNode | call | 0x6d41e4 | 117 |
| expr_235 | ExprNode | None (ram, 0x3253d0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6d41e4 | 118 |
| expr_237 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x93, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6d41e4 | 119 |
| expr_239 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (const, 0x93, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6d41e4 | 120 |
| expr_241 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x93, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6d41e4 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x93, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6d41e4 | 122 |
| expr_245 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x93, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6d41e4 | 123 |
| expr_247 | ExprNode | (ram, 0xd99270, 1) (ram, 0xd99270, 1), (const, 0x93, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6d41e4 | 124 |
| expr_249 | ExprNode | (ram, 0xd99271, 1) (ram, 0xd99271, 1), (const, 0x93, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6d41e4 | 125 |
| expr_251 | ExprNode | (ram, 0xd9b316, 1) (ram, 0xd9b316, 1), (const, 0x93, 4) | — | — |
| stmt_252 | StmtNode | call | 0x6d41f8 | 126 |
| expr_253 | ExprNode | None (ram, 0x32da60, 8), (ram, 0xcdc738, 8), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x6d41f8 | 127 |
| expr_255 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x9c, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6d41f8 | 128 |
| expr_257 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (const, 0x9c, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6d41f8 | 129 |
| expr_259 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x9c, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6d41f8 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x9c, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6d41f8 | 131 |
| expr_263 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x9c, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6d41f8 | 132 |
| expr_265 | ExprNode | (ram, 0xd99270, 1) (ram, 0xd99270, 1), (const, 0x9c, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6d41f8 | 133 |
| expr_267 | ExprNode | (ram, 0xd99271, 1) (ram, 0xd99271, 1), (const, 0x9c, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6d41f8 | 134 |
| expr_269 | ExprNode | (ram, 0xd9b316, 1) (ram, 0xd9b316, 1), (const, 0x9c, 4) | — | — |
| stmt_270 | StmtNode | call | 0x6d41fc | 135 |
| expr_271 | ExprNode | None (ram, 0x31faa0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6d41fc | 136 |
| expr_273 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x9e, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6d41fc | 137 |
| expr_275 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (const, 0x9e, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6d41fc | 138 |
| expr_277 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x9e, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6d41fc | 139 |
| expr_279 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x9e, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6d41fc | 140 |
| expr_281 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x9e, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6d41fc | 141 |
| expr_283 | ExprNode | (ram, 0xd99270, 1) (ram, 0xd99270, 1), (const, 0x9e, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6d41fc | 142 |
| expr_285 | ExprNode | (ram, 0xd99271, 1) (ram, 0xd99271, 1), (const, 0x9e, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6d41fc | 143 |
| expr_287 | ExprNode | (ram, 0xd9b316, 1) (ram, 0xd9b316, 1), (const, 0x9e, 4) | — | — |
| stmt_288 | StmtNode | call | 0x6d4200 | 144 |
| expr_289 | ExprNode | None (ram, 0x31a880, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6d4200 | 145 |
| expr_291 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0xa0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6d4200 | 146 |
| expr_293 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (const, 0xa0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6d4200 | 147 |
| expr_295 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xa0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6d4200 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xa0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6d4200 | 149 |
| expr_299 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xa0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6d4200 | 150 |
| expr_301 | ExprNode | (ram, 0xd99270, 1) (ram, 0xd99270, 1), (const, 0xa0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6d4200 | 151 |
| expr_303 | ExprNode | (ram, 0xd99271, 1) (ram, 0xd99271, 1), (const, 0xa0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6d4200 | 152 |
| expr_305 | ExprNode | (ram, 0xd9b316, 1) (ram, 0xd9b316, 1), (const, 0xa0, 4) | — | — |
| stmt_306 | StmtNode | call | 0x6d4204 | 153 |
| expr_307 | ExprNode | None (ram, 0x329960, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6d4204 | 154 |
| expr_309 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0xa2, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6d4204 | 155 |
| expr_311 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (const, 0xa2, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6d4204 | 156 |
| expr_313 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xa2, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6d4204 | 157 |
| expr_315 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xa2, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6d4204 | 158 |
| expr_317 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xa2, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6d4204 | 159 |
| expr_319 | ExprNode | (ram, 0xd99270, 1) (ram, 0xd99270, 1), (const, 0xa2, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6d4204 | 160 |
| expr_321 | ExprNode | (ram, 0xd99271, 1) (ram, 0xd99271, 1), (const, 0xa2, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6d4204 | 161 |
| expr_323 | ExprNode | (ram, 0xd9b316, 1) (ram, 0xd9b316, 1), (const, 0xa2, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6d421c | 162 |
| expr_325 | ExprNode | (register, 0x108, 1) (ram, 0xa82508, 1), (const, 0x1, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x6d4220 | 163 |
| expr_327 | ExprNode | (ram, 0xa82509, 1) (const, 0x0, 1) | — | — |
| stmt_328 | StmtNode | call | 0x6d4234 | 164 |
| expr_329 | ExprNode | None (ram, 0x329bf0, 8), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | return | 0x6d4234 | 165 |
| expr_331 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6d4234 | 166 |
| expr_333 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0xcb, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6d4234 | 167 |
| expr_335 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x6d4234 | 168 |
| expr_337 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (const, 0xcb, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6d4234 | 169 |
| expr_339 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x6d4234 | 170 |
| expr_341 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xcb, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6d4234 | 171 |
| expr_343 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6d4234 | 172 |
| expr_345 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xcb, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6d4234 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6d4234 | 174 |
| expr_349 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xcb, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6d4234 | 175 |
| expr_351 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x6d4234 | 176 |
| expr_353 | ExprNode | (ram, 0xd99270, 1) (ram, 0xd99270, 1), (const, 0xcb, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6d4234 | 177 |
| expr_355 | ExprNode | (ram, 0xd99270, 1) (ram, 0xd99270, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x6d4234 | 178 |
| expr_357 | ExprNode | (ram, 0xd99271, 1) (ram, 0xd99271, 1), (const, 0xcb, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6d4234 | 179 |
| expr_359 | ExprNode | (ram, 0xd99271, 1) (ram, 0xd99271, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x6d4234 | 180 |
| expr_361 | ExprNode | (ram, 0xd9b316, 1) (ram, 0xd9b316, 1), (const, 0xcb, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6d4234 | 181 |
| expr_363 | ExprNode | (ram, 0xd9b316, 1) (ram, 0xd9b316, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d4148 | (ram, 0xd9b316, 1) = copy((const, 0x1, 1)) | (ram, 0xd9b316, 1) | (const, 0x1, 1) | inferred |
| 1 | 0x6d4150 | (ram, 0x32fce0, 8)((unique, 0x100000ae, 8), (const, 0x0, 1)) |  | (ram, 0x32fce0, 8), (unique, 0x100000ae, 8), (const, 0x0, 1) | inferred |
| 2 | 0x6d4150 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x23, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x23, 4) | inferred |
| 3 | 0x6d4150 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x23, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x23, 4) | inferred |
| 4 | 0x6d4150 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x23, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x23, 4) | inferred |
| 5 | 0x6d4150 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x23, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x23, 4) | inferred |
| 6 | 0x6d4150 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x23, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x23, 4) | inferred |
| 7 | 0x6d4150 | (ram, 0xd99270, 1) = indirect((ram, 0xd99270, 1), (const, 0x23, 4)) | (ram, 0xd99270, 1) | (ram, 0xd99270, 1), (const, 0x23, 4) | inferred |
| 8 | 0x6d4150 | (ram, 0xd99271, 1) = indirect((ram, 0xd99271, 1), (const, 0x23, 4)) | (ram, 0xd99271, 1) | (ram, 0xd99271, 1), (const, 0x23, 4) | inferred |
| 9 | 0x6d4150 | (ram, 0xd9b316, 1) = indirect((ram, 0xd9b316, 1), (const, 0x23, 4)) | (ram, 0xd9b316, 1) | (ram, 0xd9b316, 1), (const, 0x23, 4) | inferred |
| 10 | 0x6d4150 | (unique, 0x100000ae, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100000ae, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 11 | 0x6d4154 | (ram, 0xd9b316, 1) = copy((const, 0x0, 1)) | (ram, 0xd9b316, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x6d4158 | (ram, 0x31e4f0, 8)() |  | (ram, 0x31e4f0, 8) | inferred |
| 13 | 0x6d4158 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x29, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x29, 4) | inferred |
| 14 | 0x6d4158 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x29, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x29, 4) | inferred |
| 15 | 0x6d4158 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x29, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x29, 4) | inferred |
| 16 | 0x6d4158 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x29, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x29, 4) | inferred |
| 17 | 0x6d4158 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x29, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x29, 4) | inferred |
| 18 | 0x6d4158 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x29, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x29, 4) | inferred |
| 19 | 0x6d4158 | (ram, 0xd99270, 1) = indirect((ram, 0xd99270, 1), (const, 0x29, 4)) | (ram, 0xd99270, 1) | (ram, 0xd99270, 1), (const, 0x29, 4) | inferred |
| 20 | 0x6d4158 | (ram, 0xd99271, 1) = indirect((ram, 0xd99271, 1), (const, 0x29, 4)) | (ram, 0xd99271, 1) | (ram, 0xd99271, 1), (const, 0x29, 4) | inferred |
| 21 | 0x6d4158 | (ram, 0xd9b316, 1) = indirect((ram, 0xd9b316, 1), (const, 0x29, 4)) | (ram, 0xd9b316, 1) | (ram, 0xd9b316, 1), (const, 0x29, 4) | inferred |
| 22 | 0x6d4168 | (unique, 0x100000a6, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000a6, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 23 | 0x6d4168 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6d4168 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b6, 8), (const, 0x8, 8) | inferred |
| 25 | 0x6d416c | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 26 | 0x6d4170 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6d4174 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 28 | 0x6d4174 | (unique, 0x3b500, 8) = phi((unique, 0x100000ee, 8), (unique, 0x100000f6, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000ee, 8), (unique, 0x100000f6, 8) | inferred |
| 29 | 0x6d4174 | (unique, 0x100000ee, 8) = copy((unique, 0x100000fe, 8)) | (unique, 0x100000ee, 8) | (unique, 0x100000fe, 8) | inferred |
| 30 | 0x6d4174 | (unique, 0x100000f6, 8) = copy((unique, 0x10000106, 8)) | (unique, 0x100000f6, 8) | (unique, 0x10000106, 8) | inferred |
| 31 | 0x6d4174 | (unique, 0x100000fe, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000fe, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x6d4174 | (unique, 0x10000106, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000106, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x6d4178 | (ram, 0x31ec80, 8)((unique, 0x3b500, 8), (register, 0x4008, 8)) |  | (ram, 0x31ec80, 8), (unique, 0x3b500, 8), (register, 0x4008, 8) | inferred |
| 34 | 0x6d4178 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x4c, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x4c, 4) | inferred |
| 35 | 0x6d4178 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x4c, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x4c, 4) | inferred |
| 36 | 0x6d4178 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x4c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x4c, 4) | inferred |
| 37 | 0x6d4178 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x4c, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x4c, 4) | inferred |
| 38 | 0x6d4178 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x4c, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x4c, 4) | inferred |
| 39 | 0x6d4178 | (ram, 0xd99270, 1) = indirect((ram, 0xd99270, 1), (const, 0x4c, 4)) | (ram, 0xd99270, 1) | (ram, 0xd99270, 1), (const, 0x4c, 4) | inferred |
| 40 | 0x6d4178 | (ram, 0xd99271, 1) = indirect((ram, 0xd99271, 1), (const, 0x4c, 4)) | (ram, 0xd99271, 1) | (ram, 0xd99271, 1), (const, 0x4c, 4) | inferred |
| 41 | 0x6d4178 | (ram, 0xd9b316, 1) = indirect((ram, 0xd9b316, 1), (const, 0x4c, 4)) | (ram, 0xd9b316, 1) | (ram, 0xd9b316, 1), (const, 0x4c, 4) | inferred |
| 42 | 0x6d4180 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 43 | 0x6d4184 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6d4188 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 45 | 0x6d4188 | (unique, 0x3b500, 8) = phi((unique, 0x100000de, 8), (unique, 0x100000e6, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000de, 8), (unique, 0x100000e6, 8) | inferred |
| 46 | 0x6d4188 | (unique, 0x100000de, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000de, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x6d4188 | (unique, 0x100000e6, 8) = copy((unique, 0x1000010e, 8)) | (unique, 0x100000e6, 8) | (unique, 0x1000010e, 8) | inferred |
| 48 | 0x6d4188 | (unique, 0x1000010e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000010e, 8) | (unique, 0x23700, 8) | inferred |
| 49 | 0x6d418c | (ram, 0x3281b0, 8)((unique, 0x10000116, 8)) |  | (ram, 0x3281b0, 8), (unique, 0x10000116, 8) | inferred |
| 50 | 0x6d418c | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x65, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x65, 4) | inferred |
| 51 | 0x6d418c | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x65, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x65, 4) | inferred |
| 52 | 0x6d418c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x65, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x65, 4) | inferred |
| 53 | 0x6d418c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x65, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x65, 4) | inferred |
| 54 | 0x6d418c | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x65, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x65, 4) | inferred |
| 55 | 0x6d418c | (ram, 0xd99270, 1) = indirect((ram, 0xd99270, 1), (const, 0x65, 4)) | (ram, 0xd99270, 1) | (ram, 0xd99270, 1), (const, 0x65, 4) | inferred |
| 56 | 0x6d418c | (ram, 0xd99271, 1) = indirect((ram, 0xd99271, 1), (const, 0x65, 4)) | (ram, 0xd99271, 1) | (ram, 0xd99271, 1), (const, 0x65, 4) | inferred |
| 57 | 0x6d418c | (ram, 0xd9b316, 1) = indirect((ram, 0xd9b316, 1), (const, 0x65, 4)) | (ram, 0xd9b316, 1) | (ram, 0xd9b316, 1), (const, 0x65, 4) | inferred |
| 58 | 0x6d418c | (unique, 0x10000116, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000116, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 59 | 0x6d4194 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 60 | 0x6d4194 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x69, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x69, 4) | inferred |
| 61 | 0x6d4194 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x69, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x69, 4) | inferred |
| 62 | 0x6d4194 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x69, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x69, 4) | inferred |
| 63 | 0x6d4194 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x69, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x69, 4) | inferred |
| 64 | 0x6d4194 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x69, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x69, 4) | inferred |
| 65 | 0x6d4194 | (ram, 0xd99270, 1) = indirect((ram, 0xd99270, 1), (const, 0x69, 4)) | (ram, 0xd99270, 1) | (ram, 0xd99270, 1), (const, 0x69, 4) | inferred |
| 66 | 0x6d4194 | (ram, 0xd99271, 1) = indirect((ram, 0xd99271, 1), (const, 0x69, 4)) | (ram, 0xd99271, 1) | (ram, 0xd99271, 1), (const, 0x69, 4) | inferred |
| 67 | 0x6d4194 | (ram, 0xd9b316, 1) = indirect((ram, 0xd9b316, 1), (const, 0x69, 4)) | (ram, 0xd9b316, 1) | (ram, 0xd9b316, 1), (const, 0x69, 4) | inferred |
| 68 | 0x6d41a0 | (ram, 0x328360, 8)((const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x328360, 8), (const, 0x1, 1), (const, 0x0, 1) | inferred |
| 69 | 0x6d41a0 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x6e, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x6e, 4) | inferred |
| 70 | 0x6d41a0 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x6e, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x6e, 4) | inferred |
| 71 | 0x6d41a0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x6e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x6e, 4) | inferred |
| 72 | 0x6d41a0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x6e, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x6e, 4) | inferred |
| 73 | 0x6d41a0 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x6e, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x6e, 4) | inferred |
| 74 | 0x6d41a0 | (ram, 0xd99270, 1) = indirect((ram, 0xd99270, 1), (const, 0x6e, 4)) | (ram, 0xd99270, 1) | (ram, 0xd99270, 1), (const, 0x6e, 4) | inferred |
| 75 | 0x6d41a0 | (ram, 0xd99271, 1) = indirect((ram, 0xd99271, 1), (const, 0x6e, 4)) | (ram, 0xd99271, 1) | (ram, 0xd99271, 1), (const, 0x6e, 4) | inferred |
| 76 | 0x6d41a0 | (ram, 0xd9b316, 1) = indirect((ram, 0xd9b316, 1), (const, 0x6e, 4)) | (ram, 0xd9b316, 1) | (ram, 0xd9b316, 1), (const, 0x6e, 4) | inferred |
| 77 | 0x6d41c0 | (ram, 0xd99270, 1) = copy((const, 0x1, 1)) | (ram, 0xd99270, 1) | (const, 0x1, 1) | inferred |
| 78 | 0x6d41c4 | (ram, 0xd99271, 1) = copy((const, 0x1, 1)) | (ram, 0xd99271, 1) | (const, 0x1, 1) | inferred |
| 79 | 0x6d41c8 | (ram, 0x32ef70, 8)((unique, 0x1000009e, 8), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32ef70, 8), (unique, 0x1000009e, 8), (const, 0x0, 4), (cons... | inferred |
| 80 | 0x6d41c8 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x85, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x85, 4) | inferred |
| 81 | 0x6d41c8 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x85, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x85, 4) | inferred |
| 82 | 0x6d41c8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x85, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x85, 4) | inferred |
| 83 | 0x6d41c8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x85, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x85, 4) | inferred |
| 84 | 0x6d41c8 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x85, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x85, 4) | inferred |
| 85 | 0x6d41c8 | (ram, 0xd99270, 1) = indirect((ram, 0xd99270, 1), (const, 0x85, 4)) | (ram, 0xd99270, 1) | (ram, 0xd99270, 1), (const, 0x85, 4) | inferred |
| 86 | 0x6d41c8 | (ram, 0xd99271, 1) = indirect((ram, 0xd99271, 1), (const, 0x85, 4)) | (ram, 0xd99271, 1) | (ram, 0xd99271, 1), (const, 0x85, 4) | inferred |
| 87 | 0x6d41c8 | (ram, 0xd9b316, 1) = indirect((ram, 0xd9b316, 1), (const, 0x85, 4)) | (ram, 0xd9b316, 1) | (ram, 0xd9b316, 1), (const, 0x85, 4) | inferred |
| 88 | 0x6d41c8 | (unique, 0x1000009e, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000009e, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 89 | 0x6d41d8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd885f5, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd885f5, 1), (const, 0x0, 1) | inferred |
| 90 | 0x6d41d8 | if ((unique, 0x31500, 1)) goto (ram, 0x6d41e0, 1) |  | (ram, 0x6d41e0, 1), (unique, 0x31500, 1) | inferred |
| 91 | 0x6d41dc | (ram, 0x325e00, 8)() |  | (ram, 0x325e00, 8) | inferred |
| 92 | 0x6d41dc | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x8f, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x8f, 4) | inferred |
| 93 | 0x6d41dc | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x8f, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x8f, 4) | inferred |
| 94 | 0x6d41dc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x8f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x8f, 4) | inferred |
| 95 | 0x6d41dc | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x8f, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x8f, 4) | inferred |
| 96 | 0x6d41dc | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x8f, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x8f, 4) | inferred |
| 97 | 0x6d41dc | (ram, 0xd99270, 1) = indirect((ram, 0xd99270, 1), (const, 0x8f, 4)) | (ram, 0xd99270, 1) | (ram, 0xd99270, 1), (const, 0x8f, 4) | inferred |
| 98 | 0x6d41dc | (ram, 0xd99271, 1) = indirect((ram, 0xd99271, 1), (const, 0x8f, 4)) | (ram, 0xd99271, 1) | (ram, 0xd99271, 1), (const, 0x8f, 4) | inferred |
| 99 | 0x6d41dc | (ram, 0xd9b316, 1) = indirect((ram, 0xd9b316, 1), (const, 0x8f, 4)) | (ram, 0xd9b316, 1) | (ram, 0xd9b316, 1), (const, 0x8f, 4) | inferred |
| 100 | 0x6d41e0 | (ram, 0x328710, 8)() |  | (ram, 0x328710, 8) | inferred |
| 101 | 0x6d41e0 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x91, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x91, 4) | inferred |
| 102 | 0x6d41e0 | (ram, 0xa82508, 1) = phi((ram, 0xa82508, 1), (ram, 0xa82508, 1)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (ram, 0xa82508, 1) | inferred |
| 103 | 0x6d41e0 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x91, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x91, 4) | inferred |
| 104 | 0x6d41e0 | (ram, 0xa82509, 1) = phi((ram, 0xa82509, 1), (ram, 0xa82509, 1)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (ram, 0xa82509, 1) | inferred |
| 105 | 0x6d41e0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x91, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x91, 4) | inferred |
| 106 | 0x6d41e0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 107 | 0x6d41e0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x91, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x91, 4) | inferred |
| 108 | 0x6d41e0 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 109 | 0x6d41e0 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x91, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x91, 4) | inferred |
| 110 | 0x6d41e0 | (ram, 0xd885f5, 1) = phi((ram, 0xd885f5, 1), (ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | inferred |
| 111 | 0x6d41e0 | (ram, 0xd99270, 1) = indirect((ram, 0xd99270, 1), (const, 0x91, 4)) | (ram, 0xd99270, 1) | (ram, 0xd99270, 1), (const, 0x91, 4) | inferred |
| 112 | 0x6d41e0 | (ram, 0xd99270, 1) = phi((ram, 0xd99270, 1), (ram, 0xd99270, 1)) | (ram, 0xd99270, 1) | (ram, 0xd99270, 1), (ram, 0xd99270, 1) | inferred |
| 113 | 0x6d41e0 | (ram, 0xd99271, 1) = indirect((ram, 0xd99271, 1), (const, 0x91, 4)) | (ram, 0xd99271, 1) | (ram, 0xd99271, 1), (const, 0x91, 4) | inferred |
| 114 | 0x6d41e0 | (ram, 0xd99271, 1) = phi((ram, 0xd99271, 1), (ram, 0xd99271, 1)) | (ram, 0xd99271, 1) | (ram, 0xd99271, 1), (ram, 0xd99271, 1) | inferred |
| 115 | 0x6d41e0 | (ram, 0xd9b316, 1) = indirect((ram, 0xd9b316, 1), (const, 0x91, 4)) | (ram, 0xd9b316, 1) | (ram, 0xd9b316, 1), (const, 0x91, 4) | inferred |
| 116 | 0x6d41e0 | (ram, 0xd9b316, 1) = phi((ram, 0xd9b316, 1), (ram, 0xd9b316, 1)) | (ram, 0xd9b316, 1) | (ram, 0xd9b316, 1), (ram, 0xd9b316, 1) | inferred |
| 117 | 0x6d41e4 | (ram, 0x3253d0, 8)() |  | (ram, 0x3253d0, 8) | inferred |
| 118 | 0x6d41e4 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x93, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x93, 4) | inferred |
| 119 | 0x6d41e4 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x93, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x93, 4) | inferred |
| 120 | 0x6d41e4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x93, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x93, 4) | inferred |
| 121 | 0x6d41e4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x93, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x93, 4) | inferred |
| 122 | 0x6d41e4 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x93, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x93, 4) | inferred |
| 123 | 0x6d41e4 | (ram, 0xd99270, 1) = indirect((ram, 0xd99270, 1), (const, 0x93, 4)) | (ram, 0xd99270, 1) | (ram, 0xd99270, 1), (const, 0x93, 4) | inferred |
| 124 | 0x6d41e4 | (ram, 0xd99271, 1) = indirect((ram, 0xd99271, 1), (const, 0x93, 4)) | (ram, 0xd99271, 1) | (ram, 0xd99271, 1), (const, 0x93, 4) | inferred |
| 125 | 0x6d41e4 | (ram, 0xd9b316, 1) = indirect((ram, 0xd9b316, 1), (const, 0x93, 4)) | (ram, 0xd9b316, 1) | (ram, 0xd9b316, 1), (const, 0x93, 4) | inferred |
| 126 | 0x6d41f8 | (ram, 0x32da60, 8)((ram, 0xcdc738, 8), (const, 0x0, 1)) |  | (ram, 0x32da60, 8), (ram, 0xcdc738, 8), (const, 0x0, 1) | inferred |
| 127 | 0x6d41f8 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x9c, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x9c, 4) | inferred |
| 128 | 0x6d41f8 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x9c, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x9c, 4) | inferred |
| 129 | 0x6d41f8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x9c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x9c, 4) | inferred |
| 130 | 0x6d41f8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x9c, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x9c, 4) | inferred |
| 131 | 0x6d41f8 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x9c, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x9c, 4) | inferred |
| 132 | 0x6d41f8 | (ram, 0xd99270, 1) = indirect((ram, 0xd99270, 1), (const, 0x9c, 4)) | (ram, 0xd99270, 1) | (ram, 0xd99270, 1), (const, 0x9c, 4) | inferred |
| 133 | 0x6d41f8 | (ram, 0xd99271, 1) = indirect((ram, 0xd99271, 1), (const, 0x9c, 4)) | (ram, 0xd99271, 1) | (ram, 0xd99271, 1), (const, 0x9c, 4) | inferred |
| 134 | 0x6d41f8 | (ram, 0xd9b316, 1) = indirect((ram, 0xd9b316, 1), (const, 0x9c, 4)) | (ram, 0xd9b316, 1) | (ram, 0xd9b316, 1), (const, 0x9c, 4) | inferred |
| 135 | 0x6d41fc | (ram, 0x31faa0, 8)() |  | (ram, 0x31faa0, 8) | inferred |
| 136 | 0x6d41fc | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x9e, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x9e, 4) | inferred |
| 137 | 0x6d41fc | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x9e, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x9e, 4) | inferred |
| 138 | 0x6d41fc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x9e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x9e, 4) | inferred |
| 139 | 0x6d41fc | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x9e, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x9e, 4) | inferred |
| 140 | 0x6d41fc | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x9e, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x9e, 4) | inferred |
| 141 | 0x6d41fc | (ram, 0xd99270, 1) = indirect((ram, 0xd99270, 1), (const, 0x9e, 4)) | (ram, 0xd99270, 1) | (ram, 0xd99270, 1), (const, 0x9e, 4) | inferred |
| 142 | 0x6d41fc | (ram, 0xd99271, 1) = indirect((ram, 0xd99271, 1), (const, 0x9e, 4)) | (ram, 0xd99271, 1) | (ram, 0xd99271, 1), (const, 0x9e, 4) | inferred |
| 143 | 0x6d41fc | (ram, 0xd9b316, 1) = indirect((ram, 0xd9b316, 1), (const, 0x9e, 4)) | (ram, 0xd9b316, 1) | (ram, 0xd9b316, 1), (const, 0x9e, 4) | inferred |
| 144 | 0x6d4200 | (ram, 0x31a880, 8)() |  | (ram, 0x31a880, 8) | inferred |
| 145 | 0x6d4200 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0xa0, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0xa0, 4) | inferred |
| 146 | 0x6d4200 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0xa0, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0xa0, 4) | inferred |
| 147 | 0x6d4200 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xa0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xa0, 4) | inferred |
| 148 | 0x6d4200 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xa0, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xa0, 4) | inferred |
| 149 | 0x6d4200 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xa0, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xa0, 4) | inferred |
| 150 | 0x6d4200 | (ram, 0xd99270, 1) = indirect((ram, 0xd99270, 1), (const, 0xa0, 4)) | (ram, 0xd99270, 1) | (ram, 0xd99270, 1), (const, 0xa0, 4) | inferred |
| 151 | 0x6d4200 | (ram, 0xd99271, 1) = indirect((ram, 0xd99271, 1), (const, 0xa0, 4)) | (ram, 0xd99271, 1) | (ram, 0xd99271, 1), (const, 0xa0, 4) | inferred |
| 152 | 0x6d4200 | (ram, 0xd9b316, 1) = indirect((ram, 0xd9b316, 1), (const, 0xa0, 4)) | (ram, 0xd9b316, 1) | (ram, 0xd9b316, 1), (const, 0xa0, 4) | inferred |
| 153 | 0x6d4204 | (ram, 0x329960, 8)() |  | (ram, 0x329960, 8) | inferred |
| 154 | 0x6d4204 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0xa2, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0xa2, 4) | inferred |
| 155 | 0x6d4204 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0xa2, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0xa2, 4) | inferred |
| 156 | 0x6d4204 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xa2, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xa2, 4) | inferred |
| 157 | 0x6d4204 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xa2, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xa2, 4) | inferred |
| 158 | 0x6d4204 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xa2, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xa2, 4) | inferred |
| 159 | 0x6d4204 | (ram, 0xd99270, 1) = indirect((ram, 0xd99270, 1), (const, 0xa2, 4)) | (ram, 0xd99270, 1) | (ram, 0xd99270, 1), (const, 0xa2, 4) | inferred |
| 160 | 0x6d4204 | (ram, 0xd99271, 1) = indirect((ram, 0xd99271, 1), (const, 0xa2, 4)) | (ram, 0xd99271, 1) | (ram, 0xd99271, 1), (const, 0xa2, 4) | inferred |
| 161 | 0x6d4204 | (ram, 0xd9b316, 1) = indirect((ram, 0xd9b316, 1), (const, 0xa2, 4)) | (ram, 0xd9b316, 1) | (ram, 0xd9b316, 1), (const, 0xa2, 4) | inferred |
| 162 | 0x6d421c | (register, 0x108, 1) = int_notequal((ram, 0xa82508, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0xa82508, 1), (const, 0x1, 1) | inferred |
| 163 | 0x6d4220 | (ram, 0xa82509, 1) = copy((const, 0x0, 1)) | (ram, 0xa82509, 1) | (const, 0x0, 1) | inferred |
| 164 | 0x6d4234 | (ram, 0x329bf0, 8)((register, 0x108, 1)) |  | (ram, 0x329bf0, 8), (register, 0x108, 1) | inferred |
| 165 | 0x6d4234 | return  |  | (const, 0x0, 8) | inferred |
| 166 | 0x6d4234 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0xcb, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0xcb, 4) | inferred |
| 167 | 0x6d4234 | (ram, 0xa82508, 1) = copy((ram, 0xa82508, 1)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1) | inferred |
| 168 | 0x6d4234 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0xcb, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0xcb, 4) | inferred |
| 169 | 0x6d4234 | (ram, 0xa82509, 1) = copy((ram, 0xa82509, 1)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1) | inferred |
| 170 | 0x6d4234 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xcb, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xcb, 4) | inferred |
| 171 | 0x6d4234 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 172 | 0x6d4234 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xcb, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xcb, 4) | inferred |
| 173 | 0x6d4234 | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |
| 174 | 0x6d4234 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xcb, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xcb, 4) | inferred |
| 175 | 0x6d4234 | (ram, 0xd885f5, 1) = copy((ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1) | inferred |
| 176 | 0x6d4234 | (ram, 0xd99270, 1) = indirect((ram, 0xd99270, 1), (const, 0xcb, 4)) | (ram, 0xd99270, 1) | (ram, 0xd99270, 1), (const, 0xcb, 4) | inferred |
| 177 | 0x6d4234 | (ram, 0xd99270, 1) = copy((ram, 0xd99270, 1)) | (ram, 0xd99270, 1) | (ram, 0xd99270, 1) | inferred |
| 178 | 0x6d4234 | (ram, 0xd99271, 1) = indirect((ram, 0xd99271, 1), (const, 0xcb, 4)) | (ram, 0xd99271, 1) | (ram, 0xd99271, 1), (const, 0xcb, 4) | inferred |
| 179 | 0x6d4234 | (ram, 0xd99271, 1) = copy((ram, 0xd99271, 1)) | (ram, 0xd99271, 1) | (ram, 0xd99271, 1) | inferred |
| 180 | 0x6d4234 | (ram, 0xd9b316, 1) = indirect((ram, 0xd9b316, 1), (const, 0xcb, 4)) | (ram, 0xd9b316, 1) | (ram, 0xd9b316, 1), (const, 0xcb, 4) | inferred |
| 181 | 0x6d4234 | (ram, 0xd9b316, 1) = copy((ram, 0xd9b316, 1)) | (ram, 0xd9b316, 1) | (ram, 0xd9b316, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4124\n0x6d4174"]
    BB1["Block 1\n0x6d4174\n0x6d4174"]
    BB2["Block 2\n0x6d4174\n0x6d4188"]
    BB3["Block 3\n0x6d4188\n0x6d4188"]
    BB4["Block 4\n0x6d4188\n0x6d41d8"]
    BB5["Block 5\n0x6d41dc\n0x6d41dc"]
    BB6["Block 6\n0x6d41e0\n0x6d4234"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d4124 | 0x6d4174 | 0 | 2 |
| 1 | 0x6d4174 | 0x6d4174 | 1 | 1 |
| 2 | 0x6d4174 | 0x6d4188 | 2 | 2 |
| 3 | 0x6d4188 | 0x6d4188 | 1 | 1 |
| 4 | 0x6d4188 | 0x6d41d8 | 2 | 2 |
| 5 | 0x6d41dc | 0x6d41dc | 1 | 1 |
| 6 | 0x6d41e0 | 0x6d4234 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4124\n0x6d41db"]
    BB1["Block 1\n0x6d41dc\n0x6d41df"]
    BB2["Block 2\n0x6d41e0\n0x6d4237"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d4124 | 0x6d41db | 46 |
| 1 | 0x6d41dc | 0x6d41df | 1 |
| 2 | 0x6d41e0 | 0x6d4237 | 22 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fce0, 8) |
| call_arg | callee: (ram, 0x31e4f0, 8) |
| call_arg | callee: (ram, 0x31ec80, 8) |
| call_arg | callee: (ram, 0x3281b0, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (ram, 0x328360, 8) |
| call_arg | callee: (ram, 0x32ef70, 8) |
| call_arg | callee: (ram, 0x325e00, 8) |
| call_arg | callee: (ram, 0x328710, 8) |
| call_arg | callee: (ram, 0x3253d0, 8) |
| call_arg | callee: (ram, 0x32da60, 8) |
| call_arg | callee: (ram, 0x31faa0, 8) |
| call_arg | callee: (ram, 0x31a880, 8) |
| call_arg | callee: (ram, 0x329960, 8) |
| call_arg | callee: (ram, 0x329bf0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoGameSpecificStuffAfterSucessLoad["DoGameSpecificStuffAfterSucessLoad"]
    DoGameSpecificStuffAfterSucessLoad_caller["DoGameSpecificStuffAfterSucessLoad"]
    DoGameSpecificStuffAfterSucessLoad_caller --> DoGameSpecificStuffAfterSucessLoad
    Load_callee["Load"]
    DoGameSpecificStuffAfterSucessLoad -->|"call"| Load_callee
    SortOutCollisionAfterLoad_callee["SortOutCollisionAfterLoad"]
    DoGameSpecificStuffAfterSucessLoad -->|"call"| SortOutCollisionAfterLoad_callee
    LoadSceneCollision_callee["LoadSceneCollision"]
    DoGameSpecificStuffAfterSucessLoad -->|"call"| LoadSceneCollision_callee
    LoadScene_callee["LoadScene"]
    DoGameSpecificStuffAfterSucessLoad -->|"call"| LoadScene_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    DoGameSpecificStuffAfterSucessLoad -->|"call"| LoadAllRequestedModels_callee
    TidyUpMemory_callee["TidyUpMemory"]
    DoGameSpecificStuffAfterSucessLoad -->|"call"| TidyUpMemory_callee
    Fade_callee["Fade"]
    DoGameSpecificStuffAfterSucessLoad -->|"call"| Fade_callee
    Process_callee["Process"]
    DoGameSpecificStuffAfterSucessLoad -->|"call"| Process_callee
    Process_callee["Process"]
    DoGameSpecificStuffAfterSucessLoad -->|"call"| Process_callee
    UpdateNumTagged_callee["UpdateNumTagged"]
    DoGameSpecificStuffAfterSucessLoad -->|"call"| UpdateNumTagged_callee
    RebuildPlayer_callee["RebuildPlayer"]
    DoGameSpecificStuffAfterSucessLoad -->|"call"| RebuildPlayer_callee
    Update_callee["Update"]
    DoGameSpecificStuffAfterSucessLoad -->|"call"| Update_callee
    RemoveInappropriatePedModels_callee["RemoveInappropriatePedModels"]
    DoGameSpecificStuffAfterSucessLoad -->|"call"| RemoveInappropriatePedModels_callee
    ClearSpecificZonesToTriggerGangWar_callee["ClearSpecificZonesToTriggerGangWar"]
    DoGameSpecificStuffAfterSucessLoad -->|"call"| ClearSpecificZonesToTriggerGangWar_callee
    FillZonesWithGangColours_callee["FillZonesWithGangColours"]
    DoGameSpecificStuffAfterSucessLoad -->|"call"| FillZonesWithGangColours_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoGameSpecificStuffAfterSucessLoad` | `CGenericGameStorage` | `0x3214b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Load` | `CText` | `0x32fce0` | `0x6d4150` | No | Yes | Load |
| `SortOutCollisionAfterLoad` | `CCollision` | `0x31e4f0` | `0x6d4158` | No | Yes | SortOutCollisionAfterLoad |
| `LoadSceneCollision` | `CStreaming` | `0x31ec80` | `0x6d4178` | No | Yes | LoadSceneCollision |
| `LoadScene` | `CStreaming` | `0x3281b0` | `0x6d418c` | No | Yes | LoadScene |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x6d4194` | No | Yes | LoadAllRequestedModels |
| `TidyUpMemory` | `CGame` | `0x328360` | `0x6d41a0` | No | Yes | TidyUpMemory |
| `Fade` | `CCamera` | `0x32ef70` | `0x6d41c8` | No | Yes | Fade |
| `Process` | `CWorld` | `0x325e00` | `0x6d41dc` | No | Yes | Process |
| `Process` | `CTheScripts` | `0x328710` | `0x6d41e0` | No | Yes | Process |
| `UpdateNumTagged` | `CTagManager` | `0x3253d0` | `0x6d41e4` | No | Yes | UpdateNumTagged |
| `RebuildPlayer` | `CClothes` | `0x32da60` | `0x6d41f8` | No | Yes | RebuildPlayer |
| `Update` | `CPopCycle` | `0x31faa0` | `0x6d41fc` | No | Yes | Update |
| `RemoveInappropriatePedModels` | `CStreaming` | `0x31a880` | `0x6d4200` | No | Yes | RemoveInappropriatePedModels |
| `ClearSpecificZonesToTriggerGangWar` | `CGangWars` | `0x329960` | `0x6d4204` | No | Yes | ClearSpecificZonesToTriggerGangWar |
| `FillZonesWithGangColours` | `CTheZones` | `0x329bf0` | `0x6d4234` | No | Yes | FillZonesWithGangColours |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941b08` | — | — | DATA | No | Yes |
| `0x3214bc` | CGenericGameStorage::DoGameSpecificStuffAfterSucessLoad | CGenericGameStorage | COMPUTED_CALL | Yes | Yes |
| `0x87e7d8` | — | — | INDIRECTION | No | Yes |
| `0x8e9808` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CGenericGameStorage::DoGameSpecificStuffAfterSucessLoad | CGenericGameStorage | WRITE | Yes | Yes |

## Class Context: `CGenericGameStorage`

```mermaid
classDiagram
    class CGenericGameStorage {
        undefined ?
        GetSavedVersionNumber()
        DoGameSpecificStuffBeforeSave()
        InitRadioStationPositionList()
        GetCurrentVersionNumber()
        DoGameSpecificStuffAfterSucessLoad()
    }
    note "No inheritance relations found"
```

