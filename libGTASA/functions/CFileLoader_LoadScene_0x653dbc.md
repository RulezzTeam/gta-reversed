# Function: `LoadScene`

> **Qualified Name:** `CFileLoader::LoadScene`

| Property | Value |
| -------- | ----- |
| **Address** | `0x653dbc` |
| **Signature** | `void LoadScene(char * pFilename)` |
| **Return Type** | `void` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 546 |
| **Body Range** | `0x653dbc` .. `0x654643` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:2204
DWARF DIE: bfc563
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x653dbc
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: void LoadScene(char * pFilename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: LoadLine @ 0x329ed0 | CFileLoader
 * CALLEE: LoadObjectInstance @ 0x330fd0 | CFileLoader
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: CreateZone @ 0x32a8f0 | CTheZones
 * CALLEE: LoadCullZone @ 0x656840 | CFileLoader
 * CALLEE: LoadOcclusionVolume @ 0x65696c | CFileLoader
 * CALLEE: LoadPedPathNode @ 0x655694 | CFileLoader
 * CALLEE: LoadGarage @ 0x656d64 | CFileLoader
 * CALLEE: LoadEntryExit @ 0x656b80 | CFileLoader
 * CALLEE: LoadPickup @ 0x656e14 | CFileLoader
 * CALLEE: LoadCarGenerator @ 0x321c40 | CFileLoader
 * CALLEE: LoadStuntJump @ 0x656f2c | CFileLoader
 * CALLEE: LoadTimeCyclesModifier @ 0x657000 | CFileLoader
 * CALLEE: LoadAudioZone @ 0x656a84 | CFileLoader
 * CALLEE: LoadCarPathNode @ 0x6557f8 | CFileLoader
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: GetNewIplEntityIndexArray @ 0x328540 | CIplStore
 * CALLEE: GetIplEntityIndexArray @ 0x329890 | CIplStore
 * CALLEE: SetupRelatedIpls @ 0x32fba0 | CIplStore
 * CALLEE: isCacheLoading @ 0x31ed00 | CColAccel
 * CALLEE: addIPLEntity @ 0x330c80 | CColAccel
 * CALLEE: SetupBigBuilding @ 0x323390 | CEntity
 * CALLEE: DeleteCollisionModel @ 0x32dca0 | CBaseModelInfo
 * CALLEE: SetColModel @ 0x319370 | CBaseModelInfo
 * CALLEE: cacheIPLSection @ 0x31a5b0 | CColAccel
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: RemoveRelatedIpls @ 0x3233c0 | CIplStore
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CEntity * * | CEntity
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: ulong | ulong
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: float | float
 * TYPE: float[2] | float[2
 * TYPE: eLevelName | eLevelName
 * TYPE: undefined8 | undefined8
 * TYPE: eZoneType | eZoneType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* FileLoader_overlay.cpp:2204
   DWARF DIE: bfc563
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFileLoader::LoadScene(char *pFilename)

{
  char cVar1;
  long lVar2;
  CEntity **ppCVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  int32 ipl;
  int32 iVar7;
  u_native fid;
  char *pLine;
  CEntity **ppCVar8;
  int32 iVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  CEntity *pCVar14;
  CEntity *pCVar15;
  CEntity **ppCVar16;
  CEntity **ppCVar17;
  ulong uVar18;
  int nodeId;
  CBaseModelInfo *this;
  CBaseModelInfo *pCVar19;
  CEntity *pCVar20;
  int local_154;
  eLevelName local_150;
  eZoneType eStack_14c;
  float local_148;
  float fStack_144;
  float local_140 [2];
  ulonglong local_138;
  float local_130;
  Char aCStack_12c [12];
  undefined1[12] auStack_120 [12];
  undefined8 uStack_114;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  int aiStack_f4 [33];
  
                    /* Unresolved local var: int32 pathNode@[???]
                       Unresolved local var: IPLLoadingStatus status@[???]
                       Unresolved local var: u_native id@[???]
                       Unresolved local var: char * pLine@[???]
                       Unresolved local var: CEntity * pEntity@[???]
                       Unresolved local var: int32 pathType@[???] */
  lVar2 = tpidr_el0;
  lVar10 = *(long *)(lVar2 + 0x28);
  gNumLoadedBuildings = 0;
  fid = CFileMgr::OpenFile(pFilename,"rb");
  pLine = LoadLine(fid);
  if (pLine != (char *)0x0) {
    iVar6 = 0;
    nodeId = -1;
    do {
      cVar1 = *pLine;
      iVar4 = iVar6;
      if ((cVar1 == '\0') || (cVar1 == '#')) goto switchD_00653ef8_caseD_3;
      if (iVar6 == 0) {
        switch(cVar1) {
        case 'c':
          if (((pLine[1] == 'u') && (pLine[2] == 'l')) && (pLine[3] == 'l')) {
            iVar4 = 5;
            goto switchD_00653ef8_caseD_3;
          }
          if (((pLine[1] == 'a') && (pLine[2] == 'r')) && (pLine[3] == 's')) goto LAB_006542dc;
          iVar6 = 0;
          goto switchD_00653ff8_caseD_66;
        case 'i':
          if ((pLine[1] != 'n') || (pLine[2] != 's')) goto LAB_00653fe0;
          iVar6 = (uint)(pLine[3] == 't') << 1;
          break;
        case 'm':
          if (((pLine[1] == 'u') && (pLine[2] == 'l')) && (pLine[3] == 't')) {
            iVar4 = 3;
            goto switchD_00653ef8_caseD_3;
          }
          goto LAB_00653fe0;
        case 'z':
          if (((pLine[1] == 'o') && (pLine[2] == 'n')) && (pLine[3] == 'e')) goto LAB_00654208;
LAB_00653fe0:
          iVar6 = 0;
        }
        switch(cVar1) {
        case 'e':
          if (((pLine[1] != 'n') || (pLine[2] != 'e')) || (pLine[3] != 'x'))
          goto switchD_00653ff8_caseD_66;
          iVar4 = 9;
          break;
        default:
switchD_00653ff8_caseD_66:
          iVar4 = iVar6;
          if (cVar1 == 'a') {
            if (((pLine[1] == 'u') && (pLine[2] == 'z')) && (iVar4 = 0xe, pLine[3] != 'o')) {
              iVar4 = iVar6;
            }
          }
          else if (cVar1 == 't') {
            if (((pLine[1] == 'c') && (pLine[2] == 'y')) && (pLine[3] == 'c')) {
              iVar4 = 0xd;
            }
          }
          else if ((((cVar1 == 'j') && (pLine[1] == 'u')) && (pLine[2] == 'm')) && (pLine[3] == 'p')
                  ) {
            iVar4 = 0xc;
          }
          break;
        case 'g':
          if (((pLine[1] != 'r') || (pLine[2] != 'g')) || (pLine[3] != 'e'))
          goto switchD_00653ff8_caseD_66;
          iVar4 = 8;
          break;
        case 'o':
          if (((pLine[1] != 'c') || (pLine[2] != 'c')) || (pLine[3] != 'l'))
          goto switchD_00653ff8_caseD_66;
          iVar4 = 6;
          break;
        case 'p':
          if (((pLine[1] == 'a') && (pLine[2] == 't')) && (pLine[3] == 'h')) {
            iVar4 = 1;
          }
          else {
            if (((pLine[1] != 'i') || (pLine[2] != 'c')) || (pLine[3] != 'k'))
            goto switchD_00653ff8_caseD_66;
            iVar4 = 10;
          }
        }
      }
      else {
        if (((cVar1 == 'e') && (pLine[1] == 'n')) && (pLine[2] == 'd')) {
          iVar4 = 0;
          goto switchD_00653ef8_caseD_3;
        }
        switch(iVar6) {
        case 1:
          goto switchD_00653ef8_caseD_1;
        case 2:
          pCVar14 = LoadObjectInstance(pLine);
          lVar11 = (long)gNumLoadedBuildings;
          gNumLoadedBuildings = gNumLoadedBuildings + 1;
          gpLoadedBuildings[lVar11] = pCVar14;
          iVar4 = 2;
          break;
        case 4:
                    /* Begin: inline void LoadZone(char * pLine)
                       Unresolved local var: char[21] name@[DW_OP_breg31(sp): +240]
                       Unresolved local var: char[10] text_label@[DW_OP_breg31(sp): +228]
                       Unresolved local var: int32 level@[???]
                       Unresolved local var: int32 type@[???] */
          iVar6 = sscanf(pLine,"%s %d %f %f %f %f %f %f %d %s",auStack_120,(int *)&eStack_14c,
                         (double *)&local_138,(double *)((ulong)&local_138 | 4),(double *)&local_130
                         ,(double *)&local_148,(double *)((ulong)&local_148 | 4),(double *)local_140
                         ,(int *)&local_150,(char *)aCStack_12c);
          if (iVar6 == 10) {
            CTheZones::CreateZone
                      (auStack_120,eStack_14c,(float)local_138,local_138._4_4_,local_130,local_148,
                       fStack_144,local_140[0],local_150,aCStack_12c);
          }
LAB_00654208:
          iVar4 = 4;
          break;
        case 5:
          LoadCullZone(pLine);
          iVar4 = 5;
          break;
        case 6:
          LoadOcclusionVolume(pLine,pFilename);
          iVar4 = 6;
          break;
        case 7:
          if (nodeId == -1) {
                    /* Begin: inline int32 LoadPathHeader(char * pLine, int32 * type)
                       Unresolved local var: char *[21] PathName@[DW_OP_breg31(sp): +240]
                       Unresolved local var: int32 nPathIndex@[???] */
            sscanf(pLine,"%d %d %s",&local_154,(int *)&local_138,auStack_120);
            iVar6 = 0;
          }
          else {
            if (local_154 == 2) {
              bVar5 = true;
LAB_00654344:
              LoadCarPathNode(pLine,-1,nodeId,bVar5);
            }
            else {
              if (local_154 == 1) {
                bVar5 = false;
                goto LAB_00654344;
              }
              if (local_154 == 0) {
                LoadPedPathNode(pLine,-1,nodeId);
              }
            }
            iVar6 = -1;
            if (nodeId != 0xb) {
              iVar6 = nodeId + 1;
            }
          }
          nodeId = iVar6;
          iVar4 = 7;
          break;
        case 8:
          LoadGarage(pLine);
          iVar4 = 8;
          break;
        case 9:
          LoadEntryExit(pLine);
          iVar4 = 9;
          break;
        case 10:
          LoadPickup(pLine);
          iVar4 = 10;
          break;
        case 0xb:
                    /* Begin: inline void LoadCarGenerator(char * pLine, int32 level)
                       Unresolved local var: CFileCarGenerator carGen@[???] */
          iVar6 = sscanf(pLine,"%f %f %f %f %d %d %d %d %d %d %d %d",(double *)auStack_120,
                         (double *)((ulong)auStack_120 | 4),(double *)(auStack_120 + 8),
                         (double *)&uStack_114,(int *)((long)&uStack_114 + 4),&iStack_10c,
                         &iStack_108,&iStack_104,&iStack_100,&iStack_fc,&iStack_f8,aiStack_f4);
          if (iVar6 == 0xc) {
            LoadCarGenerator((CFileCarGenerator *)auStack_120,0);
          }
LAB_006542dc:
          iVar4 = 0xb;
          break;
        case 0xc:
          LoadStuntJump(pLine);
          iVar4 = 0xc;
          break;
        case 0xd:
          LoadTimeCyclesModifier(pLine);
          iVar4 = 0xd;
          break;
        case 0xe:
          LoadAudioZone(pLine);
          iVar4 = 0xe;
        }
      }
switchD_00653ef8_caseD_3:
      iVar6 = iVar4;
      pLine = LoadLine(fid);
    } while (pLine != (char *)0x0);
  }
switchD_00653ef8_caseD_1:
  CFileMgr::CloseFile(fid);
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int32 iplIndex@[???]
                       Unresolved local var: int32 num@[???] */
  if (gNumLoadedBuildings < 1) {
    ipl = -1;
    iVar9 = gNumLoadedBuildings;
    goto LAB_00654410;
  }
                    /* Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: CEntity * * pEntityArray@[???] */
  ipl = CIplStore::GetNewIplEntityIndexArray(gNumLoadedBuildings);
  ppCVar8 = CIplStore::GetIplEntityIndexArray(ipl);
  iVar9 = gNumLoadedBuildings;
                    /* Begin: lexical_block_3_0_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  if (gNumLoadedBuildings < 1) goto LAB_00654410;
  uVar12 = (ulong)gNumLoadedBuildings;
  if ((uint)gNumLoadedBuildings < 4) {
LAB_006543e4:
    uVar13 = 0;
  }
  else {
    uVar13 = uVar12 & 0xfffffffffffffffc;
    if (uVar13 != 0) {
      if ((ppCVar8 < gpLoadedBuildings + uVar12) && (gpLoadedBuildings < ppCVar8 + uVar12))
      goto LAB_006543e4;
      ppCVar16 = gpLoadedBuildings + 2;
      ppCVar17 = ppCVar8 + 2;
      uVar18 = uVar13;
      do {
        ppCVar3 = ppCVar16 + -1;
        pCVar14 = ppCVar16[-2];
        pCVar20 = ppCVar16[1];
        pCVar15 = *ppCVar16;
        ppCVar16 = ppCVar16 + 4;
        uVar18 = uVar18 - 4;
        ppCVar17[-1] = *ppCVar3;
        ppCVar17[-2] = pCVar14;
        ppCVar17[1] = pCVar20;
        *ppCVar17 = pCVar15;
        ppCVar17 = ppCVar17 + 4;
      } while (uVar18 != 0);
      if (uVar13 == uVar12) goto LAB_00654410;
    }
  }
  do {
    uVar18 = uVar13 + 1;
    ppCVar8[uVar13] = gpLoadedBuildings[uVar13];
    uVar13 = uVar18;
  } while ((long)uVar18 < (long)uVar12);
LAB_00654410:
  ppCVar8 = gpLoadedBuildings;
  iVar7 = CIplStore::SetupRelatedIpls(pFilename,ipl,gpLoadedBuildings + iVar9);
  iVar9 = gNumLoadedBuildings;
                    /* Begin: inline void AddBuildingInstancesToWorld(uint32 extra)
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CEntity * pEntity@[???]
                       Unresolved local var: CEntity * pLod@[???] */
  if (0 < gNumLoadedBuildings) {
    lVar11 = (long)gNumLoadedBuildings;
    do {
      pCVar14 = *ppCVar8;
      if (pCVar14->m_pLod == (CEntity *)0xffffffffffffffff) {
        pCVar14->m_pLod = (CEntity *)0x0;
      }
      else {
        pCVar15 = gpLoadedBuildings[(long)pCVar14->m_pLod];
        pCVar14->m_pLod = pCVar15;
                    /* Begin: inline void AddLodChild(CEntity * this) */
        pCVar15->numLodChildren = pCVar15->numLodChildren + '\x01';
      }
      lVar11 = lVar11 + -1;
      ppCVar8 = ppCVar8 + 1;
    } while (lVar11 != 0);
  }
  if (iVar9 + iVar7 != 0) {
    lVar11 = 0;
    do {
      bVar5 = CColAccel::isCacheLoading();
      if ((lVar11 < gNumLoadedBuildings) || (!bVar5)) {
        if (gNumLoadedBuildings <= lVar11) {
          CColAccel::addIPLEntity(gpLoadedBuildings,gNumLoadedBuildings,(int32)lVar11);
        }
        pCVar14 = gpLoadedBuildings[lVar11];
                    /* Begin: inline int32 GetNumLodChildren(CEntity * this) */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline float GetLodDistance(CBaseModelInfo * this) */
        if ((pCVar14->numLodChildren != '\0') ||
           (300.0 < CModelInfo::ms_modelInfoPtrs[pCVar14->m_nModelIndex]->m_lodDistance *
                    TheCamera.LODDistMultiplier)) {
          CEntity::SetupBigBuilding(pCVar14);
        }
                    /* Begin: inline CEntity * GetLod(CEntity * this) */
        pCVar15 = pCVar14->m_pLod;
        if (pCVar15 != (CEntity *)0x0) {
                    /* Begin: lexical_block_3_1_8
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Unresolved local var: CBaseModelInfo * pLodModelInfo@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
          pCVar19 = CModelInfo::ms_modelInfoPtrs[pCVar14->m_nModelIndex];
          iVar6 = pCVar15->numLodChildren - 1;
          if (iVar6 == 0) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
            this = CModelInfo::ms_modelInfoPtrs[pCVar15->m_nModelIndex];
            if (((byte)(pCVar14->m_nFlags).field_0x2 >> 4 & 1) != 0) {
              pCVar15->m_nFlags = (CFlags)((ulong)pCVar15->m_nFlags | 0x100000);
            }
                    /* Begin: inline bool HasColModel(CBaseModelInfo * this) */
                    /* Begin: inline bool HasColModel(CBaseModelInfo * this) */
            if ((pCVar19->m_pColModel != (CColModel *)0x0) &&
               ((this->m_pColModel == (CColModel *)0x0 ||
                (this->m_pColModel != pCVar19->m_pColModel)))) {
              CBaseModelInfo::DeleteCollisionModel(this);
              CBaseModelInfo::SetColModel(this,pCVar19->m_pColModel,false);
            }
          }
          else if (((byte)pCVar19->m_flags >> 5 & 1) == 0) {
            pCVar15->numLodChildren = (uint8)iVar6;
                    /* Begin: inline void SetLod(CEntity * this, CEntity * pEntity) */
            pCVar14->m_pLod = (CEntity *)0x0;
          }
          else {
                    /* Begin: inline void SetLodDistance(CBaseModelInfo * this, float dist) */
            pCVar19->m_lodDistance = 400.0;
          }
        }
      }
      lVar11 = lVar11 + 1;
      iVar9 = gNumLoadedBuildings;
    } while ((uint)lVar11 < (uint)(gNumLoadedBuildings + iVar7));
  }
  CColAccel::cacheIPLSection(gpLoadedBuildings,iVar9);
  if (0 < gNumLoadedBuildings) {
    lVar11 = 0;
    do {
      CWorld::Add(gpLoadedBuildings[lVar11]);
      lVar11 = lVar11 + 1;
    } while (lVar11 < gNumLoadedBuildings);
  }
  CIplStore::RemoveRelatedIpls(ipl);
  if (*(long *)(lVar2 + 0x28) == lVar10) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x653de0` | **CALLOTHER** | `(unique, 0x100001ae, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x653de4` | **INT_ADD** | `(unique, 0x100008d3, 8)` | `(unique, 0x100001ae, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x653de4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x653de4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100008d3, 8)` | Type cast without changing bit representation |
| 4 | `0x653e00` | **COPY** | `(ram, 0xd45b68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x653e04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (register, 0x4000, 8), (unique, 0x100004eb, 8)` | Direct function call |
| 6 | `0x653e04` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x653e04` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x653e04` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x653e04` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x653e04` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x653e04` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x653e04` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x653e04` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x653e04` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x653e04` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x653e04` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x653e04` | **COPY** | `(unique, 0x100004eb, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 18 | `0x653e0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x653e0c` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x653e0c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x653e0c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x653e0c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x653e0c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x653e0c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x653e0c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x653e0c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x653e0c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x653e0c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x653e0c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x653e10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x653e10` | **CBRANCH** | `` | `(ram, 0x65437c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x653e14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x653e18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x653e1c` | **INT_OR** | `(unique, 0x100008e3, 8)` | `(unique, 0x100008db, 8), (const, 0x4, 8)` | Bitwise OR |
| 35 | `0x653e1c` | **CAST** | `(unique, 0x100008db, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 36 | `0x653e1c` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x100008e3, 8)` | Type cast without changing bit representation |
| 37 | `0x653e20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x653e28` | **INT_OR** | `(unique, 0x100008f3, 8)` | `(unique, 0x100008eb, 8), (const, 0x4, 8)` | Bitwise OR |
| 39 | `0x653e28` | **CAST** | `(unique, 0x100008eb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 40 | `0x653e28` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100008f3, 8)` | Type cast without changing bit representation |
| 41 | `0x653e2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x653e34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x653e3c` | **INT_OR** | `(unique, 0x10000903, 8)` | `(unique, 0x100008fb, 8), (const, 0x4, 8)` | Bitwise OR |
| 44 | `0x653e3c` | **CAST** | `(unique, 0x100008fb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 45 | `0x653e3c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000903, 8)` | Type cast without changing bit representation |
| 46 | `0x653e44` | **PTRSUB** | `(unique, 0x10000784, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x653e44` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000784, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x653e4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeec, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x653e54` | **PTRSUB** | `(unique, 0x10000794, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeec, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x653e54` | **INT_ADD** | `(unique, 0x10000913, 8)` | `(unique, 0x1000090b, 8), (const, 0x4, 8)` | Integer addition |
| 51 | `0x653e54` | **CAST** | `(unique, 0x1000090b, 8)` | `(unique, 0x10000794, 8)` | Type cast without changing bit representation |
| 52 | `0x653e54` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000913, 8)` | Type cast without changing bit representation |
| 53 | `0x653e5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x653e64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x653e6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffefc, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x653e74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x653e7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff04, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x653e90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x653e94` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 60 | `0x653ea8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff0c, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x653eac` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 62 | `0x653eb4` | **BRANCH** | `` | `(ram, 0x654360, 1)` | Unconditional jump to target address |
| 63 | `0x653eb8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 64 | `0x653eb8` | **CBRANCH** | `` | `(ram, 0x653f20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 65 | `0x653ebc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x65, 1)` | Integer equality comparison (==) |
| 66 | `0x653ec0` | **CBRANCH** | `` | `(ram, 0x653ee4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x653ec4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x653ec4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 69 | `0x653ec8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6e, 1)` | Integer equality comparison (==) |
| 70 | `0x653ecc` | **CBRANCH** | `` | `(ram, 0x653ee4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x653ed0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x653ed0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 73 | `0x653ed4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x64, 1)` | Integer equality comparison (==) |
| 74 | `0x653ed8` | **CBRANCH** | `` | `(ram, 0x653ee4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x653edc` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 76 | `0x653ee0` | **BRANCH** | `` | `(ram, 0x654370, 1)` | Unconditional jump to target address |
| 77 | `0x653ee0` | **COPY** | `(unique, 0x1000081f, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 78 | `0x653ef8` | **BRANCHIND** | `` | `(register, 0x40a8, 4)` | Indirect (computed) branch; target from register/memory |
| 79 | `0x653efc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330fd0, 8), (register, 0x4000, 8)` | Direct function call |
| 80 | `0x653efc` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x653efc` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x653efc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x653efc` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x653efc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x653efc` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x653efc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x653efc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x653efc` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x653efc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x653efc` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x653f00` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd45b68, 4)` | Sign-extend integer to a larger bit-width |
| 92 | `0x653f0c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 93 | `0x653f10` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd45b68, 4), (const, 0x1, 4)` | Integer addition |
| 94 | `0x653f14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 95 | `0x653f14` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x653f14` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(const, 0x0, 8), (const, 0xd45b70, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x653f14` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000052b, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x653f1c` | **BRANCH** | `` | `(ram, 0x654370, 1)` | Unconditional jump to target address |
| 99 | `0x653f1c` | **COPY** | `(unique, 0x1000087f, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 100 | `0x653f34` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 101 | `0x653f38` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x653f38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 103 | `0x653f3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x75, 1)` | Integer equality comparison (==) |
| 104 | `0x653f40` | **CBRANCH** | `` | `(ram, 0x654028, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x653f44` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x653f44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 107 | `0x653f48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6c, 1)` | Integer equality comparison (==) |
| 108 | `0x653f4c` | **CBRANCH** | `` | `(ram, 0x654028, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x653f50` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x653f50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 111 | `0x653f54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6c, 1)` | Integer equality comparison (==) |
| 112 | `0x653f58` | **CBRANCH** | `` | `(ram, 0x654028, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x653f5c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 114 | `0x653f60` | **BRANCH** | `` | `(ram, 0x654370, 1)` | Unconditional jump to target address |
| 115 | `0x653f60` | **COPY** | `(unique, 0x10000887, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 116 | `0x653f64` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x653f64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 118 | `0x653f68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6e, 1)` | Integer inequality comparison (!=) |
| 119 | `0x653f6c` | **CBRANCH** | `` | `(ram, 0x653fe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x653f70` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x653f70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 122 | `0x653f74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x73, 1)` | Integer inequality comparison (!=) |
| 123 | `0x653f78` | **CBRANCH** | `` | `(ram, 0x653fe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x653f7c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x653f7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 126 | `0x653f80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x74, 1)` | Integer equality comparison (==) |
| 127 | `0x653f88` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Left bit shift |
| 128 | `0x653f88` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 129 | `0x653f8c` | **BRANCH** | `` | `(ram, 0x653fe4, 1)` | Unconditional jump to target address |
| 130 | `0x653f90` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x653f90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 132 | `0x653f94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x75, 1)` | Integer equality comparison (==) |
| 133 | `0x653f98` | **CBRANCH** | `` | `(ram, 0x653fe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 134 | `0x653f9c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x653f9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 136 | `0x653fa0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6c, 1)` | Integer equality comparison (==) |
| 137 | `0x653fa4` | **CBRANCH** | `` | `(ram, 0x653fe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x653fa8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x653fa8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 140 | `0x653fac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x74, 1)` | Integer equality comparison (==) |
| 141 | `0x653fb0` | **CBRANCH** | `` | `(ram, 0x653fe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 142 | `0x653fb4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 143 | `0x653fb8` | **BRANCH** | `` | `(ram, 0x654370, 1)` | Unconditional jump to target address |
| 144 | `0x653fb8` | **COPY** | `(unique, 0x10000883, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 145 | `0x653fbc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x653fbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 147 | `0x653fc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6f, 1)` | Integer equality comparison (==) |
| 148 | `0x653fc4` | **CBRANCH** | `` | `(ram, 0x653fe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 149 | `0x653fc8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x653fc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 151 | `0x653fcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6e, 1)` | Integer equality comparison (==) |
| 152 | `0x653fd0` | **CBRANCH** | `` | `(ram, 0x653fe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 153 | `0x653fd4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x653fd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 155 | `0x653fd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x65, 1)` | Integer equality comparison (==) |
| 156 | `0x653fdc` | **CBRANCH** | `` | `(ram, 0x654208, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 157 | `0x653fe0` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 158 | `0x653fe4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x653ff8` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 160 | `0x653ffc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x653ffc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 162 | `0x654000` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6e, 1)` | Integer inequality comparison (!=) |
| 163 | `0x654004` | **CBRANCH** | `` | `(ram, 0x654104, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 164 | `0x654008` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x654008` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 166 | `0x65400c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x65, 1)` | Integer inequality comparison (!=) |
| 167 | `0x654010` | **CBRANCH** | `` | `(ram, 0x654104, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 168 | `0x654014` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x654014` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 170 | `0x654018` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x78, 1)` | Integer inequality comparison (!=) |
| 171 | `0x65401c` | **CBRANCH** | `` | `(ram, 0x654104, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 172 | `0x654020` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 173 | `0x654024` | **BRANCH** | `` | `(ram, 0x654370, 1)` | Unconditional jump to target address |
| 174 | `0x654024` | **COPY** | `(unique, 0x1000089b, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 175 | `0x654028` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x654028` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 177 | `0x65402c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x61, 1)` | Integer equality comparison (==) |
| 178 | `0x654030` | **CBRANCH** | `` | `(ram, 0x65404c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 179 | `0x654034` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x654034` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 181 | `0x654038` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x72, 1)` | Integer equality comparison (==) |
| 182 | `0x65403c` | **CBRANCH** | `` | `(ram, 0x65404c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 183 | `0x654040` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x654040` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 185 | `0x654044` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x73, 1)` | Integer equality comparison (==) |
| 186 | `0x654048` | **CBRANCH** | `` | `(ram, 0x6542dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 187 | `0x65404c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 188 | `0x654050` | **BRANCH** | `` | `(ram, 0x654104, 1)` | Unconditional jump to target address |
| 189 | `0x654054` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x654054` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 191 | `0x654058` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x72, 1)` | Integer inequality comparison (!=) |
| 192 | `0x65405c` | **CBRANCH** | `` | `(ram, 0x654104, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 193 | `0x654060` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x654060` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 195 | `0x654064` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x67, 1)` | Integer inequality comparison (!=) |
| 196 | `0x654068` | **CBRANCH** | `` | `(ram, 0x654104, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 197 | `0x65406c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x65406c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 199 | `0x654070` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x65, 1)` | Integer inequality comparison (!=) |
| 200 | `0x654074` | **CBRANCH** | `` | `(ram, 0x654104, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 201 | `0x654078` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 202 | `0x65407c` | **BRANCH** | `` | `(ram, 0x654370, 1)` | Unconditional jump to target address |
| 203 | `0x65407c` | **COPY** | `(unique, 0x10000897, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 204 | `0x654080` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x654080` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 206 | `0x654084` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x63, 1)` | Integer inequality comparison (!=) |
| 207 | `0x654088` | **CBRANCH** | `` | `(ram, 0x654104, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 208 | `0x65408c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x65408c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 210 | `0x654090` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x63, 1)` | Integer inequality comparison (!=) |
| 211 | `0x654094` | **CBRANCH** | `` | `(ram, 0x654104, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 212 | `0x654098` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x654098` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 214 | `0x65409c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6c, 1)` | Integer inequality comparison (!=) |
| 215 | `0x6540a0` | **CBRANCH** | `` | `(ram, 0x654104, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 216 | `0x6540a4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 217 | `0x6540a8` | **BRANCH** | `` | `(ram, 0x654370, 1)` | Unconditional jump to target address |
| 218 | `0x6540a8` | **COPY** | `(unique, 0x10000893, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 219 | `0x6540ac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x6540ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 221 | `0x6540b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x61, 1)` | Integer equality comparison (==) |
| 222 | `0x6540b4` | **CBRANCH** | `` | `(ram, 0x6540d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 223 | `0x6540b8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x6540b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 225 | `0x6540bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x74, 1)` | Integer equality comparison (==) |
| 226 | `0x6540c0` | **CBRANCH** | `` | `(ram, 0x6540d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 227 | `0x6540c4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x6540c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 229 | `0x6540c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x68, 1)` | Integer equality comparison (==) |
| 230 | `0x6540cc` | **CBRANCH** | `` | `(ram, 0x6540d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 231 | `0x6540d0` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 232 | `0x6540d4` | **BRANCH** | `` | `(ram, 0x654370, 1)` | Unconditional jump to target address |
| 233 | `0x6540d4` | **COPY** | `(unique, 0x1000088b, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 234 | `0x6540d8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x6540d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 236 | `0x6540dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x69, 1)` | Integer inequality comparison (!=) |
| 237 | `0x6540e0` | **CBRANCH** | `` | `(ram, 0x654104, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 238 | `0x6540e4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x6540e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 240 | `0x6540e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x63, 1)` | Integer inequality comparison (!=) |
| 241 | `0x6540ec` | **CBRANCH** | `` | `(ram, 0x654104, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 242 | `0x6540f0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x6540f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 244 | `0x6540f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6b, 1)` | Integer inequality comparison (!=) |
| 245 | `0x6540f8` | **CBRANCH** | `` | `(ram, 0x654104, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 246 | `0x6540fc` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 247 | `0x654100` | **BRANCH** | `` | `(ram, 0x654370, 1)` | Unconditional jump to target address |
| 248 | `0x654100` | **COPY** | `(unique, 0x1000088f, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 249 | `0x654104` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x61, 1)` | Integer equality comparison (==) |
| 250 | `0x654104` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x654108` | **CBRANCH** | `` | `(ram, 0x654148, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 252 | `0x654108` | **COPY** | `(unique, 0x100008cf, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 253 | `0x65410c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x74, 1)` | Integer equality comparison (==) |
| 254 | `0x654110` | **CBRANCH** | `` | `(ram, 0x654174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 255 | `0x654114` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6a, 1)` | Integer equality comparison (==) |
| 256 | `0x654118` | **CBRANCH** | `` | `(ram, 0x654370, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 257 | `0x65411c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x65411c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 259 | `0x654120` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x75, 1)` | Integer equality comparison (==) |
| 260 | `0x654124` | **CBRANCH** | `` | `(ram, 0x654370, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 261 | `0x654128` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x654128` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 263 | `0x65412c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6d, 1)` | Integer equality comparison (==) |
| 264 | `0x654130` | **CBRANCH** | `` | `(ram, 0x654370, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 265 | `0x654134` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x654134` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 267 | `0x654138` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x70, 1)` | Integer equality comparison (==) |
| 268 | `0x65413c` | **CBRANCH** | `` | `(ram, 0x654370, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 269 | `0x654140` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 270 | `0x654144` | **BRANCH** | `` | `(ram, 0x654370, 1)` | Unconditional jump to target address |
| 271 | `0x654144` | **COPY** | `(unique, 0x10000837, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 272 | `0x654148` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x654148` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 274 | `0x65414c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x75, 1)` | Integer equality comparison (==) |
| 275 | `0x654150` | **CBRANCH** | `` | `(ram, 0x654370, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 276 | `0x654154` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x654154` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 278 | `0x654158` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x7a, 1)` | Integer equality comparison (==) |
| 279 | `0x65415c` | **CBRANCH** | `` | `(ram, 0x654370, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 280 | `0x654160` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x654160` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 282 | `0x654164` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6f, 1)` | Integer inequality comparison (!=) |
| 283 | `0x654168` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 284 | `0x65416c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 285 | `0x65416c` | **COPY** | `(unique, 0x1000089f, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 286 | `0x65416c` | **COPY** | `(unique, 0x100008a3, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 287 | `0x654174` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x654174` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 289 | `0x654178` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x63, 1)` | Integer equality comparison (==) |
| 290 | `0x65417c` | **CBRANCH** | `` | `(ram, 0x654370, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 291 | `0x654180` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x654180` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 293 | `0x654184` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x79, 1)` | Integer equality comparison (==) |
| 294 | `0x654188` | **CBRANCH** | `` | `(ram, 0x654370, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 295 | `0x65418c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x65418c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 297 | `0x654190` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x63, 1)` | Integer equality comparison (==) |
| 298 | `0x654194` | **CBRANCH** | `` | `(ram, 0x654370, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 299 | `0x654198` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 300 | `0x65419c` | **BRANCH** | `` | `(ram, 0x654370, 1)` | Unconditional jump to target address |
| 301 | `0x65419c` | **COPY** | `(unique, 0x10000847, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 302 | `0x6541a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x6541a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed4, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x6541bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x6541c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb4, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x6541cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x6541d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x6541dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1000050b, 8), (...` | Direct function call |
| 309 | `0x6541dc` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6541dc` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x6541dc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6541dc` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x6541dc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x6541dc` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x6541dc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x6541dc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x6541dc` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x6541dc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x6541dc` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6541dc` | **COPY** | `(unique, 0x1000050b, 8)` | `(const, 0x857ed8, 8)` | Direct copy/assignment of a value |
| 321 | `0x6541dc` | **CAST** | `(unique, 0x10000943, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 322 | `0x6541dc` | **CAST** | `(unique, 0x1000094b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 323 | `0x6541dc` | **CAST** | `(unique, 0x10000953, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 324 | `0x6541dc` | **CAST** | `(unique, 0x1000095b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 325 | `0x6541dc` | **CAST** | `(unique, 0x10000963, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 326 | `0x6541dc` | **CAST** | `(unique, 0x1000096b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 327 | `0x6541dc` | **CAST** | `(unique, 0x10000973, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 328 | `0x6541e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 329 | `0x6541e4` | **CBRANCH** | `` | `(ram, 0x654208, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 330 | `0x6541fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x654200` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed4, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x654204` | **CALL** | `` | `(ram, 0x32a8f0, 8), (unique, 0x23700, 8), (stack, 0xfffffffffffffeb4,...` | Direct function call |
| 333 | `0x654204` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x654204` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x654204` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x654204` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x654204` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x654204` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x654204` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x654204` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x654204` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x654204` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x654204` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x654208` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 345 | `0x654208` | **MULTIEQUAL** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (ram, 0xd45b68, 4), (ram, 0xd45b68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x654208` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x654208` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x654208` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x654208` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x654208` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x654208` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x654208` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x654208` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x654208` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x654208` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x65420c` | **BRANCH** | `` | `(ram, 0x654370, 1)` | Unconditional jump to target address |
| 357 | `0x65420c` | **COPY** | `(unique, 0x1000087b, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 358 | `0x654210` | **CALL** | `` | `(ram, 0x656840, 8), (register, 0x4000, 8)` | Direct function call |
| 359 | `0x654210` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x654210` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x654210` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x654210` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x654210` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x654210` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x654210` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x654210` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x654210` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x654210` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x654210` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x654214` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 371 | `0x654218` | **BRANCH** | `` | `(ram, 0x654370, 1)` | Unconditional jump to target address |
| 372 | `0x654218` | **COPY** | `(unique, 0x10000877, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 373 | `0x654220` | **CALL** | `` | `(ram, 0x65696c, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 374 | `0x654220` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x654220` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x654220` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x654220` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x654220` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x654220` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x654220` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x654220` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x654220` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x654220` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x654220` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x654224` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 386 | `0x654228` | **BRANCH** | `` | `(ram, 0x654370, 1)` | Unconditional jump to target address |
| 387 | `0x654228` | **COPY** | `(unique, 0x10000873, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 388 | `0x65422c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 389 | `0x654230` | **CBRANCH** | `` | `(ram, 0x654308, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 390 | `0x654238` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 391 | `0x65423c` | **CBRANCH** | `` | `(ram, 0x654328, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 392 | `0x654240` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 393 | `0x654244` | **CBRANCH** | `` | `(ram, 0x654338, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 394 | `0x654248` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 395 | `0x654248` | **CBRANCH** | `` | `(ram, 0x654348, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 396 | `0x654254` | **CALL** | `` | `(ram, 0x655694, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), (r...` | Direct function call |
| 397 | `0x654254` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x654254` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x654254` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x654254` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x654254` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x654254` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x654254` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x654254` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x654254` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x654254` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x654254` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x654258` | **BRANCH** | `` | `(ram, 0x654348, 1)` | Unconditional jump to target address |
| 409 | `0x65425c` | **CALL** | `` | `(ram, 0x656d64, 8), (register, 0x4000, 8)` | Direct function call |
| 410 | `0x65425c` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x65425c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x65425c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x65425c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x65425c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x65425c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x65425c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x65425c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x65425c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x65425c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x65425c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x654260` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 422 | `0x654264` | **BRANCH** | `` | `(ram, 0x654370, 1)` | Unconditional jump to target address |
| 423 | `0x654264` | **COPY** | `(unique, 0x1000086b, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 424 | `0x654268` | **CALL** | `` | `(ram, 0x656b80, 8), (register, 0x4000, 8)` | Direct function call |
| 425 | `0x654268` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x654268` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x654268` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x654268` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x654268` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x654268` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x654268` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x654268` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x654268` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x654268` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x654268` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x65426c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 437 | `0x654270` | **BRANCH** | `` | `(ram, 0x654370, 1)` | Unconditional jump to target address |
| 438 | `0x654270` | **COPY** | `(unique, 0x10000867, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 439 | `0x654274` | **CALL** | `` | `(ram, 0x656e14, 8), (register, 0x4000, 8)` | Direct function call |
| 440 | `0x654274` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x654274` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x654274` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x654274` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x654274` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x654274` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x654274` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x654274` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x654274` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x654274` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x654274` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x654278` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 452 | `0x65427c` | **BRANCH** | `` | `(ram, 0x654370, 1)` | Unconditional jump to target address |
| 453 | `0x65427c` | **COPY** | `(unique, 0x10000863, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 454 | `0x654298` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x6542c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000503, 8), (...` | Direct function call |
| 456 | `0x6542c4` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x6542c4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x6542c4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x6542c4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x6542c4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x6542c4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x6542c4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x6542c4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x6542c4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x6542c4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x6542c4` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x6542c4` | **COPY** | `(unique, 0x10000503, 8)` | `(const, 0x857ea8, 8)` | Direct copy/assignment of a value |
| 468 | `0x6542c4` | **CAST** | `(unique, 0x1000091b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 469 | `0x6542c4` | **CAST** | `(unique, 0x10000923, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 470 | `0x6542c4` | **CAST** | `(unique, 0x1000092b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 471 | `0x6542c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| 472 | `0x6542cc` | **CBRANCH** | `` | `(ram, 0x6542dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 473 | `0x6542d0` | **PTRSUB** | `(unique, 0x10000933, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x6542d0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000933, 8)` | Type cast without changing bit representation |
| 475 | `0x6542d8` | **CALL** | `` | `(ram, 0x321c40, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 476 | `0x6542d8` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x6542d8` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x6542d8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x6542d8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x6542d8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x6542d8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x6542d8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x6542d8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x6542d8` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x6542d8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x6542d8` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x6542dc` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 488 | `0x6542dc` | **MULTIEQUAL** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (ram, 0xd45b68, 4), (ram, 0xd45b68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x6542dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x6542dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x6542dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x6542dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x6542dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x6542dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x6542dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x6542dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x6542dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x6542dc` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x6542e0` | **BRANCH** | `` | `(ram, 0x654370, 1)` | Unconditional jump to target address |
| 500 | `0x6542e0` | **COPY** | `(unique, 0x1000085f, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 501 | `0x6542e4` | **CALL** | `` | `(ram, 0x656f2c, 8), (register, 0x4000, 8)` | Direct function call |
| 502 | `0x6542e4` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x6542e4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x6542e4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x6542e4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x6542e4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x6542e4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x6542e4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x6542e4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x6542e4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x6542e4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x6542e4` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x6542e8` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 514 | `0x6542ec` | **BRANCH** | `` | `(ram, 0x654370, 1)` | Unconditional jump to target address |
| 515 | `0x6542ec` | **COPY** | `(unique, 0x1000085b, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 516 | `0x6542f0` | **CALL** | `` | `(ram, 0x657000, 8), (register, 0x4000, 8)` | Direct function call |
| 517 | `0x6542f0` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x6542f0` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x6542f0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x6542f0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x6542f0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x6542f0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x6542f0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x6542f0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x6542f0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x6542f0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x6542f0` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x6542f4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 529 | `0x6542f8` | **BRANCH** | `` | `(ram, 0x654370, 1)` | Unconditional jump to target address |
| 530 | `0x6542f8` | **COPY** | `(unique, 0x10000857, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 531 | `0x6542fc` | **CALL** | `` | `(ram, 0x656a84, 8), (register, 0x4000, 8)` | Direct function call |
| 532 | `0x6542fc` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x6542fc` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x6542fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x6542fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x6542fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x6542fc` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x6542fc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x6542fc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x6542fc` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x6542fc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x6542fc` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x654300` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 544 | `0x654304` | **BRANCH** | `` | `(ram, 0x654370, 1)` | Unconditional jump to target address |
| 545 | `0x654304` | **COPY** | `(unique, 0x10000853, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 546 | `0x65430c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeac, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x654310` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x654314` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x65431c` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100004fb, 8), (...` | Direct function call |
| 550 | `0x65431c` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x65431c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x65431c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x65431c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x65431c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x65431c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x65431c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x65431c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x65431c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x65431c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x65431c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x65431c` | **COPY** | `(unique, 0x100004fb, 8)` | `(const, 0x851f41, 8)` | Direct copy/assignment of a value |
| 562 | `0x65431c` | **CAST** | `(unique, 0x1000093b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 563 | `0x654320` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 564 | `0x654324` | **BRANCH** | `` | `(ram, 0x654358, 1)` | Unconditional jump to target address |
| 565 | `0x654324` | **COPY** | `(unique, 0x100008ab, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 566 | `0x65432c` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 567 | `0x654334` | **BRANCH** | `` | `(ram, 0x654344, 1)` | Unconditional jump to target address |
| 568 | `0x654340` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 569 | `0x654344` | **CALL** | `` | `(ram, 0x6557f8, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), (r...` | Direct function call |
| 570 | `0x654344` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x654344` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x654344` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x654344` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x654344` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x654344` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x654344` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x654344` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x654344` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x654344` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x654344` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x654344` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x654348` | **MULTIEQUAL** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (ram, 0xd45b68, 4), (ram, 0xd45b68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x654348` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x654348` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x654348` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x654348` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x654348` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x654348` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x654348` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x654348` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x654348` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x654348` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x65434c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 4), (const, 0xb, 4)` | Integer inequality comparison (!=) |
| 594 | `0x654354` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 595 | `0x654354` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 596 | `0x654354` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 597 | `0x654354` | **COPY** | `(unique, 0x100008af, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 598 | `0x654354` | **COPY** | `(unique, 0x100008b3, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 599 | `0x654358` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 600 | `0x654358` | **MULTIEQUAL** | `(unique, 0x100008b7, 4)` | `(unique, 0x100008ab, 4), (unique, 0x100008af, 4), (unique, 0x100008b3...` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x654358` | **MULTIEQUAL** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (ram, 0xd45b68, 4), (ram, 0xd45b68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x654358` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x654358` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x654358` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x654358` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x654358` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x654358` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x654358` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x654358` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x654358` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x654358` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x654358` | **COPY** | `(register, 0x40b8, 4)` | `(unique, 0x100008b7, 4)` | Direct copy/assignment of a value |
| 613 | `0x65435c` | **BRANCH** | `` | `(ram, 0x654370, 1)` | Unconditional jump to target address |
| 614 | `0x65435c` | **COPY** | `(unique, 0x1000086f, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 615 | `0x654360` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 616 | `0x654360` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x654360` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x654360` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x654360` | **MULTIEQUAL** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (ram, 0xd45b68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x654360` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x654360` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x654360` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x654360` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x654360` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x654360` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x654360` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x654360` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x654360` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x654360` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x654364` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 631 | `0x654364` | **CBRANCH** | `` | `(ram, 0x654370, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 632 | `0x654364` | **COPY** | `(unique, 0x10000817, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 633 | `0x654368` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x23, 1)` | Integer equality comparison (==) |
| 634 | `0x65436c` | **CBRANCH** | `` | `(ram, 0x653eb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 635 | `0x654370` | **MULTIEQUAL** | `(unique, 0x100008a7, 4)` | `(unique, 0x10000817, 4), (unique, 0x10000817, 4), (unique, 0x1000081f...` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x654370` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x654370` | **MULTIEQUAL** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (ram, 0xd45b68, 4), (ram, 0xd45b68, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x654370` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x654370` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x654370` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x654370` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x654370` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x654370` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x654370` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x654370` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x654370` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x654370` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x654370` | **COPY** | `(register, 0x40a8, 4)` | `(unique, 0x100008a7, 4)` | Direct copy/assignment of a value |
| 649 | `0x654374` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 650 | `0x654374` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x654374` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x654374` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x654374` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x654374` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x654374` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x654374` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x654374` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x654374` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x654374` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x654374` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x654378` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 662 | `0x654378` | **CBRANCH** | `` | `(ram, 0x654360, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 663 | `0x65437c` | **MULTIEQUAL** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (ram, 0xd45b68, 4), (ram, 0xd45b68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x65437c` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x654380` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 666 | `0x654380` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x654380` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x65438c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0xd45b68, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 669 | `0x65438c` | **CBRANCH** | `` | `(ram, 0x65440c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 670 | `0x654394` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328540, 8), (ram, 0xd45b68, 4)` | Direct function call |
| 671 | `0x654394` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x654394` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x65439c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329890, 8), (register, 0x4000, 4)` | Direct function call |
| 674 | `0x65439c` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x65439c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x65439c` | **COPY** | `(unique, 0x100007ff, 4)` | `(ram, 0xd45b68, 4)` | Direct copy/assignment of a value |
| 677 | `0x6543a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0xd45b68, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 678 | `0x6543a8` | **CBRANCH** | `` | `(ram, 0x654410, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 679 | `0x6543a8` | **COPY** | `(unique, 0x100008bb, 4)` | `(unique, 0x100007ff, 4)` | Direct copy/assignment of a value |
| 680 | `0x6543ac` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x1000097b, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 681 | `0x6543ac` | **CAST** | `(unique, 0x1000097b, 4)` | `(ram, 0xd45b68, 4)` | Type cast without changing bit representation |
| 682 | `0x6543b0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xd45b68, 4)` | Sign-extend integer to a larger bit-width |
| 683 | `0x6543b4` | **CBRANCH** | `` | `(ram, 0x6543e4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 684 | `0x6543b8` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8)` | Bitwise AND |
| 685 | `0x6543bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 686 | `0x6543bc` | **CBRANCH** | `` | `(ram, 0x6543e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 687 | `0x6543cc` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(const, 0x0, 8), (const, 0xd45b70, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x6543cc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000533, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 689 | `0x6543d0` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 690 | `0x6543d4` | **CBRANCH** | `` | `(ram, 0x654610, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 691 | `0x6543d8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 692 | `0x6543e0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x10000573, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 693 | `0x6543e0` | **CBRANCH** | `` | `(ram, 0x654610, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 694 | `0x6543e0` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(const, 0x0, 8), (const, 0xd45b70, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x6543e4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 696 | `0x6543f0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000807, 8), (register, 0x4050, 8), (register, 0x4050, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x6543f0` | **MULTIEQUAL** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (ram, 0xd45b68, 4), (ram, 0xd45b68, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x6543f0` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x6543f4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 700 | `0x6543f4` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(const, 0x0, 8), (const, 0xd45b70, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x6543f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000053b, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 702 | `0x6543f8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 703 | `0x654400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4068, 8)` | Store value to memory address |
| 704 | `0x654400` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x654400` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x654400` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 707 | `0x654404` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000097f, 8), (unique, 0x10000987, 8)` | Signed integer less-than (<) |
| 708 | `0x654404` | **CBRANCH** | `` | `(ram, 0x6543f0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 709 | `0x654404` | **COPY** | `(unique, 0x10000807, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 710 | `0x654404` | **CAST** | `(unique, 0x1000097f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 711 | `0x654404` | **CAST** | `(unique, 0x10000987, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 712 | `0x65440c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 713 | `0x65440c` | **COPY** | `(unique, 0x100008c3, 4)` | `(ram, 0xd45b68, 4)` | Direct copy/assignment of a value |
| 714 | `0x654410` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100008bb, 4), (unique, 0x100008bf, 4), (unique, 0x100008c3...` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x654410` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x40a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x654410` | **MULTIEQUAL** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (ram, 0xd45b68, 4), (ram, 0xd45b68, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x654410` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x654414` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xd45b70, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x654418` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 720 | `0x654418` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(const, 0x0, 8), (const, 0xd45b70, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x654418` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000543, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 722 | `0x654424` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fba0, 8), (register, 0x4000, 8), (register, 0x40a0, 4), (un...` | Direct function call |
| 723 | `0x654424` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x654424` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x654424` | **COPY** | `(unique, 0x10000803, 4)` | `(ram, 0xd45b68, 4)` | Direct copy/assignment of a value |
| 726 | `0x654434` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xd45b68, 4)` | Signed integer less-than (<) |
| 727 | `0x654434` | **CBRANCH** | `` | `(ram, 0x654478, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 728 | `0x654438` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd45b68, 4)` | Sign-extend integer to a larger bit-width |
| 729 | `0x654440` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 730 | `0x654440` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x654440` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x654440` | **MULTIEQUAL** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (ram, 0xd45b68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x654440` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x654444` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 735 | `0x654444` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x654448` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8)` | Integer equality comparison (==) |
| 737 | `0x65444c` | **CBRANCH** | `` | `(ram, 0x654468, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 738 | `0x654450` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 739 | `0x654450` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(const, 0x0, 8), (const, 0xd45b70, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x654450` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000054b, 8), (unique, 0x1000098f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 741 | `0x654450` | **CAST** | `(unique, 0x1000098f, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 742 | `0x654454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 743 | `0x654454` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x654454` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x654454` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x654458` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 747 | `0x654458` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x65445c` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 749 | `0x654460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 750 | `0x654460` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x654460` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x654460` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x654464` | **BRANCH** | `` | `(ram, 0x65446c, 1)` | Unconditional jump to target address |
| 754 | `0x654468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 755 | `0x654468` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x654468` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x654468` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x65446c` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 759 | `0x65446c` | **MULTIEQUAL** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (ram, 0xd45b68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x65446c` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x654470` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 762 | `0x654474` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 763 | `0x654474` | **CBRANCH** | `` | `(ram, 0x654440, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 764 | `0x654478` | **INT_ADD** | `(unique, 0x37e00, 4)` | `(unique, 0x10000803, 4), (register, 0x4000, 4)` | Integer addition |
| 765 | `0x654478` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x37e00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 766 | `0x654478` | **MULTIEQUAL** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (ram, 0xd45b68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x654478` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x65447c` | **CBRANCH** | `` | `(ram, 0x65459c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 769 | `0x65447c` | **COPY** | `(unique, 0x100008c7, 4)` | `(unique, 0x10000803, 4)` | Direct copy/assignment of a value |
| 770 | `0x65449c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 771 | `0x6544a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ed00, 8)` | Direct function call |
| 772 | `0x6544a0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x6544a0` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x6544a0` | **MULTIEQUAL** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (ram, 0xd45b68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x6544a0` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x6544a0` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x6544a4` | **INT_SEXT** | `(register, 0x4008, 8)` | `(ram, 0xd45b68, 4)` | Sign-extend integer to a larger bit-width |
| 778 | `0x6544ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40b0, 8), (register, 0x4008, 8)` | Signed integer less-than (<) |
| 779 | `0x6544ac` | **CBRANCH** | `` | `(ram, 0x6544b4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 780 | `0x6544b0` | **CBRANCH** | `` | `(ram, 0x654580, 1), (unique, 0x100004df, 1)` | Conditional branch based on boolean condition |
| 781 | `0x6544b0` | **BOOL_NEGATE** | `(unique, 0x100004df, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 782 | `0x6544b8` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4008, 8), (register, 0x40b0, 8)` | Signed integer less-than-or-equal (<=) |
| 783 | `0x6544b8` | **CBRANCH** | `` | `(ram, 0x6544c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 784 | `0x6544c4` | **CALL** | `` | `(ram, 0x330c80, 8), (unique, 0x10000553, 8), (ram, 0xd45b68, 4), (uni...` | Direct function call |
| 785 | `0x6544c4` | **SUBPIECE** | `(unique, 0x1000046e, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 786 | `0x6544c4` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x6544c4` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x6544c4` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(const, 0x0, 8), (const, 0xd45b70, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x6544c8` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 790 | `0x6544c8` | **MULTIEQUAL** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (ram, 0xd45b68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x6544c8` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x6544c8` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(const, 0x0, 8), (const, 0xd45b70, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x6544c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000055b, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 794 | `0x6544cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 795 | `0x6544cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x6544d0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 797 | `0x6544d0` | **CBRANCH** | `` | `(ram, 0x6544f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 798 | `0x6544d4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 799 | `0x6544d4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 800 | `0x6544d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b8, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x6544dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 802 | `0x6544dc` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x6544dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000513, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 804 | `0x6544e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 805 | `0x6544e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x6544e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcba9c4, 4)` | Floating-point multiplication |
| 807 | `0x6544ec` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x43960000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 808 | `0x6544ec` | **CBRANCH** | `` | `(ram, 0x6544f8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 809 | `0x6544f4` | **CALL** | `` | `(ram, 0x323390, 8), (register, 0x40b8, 8)` | Direct function call |
| 810 | `0x6544f4` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x6544f4` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x6544f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 813 | `0x6544f8` | **MULTIEQUAL** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (ram, 0xd45b68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x6544f8` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x6544f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x6544fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 817 | `0x6544fc` | **CBRANCH** | `` | `(ram, 0x654580, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 818 | `0x654500` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 819 | `0x654500` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 820 | `0x654500` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b8, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x654504` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 822 | `0x654504` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x654508` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 824 | `0x654508` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x654508` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000051b, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 826 | `0x65450c` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer subtraction |
| 827 | `0x65450c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 828 | `0x65450c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 829 | `0x654510` | **CBRANCH** | `` | `(ram, 0x654564, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 830 | `0x654514` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 831 | `0x654514` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 832 | `0x654514` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x654518` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 834 | `0x654518` | **PTRSUB** | `(unique, 0x100006eb, 8)` | `(register, 0x40b8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x654518` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006eb, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x65451c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 837 | `0x65451c` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x65451c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000523, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 839 | `0x654520` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100004b9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 840 | `0x654520` | **CBRANCH** | `` | `(ram, 0x654530, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 841 | `0x654520` | **INT_RIGHT** | `(unique, 0x100004b8, 1)` | `(unique, 0x10000997, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 842 | `0x654520` | **INT_AND** | `(unique, 0x100004b9, 1)` | `(unique, 0x100004b8, 1), (const, 0x1, 1)` | Bitwise AND |
| 843 | `0x654520` | **CAST** | `(unique, 0x10000997, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 844 | `0x654524` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 845 | `0x654524` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x654528` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x10000998, 8), (const, 0x100000, 8)` | Bitwise OR |
| 847 | `0x654528` | **CAST** | `(unique, 0x10000998, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 848 | `0x65452c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100009a0, 8)` | Store value to memory address |
| 849 | `0x65452c` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x65452c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x65452c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x65452c` | **CAST** | `(unique, 0x100009a0, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 853 | `0x654530` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 854 | `0x654530` | **MULTIEQUAL** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (ram, 0xd45b68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x654530` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x654530` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x654534` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 858 | `0x654534` | **CBRANCH** | `` | `(ram, 0x654580, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 859 | `0x654538` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 860 | `0x654538` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x65453c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 862 | `0x65453c` | **CBRANCH** | `` | `(ram, 0x654548, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 863 | `0x654540` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 864 | `0x654544` | **CBRANCH** | `` | `(ram, 0x654580, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 865 | `0x65454c` | **CALL** | `` | `(ram, 0x32dca0, 8), (register, 0x40b8, 8)` | Direct function call |
| 866 | `0x65454c` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x65454c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x654550` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 869 | `0x654550` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x65455c` | **CALL** | `` | `(ram, 0x319370, 8), (register, 0x40b8, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 871 | `0x65455c` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x65455c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x654560` | **BRANCH** | `` | `(ram, 0x654580, 1)` | Unconditional jump to target address |
| 874 | `0x654564` | **LOAD** | `(unique, 0x100007fd, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 875 | `0x654564` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x654564` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100007fd, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 877 | `0x654568` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100004bb, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 878 | `0x654568` | **CBRANCH** | `` | `(ram, 0x654578, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 879 | `0x654568` | **INT_RIGHT** | `(unique, 0x100004ba, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 880 | `0x654568` | **INT_AND** | `(unique, 0x100004bb, 1)` | `(unique, 0x100004ba, 1), (const, 0x1, 1)` | Bitwise AND |
| 881 | `0x65456c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 882 | `0x65456c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 883 | `0x65456c` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x65456c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x65456c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x654570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 887 | `0x654570` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x654570` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x654570` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x654574` | **BRANCH** | `` | `(ram, 0x654580, 1)` | Unconditional jump to target address |
| 891 | `0x65457c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43c80000, 4)` | Store value to memory address |
| 892 | `0x65457c` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x65457c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x65457c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x654580` | **MULTIEQUAL** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (ram, 0xd45b68, 4), (ram, 0xd45b68, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x654580` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x654584` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 898 | `0x654588` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xd45b68, 4), (register, 0x4000, 4)` | Integer addition |
| 899 | `0x65458c` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 900 | `0x654590` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40b0, 4), (unique, 0x100009a8, 4)` | Unsigned integer less-than (<) |
| 901 | `0x654590` | **CBRANCH** | `` | `(ram, 0x6544a0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 902 | `0x654590` | **COPY** | `(unique, 0x100008cb, 4)` | `(ram, 0xd45b68, 4)` | Direct copy/assignment of a value |
| 903 | `0x654590` | **CAST** | `(unique, 0x100009a8, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 904 | `0x65459c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x100008c7, 4), (unique, 0x100008cb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x65459c` | **MULTIEQUAL** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (ram, 0xd45b68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x65459c` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x6545a8` | **CALL** | `` | `(ram, 0x31a5b0, 8), (unique, 0x10000563, 8), (register, 0x4008, 4)` | Direct function call |
| 908 | `0x6545a8` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x6545a8` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x6545a8` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(const, 0x0, 8), (const, 0xd45b70, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x6545b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xd45b68, 4)` | Signed integer less-than (<) |
| 912 | `0x6545b4` | **CBRANCH** | `` | `(ram, 0x6545d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 913 | `0x6545b8` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 914 | `0x6545bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 915 | `0x6545bc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x6545bc` | **MULTIEQUAL** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (ram, 0xd45b68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x6545bc` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x6545bc` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(const, 0x0, 8), (const, 0xd45b70, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x6545bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000056b, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 920 | `0x6545c0` | **CALL** | `` | `(ram, 0x32b1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 921 | `0x6545c0` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x6545c0` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x6545c4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd45b68, 4)` | Sign-extend integer to a larger bit-width |
| 924 | `0x6545c8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 925 | `0x6545d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 926 | `0x6545d0` | **CBRANCH** | `` | `(ram, 0x6545bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 927 | `0x6545d4` | **MULTIEQUAL** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (ram, 0xd45b68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x6545d4` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x6545d8` | **CALL** | `` | `(ram, 0x3233c0, 8), (register, 0x40a0, 4)` | Direct function call |
| 930 | `0x6545d8` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x6545d8` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x6545dc` | **INT_ADD** | `(unique, 0x100009ac, 8)` | `(unique, 0x100001ae, 8), (const, 0x28, 8)` | Integer addition |
| 933 | `0x6545dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 934 | `0x6545dc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100009ac, 8)` | Type cast without changing bit representation |
| 935 | `0x6545e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 936 | `0x6545e8` | **CBRANCH** | `` | `(ram, 0x654640, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 937 | `0x65460c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 938 | `0x65460c` | **COPY** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4)` | Direct copy/assignment of a value |
| 939 | `0x65460c` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 940 | `0x654610` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(const, 0x0, 8), (const, 0xd45b70, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x654610` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000057b, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 942 | `0x654614` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 943 | `0x654618` | **COPY** | `(unique, 0x1000080f, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 944 | `0x65461c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b6, 8)` | Load value from memory address |
| 945 | `0x65461c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 946 | `0x65461c` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c6, 8)` | Load value from memory address |
| 947 | `0x65461c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 948 | `0x65461c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x65461c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x65461c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x1000080f, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x65461c` | **MULTIEQUAL** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (ram, 0xd45b68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x65461c` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x65461c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 954 | `0x65461c` | **PTRADD** | `(unique, 0x100001b6, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 955 | `0x65461c` | **PTRADD** | `(unique, 0x100001c6, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 956 | `0x654620` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 957 | `0x654624` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x4, 8)` | Integer subtraction |
| 958 | `0x654628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001be, 8), (register, 0x5008, 8)` | Store value to memory address |
| 959 | `0x654628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 960 | `0x654628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ce, 8), (register, 0x5028, 8)` | Store value to memory address |
| 961 | `0x654628` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x5020, 8)` | Store value to memory address |
| 962 | `0x654628` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x654628` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x654628` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x654628` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x654628` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x654628` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x654628` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x654628` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x654628` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 971 | `0x654628` | **PTRADD** | `(unique, 0x100001be, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 972 | `0x654628` | **PTRADD** | `(unique, 0x100001ce, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 973 | `0x65462c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 974 | `0x654630` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 975 | `0x654630` | **CBRANCH** | `` | `(ram, 0x65461c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 976 | `0x654634` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 977 | `0x654638` | **CBRANCH** | `` | `(ram, 0x654410, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 978 | `0x654638` | **COPY** | `(unique, 0x100008bf, 4)` | `(unique, 0x100007ff, 4)` | Direct copy/assignment of a value |
| 979 | `0x654640` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 980 | `0x654640` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 981 | `0x654640` | **INDIRECT** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x654640` | **COPY** | `(ram, 0xd45b68, 4)` | `(ram, 0xd45b68, 4)` | Direct copy/assignment of a value |
| 983 | `0x654640` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x654640` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x100001ae, 8) | ? | — | 47 | 2215 | 2168 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 247 | 1093 | 846 |
| iVar6 | (unique, 0x4fd00, 4) | ? | — | 1794 | 5845 | 4051 |
| iVar6 | (unique, 0x7a800, 4) | ? | — | 627 | 2713 | 2086 |
| iVar6 | (unique, 0x100008ab, 4) | ? | — | 5958 | 8467 | 2509 |
| iVar6 | (unique, 0x100008af, 4) | ? | — | 5958 | 8468 | 2510 |
| iVar6 | (unique, 0x100008b3, 4) | ? | — | 5958 | 8469 | 2511 |
| iVar6 | (unique, 0x100008b7, 4) | ? | — | 5958 | 8470 | 2512 |
| iVar6 | (register, 0x4000, 4) | ? | — | 1319 | 1325 | 6 |
| iVar6 | (register, 0x4000, 4) | ? | — | 1550 | 1556 | 6 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 5846 | 8476 | 2630 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 5845 | 5846 | 1 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 929 | 8430 | 7501 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 5843 | 5844 | 1 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 5844 | 8466 | 2622 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 5845 | 5849 | 4 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 5846 | 5847 | 1 |
| bVar5 | (register, 0x4000, 1) | ? | — | 521 | 8243 | 7722 |
| bVar5 | (register, 0x4018, 1) | ? | — | 1431 | 8235 | 6804 |
| bVar5 | (register, 0x4018, 1) | ? | — | 8233 | 8235 | 2 |
| bVar5 | (register, 0x4018, 1) | ? | — | 8234 | 8235 | 1 |
| iVar4 | (unique, 0x10000817, 4) | ? | — | 5850 | 8430 | 2580 |
| iVar4 | (unique, 0x1000081f, 4) | ? | — | 5850 | 8432 | 2582 |
| iVar4 | (unique, 0x10000837, 4) | ? | — | 5850 | 8438 | 2588 |
| iVar4 | (unique, 0x10000847, 4) | ? | — | 5850 | 8442 | 2592 |
| iVar4 | (unique, 0x10000853, 4) | ? | — | 5850 | 8445 | 2595 |
| iVar4 | (unique, 0x10000857, 4) | ? | — | 5850 | 8446 | 2596 |
| iVar4 | (unique, 0x1000085b, 4) | ? | — | 5850 | 8447 | 2597 |
| iVar4 | (unique, 0x1000085f, 4) | ? | — | 5850 | 8448 | 2598 |
| iVar4 | (unique, 0x10000863, 4) | ? | — | 5850 | 8449 | 2599 |
| iVar4 | (unique, 0x10000867, 4) | ? | — | 5850 | 8450 | 2600 |
| iVar4 | (unique, 0x1000086b, 4) | ? | — | 5850 | 8451 | 2601 |
| iVar4 | (unique, 0x1000086f, 4) | ? | — | 5850 | 8452 | 2602 |
| iVar4 | (unique, 0x10000873, 4) | ? | — | 5850 | 8453 | 2603 |
| iVar4 | (unique, 0x10000877, 4) | ? | — | 5850 | 8454 | 2604 |
| iVar4 | (unique, 0x1000087b, 4) | ? | — | 5850 | 8455 | 2605 |
| iVar4 | (unique, 0x1000087f, 4) | ? | — | 5850 | 8456 | 2606 |
| iVar4 | (unique, 0x10000883, 4) | ? | — | 5850 | 8457 | 2607 |
| iVar4 | (unique, 0x10000887, 4) | ? | — | 5850 | 8458 | 2608 |
| iVar4 | (unique, 0x1000088b, 4) | ? | — | 5850 | 8459 | 2609 |
| iVar4 | (unique, 0x1000088f, 4) | ? | — | 5850 | 8460 | 2610 |
| iVar4 | (unique, 0x10000893, 4) | ? | — | 5850 | 8461 | 2611 |
| iVar4 | (unique, 0x10000897, 4) | ? | — | 5850 | 8462 | 2612 |
| iVar4 | (unique, 0x1000089b, 4) | ? | — | 5850 | 8463 | 2613 |
| iVar4 | (unique, 0x1000089f, 4) | ? | — | 5850 | 8464 | 2614 |
| iVar4 | (unique, 0x100008a3, 4) | ? | — | 5850 | 8465 | 2615 |
| iVar4 | (unique, 0x100008a7, 4) | ? | — | 5850 | 8466 | 2616 |
| iVar4 | (unique, 0x100008cf, 4) | ? | — | 5850 | 8476 | 2626 |
| ppCVar3 | (unique, 0x100001b6, 8) | ? | — | 2216 | 8401 | 6185 |
| pLine | (register, 0x4000, 8) | ? | — | 247 | 3380 | 3133 |
| pLine | (register, 0x4000, 8) | ? | — | 75 | 3380 | 3305 |
| pLine | (register, 0x4000, 8) | ? | — | 265 | 3380 | 3115 |
| fid | (register, 0x4000, 8) | ? | — | 72 | 270 | 198 |
| iVar7 | (register, 0x4000, 4) | ? | — | 429 | 700 | 271 |
| ipl | (register, 0x4000, 4) | ? | — | 288 | 6060 | 5772 |
| ipl | (register, 0x40a0, 4) | ? | — | 429 | 6060 | 5631 |
| ipl | (register, 0x40a0, 4) | ? | — | 6060 | 6063 | 3 |
| pFilename | (register, 0x4000, 8) | ? | — | 72 | 1472 | 1400 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 693 | 4269 | 3576 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 764 | 4262 | 3498 |
| lVar11 | (register, 0x4040, 8) | ? | — | 1629 | 8359 | 6730 |
| lVar11 | (register, 0x4040, 8) | ? | — | 484 | 3874 | 3390 |
| lVar11 | (register, 0x4040, 8) | ? | — | 446 | 3874 | 3428 |
| lVar11 | (register, 0x4040, 8) | ? | — | 484 | 3874 | 3390 |
| lVar11 | (register, 0x40a8, 8) | ? | — | 764 | 8397 | 7633 |
| lVar11 | (register, 0x40a8, 8) | ? | — | 750 | 4262 | 3512 |
| lVar11 | (register, 0x40b0, 8) | ? | — | 534 | 8380 | 7846 |
| lVar11 | (register, 0x40b0, 8) | ? | — | 519 | 4269 | 3750 |
| lVar10 | (register, 0x4040, 8) | ? | — | 48 | 790 | 742 |
| iVar9 | (unique, 0x100007ff, 4) | ? | — | 6001 | 8472 | 2471 |
| iVar9 | (unique, 0x10000803, 4) | ? | — | 497 | 8474 | 7977 |
| iVar9 | (unique, 0x100008bb, 4) | ? | — | 6001 | 8471 | 2470 |
| iVar9 | (unique, 0x100008bf, 4) | ? | — | 6001 | 8472 | 2471 |
| iVar9 | (unique, 0x100008c3, 4) | ? | — | 6001 | 8473 | 2472 |
| iVar9 | (unique, 0x100008c7, 4) | ? | — | 6012 | 8474 | 2462 |
| iVar9 | (unique, 0x100008cb, 4) | ? | — | 6012 | 8475 | 2463 |
| iVar9 | (register, 0x4008, 4) | ? | — | 734 | 6012 | 5278 |
| iVar9 | (register, 0x4040, 4) | ? | — | 416 | 6001 | 5585 |
| ppCVar8 | (unique, 0x23700, 8) | ? | — | 412 | 4028 | 3616 |
| ppCVar8 | (unique, 0x23700, 8) | ? | — | 4028 | 8379 | 4351 |
| ppCVar8 | (register, 0x4000, 8) | ? | — | 291 | 8399 | 8108 |
| ppCVar8 | (register, 0x4048, 8) | ? | — | 449 | 8379 | 7930 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 610 | 8395 | 7785 |
| pCVar15 | (register, 0x4058, 8) | ? | — | 467 | 8416 | 7949 |
| pCVar15 | (register, 0x5020, 8) | ? | — | 2223 | 2226 | 3 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 1626 | 1651 | 25 |
| pCVar14 | (register, 0x4050, 8) | ? | — | 449 | 8417 | 7968 |
| pCVar14 | (register, 0x40b8, 8) | ? | — | 560 | 8396 | 7836 |
| pCVar14 | (register, 0x5000, 8) | ? | — | 2217 | 2220 | 3 |
| uVar13 | (unique, 0x10000807, 8) | ? | — | 4088 | 8428 | 4340 |
| uVar13 | (register, 0x4050, 8) | ? | — | 386 | 8376 | 7990 |
| uVar13 | (register, 0x4050, 8) | ? | — | 320 | 8429 | 8109 |
| uVar13 | (register, 0x4050, 8) | ? | — | 368 | 4088 | 3720 |
| uVar12 | (register, 0x4048, 8) | ? | — | 317 | 8500 | 8183 |
| nodeId | (register, 0x40b8, 4) | ? | — | 1362 | 5957 | 4595 |
| nodeId | (register, 0x40b8, 4) | ? | — | 5956 | 5961 | 5 |
| nodeId | (register, 0x40b8, 4) | ? | — | 5956 | 5957 | 1 |
| nodeId | (register, 0x40b8, 4) | ? | — | 5957 | 8470 | 2513 |
| uVar18 | (unique, 0x23700, 8) | ? | — | 386 | 8499 | 8113 |
| uVar18 | (unique, 0x1000080f, 8) | ? | — | 4239 | 8429 | 4190 |
| uVar18 | (register, 0x4068, 8) | ? | — | 903 | 4239 | 3336 |
| uVar18 | (register, 0x4068, 8) | ? | — | 903 | 4239 | 3336 |
| ppCVar17 | (unique, 0x23700, 8) | ? | — | 4187 | 8399 | 4212 |
| ppCVar17 | (unique, 0x23700, 8) | ? | — | 4187 | 8407 | 4220 |
| ppCVar17 | (register, 0x4060, 8) | ? | — | 2226 | 8407 | 6181 |
| ppCVar16 | (unique, 0x23700, 8) | ? | — | 4134 | 8398 | 4264 |
| ppCVar16 | (unique, 0x23700, 8) | ? | — | 4134 | 8403 | 4269 |
| ppCVar16 | (register, 0x4058, 8) | ? | — | 2223 | 8403 | 6180 |
| pCVar20 | (register, 0x5028, 8) | ? | — | 2222 | 2225 | 3 |
| pCVar19 | (register, 0x40c0, 8) | ? | — | 623 | 8423 | 7800 |
| this | (register, 0x40b8, 8) | ? | — | 647 | 8394 | 7747 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 7312 | 7312 | 0 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 7312 | 7313 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 7313 | 7357 | 44 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 7329 | 7347 | 18 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1622 | 7348 | 5726 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 7328 | 7348 | 20 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 7347 | 7348 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 7326 | 7347 | 21 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 7325 | 7347 | 22 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 7324 | 7345 | 21 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 7321 | 7347 | 26 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 7320 | 7347 | 27 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 7319 | 7347 | 28 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 7317 | 7349 | 32 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 7318 | 7349 | 31 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 7347 | 7349 | 2 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 7316 | 7347 | 31 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 7315 | 7347 | 32 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 7314 | 7347 | 33 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 7322 | 7346 | 24 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 7323 | 7345 | 22 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 7345 | 7346 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 7346 | 7347 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 7314 | 7357 | 43 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 7330 | 7347 | 17 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 7330 | 7357 | 27 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 7406 | 7406 | 0 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 7406 | 7407 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 7407 | 7451 | 44 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 7423 | 7441 | 18 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 1622 | 7442 | 5820 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 7422 | 7442 | 20 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 7441 | 7442 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 7420 | 7441 | 21 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 7419 | 7441 | 22 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 7418 | 7439 | 21 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 7415 | 7441 | 26 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 7414 | 7441 | 27 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 7413 | 7441 | 28 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 7411 | 7443 | 32 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 7412 | 7443 | 31 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 7441 | 7443 | 2 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 7410 | 7441 | 31 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 7409 | 7441 | 32 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 7408 | 7441 | 33 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 7416 | 7440 | 24 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 7417 | 7439 | 22 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 7439 | 7440 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 7440 | 7441 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 7408 | 7451 | 43 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 7424 | 7441 | 17 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 7424 | 7451 | 27 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 7171 | 7171 | 0 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 7171 | 7172 | 1 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 7172 | 7216 | 44 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 7188 | 7206 | 18 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 7186 | 7207 | 21 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 7187 | 7207 | 20 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 7206 | 7207 | 1 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 7185 | 7206 | 21 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 7184 | 7206 | 22 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 7183 | 7204 | 21 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 7180 | 7206 | 26 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 7179 | 7206 | 27 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 7178 | 7206 | 28 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 7176 | 7208 | 32 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 7177 | 7208 | 31 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 7206 | 7208 | 2 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 7175 | 7206 | 31 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 7174 | 7206 | 32 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 7173 | 7206 | 33 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 7181 | 7205 | 24 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 7182 | 7204 | 22 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 7204 | 7205 | 1 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 7205 | 7206 | 1 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 1376 | 7216 | 5840 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 7189 | 7206 | 17 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 7189 | 7216 | 27 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 7218 | 7218 | 0 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 7218 | 7219 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 7219 | 7263 | 44 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 7235 | 7253 | 18 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 1622 | 7254 | 5632 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 7234 | 7254 | 20 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 7253 | 7254 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 7232 | 7253 | 21 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 7231 | 7253 | 22 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 7230 | 7251 | 21 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 7227 | 7253 | 26 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 7226 | 7253 | 27 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 7225 | 7253 | 28 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 7223 | 7255 | 32 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 7224 | 7255 | 31 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 7253 | 7255 | 2 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 7222 | 7253 | 31 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 7221 | 7253 | 32 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 7220 | 7253 | 33 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 7228 | 7252 | 24 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 7229 | 7251 | 22 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 7251 | 7252 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 7252 | 7253 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 7220 | 7263 | 43 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 7236 | 7253 | 17 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 7236 | 7263 | 27 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 7453 | 7453 | 0 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 7453 | 7454 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 7454 | 7498 | 44 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 7470 | 7488 | 18 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 1622 | 7489 | 5867 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 7469 | 7489 | 20 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 7488 | 7489 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 7467 | 7488 | 21 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 7466 | 7488 | 22 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 7465 | 7486 | 21 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 7462 | 7488 | 26 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 7461 | 7488 | 27 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 7460 | 7488 | 28 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 7458 | 7490 | 32 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 7459 | 7490 | 31 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 7488 | 7490 | 2 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 7457 | 7488 | 31 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 7456 | 7488 | 32 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 7455 | 7488 | 33 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 7463 | 7487 | 24 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 7464 | 7486 | 22 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 7486 | 7487 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 7487 | 7488 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 7455 | 7498 | 43 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 7471 | 7488 | 17 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 7471 | 7498 | 27 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 7547 | 7547 | 0 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 7547 | 7548 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 7548 | 7592 | 44 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 7564 | 7582 | 18 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 1622 | 7583 | 5961 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 7563 | 7583 | 20 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 7582 | 7583 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 7561 | 7582 | 21 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 7560 | 7582 | 22 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 7559 | 7580 | 21 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 7556 | 7582 | 26 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 7555 | 7582 | 27 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 7554 | 7582 | 28 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 7552 | 7584 | 32 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 7553 | 7584 | 31 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 7582 | 7584 | 2 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 7551 | 7582 | 31 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 7550 | 7582 | 32 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 7549 | 7582 | 33 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 7557 | 7581 | 24 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 7558 | 7580 | 22 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 7580 | 7581 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 7581 | 7582 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 7549 | 7592 | 43 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 7565 | 7582 | 17 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 7565 | 7592 | 27 |
| eStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 7265 | 7265 | 0 |
| eStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 7265 | 7266 | 1 |
| eStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 7266 | 7310 | 44 |
| eStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 7282 | 7300 | 18 |
| eStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 1622 | 7301 | 5679 |
| eStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 7281 | 7301 | 20 |
| eStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 7300 | 7301 | 1 |
| eStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 7279 | 7300 | 21 |
| eStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 7278 | 7300 | 22 |
| eStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 7277 | 7298 | 21 |
| eStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 7274 | 7300 | 26 |
| eStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 7273 | 7300 | 27 |
| eStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 7272 | 7300 | 28 |
| eStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 7270 | 7302 | 32 |
| eStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 7271 | 7302 | 31 |
| eStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 7300 | 7302 | 2 |
| eStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 7269 | 7300 | 31 |
| eStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 7268 | 7300 | 32 |
| eStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 7267 | 7300 | 33 |
| eStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 7275 | 7299 | 24 |
| eStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 7276 | 7298 | 22 |
| eStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 7298 | 7299 | 1 |
| eStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 7299 | 7300 | 1 |
| eStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 7267 | 7310 | 43 |
| eStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 7283 | 7300 | 17 |
| eStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 7283 | 7310 | 27 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 7359 | 7359 | 0 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 7359 | 7360 | 1 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 7360 | 7404 | 44 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 7376 | 7394 | 18 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 1622 | 7395 | 5773 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 7375 | 7395 | 20 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 7394 | 7395 | 1 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 7373 | 7394 | 21 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 7372 | 7394 | 22 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 7371 | 7392 | 21 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 7368 | 7394 | 26 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 7367 | 7394 | 27 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 7366 | 7394 | 28 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 7364 | 7396 | 32 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 7365 | 7396 | 31 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 7394 | 7396 | 2 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 7363 | 7394 | 31 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 7362 | 7394 | 32 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 7361 | 7394 | 33 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 7369 | 7393 | 24 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 7370 | 7392 | 22 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 7392 | 7393 | 1 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 7393 | 7394 | 1 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 7361 | 7404 | 43 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 7377 | 7394 | 17 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 7377 | 7404 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFilename | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar6 | (unique, 0x100008b7, 4) | 0x654358 | COPY@0x654358 |
| iVar6 | (register, 0x40a8, 4) | 0x654104 | COPY@0x654108, COPY@0x65416c |
| iVar6 | (register, 0x40a8, 4) | 0x653fe4 | MULTIEQUAL@0x654104, MULTIEQUAL@0x654104, MULTIEQUAL@0x654104, MULTIEQUAL@0x654104, MUL... |
| iVar6 | (register, 0x40a8, 4) | 0x654360 | COPY@0x654364, INT_EQUAL@0x653eb8, MULTIEQUAL@0x653fe4, BRANCHIND@0x653ef8 |
| bVar5 | (register, 0x4018, 1) | 0x654344 | CALL@0x654344 |
| iVar4 | (unique, 0x100008a7, 4) | 0x654370 | COPY@0x654370 |
| pLine | (register, 0x4000, 8) | 0x654360 | LOAD@0x654360, PTRADD@0x653fbc, PTRADD@0x653fc8, PTRADD@0x653fd4, PTRADD@0x653f90, PTRA... |
| ipl | (register, 0x40a0, 4) | 0x654410 | CALL@0x654424, CALL@0x6545d8 |
| lVar11 | (register, 0x4040, 8) | 0x654440 | INT_ADD@0x65446c |
| lVar11 | (register, 0x40a8, 8) | 0x6545bc | PTRADD@0x6545bc, INT_ADD@0x6545c8 |
| lVar11 | (register, 0x40b0, 8) | 0x6544a0 | INT_SLESS@0x6544ac, INT_SLESSEQUAL@0x6544b8, SUBPIECE@0x6544c4, PTRADD@0x6544c8, INT_AD... |
| iVar9 | (register, 0x4008, 4) | 0x65459c | CALL@0x6545a8 |
| iVar9 | (register, 0x4040, 4) | 0x654410 | INT_SEXT@0x654418 |
| ppCVar8 | (register, 0x4048, 8) | 0x654440 | LOAD@0x654440, PTRADD@0x654470 |
| uVar13 | (register, 0x4050, 8) | 0x6543f0 | PTRADD@0x6543f4, INT_ADD@0x6543f8, PTRADD@0x654400 |
| nodeId | (register, 0x40b8, 4) | 0x654360 | INT_EQUAL@0x65422c, CALL@0x654344, CALL@0x654254, INT_NOTEQUAL@0x65434c, INT_ADD@0x6543... |
| nodeId | (register, 0x40b8, 4) | 0x654370 | MULTIEQUAL@0x654360 |
| uVar18 | (register, 0x4068, 8) | 0x65461c | INT_SUB@0x654624 |
| ppCVar17 | (register, 0x4060, 8) | 0x65461c | PTRADD@0x654628, PTRADD@0x654628, PTRADD@0x654628, STORE@0x654628, PTRADD@0x65462c |
| ppCVar16 | (register, 0x4058, 8) | 0x65461c | PTRADD@0x65461c, PTRADD@0x65461c, PTRADD@0x65461c, LOAD@0x65461c, PTRADD@0x654620 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x654208 | MULTIEQUAL@0x654370 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x6542dc | MULTIEQUAL@0x654370 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x654348 | MULTIEQUAL@0x654358, MULTIEQUAL@0x654358 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x654358 | MULTIEQUAL@0x654370 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x654360 | INDIRECT@0x6542fc, INDIRECT@0x6542f0, INDIRECT@0x6542e4, INDIRECT@0x6542c4, MULTIEQUAL@... |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x654370 | INDIRECT@0x654374 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x654208 | MULTIEQUAL@0x654370 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x6542dc | MULTIEQUAL@0x654370 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x654348 | MULTIEQUAL@0x654358, MULTIEQUAL@0x654358 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x654358 | MULTIEQUAL@0x654370 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x654360 | INDIRECT@0x6542fc, INDIRECT@0x6542f0, INDIRECT@0x6542e4, INDIRECT@0x6542c4, MULTIEQUAL@... |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x654370 | INDIRECT@0x654374 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x654208 | MULTIEQUAL@0x654370 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x6542dc | MULTIEQUAL@0x654370 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x654348 | MULTIEQUAL@0x654358, MULTIEQUAL@0x654358 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x654358 | MULTIEQUAL@0x654370 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x654360 | INDIRECT@0x6542fc, INDIRECT@0x6542f0, INDIRECT@0x6542e4, INDIRECT@0x6542c4, MULTIEQUAL@... |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x654370 | INDIRECT@0x654374 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x654208 | MULTIEQUAL@0x654370 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x6542dc | MULTIEQUAL@0x654370 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x654348 | MULTIEQUAL@0x654358, MULTIEQUAL@0x654358 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x654358 | MULTIEQUAL@0x654370 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x654360 | INDIRECT@0x6542fc, INDIRECT@0x6542f0, INDIRECT@0x6542e4, INDIRECT@0x6542c4, MULTIEQUAL@... |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x654370 | INDIRECT@0x654374 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x654208 | MULTIEQUAL@0x654370 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x6542dc | MULTIEQUAL@0x654370 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x654348 | MULTIEQUAL@0x654358, MULTIEQUAL@0x654358 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x654358 | MULTIEQUAL@0x654370 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x654360 | INDIRECT@0x6542fc, INDIRECT@0x6542f0, INDIRECT@0x6542e4, INDIRECT@0x6542c4, MULTIEQUAL@... |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x654370 | INDIRECT@0x654374 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x654208 | MULTIEQUAL@0x654370 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x6542dc | MULTIEQUAL@0x654370 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x654348 | MULTIEQUAL@0x654358, MULTIEQUAL@0x654358 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x654358 | MULTIEQUAL@0x654370 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x654360 | INDIRECT@0x6542fc, INDIRECT@0x6542f0, INDIRECT@0x6542e4, INDIRECT@0x6542c4, MULTIEQUAL@... |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x654370 | INDIRECT@0x654374 |
| eStack_14c | (stack, 0xfffffffffffffeb4, 4) | 0x654208 | MULTIEQUAL@0x654370 |
| eStack_14c | (stack, 0xfffffffffffffeb4, 4) | 0x6542dc | MULTIEQUAL@0x654370 |
| eStack_14c | (stack, 0xfffffffffffffeb4, 4) | 0x654348 | MULTIEQUAL@0x654358, MULTIEQUAL@0x654358 |
| eStack_14c | (stack, 0xfffffffffffffeb4, 4) | 0x654358 | MULTIEQUAL@0x654370 |
| eStack_14c | (stack, 0xfffffffffffffeb4, 4) | 0x654360 | INDIRECT@0x6542fc, INDIRECT@0x6542f0, INDIRECT@0x6542e4, INDIRECT@0x6542c4, MULTIEQUAL@... |
| eStack_14c | (stack, 0xfffffffffffffeb4, 4) | 0x654370 | INDIRECT@0x654374 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | 0x654208 | MULTIEQUAL@0x654370 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | 0x6542dc | MULTIEQUAL@0x654370 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | 0x654348 | MULTIEQUAL@0x654358, MULTIEQUAL@0x654358 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | 0x654358 | MULTIEQUAL@0x654370 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | 0x654360 | INDIRECT@0x6542fc, INDIRECT@0x6542f0, INDIRECT@0x6542e4, INDIRECT@0x6542c4, MULTIEQUAL@... |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | 0x654370 | INDIRECT@0x654374 |

### SSA Def-Use Graph

Nodes: 319 | Edges: 1178

## Decompiler AST

Nodes: 2110 | Edges: 2109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x653dbc | — |
| block_1 | BlockNode | B1 | 0x653e14 | — |
| block_2 | BlockNode | B2 | 0x654360 | — |
| block_3 | BlockNode | B3 | 0x654368 | — |
| block_4 | BlockNode | B4 | 0x653eb8 | — |
| block_5 | BlockNode | B5 | 0x653f20 | — |
| block_6 | BlockNode | B6 | 0x653fbc | — |
| block_7 | BlockNode | B7 | 0x653fc8 | — |
| block_8 | BlockNode | B8 | 0x653fd4 | — |
| block_9 | BlockNode | B9 | 0x653f90 | — |
| block_10 | BlockNode | B10 | 0x653f9c | — |
| block_11 | BlockNode | B11 | 0x653fa8 | — |
| block_12 | BlockNode | B12 | 0x653fb4 | — |
| block_13 | BlockNode | B13 | 0x653f64 | — |
| block_14 | BlockNode | B14 | 0x653f70 | — |
| block_15 | BlockNode | B15 | 0x653fe0 | — |
| block_16 | BlockNode | B16 | 0x653f7c | — |
| block_17 | BlockNode | B17 | 0x653fe4 | — |
| block_18 | BlockNode | B18 | 0x6540ac | — |
| block_19 | BlockNode | B19 | 0x6540b8 | — |
| block_20 | BlockNode | B20 | 0x6540c4 | — |
| block_21 | BlockNode | B21 | 0x6540d8 | — |
| block_22 | BlockNode | B22 | 0x6540e4 | — |
| block_23 | BlockNode | B23 | 0x6540f0 | — |
| block_24 | BlockNode | B24 | 0x6540fc | — |
| block_25 | BlockNode | B25 | 0x6540d0 | — |
| block_26 | BlockNode | B26 | 0x654080 | — |
| block_27 | BlockNode | B27 | 0x65408c | — |
| block_28 | BlockNode | B28 | 0x654098 | — |
| block_29 | BlockNode | B29 | 0x6540a4 | — |
| block_30 | BlockNode | B30 | 0x654054 | — |
| block_31 | BlockNode | B31 | 0x654060 | — |
| block_32 | BlockNode | B32 | 0x65406c | — |
| block_33 | BlockNode | B33 | 0x654078 | — |
| block_34 | BlockNode | B34 | 0x653ffc | — |
| block_35 | BlockNode | B35 | 0x654008 | — |
| block_36 | BlockNode | B36 | 0x654014 | — |
| block_37 | BlockNode | B37 | 0x654020 | — |
| block_38 | BlockNode | B38 | 0x653f38 | — |
| block_39 | BlockNode | B39 | 0x653f44 | — |
| block_40 | BlockNode | B40 | 0x653f50 | — |
| block_41 | BlockNode | B41 | 0x653f5c | — |
| block_42 | BlockNode | B42 | 0x654028 | — |
| block_43 | BlockNode | B43 | 0x654034 | — |
| block_44 | BlockNode | B44 | 0x654040 | — |
| block_45 | BlockNode | B45 | 0x65404c | — |
| block_46 | BlockNode | B46 | 0x654104 | — |
| block_47 | BlockNode | B47 | 0x654148 | — |
| block_48 | BlockNode | B48 | 0x654154 | — |
| block_49 | BlockNode | B49 | 0x654160 | — |
| block_50 | BlockNode | B50 | 0x65416c | — |
| block_51 | BlockNode | B51 | 0x65410c | — |
| block_52 | BlockNode | B52 | 0x654174 | — |
| block_53 | BlockNode | B53 | 0x654180 | — |
| block_54 | BlockNode | B54 | 0x65418c | — |
| block_55 | BlockNode | B55 | 0x654198 | — |
| block_56 | BlockNode | B56 | 0x654114 | — |
| block_57 | BlockNode | B57 | 0x65411c | — |
| block_58 | BlockNode | B58 | 0x654128 | — |
| block_59 | BlockNode | B59 | 0x654134 | — |
| block_60 | BlockNode | B60 | 0x654140 | — |
| block_61 | BlockNode | B61 | 0x653ebc | — |
| block_62 | BlockNode | B62 | 0x653ec4 | — |
| block_63 | BlockNode | B63 | 0x653ed0 | — |
| block_64 | BlockNode | B64 | 0x653edc | — |
| block_65 | BlockNode | B65 | 0x653ee4 | — |
| block_66 | BlockNode | B66 | 0x6542fc | — |
| block_67 | BlockNode | B67 | 0x6542f0 | — |
| block_68 | BlockNode | B68 | 0x6542e4 | — |
| block_69 | BlockNode | B69 | 0x654280 | — |
| block_70 | BlockNode | B70 | 0x6542d0 | — |
| block_71 | BlockNode | B71 | 0x6542dc | — |
| block_72 | BlockNode | B72 | 0x654274 | — |
| block_73 | BlockNode | B73 | 0x654268 | — |
| block_74 | BlockNode | B74 | 0x65425c | — |
| block_75 | BlockNode | B75 | 0x65422c | — |
| block_76 | BlockNode | B76 | 0x654308 | — |
| block_77 | BlockNode | B77 | 0x654234 | — |
| block_78 | BlockNode | B78 | 0x654328 | — |
| block_79 | BlockNode | B79 | 0x654240 | — |
| block_80 | BlockNode | B80 | 0x654338 | — |
| block_81 | BlockNode | B81 | 0x654344 | — |
| block_82 | BlockNode | B82 | 0x654248 | — |
| block_83 | BlockNode | B83 | 0x65424c | — |
| block_84 | BlockNode | B84 | 0x654348 | — |
| block_85 | BlockNode | B85 | 0x654354 | — |
| block_86 | BlockNode | B86 | 0x654358 | — |
| block_87 | BlockNode | B87 | 0x65421c | — |
| block_88 | BlockNode | B88 | 0x654210 | — |
| block_89 | BlockNode | B89 | 0x6541a0 | — |
| block_90 | BlockNode | B90 | 0x6541e8 | — |
| block_91 | BlockNode | B91 | 0x654208 | — |
| block_92 | BlockNode | B92 | 0x653efc | — |
| block_93 | BlockNode | B93 | 0x654370 | — |
| block_94 | BlockNode | B94 | 0x65437c | — |
| block_95 | BlockNode | B95 | 0x65440c | — |
| block_96 | BlockNode | B96 | 0x654390 | — |
| block_97 | BlockNode | B97 | 0x6543ac | — |
| block_98 | BlockNode | B98 | 0x6543b8 | — |
| block_99 | BlockNode | B99 | 0x6543c0 | — |
| block_100 | BlockNode | B100 | 0x6543d8 | — |
| block_101 | BlockNode | B101 | 0x6543e4 | — |
| block_102 | BlockNode | B102 | 0x654610 | — |
| block_103 | BlockNode | B103 | 0x65461c | — |
| block_104 | BlockNode | B104 | 0x654634 | — |
| block_105 | BlockNode | B105 | 0x6543f0 | — |
| block_106 | BlockNode | B106 | 0x654410 | — |
| block_107 | BlockNode | B107 | 0x654438 | — |
| block_108 | BlockNode | B108 | 0x654440 | — |
| block_109 | BlockNode | B109 | 0x654468 | — |
| block_110 | BlockNode | B110 | 0x654450 | — |
| block_111 | BlockNode | B111 | 0x65446c | — |
| block_112 | BlockNode | B112 | 0x654478 | — |
| block_113 | BlockNode | B113 | 0x654480 | — |
| block_114 | BlockNode | B114 | 0x6544a0 | — |
| block_115 | BlockNode | B115 | 0x6544b0 | — |
| block_116 | BlockNode | B116 | 0x6544b4 | — |
| block_117 | BlockNode | B117 | 0x6544bc | — |
| block_118 | BlockNode | B118 | 0x6544c8 | — |
| block_119 | BlockNode | B119 | 0x6544d4 | — |
| block_120 | BlockNode | B120 | 0x6544f0 | — |
| block_121 | BlockNode | B121 | 0x6544f8 | — |
| block_122 | BlockNode | B122 | 0x654500 | — |
| block_123 | BlockNode | B123 | 0x654564 | — |
| block_124 | BlockNode | B124 | 0x654578 | — |
| block_125 | BlockNode | B125 | 0x65456c | — |
| block_126 | BlockNode | B126 | 0x654514 | — |
| block_127 | BlockNode | B127 | 0x654524 | — |
| block_128 | BlockNode | B128 | 0x654530 | — |
| block_129 | BlockNode | B129 | 0x654538 | — |
| block_130 | BlockNode | B130 | 0x654540 | — |
| block_131 | BlockNode | B131 | 0x654548 | — |
| block_132 | BlockNode | B132 | 0x654580 | — |
| block_133 | BlockNode | B133 | 0x65459c | — |
| block_134 | BlockNode | B134 | 0x6545b8 | — |
| block_135 | BlockNode | B135 | 0x6545bc | — |
| block_136 | BlockNode | B136 | 0x6545d4 | — |
| block_137 | BlockNode | B137 | 0x654640 | — |
| block_138 | BlockNode | B138 | 0x6545ec | — |
| stmt_0 | StmtNode | call | 0x653de0 | 0 |
| expr_1 | ExprNode | (unique, 0x100001ae, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x653de4 | 1 |
| expr_3 | ExprNode | (unique, 0x100008d3, 8) (unique, 0x100001ae, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x653de4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x653de4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008d3, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x653e00 | 4 |
| expr_9 | ExprNode | (ram, 0xd45b68, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | call | 0x653e04 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_12 | StmtNode | assignment | 0x653e04 | 6 |
| expr_13 | ExprNode | (ram, 0xd45b68, 4) (ram, 0xd45b68, 4), (const, 0x48, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x653e04 | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0x48, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x653e04 | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x48, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x653e04 | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x48, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x653e04 | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x48, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x653e04 | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffebc, 4) (stack, 0xfffffffffffffebc, 4), (const, 0x48, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x653e04 | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x48, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x653e04 | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x48, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x653e04 | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffecc, 4) (stack, 0xfffffffffffffecc, 4), (const, 0x48, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x653e04 | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x48, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x653e04 | 16 |
| expr_33 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x48, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x653e04 | 17 |
| expr_35 | ExprNode | (unique, 0x100004eb, 8) (const, 0x83e378, 8) | — | — |
| stmt_36 | StmtNode | call | 0x653e0c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x653e0c | 19 |
| expr_39 | ExprNode | (ram, 0xd45b68, 4) (ram, 0xd45b68, 4), (const, 0x4b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x653e0c | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0x4b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x653e0c | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x4b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x653e0c | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x4b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x653e0c | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x4b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x653e0c | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffebc, 4) (stack, 0xfffffffffffffebc, 4), (const, 0x4b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x653e0c | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x4b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x653e0c | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x4b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x653e0c | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffecc, 4) (stack, 0xfffffffffffffecc, 4), (const, 0x4b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x653e0c | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x4b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x653e0c | 29 |
| expr_59 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x4b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x653e10 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x653e10 | 31 |
| expr_63 | ExprNode | None (ram, 0x65437c, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x653e14 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x653e18 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x653e1c | 34 |
| expr_69 | ExprNode | (unique, 0x100008e3, 8) (unique, 0x100008db, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x653e1c | 35 |
| expr_71 | ExprNode | (unique, 0x100008db, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x653e1c | 36 |
| expr_73 | ExprNode | (register, 0x4058, 8) (unique, 0x100008e3, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x653e20 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x653e28 | 38 |
| expr_77 | ExprNode | (unique, 0x100008f3, 8) (unique, 0x100008eb, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x653e28 | 39 |
| expr_79 | ExprNode | (unique, 0x100008eb, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x653e28 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (unique, 0x100008f3, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x653e2c | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x653e34 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x653e3c | 43 |
| expr_87 | ExprNode | (unique, 0x10000903, 8) (unique, 0x100008fb, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x653e3c | 44 |
| expr_89 | ExprNode | (unique, 0x100008fb, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x653e3c | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (unique, 0x10000903, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x653e44 | 46 |
| expr_93 | ExprNode | (unique, 0x10000784, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x653e44 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000784, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x653e4c | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeec, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x653e54 | 49 |
| expr_99 | ExprNode | (unique, 0x10000794, 8) (register, 0x8, 8), (const, 0xfffffffffffffeec, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x653e54 | 50 |
| expr_101 | ExprNode | (unique, 0x10000913, 8) (unique, 0x1000090b, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x653e54 | 51 |
| expr_103 | ExprNode | (unique, 0x1000090b, 8) (unique, 0x10000794, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x653e54 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000913, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x653e5c | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffef4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x653e64 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x653e6c | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffefc, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x653e74 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x653e7c | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff04, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x653e90 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x653e94 | 59 |
| expr_119 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x653ea8 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff0c, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x653eac | 61 |
| expr_123 | ExprNode | (register, 0x40b8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x653eb4 | 62 |
| expr_125 | ExprNode | None (ram, 0x654360, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x653eb8 | 63 |
| expr_127 | ExprNode | (unique, 0x31500, 1) (register, 0x40a8, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x653eb8 | 64 |
| expr_129 | ExprNode | None (ram, 0x653f20, 1), (unique, 0x31500, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x653ebc | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x65, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x653ec0 | 66 |
| expr_133 | ExprNode | None (ram, 0x653ee4, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x653ec4 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | load | 0x653ec4 | 68 |
| expr_137 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x653ec8 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6e, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x653ecc | 70 |
| expr_141 | ExprNode | None (ram, 0x653ee4, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x653ed0 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | load | 0x653ed0 | 72 |
| expr_145 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x653ed4 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x64, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x653ed8 | 74 |
| expr_149 | ExprNode | None (ram, 0x653ee4, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x653edc | 75 |
| expr_151 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x653ee0 | 76 |
| expr_153 | ExprNode | None (ram, 0x654370, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x653ee0 | 77 |
| expr_155 | ExprNode | (unique, 0x1000081f, 4) (register, 0x40a8, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x653ef8 | 78 |
| expr_157 | ExprNode | None (register, 0x40a8, 4) | — | — |
| stmt_158 | StmtNode | call | 0x653efc | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (ram, 0x330fd0, 8), (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x653efc | 80 |
| expr_161 | ExprNode | (ram, 0xd45b68, 4) (ram, 0xd45b68, 4), (const, 0x65a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x653efc | 81 |
| expr_163 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0x65a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x653efc | 82 |
| expr_165 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x65a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x653efc | 83 |
| expr_167 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x65a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x653efc | 84 |
| expr_169 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x65a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x653efc | 85 |
| expr_171 | ExprNode | (stack, 0xfffffffffffffebc, 4) (stack, 0xfffffffffffffebc, 4), (const, 0x65a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x653efc | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x65a, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x653efc | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x65a, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x653efc | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffecc, 4) (stack, 0xfffffffffffffecc, 4), (const, 0x65a, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x653efc | 89 |
| expr_179 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x65a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x653efc | 90 |
| expr_181 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x65a, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x653f00 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (ram, 0xd45b68, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x653f0c | 92 |
| expr_185 | ExprNode | (register, 0x40a8, 4) (const, 0x2, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x653f10 | 93 |
| expr_187 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd45b68, 4), (const, 0x1, 4) | — | — |
| stmt_188 | StmtNode | store | 0x653f14 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x653f14 | 95 |
| expr_191 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x673, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x653f14 | 96 |
| expr_193 | ExprNode | (unique, 0x1000052b, 8) (const, 0x0, 8), (const, 0xd45b70, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x653f14 | 97 |
| expr_195 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000052b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_196 | StmtNode | branch | 0x653f1c | 98 |
| expr_197 | ExprNode | None (ram, 0x654370, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x653f1c | 99 |
| expr_199 | ExprNode | (unique, 0x1000087f, 4) (register, 0x40a8, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x653f34 | 100 |
| expr_201 | ExprNode | None (unique, 0x4a100, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x653f38 | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_204 | StmtNode | load | 0x653f38 | 102 |
| expr_205 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x653f3c | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x75, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x653f40 | 104 |
| expr_209 | ExprNode | None (ram, 0x654028, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x653f44 | 105 |
| expr_211 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_212 | StmtNode | load | 0x653f44 | 106 |
| expr_213 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x653f48 | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6c, 1) | — | — |
| stmt_216 | StmtNode | branch | 0x653f4c | 108 |
| expr_217 | ExprNode | None (ram, 0x654028, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x653f50 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_220 | StmtNode | load | 0x653f50 | 110 |
| expr_221 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x653f54 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6c, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x653f58 | 112 |
| expr_225 | ExprNode | None (ram, 0x654028, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x653f5c | 113 |
| expr_227 | ExprNode | (register, 0x40a8, 4) (const, 0x5, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x653f60 | 114 |
| expr_229 | ExprNode | None (ram, 0x654370, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x653f60 | 115 |
| expr_231 | ExprNode | (unique, 0x10000887, 4) (register, 0x40a8, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x653f64 | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_234 | StmtNode | load | 0x653f64 | 117 |
| expr_235 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x653f68 | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6e, 1) | — | — |
| stmt_238 | StmtNode | branch | 0x653f6c | 119 |
| expr_239 | ExprNode | None (ram, 0x653fe0, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x653f70 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_242 | StmtNode | load | 0x653f70 | 121 |
| expr_243 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x653f74 | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x73, 1) | — | — |
| stmt_246 | StmtNode | branch | 0x653f78 | 123 |
| expr_247 | ExprNode | None (ram, 0x653fe0, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x653f7c | 124 |
| expr_249 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_250 | StmtNode | load | 0x653f7c | 125 |
| expr_251 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x653f80 | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x74, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x653f88 | 127 |
| expr_255 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x653f88 | 128 |
| expr_257 | ExprNode | (register, 0x4048, 4) (register, 0x108, 1) | — | — |
| stmt_258 | StmtNode | branch | 0x653f8c | 129 |
| expr_259 | ExprNode | None (ram, 0x653fe4, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x653f90 | 130 |
| expr_261 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_262 | StmtNode | load | 0x653f90 | 131 |
| expr_263 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x653f94 | 132 |
| expr_265 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x75, 1) | — | — |
| stmt_266 | StmtNode | branch | 0x653f98 | 133 |
| expr_267 | ExprNode | None (ram, 0x653fe0, 1), (register, 0x108, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x653f9c | 134 |
| expr_269 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_270 | StmtNode | load | 0x653f9c | 135 |
| expr_271 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x653fa0 | 136 |
| expr_273 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6c, 1) | — | — |
| stmt_274 | StmtNode | branch | 0x653fa4 | 137 |
| expr_275 | ExprNode | None (ram, 0x653fe0, 1), (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x653fa8 | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_278 | StmtNode | load | 0x653fa8 | 139 |
| expr_279 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x653fac | 140 |
| expr_281 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x74, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x653fb0 | 141 |
| expr_283 | ExprNode | None (ram, 0x653fe0, 1), (register, 0x108, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x653fb4 | 142 |
| expr_285 | ExprNode | (register, 0x40a8, 4) (const, 0x3, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x653fb8 | 143 |
| expr_287 | ExprNode | None (ram, 0x654370, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x653fb8 | 144 |
| expr_289 | ExprNode | (unique, 0x10000883, 4) (register, 0x40a8, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x653fbc | 145 |
| expr_291 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_292 | StmtNode | load | 0x653fbc | 146 |
| expr_293 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x653fc0 | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6f, 1) | — | — |
| stmt_296 | StmtNode | branch | 0x653fc4 | 148 |
| expr_297 | ExprNode | None (ram, 0x653fe0, 1), (register, 0x108, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x653fc8 | 149 |
| expr_299 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_300 | StmtNode | load | 0x653fc8 | 150 |
| expr_301 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x653fcc | 151 |
| expr_303 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6e, 1) | — | — |
| stmt_304 | StmtNode | branch | 0x653fd0 | 152 |
| expr_305 | ExprNode | None (ram, 0x653fe0, 1), (register, 0x108, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x653fd4 | 153 |
| expr_307 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_308 | StmtNode | load | 0x653fd4 | 154 |
| expr_309 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x653fd8 | 155 |
| expr_311 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x65, 1) | — | — |
| stmt_312 | StmtNode | branch | 0x653fdc | 156 |
| expr_313 | ExprNode | None (ram, 0x654208, 1), (register, 0x108, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x653fe0 | 157 |
| expr_315 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x653fe4 | 158 |
| expr_317 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4), (unique, ... | — | — |
| stmt_318 | StmtNode | branch | 0x653ff8 | 159 |
| expr_319 | ExprNode | None (unique, 0x4a100, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x653ffc | 160 |
| expr_321 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_322 | StmtNode | load | 0x653ffc | 161 |
| expr_323 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x654000 | 162 |
| expr_325 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6e, 1) | — | — |
| stmt_326 | StmtNode | branch | 0x654004 | 163 |
| expr_327 | ExprNode | None (ram, 0x654104, 1), (register, 0x108, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x654008 | 164 |
| expr_329 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_330 | StmtNode | load | 0x654008 | 165 |
| expr_331 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x65400c | 166 |
| expr_333 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x65, 1) | — | — |
| stmt_334 | StmtNode | branch | 0x654010 | 167 |
| expr_335 | ExprNode | None (ram, 0x654104, 1), (register, 0x108, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x654014 | 168 |
| expr_337 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_338 | StmtNode | load | 0x654014 | 169 |
| expr_339 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x654018 | 170 |
| expr_341 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x78, 1) | — | — |
| stmt_342 | StmtNode | branch | 0x65401c | 171 |
| expr_343 | ExprNode | None (ram, 0x654104, 1), (register, 0x108, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x654020 | 172 |
| expr_345 | ExprNode | (register, 0x40a8, 4) (const, 0x9, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x654024 | 173 |
| expr_347 | ExprNode | None (ram, 0x654370, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x654024 | 174 |
| expr_349 | ExprNode | (unique, 0x1000089b, 4) (register, 0x40a8, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x654028 | 175 |
| expr_351 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_352 | StmtNode | load | 0x654028 | 176 |
| expr_353 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x65402c | 177 |
| expr_355 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x61, 1) | — | — |
| stmt_356 | StmtNode | branch | 0x654030 | 178 |
| expr_357 | ExprNode | None (ram, 0x65404c, 1), (register, 0x108, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x654034 | 179 |
| expr_359 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x653de0 | (unique, 0x100001ae, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100001ae, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x653de4 | (unique, 0x100008d3, 8) = (unique, 0x100001ae, 8) + (const, 0x28, 8) | (unique, 0x100008d3, 8) | (unique, 0x100001ae, 8), (const, 0x28, 8) | exact |
| 2 | 0x653de4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x653de4 | (unique, 0xc200, 8) = cast((unique, 0x100008d3, 8)) | (unique, 0xc200, 8) | (unique, 0x100008d3, 8) | inferred |
| 4 | 0x653e00 | (ram, 0xd45b68, 4) = copy((const, 0x0, 4)) | (ram, 0xd45b68, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x653e04 | (register, 0x4000, 8) = (ram, 0x32d730, 8)((register, 0x4000, 8), (unique, 0x100004eb, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (register, 0x4000, 8), (unique, 0x100004eb, 8) | inferred |
| 6 | 0x653e04 | (ram, 0xd45b68, 4) = indirect((ram, 0xd45b68, 4), (const, 0x48, 4)) | (ram, 0xd45b68, 4) | (ram, 0xd45b68, 4), (const, 0x48, 4) | inferred |
| 7 | 0x653e04 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x48, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x48, 4) | inferred |
| 8 | 0x653e04 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x48, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x48, 4) | inferred |
| 9 | 0x653e04 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x48, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x48, 4) | inferred |
| 10 | 0x653e04 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x48, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x48, 4) | inferred |
| 11 | 0x653e04 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x48, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x48, 4) | inferred |
| 12 | 0x653e04 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x48, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x48, 4) | inferred |
| 13 | 0x653e04 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x48, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x48, 4) | inferred |
| 14 | 0x653e04 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x48, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x48, 4) | inferred |
| 15 | 0x653e04 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x48, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x48, 4) | inferred |
| 16 | 0x653e04 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x48, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x48, 4) | inferred |
| 17 | 0x653e04 | (unique, 0x100004eb, 8) = copy((const, 0x83e378, 8)) | (unique, 0x100004eb, 8) | (const, 0x83e378, 8) | inferred |
| 18 | 0x653e0c | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x653e0c | (ram, 0xd45b68, 4) = indirect((ram, 0xd45b68, 4), (const, 0x4b, 4)) | (ram, 0xd45b68, 4) | (ram, 0xd45b68, 4), (const, 0x4b, 4) | inferred |
| 20 | 0x653e0c | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x4b, 4) | inferred |
| 21 | 0x653e0c | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x4b, 4) | inferred |
| 22 | 0x653e0c | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x4b, 4) | inferred |
| 23 | 0x653e0c | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x4b, 4) | inferred |
| 24 | 0x653e0c | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x4b, 4) | inferred |
| 25 | 0x653e0c | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x4b, 4) | inferred |
| 26 | 0x653e0c | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x4b, 4) | inferred |
| 27 | 0x653e0c | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x4b, 4) | inferred |
| 28 | 0x653e0c | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x4b, 4) | inferred |
| 29 | 0x653e0c | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x4b, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x4b, 4) | inferred |
| 30 | 0x653e10 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x653e10 | if ((unique, 0x31600, 1)) goto (ram, 0x65437c, 1) |  | (ram, 0x65437c, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x653e14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 33 | 0x653e18 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 34 | 0x653e1c | (unique, 0x100008e3, 8) = int_or((unique, 0x100008db, 8), (const, 0x4, 8)) | (unique, 0x100008e3, 8) | (unique, 0x100008db, 8), (const, 0x4, 8) | inferred |
| 35 | 0x653e1c | (unique, 0x100008db, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008db, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x653e1c | (register, 0x4058, 8) = cast((unique, 0x100008e3, 8)) | (register, 0x4058, 8) | (unique, 0x100008e3, 8) | inferred |
| 37 | 0x653e20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 38 | 0x653e28 | (unique, 0x100008f3, 8) = int_or((unique, 0x100008eb, 8), (const, 0x4, 8)) | (unique, 0x100008f3, 8) | (unique, 0x100008eb, 8), (const, 0x4, 8) | inferred |
| 39 | 0x653e28 | (unique, 0x100008eb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008eb, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x653e28 | (register, 0x4040, 8) = cast((unique, 0x100008f3, 8)) | (register, 0x4040, 8) | (unique, 0x100008f3, 8) | inferred |
| 41 | 0x653e2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 42 | 0x653e34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 43 | 0x653e3c | (unique, 0x10000903, 8) = int_or((unique, 0x100008fb, 8), (const, 0x4, 8)) | (unique, 0x10000903, 8) | (unique, 0x100008fb, 8), (const, 0x4, 8) | inferred |
| 44 | 0x653e3c | (unique, 0x100008fb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008fb, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x653e3c | (register, 0x4040, 8) = cast((unique, 0x10000903, 8)) | (register, 0x4040, 8) | (unique, 0x10000903, 8) | inferred |
| 46 | 0x653e44 | (unique, 0x10000784, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x10000784, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 47 | 0x653e44 | (unique, 0x23700, 8) = ptradd((unique, 0x10000784, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000784, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 48 | 0x653e4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeec, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeec, 8) | inferred |
| 49 | 0x653e54 | (unique, 0x10000794, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeec, 8)) | (unique, 0x10000794, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeec, 8) | inferred |
| 50 | 0x653e54 | (unique, 0x10000913, 8) = (unique, 0x1000090b, 8) + (const, 0x4, 8) | (unique, 0x10000913, 8) | (unique, 0x1000090b, 8), (const, 0x4, 8) | exact |
| 51 | 0x653e54 | (unique, 0x1000090b, 8) = cast((unique, 0x10000794, 8)) | (unique, 0x1000090b, 8) | (unique, 0x10000794, 8) | inferred |
| 52 | 0x653e54 | (unique, 0x23700, 8) = cast((unique, 0x10000913, 8)) | (unique, 0x23700, 8) | (unique, 0x10000913, 8) | inferred |
| 53 | 0x653e5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef4, 8) | inferred |
| 54 | 0x653e64 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 55 | 0x653e6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffefc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffefc, 8) | inferred |
| 56 | 0x653e74 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 57 | 0x653e7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff04, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff04, 8) | inferred |
| 58 | 0x653e90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff08, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | inferred |
| 59 | 0x653e94 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 60 | 0x653ea8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff0c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff0c, 8) | inferred |
| 61 | 0x653eac | (register, 0x40b8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40b8, 4) | (const, 0xffffffff, 4) | inferred |
| 62 | 0x653eb4 | branch((ram, 0x654360, 1)) |  | (ram, 0x654360, 1) | inferred |
| 63 | 0x653eb8 | (unique, 0x31500, 1) = int_equal((register, 0x40a8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 64 | 0x653eb8 | if ((unique, 0x31500, 1)) goto (ram, 0x653f20, 1) |  | (ram, 0x653f20, 1), (unique, 0x31500, 1) | inferred |
| 65 | 0x653ebc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x65, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x65, 1) | inferred |
| 66 | 0x653ec0 | if ((register, 0x108, 1)) goto (ram, 0x653ee4, 1) |  | (ram, 0x653ee4, 1), (register, 0x108, 1) | inferred |
| 67 | 0x653ec4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 68 | 0x653ec4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 69 | 0x653ec8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6e, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6e, 1) | inferred |
| 70 | 0x653ecc | if ((register, 0x108, 1)) goto (ram, 0x653ee4, 1) |  | (ram, 0x653ee4, 1), (register, 0x108, 1) | inferred |
| 71 | 0x653ed0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 72 | 0x653ed0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 73 | 0x653ed4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x64, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x64, 1) | inferred |
| 74 | 0x653ed8 | if ((register, 0x108, 1)) goto (ram, 0x653ee4, 1) |  | (ram, 0x653ee4, 1), (register, 0x108, 1) | inferred |
| 75 | 0x653edc | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 76 | 0x653ee0 | branch((ram, 0x654370, 1)) |  | (ram, 0x654370, 1) | inferred |
| 77 | 0x653ee0 | (unique, 0x1000081f, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000081f, 4) | (register, 0x40a8, 4) | inferred |
| 78 | 0x653ef8 | goto *((register, 0x40a8, 4)) |  | (register, 0x40a8, 4) | inferred |
| 79 | 0x653efc | (register, 0x4000, 8) = (ram, 0x330fd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x330fd0, 8), (register, 0x4000, 8) | inferred |
| 80 | 0x653efc | (ram, 0xd45b68, 4) = indirect((ram, 0xd45b68, 4), (const, 0x65a, 4)) | (ram, 0xd45b68, 4) | (ram, 0xd45b68, 4), (const, 0x65a, 4) | inferred |
| 81 | 0x653efc | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x65a, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x65a, 4) | inferred |
| 82 | 0x653efc | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x65a, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x65a, 4) | inferred |
| 83 | 0x653efc | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x65a, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x65a, 4) | inferred |
| 84 | 0x653efc | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x65a, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x65a, 4) | inferred |
| 85 | 0x653efc | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x65a, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x65a, 4) | inferred |
| 86 | 0x653efc | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x65a, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x65a, 4) | inferred |
| 87 | 0x653efc | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x65a, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x65a, 4) | inferred |
| 88 | 0x653efc | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x65a, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x65a, 4) | inferred |
| 89 | 0x653efc | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x65a, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x65a, 4) | inferred |
| 90 | 0x653efc | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x65a, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x65a, 4) | inferred |
| 91 | 0x653f00 | (register, 0x4040, 8) = int_sext((ram, 0xd45b68, 4)) | (register, 0x4040, 8) | (ram, 0xd45b68, 4) | inferred |
| 92 | 0x653f0c | (register, 0x40a8, 4) = copy((const, 0x2, 4)) | (register, 0x40a8, 4) | (const, 0x2, 4) | inferred |
| 93 | 0x653f10 | (unique, 0x22f00, 4) = (ram, 0xd45b68, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd45b68, 4), (const, 0x1, 4) | exact |
| 94 | 0x653f14 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 95 | 0x653f14 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x673, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x673, 4) | inferred |
| 96 | 0x653f14 | (unique, 0x1000052b, 8) = ptrsub((const, 0x0, 8), (const, 0xd45b70, 8)) | (unique, 0x1000052b, 8) | (const, 0x0, 8), (const, 0xd45b70, 8) | inferred |
| 97 | 0x653f14 | (unique, 0xe300, 8) = ptradd((unique, 0x1000052b, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000052b, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 98 | 0x653f1c | branch((ram, 0x654370, 1)) |  | (ram, 0x654370, 1) | inferred |
| 99 | 0x653f1c | (unique, 0x1000087f, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000087f, 4) | (register, 0x40a8, 4) | inferred |
| 100 | 0x653f34 | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 101 | 0x653f38 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 102 | 0x653f38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 103 | 0x653f3c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x75, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x75, 1) | inferred |
| 104 | 0x653f40 | if ((register, 0x108, 1)) goto (ram, 0x654028, 1) |  | (ram, 0x654028, 1), (register, 0x108, 1) | inferred |
| 105 | 0x653f44 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 106 | 0x653f44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 107 | 0x653f48 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6c, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6c, 1) | inferred |
| 108 | 0x653f4c | if ((register, 0x108, 1)) goto (ram, 0x654028, 1) |  | (ram, 0x654028, 1), (register, 0x108, 1) | inferred |
| 109 | 0x653f50 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 110 | 0x653f50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 111 | 0x653f54 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6c, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6c, 1) | inferred |
| 112 | 0x653f58 | if ((register, 0x108, 1)) goto (ram, 0x654028, 1) |  | (ram, 0x654028, 1), (register, 0x108, 1) | inferred |
| 113 | 0x653f5c | (register, 0x40a8, 4) = copy((const, 0x5, 4)) | (register, 0x40a8, 4) | (const, 0x5, 4) | inferred |
| 114 | 0x653f60 | branch((ram, 0x654370, 1)) |  | (ram, 0x654370, 1) | inferred |
| 115 | 0x653f60 | (unique, 0x10000887, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000887, 4) | (register, 0x40a8, 4) | inferred |
| 116 | 0x653f64 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 117 | 0x653f64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 118 | 0x653f68 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x6e, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6e, 1) | inferred |
| 119 | 0x653f6c | if ((register, 0x108, 1)) goto (ram, 0x653fe0, 1) |  | (ram, 0x653fe0, 1), (register, 0x108, 1) | inferred |
| 120 | 0x653f70 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 121 | 0x653f70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 122 | 0x653f74 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x73, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x73, 1) | inferred |
| 123 | 0x653f78 | if ((register, 0x108, 1)) goto (ram, 0x653fe0, 1) |  | (ram, 0x653fe0, 1), (register, 0x108, 1) | inferred |
| 124 | 0x653f7c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 125 | 0x653f7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 126 | 0x653f80 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x74, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x74, 1) | inferred |
| 127 | 0x653f88 | (unique, 0x4fd00, 4) = int_left((register, 0x4048, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | inferred |
| 128 | 0x653f88 | (register, 0x4048, 4) = int_zext((register, 0x108, 1)) | (register, 0x4048, 4) | (register, 0x108, 1) | inferred |
| 129 | 0x653f8c | branch((ram, 0x653fe4, 1)) |  | (ram, 0x653fe4, 1) | inferred |
| 130 | 0x653f90 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 131 | 0x653f90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 132 | 0x653f94 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x75, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x75, 1) | inferred |
| 133 | 0x653f98 | if ((register, 0x108, 1)) goto (ram, 0x653fe0, 1) |  | (ram, 0x653fe0, 1), (register, 0x108, 1) | inferred |
| 134 | 0x653f9c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 135 | 0x653f9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 136 | 0x653fa0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6c, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6c, 1) | inferred |
| 137 | 0x653fa4 | if ((register, 0x108, 1)) goto (ram, 0x653fe0, 1) |  | (ram, 0x653fe0, 1), (register, 0x108, 1) | inferred |
| 138 | 0x653fa8 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 139 | 0x653fa8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 140 | 0x653fac | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x74, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x74, 1) | inferred |
| 141 | 0x653fb0 | if ((register, 0x108, 1)) goto (ram, 0x653fe0, 1) |  | (ram, 0x653fe0, 1), (register, 0x108, 1) | inferred |
| 142 | 0x653fb4 | (register, 0x40a8, 4) = copy((const, 0x3, 4)) | (register, 0x40a8, 4) | (const, 0x3, 4) | inferred |
| 143 | 0x653fb8 | branch((ram, 0x654370, 1)) |  | (ram, 0x654370, 1) | inferred |
| 144 | 0x653fb8 | (unique, 0x10000883, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000883, 4) | (register, 0x40a8, 4) | inferred |
| 145 | 0x653fbc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 146 | 0x653fbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 147 | 0x653fc0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6f, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6f, 1) | inferred |
| 148 | 0x653fc4 | if ((register, 0x108, 1)) goto (ram, 0x653fe0, 1) |  | (ram, 0x653fe0, 1), (register, 0x108, 1) | inferred |
| 149 | 0x653fc8 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 150 | 0x653fc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 151 | 0x653fcc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6e, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6e, 1) | inferred |
| 152 | 0x653fd0 | if ((register, 0x108, 1)) goto (ram, 0x653fe0, 1) |  | (ram, 0x653fe0, 1), (register, 0x108, 1) | inferred |
| 153 | 0x653fd4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 154 | 0x653fd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 155 | 0x653fd8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x65, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x65, 1) | inferred |
| 156 | 0x653fdc | if ((register, 0x108, 1)) goto (ram, 0x654208, 1) |  | (ram, 0x654208, 1), (register, 0x108, 1) | inferred |
| 157 | 0x653fe0 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 158 | 0x653fe4 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x4fd00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x4fd00, 4) | inferred |
| 159 | 0x653ff8 | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 160 | 0x653ffc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 161 | 0x653ffc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 162 | 0x654000 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x6e, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6e, 1) | inferred |
| 163 | 0x654004 | if ((register, 0x108, 1)) goto (ram, 0x654104, 1) |  | (ram, 0x654104, 1), (register, 0x108, 1) | inferred |
| 164 | 0x654008 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 165 | 0x654008 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 166 | 0x65400c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x65, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x65, 1) | inferred |
| 167 | 0x654010 | if ((register, 0x108, 1)) goto (ram, 0x654104, 1) |  | (ram, 0x654104, 1), (register, 0x108, 1) | inferred |
| 168 | 0x654014 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 169 | 0x654014 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 170 | 0x654018 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x78, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x78, 1) | inferred |
| 171 | 0x65401c | if ((register, 0x108, 1)) goto (ram, 0x654104, 1) |  | (ram, 0x654104, 1), (register, 0x108, 1) | inferred |
| 172 | 0x654020 | (register, 0x40a8, 4) = copy((const, 0x9, 4)) | (register, 0x40a8, 4) | (const, 0x9, 4) | inferred |
| 173 | 0x654024 | branch((ram, 0x654370, 1)) |  | (ram, 0x654370, 1) | inferred |
| 174 | 0x654024 | (unique, 0x1000089b, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000089b, 4) | (register, 0x40a8, 4) | inferred |
| 175 | 0x654028 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 176 | 0x654028 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 177 | 0x65402c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x61, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x61, 1) | inferred |
| 178 | 0x654030 | if ((register, 0x108, 1)) goto (ram, 0x65404c, 1) |  | (ram, 0x65404c, 1), (register, 0x108, 1) | inferred |
| 179 | 0x654034 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 180 | 0x654034 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 181 | 0x654038 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x72, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x72, 1) | inferred |
| 182 | 0x65403c | if ((register, 0x108, 1)) goto (ram, 0x65404c, 1) |  | (ram, 0x65404c, 1), (register, 0x108, 1) | inferred |
| 183 | 0x654040 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 184 | 0x654040 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 185 | 0x654044 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x73, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x73, 1) | inferred |
| 186 | 0x654048 | if ((register, 0x108, 1)) goto (ram, 0x6542dc, 1) |  | (ram, 0x6542dc, 1), (register, 0x108, 1) | inferred |
| 187 | 0x65404c | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 188 | 0x654050 | branch((ram, 0x654104, 1)) |  | (ram, 0x654104, 1) | inferred |
| 189 | 0x654054 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 190 | 0x654054 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 191 | 0x654058 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x72, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x72, 1) | inferred |
| 192 | 0x65405c | if ((register, 0x108, 1)) goto (ram, 0x654104, 1) |  | (ram, 0x654104, 1), (register, 0x108, 1) | inferred |
| 193 | 0x654060 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 194 | 0x654060 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 195 | 0x654064 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x67, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x67, 1) | inferred |
| 196 | 0x654068 | if ((register, 0x108, 1)) goto (ram, 0x654104, 1) |  | (ram, 0x654104, 1), (register, 0x108, 1) | inferred |
| 197 | 0x65406c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 198 | 0x65406c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 199 | 0x654070 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x65, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x65, 1) | inferred |
| 200 | 0x654074 | if ((register, 0x108, 1)) goto (ram, 0x654104, 1) |  | (ram, 0x654104, 1), (register, 0x108, 1) | inferred |
| 201 | 0x654078 | (register, 0x40a8, 4) = copy((const, 0x8, 4)) | (register, 0x40a8, 4) | (const, 0x8, 4) | inferred |
| 202 | 0x65407c | branch((ram, 0x654370, 1)) |  | (ram, 0x654370, 1) | inferred |
| 203 | 0x65407c | (unique, 0x10000897, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000897, 4) | (register, 0x40a8, 4) | inferred |
| 204 | 0x654080 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 205 | 0x654080 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 206 | 0x654084 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x63, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x63, 1) | inferred |
| 207 | 0x654088 | if ((register, 0x108, 1)) goto (ram, 0x654104, 1) |  | (ram, 0x654104, 1), (register, 0x108, 1) | inferred |
| 208 | 0x65408c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 209 | 0x65408c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 210 | 0x654090 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x63, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x63, 1) | inferred |
| 211 | 0x654094 | if ((register, 0x108, 1)) goto (ram, 0x654104, 1) |  | (ram, 0x654104, 1), (register, 0x108, 1) | inferred |
| 212 | 0x654098 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 213 | 0x654098 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 214 | 0x65409c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x6c, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6c, 1) | inferred |
| 215 | 0x6540a0 | if ((register, 0x108, 1)) goto (ram, 0x654104, 1) |  | (ram, 0x654104, 1), (register, 0x108, 1) | inferred |
| 216 | 0x6540a4 | (register, 0x40a8, 4) = copy((const, 0x6, 4)) | (register, 0x40a8, 4) | (const, 0x6, 4) | inferred |
| 217 | 0x6540a8 | branch((ram, 0x654370, 1)) |  | (ram, 0x654370, 1) | inferred |
| 218 | 0x6540a8 | (unique, 0x10000893, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000893, 4) | (register, 0x40a8, 4) | inferred |
| 219 | 0x6540ac | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 220 | 0x6540ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 221 | 0x6540b0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x61, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x61, 1) | inferred |
| 222 | 0x6540b4 | if ((register, 0x108, 1)) goto (ram, 0x6540d8, 1) |  | (ram, 0x6540d8, 1), (register, 0x108, 1) | inferred |
| 223 | 0x6540b8 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 224 | 0x6540b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 225 | 0x6540bc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x74, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x74, 1) | inferred |
| 226 | 0x6540c0 | if ((register, 0x108, 1)) goto (ram, 0x6540d8, 1) |  | (ram, 0x6540d8, 1), (register, 0x108, 1) | inferred |
| 227 | 0x6540c4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 228 | 0x6540c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 229 | 0x6540c8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x68, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x68, 1) | inferred |
| 230 | 0x6540cc | if ((register, 0x108, 1)) goto (ram, 0x6540d8, 1) |  | (ram, 0x6540d8, 1), (register, 0x108, 1) | inferred |
| 231 | 0x6540d0 | (register, 0x40a8, 4) = copy((const, 0x1, 4)) | (register, 0x40a8, 4) | (const, 0x1, 4) | inferred |
| 232 | 0x6540d4 | branch((ram, 0x654370, 1)) |  | (ram, 0x654370, 1) | inferred |
| 233 | 0x6540d4 | (unique, 0x1000088b, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000088b, 4) | (register, 0x40a8, 4) | inferred |
| 234 | 0x6540d8 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 235 | 0x6540d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 236 | 0x6540dc | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x69, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x69, 1) | inferred |
| 237 | 0x6540e0 | if ((register, 0x108, 1)) goto (ram, 0x654104, 1) |  | (ram, 0x654104, 1), (register, 0x108, 1) | inferred |
| 238 | 0x6540e4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 239 | 0x6540e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 240 | 0x6540e8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x63, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x63, 1) | inferred |
| 241 | 0x6540ec | if ((register, 0x108, 1)) goto (ram, 0x654104, 1) |  | (ram, 0x654104, 1), (register, 0x108, 1) | inferred |
| 242 | 0x6540f0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 243 | 0x6540f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 244 | 0x6540f4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x6b, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6b, 1) | inferred |
| 245 | 0x6540f8 | if ((register, 0x108, 1)) goto (ram, 0x654104, 1) |  | (ram, 0x654104, 1), (register, 0x108, 1) | inferred |
| 246 | 0x6540fc | (register, 0x40a8, 4) = copy((const, 0xa, 4)) | (register, 0x40a8, 4) | (const, 0xa, 4) | inferred |
| 247 | 0x654100 | branch((ram, 0x654370, 1)) |  | (ram, 0x654370, 1) | inferred |
| 248 | 0x654100 | (unique, 0x1000088f, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000088f, 4) | (register, 0x40a8, 4) | inferred |
| 249 | 0x654104 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x61, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x61, 1) | inferred |
| 250 | 0x654104 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)... | inferred |
| 251 | 0x654108 | if ((register, 0x108, 1)) goto (ram, 0x654148, 1) |  | (ram, 0x654148, 1), (register, 0x108, 1) | inferred |
| 252 | 0x654108 | (unique, 0x100008cf, 4) = copy((register, 0x40a8, 4)) | (unique, 0x100008cf, 4) | (register, 0x40a8, 4) | inferred |
| 253 | 0x65410c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x74, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x74, 1) | inferred |
| 254 | 0x654110 | if ((register, 0x108, 1)) goto (ram, 0x654174, 1) |  | (ram, 0x654174, 1), (register, 0x108, 1) | inferred |
| 255 | 0x654114 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6a, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6a, 1) | inferred |
| 256 | 0x654118 | if ((register, 0x108, 1)) goto (ram, 0x654370, 1) |  | (ram, 0x654370, 1), (register, 0x108, 1) | inferred |
| 257 | 0x65411c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 258 | 0x65411c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 259 | 0x654120 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x75, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x75, 1) | inferred |
| 260 | 0x654124 | if ((register, 0x108, 1)) goto (ram, 0x654370, 1) |  | (ram, 0x654370, 1), (register, 0x108, 1) | inferred |
| 261 | 0x654128 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 262 | 0x654128 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 263 | 0x65412c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6d, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6d, 1) | inferred |
| 264 | 0x654130 | if ((register, 0x108, 1)) goto (ram, 0x654370, 1) |  | (ram, 0x654370, 1), (register, 0x108, 1) | inferred |
| 265 | 0x654134 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 266 | 0x654134 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 267 | 0x654138 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x70, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x70, 1) | inferred |
| 268 | 0x65413c | if ((register, 0x108, 1)) goto (ram, 0x654370, 1) |  | (ram, 0x654370, 1), (register, 0x108, 1) | inferred |
| 269 | 0x654140 | (register, 0x40a8, 4) = copy((const, 0xc, 4)) | (register, 0x40a8, 4) | (const, 0xc, 4) | inferred |
| 270 | 0x654144 | branch((ram, 0x654370, 1)) |  | (ram, 0x654370, 1) | inferred |
| 271 | 0x654144 | (unique, 0x10000837, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000837, 4) | (register, 0x40a8, 4) | inferred |
| 272 | 0x654148 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 273 | 0x654148 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 274 | 0x65414c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x75, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x75, 1) | inferred |
| 275 | 0x654150 | if ((register, 0x108, 1)) goto (ram, 0x654370, 1) |  | (ram, 0x654370, 1), (register, 0x108, 1) | inferred |
| 276 | 0x654154 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 277 | 0x654154 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 278 | 0x654158 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x7a, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x7a, 1) | inferred |
| 279 | 0x65415c | if ((register, 0x108, 1)) goto (ram, 0x654370, 1) |  | (ram, 0x654370, 1), (register, 0x108, 1) | inferred |
| 280 | 0x654160 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 281 | 0x654160 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 282 | 0x654164 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x6f, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6f, 1) | inferred |
| 283 | 0x654168 | (register, 0x4040, 4) = copy((const, 0xe, 4)) | (register, 0x4040, 4) | (const, 0xe, 4) | inferred |
| 284 | 0x65416c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 285 | 0x65416c | (unique, 0x1000089f, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000089f, 4) | (register, 0x4040, 4) | inferred |
| 286 | 0x65416c | (unique, 0x100008a3, 4) = copy((register, 0x40a8, 4)) | (unique, 0x100008a3, 4) | (register, 0x40a8, 4) | inferred |
| 287 | 0x654174 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 288 | 0x654174 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 289 | 0x654178 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x63, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x63, 1) | inferred |
| 290 | 0x65417c | if ((register, 0x108, 1)) goto (ram, 0x654370, 1) |  | (ram, 0x654370, 1), (register, 0x108, 1) | inferred |
| 291 | 0x654180 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 292 | 0x654180 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 293 | 0x654184 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x79, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x79, 1) | inferred |
| 294 | 0x654188 | if ((register, 0x108, 1)) goto (ram, 0x654370, 1) |  | (ram, 0x654370, 1), (register, 0x108, 1) | inferred |
| 295 | 0x65418c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 296 | 0x65418c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 297 | 0x654190 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x63, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x63, 1) | inferred |
| 298 | 0x654194 | if ((register, 0x108, 1)) goto (ram, 0x654370, 1) |  | (ram, 0x654370, 1), (register, 0x108, 1) | inferred |
| 299 | 0x654198 | (register, 0x40a8, 4) = copy((const, 0xd, 4)) | (register, 0x40a8, 4) | (const, 0xd, 4) | inferred |
| 300 | 0x65419c | branch((ram, 0x654370, 1)) |  | (ram, 0x654370, 1) | inferred |
| 301 | 0x65419c | (unique, 0x10000847, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000847, 4) | (register, 0x40a8, 4) | inferred |
| 302 | 0x6541a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 303 | 0x6541a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed4, 8) | inferred |
| 304 | 0x6541bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 305 | 0x6541c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb4, 8) | inferred |
| 306 | 0x6541cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 307 | 0x6541d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 308 | 0x6541dc | (register, 0x4000, 4) = (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x1000050b, 8), (unique, 0x23700, 8), (unique, 0x10000943, 8), (unique, 0x1000094b, 8), (register, 0x4058, 8), (unique, 0x10000953, 8), (unique, 0x1000095b, 8), (register, 0x4040, 8), (unique, 0x10000963, 8), (unique, 0x1000096b, 8), (unique, 0x10000973, 8)) | (register, 0x4000, 4) | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1000050b, 8),... | inferred |
| 309 | 0x6541dc | (ram, 0xd45b68, 4) = indirect((ram, 0xd45b68, 4), (const, 0x60e, 4)) | (ram, 0xd45b68, 4) | (ram, 0xd45b68, 4), (const, 0x60e, 4) | inferred |
| 310 | 0x6541dc | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x60e, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x60e, 4) | inferred |
| 311 | 0x6541dc | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x60e, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x60e, 4) | inferred |
| 312 | 0x6541dc | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x60e, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x60e, 4) | inferred |
| 313 | 0x6541dc | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x60e, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x60e, 4) | inferred |
| 314 | 0x6541dc | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x60e, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x60e, 4) | inferred |
| 315 | 0x6541dc | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x60e, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x60e, 4) | inferred |
| 316 | 0x6541dc | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x60e, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x60e, 4) | inferred |
| 317 | 0x6541dc | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x60e, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x60e, 4) | inferred |
| 318 | 0x6541dc | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x60e, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x60e, 4) | inferred |
| 319 | 0x6541dc | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x60e, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x60e, 4) | inferred |
| 320 | 0x6541dc | (unique, 0x1000050b, 8) = copy((const, 0x857ed8, 8)) | (unique, 0x1000050b, 8) | (const, 0x857ed8, 8) | inferred |
| 321 | 0x6541dc | (unique, 0x10000943, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000943, 8) | (unique, 0x23700, 8) | inferred |
| 322 | 0x6541dc | (unique, 0x1000094b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000094b, 8) | (unique, 0x23700, 8) | inferred |
| 323 | 0x6541dc | (unique, 0x10000953, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000953, 8) | (unique, 0x23700, 8) | inferred |
| 324 | 0x6541dc | (unique, 0x1000095b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000095b, 8) | (unique, 0x23700, 8) | inferred |
| 325 | 0x6541dc | (unique, 0x10000963, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000963, 8) | (unique, 0x23700, 8) | inferred |
| 326 | 0x6541dc | (unique, 0x1000096b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000096b, 8) | (unique, 0x23700, 8) | inferred |
| 327 | 0x6541dc | (unique, 0x10000973, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000973, 8) | (unique, 0x23700, 8) | inferred |
| 328 | 0x6541e0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xa, 4) | inferred |
| 329 | 0x6541e4 | if ((register, 0x108, 1)) goto (ram, 0x654208, 1) |  | (ram, 0x654208, 1), (register, 0x108, 1) | inferred |
| 330 | 0x6541fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 331 | 0x654200 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed4, 8) | inferred |
| 332 | 0x654204 | (ram, 0x32a8f0, 8)((unique, 0x23700, 8), (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffeb0, 4), (unique, 0x23700, 8)) |  | (ram, 0x32a8f0, 8), (unique, 0x23700, 8), (stack, 0xfffffffffffffeb... | inferred |
| 333 | 0x654204 | (ram, 0xd45b68, 4) = indirect((ram, 0xd45b68, 4), (const, 0x656, 4)) | (ram, 0xd45b68, 4) | (ram, 0xd45b68, 4), (const, 0x656, 4) | inferred |
| 334 | 0x654204 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x656, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x656, 4) | inferred |
| 335 | 0x654204 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x656, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x656, 4) | inferred |
| 336 | 0x654204 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x656, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x656, 4) | inferred |
| 337 | 0x654204 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x656, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x656, 4) | inferred |
| 338 | 0x654204 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x656, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x656, 4) | inferred |
| 339 | 0x654204 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x656, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x656, 4) | inferred |
| 340 | 0x654204 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x656, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x656, 4) | inferred |
| 341 | 0x654204 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x656, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x656, 4) | inferred |
| 342 | 0x654204 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x656, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x656, 4) | inferred |
| 343 | 0x654204 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x656, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x656, 4) | inferred |
| 344 | 0x654208 | (register, 0x40a8, 4) = copy((const, 0x4, 4)) | (register, 0x40a8, 4) | (const, 0x4, 4) | inferred |
| 345 | 0x654208 | (ram, 0xd45b68, 4) = phi((ram, 0xd45b68, 4), (ram, 0xd45b68, 4), (ram, 0xd45b68, 4)) | (ram, 0xd45b68, 4) | (ram, 0xd45b68, 4), (ram, 0xd45b68, 4), (ram, 0xd45b68, 4) | inferred |
| 346 | 0x654208 | (stack, 0xfffffffffffffeac, 4) = phi((stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (st... | inferred |
| 347 | 0x654208 | (stack, 0xfffffffffffffeb0, 4) = phi((stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (st... | inferred |
| 348 | 0x654208 | (stack, 0xfffffffffffffeb4, 4) = phi((stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (st... | inferred |
| 349 | 0x654208 | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (st... | inferred |
| 350 | 0x654208 | (stack, 0xfffffffffffffebc, 4) = phi((stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (st... | inferred |
| 351 | 0x654208 | (stack, 0xfffffffffffffec0, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (st... | inferred |
| 352 | 0x654208 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (st... | inferred |
| 353 | 0x654208 | (stack, 0xfffffffffffffecc, 4) = phi((stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (st... | inferred |
| 354 | 0x654208 | (stack, 0xfffffffffffffed0, 4) = phi((stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (st... | inferred |
| 355 | 0x654208 | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 356 | 0x65420c | branch((ram, 0x654370, 1)) |  | (ram, 0x654370, 1) | inferred |
| 357 | 0x65420c | (unique, 0x1000087b, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000087b, 4) | (register, 0x40a8, 4) | inferred |
| 358 | 0x654210 | (ram, 0x656840, 8)((register, 0x4000, 8)) |  | (ram, 0x656840, 8), (register, 0x4000, 8) | inferred |
| 359 | 0x654210 | (ram, 0xd45b68, 4) = indirect((ram, 0xd45b68, 4), (const, 0x5c6, 4)) | (ram, 0xd45b68, 4) | (ram, 0xd45b68, 4), (const, 0x5c6, 4) | inferred |
| 360 | 0x654210 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x5c6, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x5c6, 4) | inferred |
| 361 | 0x654210 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x5c6, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x5c6, 4) | inferred |
| 362 | 0x654210 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x5c6, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x5c6, 4) | inferred |
| 363 | 0x654210 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x5c6, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x5c6, 4) | inferred |
| 364 | 0x654210 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x5c6, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x5c6, 4) | inferred |
| 365 | 0x654210 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x5c6, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x5c6, 4) | inferred |
| 366 | 0x654210 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x5c6, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x5c6, 4) | inferred |
| 367 | 0x654210 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x5c6, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x5c6, 4) | inferred |
| 368 | 0x654210 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x5c6, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x5c6, 4) | inferred |
| 369 | 0x654210 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x5c6, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x5c6, 4) | inferred |
| 370 | 0x654214 | (register, 0x40a8, 4) = copy((const, 0x5, 4)) | (register, 0x40a8, 4) | (const, 0x5, 4) | inferred |
| 371 | 0x654218 | branch((ram, 0x654370, 1)) |  | (ram, 0x654370, 1) | inferred |
| 372 | 0x654218 | (unique, 0x10000877, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000877, 4) | (register, 0x40a8, 4) | inferred |
| 373 | 0x654220 | (ram, 0x65696c, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x65696c, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 374 | 0x654220 | (ram, 0xd45b68, 4) = indirect((ram, 0xd45b68, 4), (const, 0x5c0, 4)) | (ram, 0xd45b68, 4) | (ram, 0xd45b68, 4), (const, 0x5c0, 4) | inferred |
| 375 | 0x654220 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x5c0, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x5c0, 4) | inferred |
| 376 | 0x654220 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x5c0, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x5c0, 4) | inferred |
| 377 | 0x654220 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x5c0, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x5c0, 4) | inferred |
| 378 | 0x654220 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x5c0, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x5c0, 4) | inferred |
| 379 | 0x654220 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x5c0, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x5c0, 4) | inferred |
| 380 | 0x654220 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x5c0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x5c0, 4) | inferred |
| 381 | 0x654220 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x5c0, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x5c0, 4) | inferred |
| 382 | 0x654220 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x5c0, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x5c0, 4) | inferred |
| 383 | 0x654220 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x5c0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x5c0, 4) | inferred |
| 384 | 0x654220 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x5c0, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x5c0, 4) | inferred |
| 385 | 0x654224 | (register, 0x40a8, 4) = copy((const, 0x6, 4)) | (register, 0x40a8, 4) | (const, 0x6, 4) | inferred |
| 386 | 0x654228 | branch((ram, 0x654370, 1)) |  | (ram, 0x654370, 1) | inferred |
| 387 | 0x654228 | (unique, 0x10000873, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000873, 4) | (register, 0x40a8, 4) | inferred |
| 388 | 0x65422c | (register, 0x108, 1) = int_equal((register, 0x40b8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x40b8, 4), (const, 0xffffffff, 4) | inferred |
| 389 | 0x654230 | if ((register, 0x108, 1)) goto (ram, 0x654308, 1) |  | (ram, 0x654308, 1), (register, 0x108, 1) | inferred |
| 390 | 0x654238 | (register, 0x108, 1) = int_equal((stack, 0xfffffffffffffeac, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (stack, 0xfffffffffffffeac, 4), (const, 0x2, 4) | inferred |
| 391 | 0x65423c | if ((register, 0x108, 1)) goto (ram, 0x654328, 1) |  | (ram, 0x654328, 1), (register, 0x108, 1) | inferred |
| 392 | 0x654240 | (register, 0x108, 1) = int_equal((stack, 0xfffffffffffffeac, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (stack, 0xfffffffffffffeac, 4), (const, 0x1, 4) | inferred |
| 393 | 0x654244 | if ((register, 0x108, 1)) goto (ram, 0x654338, 1) |  | (ram, 0x654338, 1), (register, 0x108, 1) | inferred |
| 394 | 0x654248 | (unique, 0x31300, 1) = int_equal((stack, 0xfffffffffffffeac, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (stack, 0xfffffffffffffeac, 4), (const, 0x0, 4) | inferred |
| 395 | 0x654248 | if ((unique, 0x31300, 1)) goto (ram, 0x654348, 1) |  | (ram, 0x654348, 1), (unique, 0x31300, 1) | inferred |
| 396 | 0x654254 | (ram, 0x655694, 8)((register, 0x4000, 8), (const, 0xffffffff, 4), (register, 0x40b8, 4)) |  | (ram, 0x655694, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), ... | inferred |
| 397 | 0x654254 | (ram, 0xd45b68, 4) = indirect((ram, 0xd45b68, 4), (const, 0x576, 4)) | (ram, 0xd45b68, 4) | (ram, 0xd45b68, 4), (const, 0x576, 4) | inferred |
| 398 | 0x654254 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x576, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x576, 4) | inferred |
| 399 | 0x654254 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x576, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x576, 4) | inferred |
| 400 | 0x654254 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x576, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x576, 4) | inferred |
| 401 | 0x654254 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x576, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x576, 4) | inferred |
| 402 | 0x654254 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x576, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x576, 4) | inferred |
| 403 | 0x654254 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x576, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x576, 4) | inferred |
| 404 | 0x654254 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x576, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x576, 4) | inferred |
| 405 | 0x654254 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x576, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x576, 4) | inferred |
| 406 | 0x654254 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x576, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x576, 4) | inferred |
| 407 | 0x654254 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x576, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x576, 4) | inferred |
| 408 | 0x654258 | branch((ram, 0x654348, 1)) |  | (ram, 0x654348, 1) | inferred |
| 409 | 0x65425c | (ram, 0x656d64, 8)((register, 0x4000, 8)) |  | (ram, 0x656d64, 8), (register, 0x4000, 8) | inferred |
| 410 | 0x65425c | (ram, 0xd45b68, 4) = indirect((ram, 0xd45b68, 4), (const, 0x54a, 4)) | (ram, 0xd45b68, 4) | (ram, 0xd45b68, 4), (const, 0x54a, 4) | inferred |
| 411 | 0x65425c | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x54a, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x54a, 4) | inferred |
| 412 | 0x65425c | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x54a, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x54a, 4) | inferred |
| 413 | 0x65425c | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x54a, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x54a, 4) | inferred |
| 414 | 0x65425c | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x54a, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x54a, 4) | inferred |
| 415 | 0x65425c | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x54a, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x54a, 4) | inferred |
| 416 | 0x65425c | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x54a, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x54a, 4) | inferred |
| 417 | 0x65425c | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x54a, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x54a, 4) | inferred |
| 418 | 0x65425c | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x54a, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x54a, 4) | inferred |
| 419 | 0x65425c | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x54a, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x54a, 4) | inferred |
| 420 | 0x65425c | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x54a, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x54a, 4) | inferred |
| 421 | 0x654260 | (register, 0x40a8, 4) = copy((const, 0x8, 4)) | (register, 0x40a8, 4) | (const, 0x8, 4) | inferred |
| 422 | 0x654264 | branch((ram, 0x654370, 1)) |  | (ram, 0x654370, 1) | inferred |
| 423 | 0x654264 | (unique, 0x1000086b, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000086b, 4) | (register, 0x40a8, 4) | inferred |
| 424 | 0x654268 | (ram, 0x656b80, 8)((register, 0x4000, 8)) |  | (ram, 0x656b80, 8), (register, 0x4000, 8) | inferred |
| 425 | 0x654268 | (ram, 0xd45b68, 4) = indirect((ram, 0xd45b68, 4), (const, 0x546, 4)) | (ram, 0xd45b68, 4) | (ram, 0xd45b68, 4), (const, 0x546, 4) | inferred |
| 426 | 0x654268 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x546, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x546, 4) | inferred |
| 427 | 0x654268 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x546, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x546, 4) | inferred |
| 428 | 0x654268 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x546, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x546, 4) | inferred |
| 429 | 0x654268 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x546, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x546, 4) | inferred |
| 430 | 0x654268 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x546, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x546, 4) | inferred |
| 431 | 0x654268 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x546, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x546, 4) | inferred |
| 432 | 0x654268 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x546, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x546, 4) | inferred |
| 433 | 0x654268 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x546, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x546, 4) | inferred |
| 434 | 0x654268 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x546, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x546, 4) | inferred |
| 435 | 0x654268 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x546, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x546, 4) | inferred |
| 436 | 0x65426c | (register, 0x40a8, 4) = copy((const, 0x9, 4)) | (register, 0x40a8, 4) | (const, 0x9, 4) | inferred |
| 437 | 0x654270 | branch((ram, 0x654370, 1)) |  | (ram, 0x654370, 1) | inferred |
| 438 | 0x654270 | (unique, 0x10000867, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000867, 4) | (register, 0x40a8, 4) | inferred |
| 439 | 0x654274 | (ram, 0x656e14, 8)((register, 0x4000, 8)) |  | (ram, 0x656e14, 8), (register, 0x4000, 8) | inferred |
| 440 | 0x654274 | (ram, 0xd45b68, 4) = indirect((ram, 0xd45b68, 4), (const, 0x542, 4)) | (ram, 0xd45b68, 4) | (ram, 0xd45b68, 4), (const, 0x542, 4) | inferred |
| 441 | 0x654274 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x542, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x542, 4) | inferred |
| 442 | 0x654274 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x542, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x542, 4) | inferred |
| 443 | 0x654274 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x542, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x542, 4) | inferred |
| 444 | 0x654274 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x542, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x542, 4) | inferred |
| 445 | 0x654274 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x542, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x542, 4) | inferred |
| 446 | 0x654274 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x542, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x542, 4) | inferred |
| 447 | 0x654274 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x542, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x542, 4) | inferred |
| 448 | 0x654274 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x542, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x542, 4) | inferred |
| 449 | 0x654274 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x542, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x542, 4) | inferred |
| 450 | 0x654274 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x542, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x542, 4) | inferred |
| 451 | 0x654278 | (register, 0x40a8, 4) = copy((const, 0xa, 4)) | (register, 0x40a8, 4) | (const, 0xa, 4) | inferred |
| 452 | 0x65427c | branch((ram, 0x654370, 1)) |  | (ram, 0x654370, 1) | inferred |
| 453 | 0x65427c | (unique, 0x10000863, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000863, 4) | (register, 0x40a8, 4) | inferred |
| 454 | 0x654298 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 455 | 0x6542c4 | (register, 0x4000, 4) = (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x10000503, 8), (unique, 0x1000091b, 8), (register, 0x4040, 8), (unique, 0x10000923, 8), (unique, 0x1000092b, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000503, 8),... | inferred |
| 456 | 0x6542c4 | (ram, 0xd45b68, 4) = indirect((ram, 0xd45b68, 4), (const, 0x527, 4)) | (ram, 0xd45b68, 4) | (ram, 0xd45b68, 4), (const, 0x527, 4) | inferred |
| 457 | 0x6542c4 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x527, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x527, 4) | inferred |
| 458 | 0x6542c4 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x527, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x527, 4) | inferred |
| 459 | 0x6542c4 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x527, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x527, 4) | inferred |
| 460 | 0x6542c4 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x527, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x527, 4) | inferred |
| 461 | 0x6542c4 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x527, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x527, 4) | inferred |
| 462 | 0x6542c4 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x527, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x527, 4) | inferred |
| 463 | 0x6542c4 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x527, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x527, 4) | inferred |
| 464 | 0x6542c4 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x527, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x527, 4) | inferred |
| 465 | 0x6542c4 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x527, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x527, 4) | inferred |
| 466 | 0x6542c4 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x527, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x527, 4) | inferred |
| 467 | 0x6542c4 | (unique, 0x10000503, 8) = copy((const, 0x857ea8, 8)) | (unique, 0x10000503, 8) | (const, 0x857ea8, 8) | inferred |
| 468 | 0x6542c4 | (unique, 0x1000091b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000091b, 8) | (unique, 0x23700, 8) | inferred |
| 469 | 0x6542c4 | (unique, 0x10000923, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000923, 8) | (unique, 0x23700, 8) | inferred |
| 470 | 0x6542c4 | (unique, 0x1000092b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000092b, 8) | (unique, 0x23700, 8) | inferred |
| 471 | 0x6542c8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xc, 4) | inferred |
| 472 | 0x6542cc | if ((register, 0x108, 1)) goto (ram, 0x6542dc, 1) |  | (ram, 0x6542dc, 1), (register, 0x108, 1) | inferred |
| 473 | 0x6542d0 | (unique, 0x10000933, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x10000933, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 474 | 0x6542d0 | (unique, 0x23700, 8) = cast((unique, 0x10000933, 8)) | (unique, 0x23700, 8) | (unique, 0x10000933, 8) | inferred |
| 475 | 0x6542d8 | (ram, 0x321c40, 8)((unique, 0x23700, 8), (const, 0x0, 4)) |  | (ram, 0x321c40, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 476 | 0x6542d8 | (ram, 0xd45b68, 4) = indirect((ram, 0xd45b68, 4), (const, 0x53e, 4)) | (ram, 0xd45b68, 4) | (ram, 0xd45b68, 4), (const, 0x53e, 4) | inferred |
| 477 | 0x6542d8 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x53e, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x53e, 4) | inferred |
| 478 | 0x6542d8 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x53e, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x53e, 4) | inferred |
| 479 | 0x6542d8 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x53e, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x53e, 4) | inferred |
| 480 | 0x6542d8 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x53e, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x53e, 4) | inferred |
| 481 | 0x6542d8 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x53e, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x53e, 4) | inferred |
| 482 | 0x6542d8 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x53e, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x53e, 4) | inferred |
| 483 | 0x6542d8 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x53e, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x53e, 4) | inferred |
| 484 | 0x6542d8 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x53e, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x53e, 4) | inferred |
| 485 | 0x6542d8 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x53e, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x53e, 4) | inferred |
| 486 | 0x6542d8 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x53e, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x53e, 4) | inferred |
| 487 | 0x6542dc | (register, 0x40a8, 4) = copy((const, 0xb, 4)) | (register, 0x40a8, 4) | (const, 0xb, 4) | inferred |
| 488 | 0x6542dc | (ram, 0xd45b68, 4) = phi((ram, 0xd45b68, 4), (ram, 0xd45b68, 4), (ram, 0xd45b68, 4)) | (ram, 0xd45b68, 4) | (ram, 0xd45b68, 4), (ram, 0xd45b68, 4), (ram, 0xd45b68, 4) | inferred |
| 489 | 0x6542dc | (stack, 0xfffffffffffffeac, 4) = phi((stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (st... | inferred |
| 490 | 0x6542dc | (stack, 0xfffffffffffffeb0, 4) = phi((stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (st... | inferred |
| 491 | 0x6542dc | (stack, 0xfffffffffffffeb4, 4) = phi((stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (st... | inferred |
| 492 | 0x6542dc | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (st... | inferred |
| 493 | 0x6542dc | (stack, 0xfffffffffffffebc, 4) = phi((stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (st... | inferred |
| 494 | 0x6542dc | (stack, 0xfffffffffffffec0, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (st... | inferred |
| 495 | 0x6542dc | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (st... | inferred |
| 496 | 0x6542dc | (stack, 0xfffffffffffffecc, 4) = phi((stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (st... | inferred |
| 497 | 0x6542dc | (stack, 0xfffffffffffffed0, 4) = phi((stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (st... | inferred |
| 498 | 0x6542dc | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 499 | 0x6542e0 | branch((ram, 0x654370, 1)) |  | (ram, 0x654370, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -528 | local_210 | undefined8 | local | 0 | 0 | 0 |
| -520 | local_208 | undefined8 | local | 0 | 0 | 0 |
| -512 | local_200 | undefined8 | local | 0 | 0 | 0 |
| -504 | local_1f8 | undefined8 | local | 0 | 0 | 0 |
| -496 | local_1f0 | undefined8 | local | 0 | 0 | 0 |
| -488 | local_1e8 | undefined8 | local | 0 | 0 | 0 |
| -472 | local_1d8 | undefined8 | local | 0 | 0 | 0 |
| -464 | local_1d0 | undefined8 | local | 0 | 0 | 0 |
| -456 | local_1c8 | undefined8 | local | 0 | 0 | 0 |
| -448 | local_1c0 | undefined8 | local | 0 | 0 | 0 |
| -440 | local_1b8 | undefined8 | local | 0 | 0 | 0 |
| -432 | local_1b0 | undefined8 | local | 0 | 0 | 0 |
| -424 | local_1a8 | undefined8 | local | 0 | 0 | 0 |
| -416 | local_1a0 | undefined8 | local | 0 | 0 | 0 |
| -408 | local_198 | undefined8 | local | 0 | 0 | 0 |
| -400 | local_190 | undefined8 | local | 0 | 0 | 0 |
| -392 | local_188 | undefined8 | local | 0 | 0 | 0 |
| -384 | local_180 | undefined8 | local | 0 | 0 | 0 |
| -376 | local_178 | undefined8 | local | 0 | 0 | 0 |
| -368 | local_170 | undefined8 | local | 0 | 0 | 0 |
| -360 | local_168 | undefined8 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined8 | local | 0 | 0 | 0 |
| -340 | local_154 | undefined4 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined4 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined4 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined4 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined4 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 139 | **Edges:** 243

```mermaid
flowchart TD
    BB0["Block 0\n0x653dbc\n0x653e10"]
    BB1["Block 1\n0x653e14\n0x653eb4"]
    BB2["Block 2\n0x654360\n0x654364"]
    BB3["Block 3\n0x654368\n0x65436c"]
    BB4["Block 4\n0x653eb8\n0x653eb8"]
    BB5["Block 5\n0x653f20\n0x653f34"]
    BB6["Block 6\n0x653fbc\n0x653fc4"]
    BB7["Block 7\n0x653fc8\n0x653fd0"]
    BB8["Block 8\n0x653fd4\n0x653fdc"]
    BB9["Block 9\n0x653f90\n0x653f98"]
    BB10["Block 10\n0x653f9c\n0x653fa4"]
    BB11["Block 11\n0x653fa8\n0x653fb0"]
    BB12["Block 12\n0x653fb4\n0x653fb8"]
    BB13["Block 13\n0x653f64\n0x653f6c"]
    BB14["Block 14\n0x653f70\n0x653f78"]
    BB15["Block 15\n0x653fe0\n0x653fe0"]
    BB16["Block 16\n0x653f7c\n0x653f8c"]
    BB17["Block 17\n0x653fe4\n0x653ff8"]
    BB18["Block 18\n0x6540ac\n0x6540b4"]
    BB19["Block 19\n0x6540b8\n0x6540c0"]
    BB20["Block 20\n0x6540c4\n0x6540cc"]
    BB21["Block 21\n0x6540d8\n0x6540e0"]
    BB22["Block 22\n0x6540e4\n0x6540ec"]
    BB23["Block 23\n0x6540f0\n0x6540f8"]
    BB24["Block 24\n0x6540fc\n0x654100"]
    BB25["Block 25\n0x6540d0\n0x6540d4"]
    BB26["Block 26\n0x654080\n0x654088"]
    BB27["Block 27\n0x65408c\n0x654094"]
    BB28["Block 28\n0x654098\n0x6540a0"]
    BB29["Block 29\n0x6540a4\n0x6540a8"]
    BB30["Block 30\n0x654054\n0x65405c"]
    BB31["Block 31\n0x654060\n0x654068"]
    BB32["Block 32\n0x65406c\n0x654074"]
    BB33["Block 33\n0x654078\n0x65407c"]
    BB34["Block 34\n0x653ffc\n0x654004"]
    BB35["Block 35\n0x654008\n0x654010"]
    BB36["Block 36\n0x654014\n0x65401c"]
    BB37["Block 37\n0x654020\n0x654024"]
    BB38["Block 38\n0x653f38\n0x653f40"]
    BB39["Block 39\n0x653f44\n0x653f4c"]
    BB40["Block 40\n0x653f50\n0x653f58"]
    BB41["Block 41\n0x653f5c\n0x653f60"]
    BB42["Block 42\n0x654028\n0x654030"]
    BB43["Block 43\n0x654034\n0x65403c"]
    BB44["Block 44\n0x654040\n0x654048"]
    BB45["Block 45\n0x65404c\n0x654050"]
    BB46["Block 46\n0x654104\n0x654108"]
    BB47["Block 47\n0x654148\n0x654150"]
    BB48["Block 48\n0x654154\n0x65415c"]
    BB49["Block 49\n0x654160\n0x65416c"]
    BB50["Block 50\n0x65416c\n0x65416c"]
    BB51["Block 51\n0x65410c\n0x654110"]
    BB52["Block 52\n0x654174\n0x65417c"]
    BB53["Block 53\n0x654180\n0x654188"]
    BB54["Block 54\n0x65418c\n0x654194"]
    BB55["Block 55\n0x654198\n0x65419c"]
    BB56["Block 56\n0x654114\n0x654118"]
    BB57["Block 57\n0x65411c\n0x654124"]
    BB58["Block 58\n0x654128\n0x654130"]
    BB59["Block 59\n0x654134\n0x65413c"]
    BB60["Block 60\n0x654140\n0x654144"]
    BB61["Block 61\n0x653ebc\n0x653ec0"]
    BB62["Block 62\n0x653ec4\n0x653ecc"]
    BB63["Block 63\n0x653ed0\n0x653ed8"]
    BB64["Block 64\n0x653edc\n0x653ee0"]
    BB65["Block 65\n0x653ee4\n0x653ef8"]
    BB66["Block 66\n0x6542fc\n0x654304"]
    BB67["Block 67\n0x6542f0\n0x6542f8"]
    BB68["Block 68\n0x6542e4\n0x6542ec"]
    BB69["Block 69\n0x654280\n0x6542cc"]
    BB70["Block 70\n0x6542d0\n0x6542d8"]
    BB71["Block 71\n0x6542dc\n0x6542e0"]
    BB72["Block 72\n0x654274\n0x65427c"]
    BB73["Block 73\n0x654268\n0x654270"]
    BB74["Block 74\n0x65425c\n0x654264"]
    BB75["Block 75\n0x65422c\n0x654230"]
    BB76["Block 76\n0x654308\n0x654324"]
    BB77["Block 77\n0x654234\n0x65423c"]
    BB78["Block 78\n0x654328\n0x654334"]
    BB79["Block 79\n0x654240\n0x654244"]
    BB80["Block 80\n0x654338\n0x654340"]
    BB81["Block 81\n0x654344\n0x654344"]
    BB82["Block 82\n0x654248\n0x654248"]
    BB83["Block 83\n0x65424c\n0x654258"]
    BB84["Block 84\n0x654348\n0x654354"]
    BB85["Block 85\n0x654354\n0x654354"]
    BB86["Block 86\n0x654358\n0x65435c"]
    BB87["Block 87\n0x65421c\n0x654228"]
    BB88["Block 88\n0x654210\n0x654218"]
    BB89["Block 89\n0x6541a0\n0x6541e4"]
    BB90["Block 90\n0x6541e8\n0x654204"]
    BB91["Block 91\n0x654208\n0x65420c"]
    BB92["Block 92\n0x653efc\n0x653f1c"]
    BB93["Block 93\n0x654370\n0x654378"]
    BB94["Block 94\n0x65437c\n0x65438c"]
    BB95["Block 95\n0x65440c\n0x65440c"]
    BB96["Block 96\n0x654390\n0x6543a8"]
    BB97["Block 97\n0x6543ac\n0x6543b4"]
    BB98["Block 98\n0x6543b8\n0x6543bc"]
    BB99["Block 99\n0x6543c0\n0x6543d4"]
    BB100["Block 100\n0x6543d8\n0x6543e0"]
    BB101["Block 101\n0x6543e4\n0x6543e4"]
    BB102["Block 102\n0x654610\n0x654618"]
    BB103["Block 103\n0x65461c\n0x654630"]
    BB104["Block 104\n0x654634\n0x654638"]
    BB105["Block 105\n0x6543f0\n0x654404"]
    BB106["Block 106\n0x654410\n0x654434"]
    BB107["Block 107\n0x654438\n0x65443c"]
    BB108["Block 108\n0x654440\n0x65444c"]
    BB109["Block 109\n0x654468\n0x654468"]
    BB110["Block 110\n0x654450\n0x654464"]
    BB111["Block 111\n0x65446c\n0x654474"]
    BB112["Block 112\n0x654478\n0x65447c"]
    BB113["Block 113\n0x654480\n0x65449c"]
    BB114["Block 114\n0x6544a0\n0x6544ac"]
    BB115["Block 115\n0x6544b0\n0x6544b0"]
    BB116["Block 116\n0x6544b4\n0x6544b8"]
    BB117["Block 117\n0x6544bc\n0x6544c4"]
    BB118["Block 118\n0x6544c8\n0x6544d0"]
    BB119["Block 119\n0x6544d4\n0x6544ec"]
    BB120["Block 120\n0x6544f0\n0x6544f4"]
    BB121["Block 121\n0x6544f8\n0x6544fc"]
    BB122["Block 122\n0x654500\n0x654510"]
    BB123["Block 123\n0x654564\n0x654568"]
    BB124["Block 124\n0x654578\n0x65457c"]
    BB125["Block 125\n0x65456c\n0x654574"]
    BB126["Block 126\n0x654514\n0x654520"]
    BB127["Block 127\n0x654524\n0x65452c"]
    BB128["Block 128\n0x654530\n0x654534"]
    BB129["Block 129\n0x654538\n0x65453c"]
    BB130["Block 130\n0x654540\n0x654544"]
    BB131["Block 131\n0x654548\n0x654560"]
    BB132["Block 132\n0x654580\n0x654590"]
    BB133["Block 133\n0x65459c\n0x6545b4"]
    BB134["Block 134\n0x6545b8\n0x6545b8"]
    BB135["Block 135\n0x6545bc\n0x6545d0"]
    BB136["Block 136\n0x6545d4\n0x6545e8"]
    BB137["Block 137\n0x654640\n0x654640"]
    BB138["Block 138\n0x6545ec\n0x65460c"]
    BB0 -->|"branch false"| BB94
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB93
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB93
    BB4 -->|"branch false"| BB61
    BB4 -->|"branch true"| BB5
    BB5 -->|"switch case"| BB38
    BB5 -->|"switch case"| BB17
    BB5 -->|"switch case"| BB13
    BB5 -->|"switch case"| BB9
    BB5 -->|"switch case"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB91
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB93
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"switch case"| BB34
    BB17 -->|"switch case"| BB46
    BB17 -->|"switch case"| BB30
    BB17 -->|"switch case"| BB26
    BB17 -->|"switch case"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB25
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB46
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB46
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB46
    BB24 -->|"fallthrough"| BB93
    BB25 -->|"fallthrough"| BB93
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB46
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB46
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB46
    BB29 -->|"fallthrough"| BB93
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB46
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB46
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB46
    BB33 -->|"fallthrough"| BB93
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB46
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB46
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB46
    BB37 -->|"fallthrough"| BB93
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB93
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB71
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB51
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB93
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB93
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB93
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB93
    BB51 -->|"branch false"| BB56
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB93
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB93
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB93
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB93
    BB56 -->|"branch false"| BB93
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB93
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB93
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB93
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB93
    BB61 -->|"branch false"| BB65
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB65
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB93
    BB65 -->|"switch case"| BB94
    BB65 -->|"switch case"| BB92
    BB65 -->|"switch case"| BB93
    BB65 -->|"switch case"| BB89
    BB65 -->|"switch case"| BB88
    BB65 -->|"switch case"| BB87
    BB65 -->|"switch case"| BB75
    BB65 -->|"switch case"| BB74
    BB65 -->|"switch case"| BB73
    BB65 -->|"switch case"| BB72
    BB65 -->|"switch case"| BB69
    BB65 -->|"switch case"| BB68
    BB65 -->|"switch case"| BB67
    BB65 -->|"switch case"| BB66
    BB66 -->|"fallthrough"| BB93
    BB67 -->|"fallthrough"| BB93
    BB68 -->|"fallthrough"| BB93
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"fallthrough"| BB93
    BB72 -->|"fallthrough"| BB93
    BB73 -->|"fallthrough"| BB93
    BB74 -->|"fallthrough"| BB93
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB86
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB81
    BB79 -->|"branch false"| BB82
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"fallthrough"| BB84
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"fallthrough"| BB93
    BB87 -->|"fallthrough"| BB93
    BB88 -->|"fallthrough"| BB93
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB90
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"fallthrough"| BB93
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB94
    BB93 -->|"branch true"| BB2
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB95
    BB95 -->|"fallthrough"| BB106
    BB96 -->|"branch false"| BB97
    BB96 -->|"branch true"| BB106
    BB97 -->|"branch false"| BB98
    BB97 -->|"branch true"| BB101
    BB98 -->|"branch false"| BB105
    BB98 -->|"branch true"| BB99
    BB99 -->|"branch false"| BB102
    BB99 -->|"branch true"| BB100
    BB100 -->|"branch false"| BB102
    BB100 -->|"branch true"| BB101
    BB101 -->|"fallthrough"| BB105
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"branch false"| BB104
    BB103 -->|"branch true"| BB103
    BB104 -->|"branch false"| BB105
    BB104 -->|"branch true"| BB106
    BB105 -->|"branch false"| BB106
    BB105 -->|"branch true"| BB105
    BB106 -->|"branch false"| BB112
    BB106 -->|"branch true"| BB107
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"branch false"| BB110
    BB108 -->|"branch true"| BB109
    BB109 -->|"fallthrough"| BB111
    BB110 -->|"fallthrough"| BB111
    BB111 -->|"branch false"| BB112
    BB111 -->|"branch true"| BB108
    BB112 -->|"branch false"| BB133
    BB112 -->|"branch true"| BB113
    BB113 -->|"fallthrough"| BB114
    BB114 -->|"branch false"| BB115
    BB114 -->|"branch true"| BB116
    BB115 -->|"branch false"| BB132
    BB115 -->|"branch true"| BB116
    BB116 -->|"branch false"| BB118
    BB116 -->|"branch true"| BB117
    BB117 -->|"fallthrough"| BB118
    BB118 -->|"branch false"| BB119
    BB118 -->|"branch true"| BB120
    BB119 -->|"branch false"| BB121
    BB119 -->|"branch true"| BB120
    BB120 -->|"fallthrough"| BB121
    BB121 -->|"branch false"| BB132
    BB121 -->|"branch true"| BB122
    BB122 -->|"branch false"| BB123
    BB122 -->|"branch true"| BB126
    BB123 -->|"branch false"| BB124
    BB123 -->|"branch true"| BB125
    BB124 -->|"fallthrough"| BB132
    BB125 -->|"fallthrough"| BB132
    BB126 -->|"branch false"| BB128
    BB126 -->|"branch true"| BB127
    BB127 -->|"fallthrough"| BB128
    BB128 -->|"branch false"| BB132
    BB128 -->|"branch true"| BB129
    BB129 -->|"branch false"| BB130
    BB129 -->|"branch true"| BB131
    BB130 -->|"branch false"| BB132
    BB130 -->|"branch true"| BB131
    BB131 -->|"fallthrough"| BB132
    BB132 -->|"branch false"| BB133
    BB132 -->|"branch true"| BB114
    BB133 -->|"branch false"| BB136
    BB133 -->|"branch true"| BB134
    BB134 -->|"fallthrough"| BB135
    BB135 -->|"branch false"| BB136
    BB135 -->|"branch true"| BB135
    BB136 -->|"branch false"| BB137
    BB136 -->|"branch true"| BB138
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x653dbc | 0x653e10 | 0 | 2 |
| 1 | 0x653e14 | 0x653eb4 | 1 | 1 |
| 2 | 0x654360 | 0x654364 | 2 | 2 |
| 3 | 0x654368 | 0x65436c | 1 | 2 |
| 4 | 0x653eb8 | 0x653eb8 | 1 | 2 |
| 5 | 0x653f20 | 0x653f34 | 1 | 5 |
| 6 | 0x653fbc | 0x653fc4 | 1 | 2 |
| 7 | 0x653fc8 | 0x653fd0 | 1 | 2 |
| 8 | 0x653fd4 | 0x653fdc | 1 | 2 |
| 9 | 0x653f90 | 0x653f98 | 1 | 2 |
| 10 | 0x653f9c | 0x653fa4 | 1 | 2 |
| 11 | 0x653fa8 | 0x653fb0 | 1 | 2 |
| 12 | 0x653fb4 | 0x653fb8 | 1 | 1 |
| 13 | 0x653f64 | 0x653f6c | 1 | 2 |
| 14 | 0x653f70 | 0x653f78 | 1 | 2 |
| 15 | 0x653fe0 | 0x653fe0 | 8 | 1 |
| 16 | 0x653f7c | 0x653f8c | 1 | 1 |
| 17 | 0x653fe4 | 0x653ff8 | 3 | 5 |
| 18 | 0x6540ac | 0x6540b4 | 1 | 2 |
| 19 | 0x6540b8 | 0x6540c0 | 1 | 2 |
| 20 | 0x6540c4 | 0x6540cc | 1 | 2 |
| 21 | 0x6540d8 | 0x6540e0 | 3 | 2 |
| 22 | 0x6540e4 | 0x6540ec | 1 | 2 |
| 23 | 0x6540f0 | 0x6540f8 | 1 | 2 |
| 24 | 0x6540fc | 0x654100 | 1 | 1 |
| 25 | 0x6540d0 | 0x6540d4 | 1 | 1 |
| 26 | 0x654080 | 0x654088 | 1 | 2 |
| 27 | 0x65408c | 0x654094 | 1 | 2 |
| 28 | 0x654098 | 0x6540a0 | 1 | 2 |
| 29 | 0x6540a4 | 0x6540a8 | 1 | 1 |
| 30 | 0x654054 | 0x65405c | 1 | 2 |
| 31 | 0x654060 | 0x654068 | 1 | 2 |
| 32 | 0x65406c | 0x654074 | 1 | 2 |
| 33 | 0x654078 | 0x65407c | 1 | 1 |
| 34 | 0x653ffc | 0x654004 | 1 | 2 |
| 35 | 0x654008 | 0x654010 | 1 | 2 |
| 36 | 0x654014 | 0x65401c | 1 | 2 |
| 37 | 0x654020 | 0x654024 | 1 | 1 |
| 38 | 0x653f38 | 0x653f40 | 1 | 2 |
| 39 | 0x653f44 | 0x653f4c | 1 | 2 |
| 40 | 0x653f50 | 0x653f58 | 1 | 2 |
| 41 | 0x653f5c | 0x653f60 | 1 | 1 |
| 42 | 0x654028 | 0x654030 | 3 | 2 |
| 43 | 0x654034 | 0x65403c | 1 | 2 |
| 44 | 0x654040 | 0x654048 | 1 | 2 |
| 45 | 0x65404c | 0x654050 | 3 | 1 |
| 46 | 0x654104 | 0x654108 | 14 | 2 |
| 47 | 0x654148 | 0x654150 | 1 | 2 |
| 48 | 0x654154 | 0x65415c | 1 | 2 |
| 49 | 0x654160 | 0x65416c | 1 | 2 |
| 50 | 0x65416c | 0x65416c | 1 | 1 |
| 51 | 0x65410c | 0x654110 | 1 | 2 |
| 52 | 0x654174 | 0x65417c | 1 | 2 |
| 53 | 0x654180 | 0x654188 | 1 | 2 |
| 54 | 0x65418c | 0x654194 | 1 | 2 |
| 55 | 0x654198 | 0x65419c | 1 | 1 |
| 56 | 0x654114 | 0x654118 | 1 | 2 |
| 57 | 0x65411c | 0x654124 | 1 | 2 |
| 58 | 0x654128 | 0x654130 | 1 | 2 |
| 59 | 0x654134 | 0x65413c | 1 | 2 |
| 60 | 0x654140 | 0x654144 | 1 | 1 |
| 61 | 0x653ebc | 0x653ec0 | 1 | 2 |
| 62 | 0x653ec4 | 0x653ecc | 1 | 2 |
| 63 | 0x653ed0 | 0x653ed8 | 1 | 2 |
| 64 | 0x653edc | 0x653ee0 | 1 | 1 |
| 65 | 0x653ee4 | 0x653ef8 | 3 | 14 |
| 66 | 0x6542fc | 0x654304 | 1 | 1 |
| 67 | 0x6542f0 | 0x6542f8 | 1 | 1 |
| 68 | 0x6542e4 | 0x6542ec | 1 | 1 |
| 69 | 0x654280 | 0x6542cc | 1 | 2 |
| 70 | 0x6542d0 | 0x6542d8 | 1 | 1 |
| 71 | 0x6542dc | 0x6542e0 | 3 | 1 |
| 72 | 0x654274 | 0x65427c | 1 | 1 |
| 73 | 0x654268 | 0x654270 | 1 | 1 |
| 74 | 0x65425c | 0x654264 | 1 | 1 |
| 75 | 0x65422c | 0x654230 | 1 | 2 |
| 76 | 0x654308 | 0x654324 | 1 | 1 |
| 77 | 0x654234 | 0x65423c | 1 | 2 |
| 78 | 0x654328 | 0x654334 | 1 | 1 |
| 79 | 0x654240 | 0x654244 | 1 | 2 |
| 80 | 0x654338 | 0x654340 | 1 | 1 |
| 81 | 0x654344 | 0x654344 | 2 | 1 |
| 82 | 0x654248 | 0x654248 | 1 | 2 |
| 83 | 0x65424c | 0x654258 | 1 | 1 |
| 84 | 0x654348 | 0x654354 | 3 | 2 |
| 85 | 0x654354 | 0x654354 | 1 | 1 |
| 86 | 0x654358 | 0x65435c | 3 | 1 |
| 87 | 0x65421c | 0x654228 | 1 | 1 |
| 88 | 0x654210 | 0x654218 | 1 | 1 |
| 89 | 0x6541a0 | 0x6541e4 | 1 | 2 |
| 90 | 0x6541e8 | 0x654204 | 1 | 1 |
| 91 | 0x654208 | 0x65420c | 3 | 1 |
| 92 | 0x653efc | 0x653f1c | 1 | 1 |
| 93 | 0x654370 | 0x654378 | 36 | 2 |
| 94 | 0x65437c | 0x65438c | 3 | 2 |
| 95 | 0x65440c | 0x65440c | 1 | 1 |
| 96 | 0x654390 | 0x6543a8 | 1 | 2 |
| 97 | 0x6543ac | 0x6543b4 | 1 | 2 |
| 98 | 0x6543b8 | 0x6543bc | 1 | 2 |
| 99 | 0x6543c0 | 0x6543d4 | 1 | 2 |
| 100 | 0x6543d8 | 0x6543e0 | 1 | 2 |
| 101 | 0x6543e4 | 0x6543e4 | 2 | 1 |
| 102 | 0x654610 | 0x654618 | 2 | 1 |
| 103 | 0x65461c | 0x654630 | 2 | 2 |
| 104 | 0x654634 | 0x654638 | 1 | 2 |
| 105 | 0x6543f0 | 0x654404 | 4 | 2 |
| 106 | 0x654410 | 0x654434 | 4 | 2 |
| 107 | 0x654438 | 0x65443c | 1 | 1 |
| 108 | 0x654440 | 0x65444c | 2 | 2 |
| 109 | 0x654468 | 0x654468 | 1 | 1 |
| 110 | 0x654450 | 0x654464 | 1 | 1 |
| 111 | 0x65446c | 0x654474 | 2 | 2 |
| 112 | 0x654478 | 0x65447c | 2 | 2 |
| 113 | 0x654480 | 0x65449c | 1 | 1 |
| 114 | 0x6544a0 | 0x6544ac | 2 | 2 |
| 115 | 0x6544b0 | 0x6544b0 | 1 | 2 |
| 116 | 0x6544b4 | 0x6544b8 | 2 | 2 |
| 117 | 0x6544bc | 0x6544c4 | 1 | 1 |
| 118 | 0x6544c8 | 0x6544d0 | 2 | 2 |
| 119 | 0x6544d4 | 0x6544ec | 1 | 2 |
| 120 | 0x6544f0 | 0x6544f4 | 2 | 1 |
| 121 | 0x6544f8 | 0x6544fc | 2 | 2 |
| 122 | 0x654500 | 0x654510 | 1 | 2 |
| 123 | 0x654564 | 0x654568 | 1 | 2 |
| 124 | 0x654578 | 0x65457c | 1 | 1 |
| 125 | 0x65456c | 0x654574 | 1 | 1 |
| 126 | 0x654514 | 0x654520 | 1 | 2 |
| 127 | 0x654524 | 0x65452c | 1 | 1 |
| 128 | 0x654530 | 0x654534 | 2 | 2 |
| 129 | 0x654538 | 0x65453c | 1 | 2 |
| 130 | 0x654540 | 0x654544 | 1 | 2 |
| 131 | 0x654548 | 0x654560 | 2 | 1 |
| 132 | 0x654580 | 0x654590 | 7 | 2 |
| 133 | 0x65459c | 0x6545b4 | 2 | 2 |
| 134 | 0x6545b8 | 0x6545b8 | 1 | 1 |
| 135 | 0x6545bc | 0x6545d0 | 2 | 2 |
| 136 | 0x6545d4 | 0x6545e8 | 2 | 2 |
| 137 | 0x654640 | 0x654640 | 1 | 0 |
| 138 | 0x6545ec | 0x65460c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 150 | **Edges:** 255

```mermaid
flowchart TD
    BB0["Block 0\n0x653dbc\n0x653e13"]
    BB1["Block 1\n0x653e14\n0x653eb7"]
    BB2["Block 2\n0x653eb8\n0x653ebb"]
    BB3["Block 3\n0x653ebc\n0x653ec3"]
    BB4["Block 4\n0x653ec4\n0x653ecf"]
    BB5["Block 5\n0x653ed0\n0x653edb"]
    BB6["Block 6\n0x653edc\n0x653ee3"]
    BB7["Block 7\n0x653ee4\n0x653eef"]
    BB8["Block 8\n0x653ef0\n0x653ef7"]
    BB9["Block 9\n0x653ef8\n0x653efb"]
    BB10["Block 10\n0x653efc\n0x653f1f"]
    BB11["Block 11\n0x653f20\n0x653f2b"]
    BB12["Block 12\n0x653f2c\n0x653f33"]
    BB13["Block 13\n0x653f34\n0x653f37"]
    BB14["Block 14\n0x653f38\n0x653f43"]
    BB15["Block 15\n0x653f44\n0x653f4f"]
    BB16["Block 16\n0x653f50\n0x653f5b"]
    BB17["Block 17\n0x653f5c\n0x653f63"]
    BB18["Block 18\n0x653f64\n0x653f6f"]
    BB19["Block 19\n0x653f70\n0x653f7b"]
    BB20["Block 20\n0x653f7c\n0x653f8f"]
    BB21["Block 21\n0x653f90\n0x653f9b"]
    BB22["Block 22\n0x653f9c\n0x653fa7"]
    BB23["Block 23\n0x653fa8\n0x653fb3"]
    BB24["Block 24\n0x653fb4\n0x653fbb"]
    BB25["Block 25\n0x653fbc\n0x653fc7"]
    BB26["Block 26\n0x653fc8\n0x653fd3"]
    BB27["Block 27\n0x653fd4\n0x653fdf"]
    BB28["Block 28\n0x653fe0\n0x653fe3"]
    BB29["Block 29\n0x653fe4\n0x653fef"]
    BB30["Block 30\n0x653ff0\n0x653ff7"]
    BB31["Block 31\n0x653ff8\n0x653ffb"]
    BB32["Block 32\n0x653ffc\n0x654007"]
    BB33["Block 33\n0x654008\n0x654013"]
    BB34["Block 34\n0x654014\n0x65401f"]
    BB35["Block 35\n0x654020\n0x654027"]
    BB36["Block 36\n0x654028\n0x654033"]
    BB37["Block 37\n0x654034\n0x65403f"]
    BB38["Block 38\n0x654040\n0x65404b"]
    BB39["Block 39\n0x65404c\n0x654053"]
    BB40["Block 40\n0x654054\n0x65405f"]
    BB41["Block 41\n0x654060\n0x65406b"]
    BB42["Block 42\n0x65406c\n0x654077"]
    BB43["Block 43\n0x654078\n0x65407f"]
    BB44["Block 44\n0x654080\n0x65408b"]
    BB45["Block 45\n0x65408c\n0x654097"]
    BB46["Block 46\n0x654098\n0x6540a3"]
    BB47["Block 47\n0x6540a4\n0x6540ab"]
    BB48["Block 48\n0x6540ac\n0x6540b7"]
    BB49["Block 49\n0x6540b8\n0x6540c3"]
    BB50["Block 50\n0x6540c4\n0x6540cf"]
    BB51["Block 51\n0x6540d0\n0x6540d7"]
    BB52["Block 52\n0x6540d8\n0x6540e3"]
    BB53["Block 53\n0x6540e4\n0x6540ef"]
    BB54["Block 54\n0x6540f0\n0x6540fb"]
    BB55["Block 55\n0x6540fc\n0x654103"]
    BB56["Block 56\n0x654104\n0x65410b"]
    BB57["Block 57\n0x65410c\n0x654113"]
    BB58["Block 58\n0x654114\n0x65411b"]
    BB59["Block 59\n0x65411c\n0x654127"]
    BB60["Block 60\n0x654128\n0x654133"]
    BB61["Block 61\n0x654134\n0x65413f"]
    BB62["Block 62\n0x654140\n0x654147"]
    BB63["Block 63\n0x654148\n0x654153"]
    BB64["Block 64\n0x654154\n0x65415f"]
    BB65["Block 65\n0x654160\n0x654173"]
    BB66["Block 66\n0x654174\n0x65417f"]
    BB67["Block 67\n0x654180\n0x65418b"]
    BB68["Block 68\n0x65418c\n0x654197"]
    BB69["Block 69\n0x654198\n0x65419f"]
    BB70["Block 70\n0x6541a0\n0x6541db"]
    BB71["Block 71\n0x6541dc\n0x6541e7"]
    BB72["Block 72\n0x6541e8\n0x654207"]
    BB73["Block 73\n0x654208\n0x65420f"]
    BB74["Block 74\n0x654210\n0x65421b"]
    BB75["Block 75\n0x65421c\n0x65422b"]
    BB76["Block 76\n0x65422c\n0x654233"]
    BB77["Block 77\n0x654234\n0x65423f"]
    BB78["Block 78\n0x654240\n0x654247"]
    BB79["Block 79\n0x654248\n0x65424b"]
    BB80["Block 80\n0x65424c\n0x65425b"]
    BB81["Block 81\n0x65425c\n0x654267"]
    BB82["Block 82\n0x654268\n0x654273"]
    BB83["Block 83\n0x654274\n0x65427f"]
    BB84["Block 84\n0x654280\n0x6542c3"]
    BB85["Block 85\n0x6542c4\n0x6542cf"]
    BB86["Block 86\n0x6542d0\n0x6542db"]
    BB87["Block 87\n0x6542dc\n0x6542e3"]
    BB88["Block 88\n0x6542e4\n0x6542ef"]
    BB89["Block 89\n0x6542f0\n0x6542fb"]
    BB90["Block 90\n0x6542fc\n0x654307"]
    BB91["Block 91\n0x654308\n0x65431b"]
    BB92["Block 92\n0x65431c\n0x654327"]
    BB93["Block 93\n0x654328\n0x654337"]
    BB94["Block 94\n0x654338\n0x654343"]
    BB95["Block 95\n0x654344\n0x654347"]
    BB96["Block 96\n0x654348\n0x654357"]
    BB97["Block 97\n0x654358\n0x65435f"]
    BB98["Block 98\n0x654360\n0x654367"]
    BB99["Block 99\n0x654368\n0x65436f"]
    BB100["Block 100\n0x654370\n0x65437b"]
    BB101["Block 101\n0x65437c\n0x65438f"]
    BB102["Block 102\n0x654390\n0x6543ab"]
    BB103["Block 103\n0x6543ac\n0x6543b7"]
    BB104["Block 104\n0x6543b8\n0x6543bf"]
    BB105["Block 105\n0x6543c0\n0x6543d7"]
    BB106["Block 106\n0x6543d8\n0x6543e3"]
    BB107["Block 107\n0x6543e4\n0x6543e7"]
    BB108["Block 108\n0x6543e8\n0x6543ef"]
    BB109["Block 109\n0x6543f0\n0x654407"]
    BB110["Block 110\n0x654408\n0x65440b"]
    BB111["Block 111\n0x65440c\n0x65440f"]
    BB112["Block 112\n0x654410\n0x654437"]
    BB113["Block 113\n0x654438\n0x65443f"]
    BB114["Block 114\n0x654440\n0x65444f"]
    BB115["Block 115\n0x654450\n0x654467"]
    BB116["Block 116\n0x654468\n0x65446b"]
    BB117["Block 117\n0x65446c\n0x654477"]
    BB118["Block 118\n0x654478\n0x65447f"]
    BB119["Block 119\n0x654480\n0x65449f"]
    BB120["Block 120\n0x6544a0\n0x6544af"]
    BB121["Block 121\n0x6544b0\n0x6544b3"]
    BB122["Block 122\n0x6544b4\n0x6544bb"]
    BB123["Block 123\n0x6544bc\n0x6544c7"]
    BB124["Block 124\n0x6544c8\n0x6544d3"]
    BB125["Block 125\n0x6544d4\n0x6544ef"]
    BB126["Block 126\n0x6544f0\n0x6544f7"]
    BB127["Block 127\n0x6544f8\n0x6544ff"]
    BB128["Block 128\n0x654500\n0x654513"]
    BB129["Block 129\n0x654514\n0x654523"]
    BB130["Block 130\n0x654524\n0x65452f"]
    BB131["Block 131\n0x654530\n0x654537"]
    BB132["Block 132\n0x654538\n0x65453f"]
    BB133["Block 133\n0x654540\n0x654547"]
    BB134["Block 134\n0x654548\n0x654563"]
    BB135["Block 135\n0x654564\n0x65456b"]
    BB136["Block 136\n0x65456c\n0x654577"]
    BB137["Block 137\n0x654578\n0x65457f"]
    BB138["Block 138\n0x654580\n0x654593"]
    BB139["Block 139\n0x654594\n0x65459b"]
    BB140["Block 140\n0x65459c\n0x6545b7"]
    BB141["Block 141\n0x6545b8\n0x6545bb"]
    BB142["Block 142\n0x6545bc\n0x6545d3"]
    BB143["Block 143\n0x6545d4\n0x6545eb"]
    BB144["Block 144\n0x6545ec\n0x65460f"]
    BB145["Block 145\n0x654610\n0x65461b"]
    BB146["Block 146\n0x65461c\n0x654633"]
    BB147["Block 147\n0x654634\n0x65463b"]
    BB148["Block 148\n0x65463c\n0x65463f"]
    BB149["Block 149\n0x654640\n0x654643"]
    BB0 -->|"CONDITIONAL JUMP"| BB101
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB98
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB100
    BB7 -->|"CONDITIONAL JUMP"| BB100
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"COMPUTED JUMP"| BB101
    BB9 -->|"COMPUTED JUMP"| BB10
    BB9 -->|"COMPUTED JUMP"| BB100
    BB9 -->|"COMPUTED JUMP"| BB70
    BB9 -->|"COMPUTED JUMP"| BB74
    BB9 -->|"COMPUTED JUMP"| BB75
    BB9 -->|"COMPUTED JUMP"| BB76
    BB9 -->|"COMPUTED JUMP"| BB81
    BB9 -->|"COMPUTED JUMP"| BB82
    BB9 -->|"COMPUTED JUMP"| BB83
    BB9 -->|"COMPUTED JUMP"| BB84
    BB9 -->|"COMPUTED JUMP"| BB88
    BB9 -->|"COMPUTED JUMP"| BB89
    BB9 -->|"COMPUTED JUMP"| BB90
    BB10 -->|"UNCONDITIONAL JUMP"| BB100
    BB11 -->|"CONDITIONAL JUMP"| BB29
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"COMPUTED JUMP"| BB14
    BB13 -->|"COMPUTED JUMP"| BB29
    BB13 -->|"COMPUTED JUMP"| BB18
    BB13 -->|"COMPUTED JUMP"| BB21
    BB13 -->|"COMPUTED JUMP"| BB25
    BB14 -->|"CONDITIONAL JUMP"| BB36
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB36
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB36
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB100
    BB18 -->|"CONDITIONAL JUMP"| BB28
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB28
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB29
    BB21 -->|"CONDITIONAL JUMP"| BB28
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB28
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB100
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB73
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB56
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"COMPUTED JUMP"| BB32
    BB31 -->|"COMPUTED JUMP"| BB56
    BB31 -->|"COMPUTED JUMP"| BB40
    BB31 -->|"COMPUTED JUMP"| BB44
    BB31 -->|"COMPUTED JUMP"| BB48
    BB32 -->|"CONDITIONAL JUMP"| BB56
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB56
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB56
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB100
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB87
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB56
    BB40 -->|"CONDITIONAL JUMP"| BB56
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB56
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB56
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB100
    BB44 -->|"CONDITIONAL JUMP"| BB56
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB56
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB56
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB100
    BB48 -->|"CONDITIONAL JUMP"| BB52
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB52
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB100
    BB52 -->|"CONDITIONAL JUMP"| BB56
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB56
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB100
    BB56 -->|"CONDITIONAL JUMP"| BB63
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB66
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB100
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB100
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB100
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB100
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB100
    BB63 -->|"CONDITIONAL JUMP"| BB100
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB100
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB100
    BB66 -->|"CONDITIONAL JUMP"| BB100
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB100
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB100
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB100
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"UNCONDITIONAL JUMP"| BB100
    BB74 -->|"UNCONDITIONAL JUMP"| BB100
    BB75 -->|"UNCONDITIONAL JUMP"| BB100
    BB76 -->|"CONDITIONAL JUMP"| BB91
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB93
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB94
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB96
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"UNCONDITIONAL JUMP"| BB96
    BB81 -->|"UNCONDITIONAL JUMP"| BB100
    BB82 -->|"UNCONDITIONAL JUMP"| BB100
    BB83 -->|"UNCONDITIONAL JUMP"| BB100
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB87
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"UNCONDITIONAL JUMP"| BB100
    BB88 -->|"UNCONDITIONAL JUMP"| BB100
    BB89 -->|"UNCONDITIONAL JUMP"| BB100
    BB90 -->|"UNCONDITIONAL JUMP"| BB100
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"UNCONDITIONAL JUMP"| BB97
    BB93 -->|"UNCONDITIONAL JUMP"| BB95
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"UNCONDITIONAL JUMP"| BB100
    BB98 -->|"CONDITIONAL JUMP"| BB100
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB2
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB98
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB111
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB112
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB107
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB108
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB145
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB145
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB109
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"UNCONDITIONAL JUMP"| BB112
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB118
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"CONDITIONAL JUMP"| BB116
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"UNCONDITIONAL JUMP"| BB117
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"CONDITIONAL JUMP"| BB114
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"CONDITIONAL JUMP"| BB140
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"CONDITIONAL JUMP"| BB122
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"CONDITIONAL JUMP"| BB138
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"CONDITIONAL JUMP"| BB124
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"CONDITIONAL JUMP"| BB126
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"CONDITIONAL JUMP"| BB127
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"CONDITIONAL JUMP"| BB138
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"CONDITIONAL JUMP"| BB135
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"CONDITIONAL JUMP"| BB131
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"CONDITIONAL JUMP"| BB138
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"CONDITIONAL JUMP"| BB134
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"CONDITIONAL JUMP"| BB138
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"UNCONDITIONAL JUMP"| BB138
    BB135 -->|"CONDITIONAL JUMP"| BB137
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"UNCONDITIONAL JUMP"| BB138
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"CONDITIONAL JUMP"| BB120
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"CONDITIONAL JUMP"| BB143
    BB140 -->|"FALL THROUGH"| BB141
    BB141 -->|"FALL THROUGH"| BB142
    BB142 -->|"CONDITIONAL JUMP"| BB142
    BB142 -->|"FALL THROUGH"| BB143
    BB143 -->|"CONDITIONAL JUMP"| BB149
    BB143 -->|"FALL THROUGH"| BB144
    BB145 -->|"FALL THROUGH"| BB146
    BB146 -->|"CONDITIONAL JUMP"| BB146
    BB146 -->|"FALL THROUGH"| BB147
    BB147 -->|"CONDITIONAL JUMP"| BB112
    BB147 -->|"FALL THROUGH"| BB148
    BB148 -->|"UNCONDITIONAL JUMP"| BB108
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x653dbc | 0x653e13 | 22 |
| 1 | 0x653e14 | 0x653eb7 | 41 |
| 2 | 0x653eb8 | 0x653ebb | 1 |
| 3 | 0x653ebc | 0x653ec3 | 2 |
| 4 | 0x653ec4 | 0x653ecf | 3 |
| 5 | 0x653ed0 | 0x653edb | 3 |
| 6 | 0x653edc | 0x653ee3 | 2 |
| 7 | 0x653ee4 | 0x653eef | 3 |
| 8 | 0x653ef0 | 0x653ef7 | 2 |
| 9 | 0x653ef8 | 0x653efb | 1 |
| 10 | 0x653efc | 0x653f1f | 9 |
| 11 | 0x653f20 | 0x653f2b | 3 |
| 12 | 0x653f2c | 0x653f33 | 2 |
| 13 | 0x653f34 | 0x653f37 | 1 |
| 14 | 0x653f38 | 0x653f43 | 3 |
| 15 | 0x653f44 | 0x653f4f | 3 |
| 16 | 0x653f50 | 0x653f5b | 3 |
| 17 | 0x653f5c | 0x653f63 | 2 |
| 18 | 0x653f64 | 0x653f6f | 3 |
| 19 | 0x653f70 | 0x653f7b | 3 |
| 20 | 0x653f7c | 0x653f8f | 5 |
| 21 | 0x653f90 | 0x653f9b | 3 |
| 22 | 0x653f9c | 0x653fa7 | 3 |
| 23 | 0x653fa8 | 0x653fb3 | 3 |
| 24 | 0x653fb4 | 0x653fbb | 2 |
| 25 | 0x653fbc | 0x653fc7 | 3 |
| 26 | 0x653fc8 | 0x653fd3 | 3 |
| 27 | 0x653fd4 | 0x653fdf | 3 |
| 28 | 0x653fe0 | 0x653fe3 | 1 |
| 29 | 0x653fe4 | 0x653fef | 3 |
| 30 | 0x653ff0 | 0x653ff7 | 2 |
| 31 | 0x653ff8 | 0x653ffb | 1 |
| 32 | 0x653ffc | 0x654007 | 3 |
| 33 | 0x654008 | 0x654013 | 3 |
| 34 | 0x654014 | 0x65401f | 3 |
| 35 | 0x654020 | 0x654027 | 2 |
| 36 | 0x654028 | 0x654033 | 3 |
| 37 | 0x654034 | 0x65403f | 3 |
| 38 | 0x654040 | 0x65404b | 3 |
| 39 | 0x65404c | 0x654053 | 2 |
| 40 | 0x654054 | 0x65405f | 3 |
| 41 | 0x654060 | 0x65406b | 3 |
| 42 | 0x65406c | 0x654077 | 3 |
| 43 | 0x654078 | 0x65407f | 2 |
| 44 | 0x654080 | 0x65408b | 3 |
| 45 | 0x65408c | 0x654097 | 3 |
| 46 | 0x654098 | 0x6540a3 | 3 |
| 47 | 0x6540a4 | 0x6540ab | 2 |
| 48 | 0x6540ac | 0x6540b7 | 3 |
| 49 | 0x6540b8 | 0x6540c3 | 3 |
| 50 | 0x6540c4 | 0x6540cf | 3 |
| 51 | 0x6540d0 | 0x6540d7 | 2 |
| 52 | 0x6540d8 | 0x6540e3 | 3 |
| 53 | 0x6540e4 | 0x6540ef | 3 |
| 54 | 0x6540f0 | 0x6540fb | 3 |
| 55 | 0x6540fc | 0x654103 | 2 |
| 56 | 0x654104 | 0x65410b | 2 |
| 57 | 0x65410c | 0x654113 | 2 |
| 58 | 0x654114 | 0x65411b | 2 |
| 59 | 0x65411c | 0x654127 | 3 |
| 60 | 0x654128 | 0x654133 | 3 |
| 61 | 0x654134 | 0x65413f | 3 |
| 62 | 0x654140 | 0x654147 | 2 |
| 63 | 0x654148 | 0x654153 | 3 |
| 64 | 0x654154 | 0x65415f | 3 |
| 65 | 0x654160 | 0x654173 | 5 |
| 66 | 0x654174 | 0x65417f | 3 |
| 67 | 0x654180 | 0x65418b | 3 |
| 68 | 0x65418c | 0x654197 | 3 |
| 69 | 0x654198 | 0x65419f | 2 |
| 70 | 0x6541a0 | 0x6541db | 15 |
| 71 | 0x6541dc | 0x6541e7 | 3 |
| 72 | 0x6541e8 | 0x654207 | 8 |
| 73 | 0x654208 | 0x65420f | 2 |
| 74 | 0x654210 | 0x65421b | 3 |
| 75 | 0x65421c | 0x65422b | 4 |
| 76 | 0x65422c | 0x654233 | 2 |
| 77 | 0x654234 | 0x65423f | 3 |
| 78 | 0x654240 | 0x654247 | 2 |
| 79 | 0x654248 | 0x65424b | 1 |
| 80 | 0x65424c | 0x65425b | 4 |
| 81 | 0x65425c | 0x654267 | 3 |
| 82 | 0x654268 | 0x654273 | 3 |
| 83 | 0x654274 | 0x65427f | 3 |
| 84 | 0x654280 | 0x6542c3 | 17 |
| 85 | 0x6542c4 | 0x6542cf | 3 |
| 86 | 0x6542d0 | 0x6542db | 3 |
| 87 | 0x6542dc | 0x6542e3 | 2 |
| 88 | 0x6542e4 | 0x6542ef | 3 |
| 89 | 0x6542f0 | 0x6542fb | 3 |
| 90 | 0x6542fc | 0x654307 | 3 |
| 91 | 0x654308 | 0x65431b | 5 |
| 92 | 0x65431c | 0x654327 | 3 |
| 93 | 0x654328 | 0x654337 | 4 |
| 94 | 0x654338 | 0x654343 | 3 |
| 95 | 0x654344 | 0x654347 | 1 |
| 96 | 0x654348 | 0x654357 | 4 |
| 97 | 0x654358 | 0x65435f | 2 |
| 98 | 0x654360 | 0x654367 | 2 |
| 99 | 0x654368 | 0x65436f | 2 |
| 100 | 0x654370 | 0x65437b | 3 |
| 101 | 0x65437c | 0x65438f | 5 |
| 102 | 0x654390 | 0x6543ab | 7 |
| 103 | 0x6543ac | 0x6543b7 | 3 |
| 104 | 0x6543b8 | 0x6543bf | 2 |
| 105 | 0x6543c0 | 0x6543d7 | 6 |
| 106 | 0x6543d8 | 0x6543e3 | 3 |
| 107 | 0x6543e4 | 0x6543e7 | 1 |
| 108 | 0x6543e8 | 0x6543ef | 2 |
| 109 | 0x6543f0 | 0x654407 | 6 |
| 110 | 0x654408 | 0x65440b | 1 |
| 111 | 0x65440c | 0x65440f | 1 |
| 112 | 0x654410 | 0x654437 | 10 |
| 113 | 0x654438 | 0x65443f | 2 |
| 114 | 0x654440 | 0x65444f | 4 |
| 115 | 0x654450 | 0x654467 | 6 |
| 116 | 0x654468 | 0x65446b | 1 |
| 117 | 0x65446c | 0x654477 | 3 |
| 118 | 0x654478 | 0x65447f | 2 |
| 119 | 0x654480 | 0x65449f | 8 |
| 120 | 0x6544a0 | 0x6544af | 4 |
| 121 | 0x6544b0 | 0x6544b3 | 1 |
| 122 | 0x6544b4 | 0x6544bb | 2 |
| 123 | 0x6544bc | 0x6544c7 | 3 |
| 124 | 0x6544c8 | 0x6544d3 | 3 |
| 125 | 0x6544d4 | 0x6544ef | 7 |
| 126 | 0x6544f0 | 0x6544f7 | 2 |
| 127 | 0x6544f8 | 0x6544ff | 2 |
| 128 | 0x654500 | 0x654513 | 5 |
| 129 | 0x654514 | 0x654523 | 4 |
| 130 | 0x654524 | 0x65452f | 3 |
| 131 | 0x654530 | 0x654537 | 2 |
| 132 | 0x654538 | 0x65453f | 2 |
| 133 | 0x654540 | 0x654547 | 2 |
| 134 | 0x654548 | 0x654563 | 7 |
| 135 | 0x654564 | 0x65456b | 2 |
| 136 | 0x65456c | 0x654577 | 3 |
| 137 | 0x654578 | 0x65457f | 2 |
| 138 | 0x654580 | 0x654593 | 5 |
| 139 | 0x654594 | 0x65459b | 2 |
| 140 | 0x65459c | 0x6545b7 | 7 |
| 141 | 0x6545b8 | 0x6545bb | 1 |
| 142 | 0x6545bc | 0x6545d3 | 6 |
| 143 | 0x6545d4 | 0x6545eb | 6 |
| 144 | 0x6545ec | 0x65460f | 9 |
| 145 | 0x654610 | 0x65461b | 3 |
| 146 | 0x65461c | 0x654633 | 6 |
| 147 | 0x654634 | 0x65463b | 2 |
| 148 | 0x65463c | 0x65463f | 1 |
| 149 | 0x654640 | 0x654643 | 1 |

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
| 5 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 5 | 13 |
| 13 | 14 |
| 5 | 15 |
| 14 | 16 |
| 5 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 20 | 25 |
| 17 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 17 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 17 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 5 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 38 | 42 |
| 42 | 43 |
| 43 | 44 |
| 42 | 45 |
| 5 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 46 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 51 | 56 |
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 4 | 61 |
| 61 | 62 |
| 62 | 63 |
| 63 | 64 |
| 61 | 65 |
| 65 | 66 |
| 65 | 67 |
| 65 | 68 |
| 65 | 69 |
| 69 | 70 |
| 4 | 71 |
| 65 | 72 |
| 65 | 73 |
| 65 | 74 |
| 65 | 75 |
| 75 | 76 |
| 75 | 77 |
| 77 | 78 |
| 77 | 79 |
| 79 | 80 |
| 77 | 81 |
| 79 | 82 |
| 82 | 83 |
| 77 | 84 |
| 84 | 85 |
| 75 | 86 |
| 65 | 87 |
| 65 | 88 |
| 65 | 89 |
| 89 | 90 |
| 4 | 91 |
| 65 | 92 |
| 2 | 93 |
| 0 | 94 |
| 94 | 95 |
| 94 | 96 |
| 96 | 97 |
| 97 | 98 |
| 98 | 99 |
| 99 | 100 |
| 97 | 101 |
| 99 | 102 |
| 102 | 103 |
| 103 | 104 |
| 97 | 105 |
| 94 | 106 |
| 106 | 107 |
| 107 | 108 |
| 108 | 109 |
| 108 | 110 |
| 108 | 111 |
| 106 | 112 |
| 112 | 113 |
| 113 | 114 |
| 114 | 115 |
| 114 | 116 |
| 116 | 117 |
| 116 | 118 |
| 118 | 119 |
| 118 | 120 |
| 118 | 121 |
| 121 | 122 |
| 122 | 123 |
| 123 | 124 |
| 123 | 125 |
| 122 | 126 |
| 126 | 127 |
| 126 | 128 |
| 128 | 129 |
| 129 | 130 |
| 129 | 131 |
| 114 | 132 |
| 112 | 133 |
| 133 | 134 |
| 134 | 135 |
| 133 | 136 |
| 136 | 137 |
| 136 | 138 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 5 | — | 5 | 0..4 | 38, 17, 13, 9, 6 | out_edges=5 |
| cfg_multiway | 17 | — | 5 | 0..4 | 34, 46, 30, 26, 18 | out_edges=5 |
| cfg_multiway | 65 | — | 14 | 0..13 | 94, 92, 93, 89, 88, 87, 75, 74, 73, 72, 69, 68, 67, 66 | out_edges=14 |
| jump_table_candidate | 65 | 0x653ef8 | None | unknown |  | LOAD, PTRADD |
| jump_table_candidate | 5 | 0x653f34 | None | unknown |  | PTRADD |
| jump_table_candidate | 17 | 0x653ff8 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFilename | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x330fd0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x32a8f0, 8) |
| call_arg | callee: (ram, 0x656840, 8) |
| call_arg | callee: (ram, 0x65696c, 8) |
| call_arg | callee: (ram, 0x655694, 8) |
| call_arg | callee: (ram, 0x656d64, 8) |
| call_arg | callee: (ram, 0x656b80, 8) |
| call_arg | callee: (ram, 0x656e14, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x321c40, 8) |
| call_arg | callee: (ram, 0x656f2c, 8) |
| call_arg | callee: (ram, 0x657000, 8) |
| call_arg | callee: (ram, 0x656a84, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x6557f8, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| call_arg | callee: (ram, 0x328540, 8) |
| call_arg | callee: (ram, 0x329890, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32fba0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31ed00, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadScene["LoadScene"]
    LoadLevel_caller["LoadLevel"]
    LoadLevel_caller --> LoadScene
    None_callee[""]
    LoadScene -->|"call"| None_callee
    OpenFile_callee["OpenFile"]
    LoadScene -->|"call"| OpenFile_callee
    LoadLine_callee["LoadLine"]
    LoadScene -->|"call"| LoadLine_callee
    LoadObjectInstance_callee["LoadObjectInstance"]
    LoadScene -->|"call"| LoadObjectInstance_callee
    sscanf_callee["sscanf"]
    LoadScene -->|"call"| sscanf_callee
    CreateZone_callee["CreateZone"]
    LoadScene -->|"call"| CreateZone_callee
    LoadCullZone_callee["LoadCullZone"]
    LoadScene -->|"call"| LoadCullZone_callee
    LoadOcclusionVolume_callee["LoadOcclusionVolume"]
    LoadScene -->|"call"| LoadOcclusionVolume_callee
    LoadPedPathNode_callee["LoadPedPathNode"]
    LoadScene -->|"call"| LoadPedPathNode_callee
    LoadGarage_callee["LoadGarage"]
    LoadScene -->|"call"| LoadGarage_callee
    LoadEntryExit_callee["LoadEntryExit"]
    LoadScene -->|"call"| LoadEntryExit_callee
    LoadPickup_callee["LoadPickup"]
    LoadScene -->|"call"| LoadPickup_callee
    sscanf_callee["sscanf"]
    LoadScene -->|"call"| sscanf_callee
    LoadCarGenerator_callee["LoadCarGenerator"]
    LoadScene -->|"call"| LoadCarGenerator_callee
    LoadStuntJump_callee["LoadStuntJump"]
    LoadScene -->|"call"| LoadStuntJump_callee
    LoadTimeCyclesModifier_callee["LoadTimeCyclesModifier"]
    LoadScene -->|"call"| LoadTimeCyclesModifier_callee
    LoadAudioZone_callee["LoadAudioZone"]
    LoadScene -->|"call"| LoadAudioZone_callee
    sscanf_callee["sscanf"]
    LoadScene -->|"call"| sscanf_callee
    LoadCarPathNode_callee["LoadCarPathNode"]
    LoadScene -->|"call"| LoadCarPathNode_callee
    LoadLine_callee["LoadLine"]
    LoadScene -->|"call"| LoadLine_callee
    CloseFile_callee["CloseFile"]
    LoadScene -->|"call"| CloseFile_callee
    GetNewIplEntityIndexArray_callee["GetNewIplEntityIndexArray"]
    LoadScene -->|"call"| GetNewIplEntityIndexArray_callee
    GetIplEntityIndexArray_callee["GetIplEntityIndexArray"]
    LoadScene -->|"call"| GetIplEntityIndexArray_callee
    SetupRelatedIpls_callee["SetupRelatedIpls"]
    LoadScene -->|"call"| SetupRelatedIpls_callee
    isCacheLoading_callee["isCacheLoading"]
    LoadScene -->|"call"| isCacheLoading_callee
    addIPLEntity_callee["addIPLEntity"]
    LoadScene -->|"call"| addIPLEntity_callee
    SetupBigBuilding_callee["SetupBigBuilding"]
    LoadScene -->|"call"| SetupBigBuilding_callee
    DeleteCollisionModel_callee["DeleteCollisionModel"]
    LoadScene -->|"call"| DeleteCollisionModel_callee
    SetColModel_callee["SetColModel"]
    LoadScene -->|"call"| SetColModel_callee
    cacheIPLSection_callee["cacheIPLSection"]
    LoadScene -->|"call"| cacheIPLSection_callee
    Add_callee["Add"]
    LoadScene -->|"call"| Add_callee
    RemoveRelatedIpls_callee["RemoveRelatedIpls"]
    LoadScene -->|"call"| RemoveRelatedIpls_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadScene -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadLevel` | `CFileLoader` | `0x651cec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x653de0` | No | No |  |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x653e04` | No | Yes | OpenFile |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x653e0c` | No | Yes | LoadLine |
| `LoadObjectInstance` | `CFileLoader` | `0x330fd0` | `0x653efc` | No | Yes | LoadObjectInstance |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x6541dc` | No | Yes | sscanf |
| `CreateZone` | `CTheZones` | `0x32a8f0` | `0x654204` | No | Yes | CreateZone |
| `LoadCullZone` | `CFileLoader` | `0x656840` | `0x654210` | No | No |  |
| `LoadOcclusionVolume` | `CFileLoader` | `0x65696c` | `0x654220` | No | No |  |
| `LoadPedPathNode` | `CFileLoader` | `0x655694` | `0x654254` | No | No |  |
| `LoadGarage` | `CFileLoader` | `0x656d64` | `0x65425c` | No | No |  |
| `LoadEntryExit` | `CFileLoader` | `0x656b80` | `0x654268` | No | No |  |
| `LoadPickup` | `CFileLoader` | `0x656e14` | `0x654274` | No | No |  |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x6542c4` | No | Yes | sscanf |
| `LoadCarGenerator` | `CFileLoader` | `0x321c40` | `0x6542d8` | No | Yes | LoadCarGenerator |
| `LoadStuntJump` | `CFileLoader` | `0x656f2c` | `0x6542e4` | No | No |  |
| `LoadTimeCyclesModifier` | `CFileLoader` | `0x657000` | `0x6542f0` | No | No |  |
| `LoadAudioZone` | `CFileLoader` | `0x656a84` | `0x6542fc` | No | No |  |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65431c` | No | Yes | sscanf |
| `LoadCarPathNode` | `CFileLoader` | `0x6557f8` | `0x654344` | No | No |  |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x654374` | No | Yes | LoadLine |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x654380` | No | Yes | CloseFile |
| `GetNewIplEntityIndexArray` | `CIplStore` | `0x328540` | `0x654394` | No | Yes | GetNewIplEntityIndexArray |
| `GetIplEntityIndexArray` | `CIplStore` | `0x329890` | `0x65439c` | No | Yes | GetIplEntityIndexArray |
| `SetupRelatedIpls` | `CIplStore` | `0x32fba0` | `0x654424` | No | Yes | SetupRelatedIpls |
| `isCacheLoading` | `CColAccel` | `0x31ed00` | `0x6544a0` | No | Yes | isCacheLoading |
| `addIPLEntity` | `CColAccel` | `0x330c80` | `0x6544c4` | No | Yes | addIPLEntity |
| `SetupBigBuilding` | `CEntity` | `0x323390` | `0x6544f4` | No | Yes | SetupBigBuilding |
| `DeleteCollisionModel` | `CBaseModelInfo` | `0x32dca0` | `0x65454c` | No | Yes | DeleteCollisionModel |
| `SetColModel` | `CBaseModelInfo` | `0x319370` | `0x65455c` | No | Yes | SetColModel |
| `cacheIPLSection` | `CColAccel` | `0x31a5b0` | `0x6545a8` | No | Yes | cacheIPLSection |
| `Add` | `CWorld` | `0x32b1e0` | `0x6545c0` | No | Yes | Add |
| `RemoveRelatedIpls` | `CIplStore` | `0x3233c0` | `0x6545d8` | No | Yes | RemoveRelatedIpls |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x654640` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b3e0` | — | — | INDIRECTION | No | Yes |
| `0x8dbd68` | — | — | DATA | No | Yes |
| `0x651f14` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CFileLoader::LoadScene | CFileLoader | WRITE | Yes | Yes |

## Class Context: `CFileLoader`

```mermaid
classDiagram
    class CFileLoader {
        undefined ?
        LoadLevel()
        LoadAtomicFile()
        LoadClumpFile()
        LoadCollisionFile()
        LoadCollisionModel()
    }
    note "No inheritance relations found"
```

