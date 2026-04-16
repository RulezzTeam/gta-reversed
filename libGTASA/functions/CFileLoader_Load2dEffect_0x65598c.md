# Function: `Load2dEffect`

> **Qualified Name:** `CFileLoader::Load2dEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65598c` |
| **Signature** | `void Load2dEffect(char * pLine)` |
| **Return Type** | `void` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 573 |
| **Body Range** | `0x65598c` .. `0x65627f` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:1773
DWARF DIE: c07b0a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65598c
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: void Load2dEffect(char * pLine)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: PushCurrentTxd @ 0x31ac40 | CTxdStore
 * CALLEE: FindTxdSlot @ 0x32fb40 | CTxdStore
 * CALLEE: SetCurrentTxd @ 0x32e7f0 | CTxdStore
 * CALLEE: Get2dEffectStore @ 0x32a700 | CModelInfo
 * CALLEE: Add2dEffect @ 0x3236a0 | CBaseModelInfo
 * CALLEE: RwTextureRead @ 0x318f90 | (global)
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * CALLEE: PopCurrentTxd @ 0x327560 | CTxdStore
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: char * | char
 * TYPE: undefined8 * | undefined8
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: char[4] | char[4
 * TYPE: uint16 * | uint16
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CStore<C2dEffect,_100> * | CStore<C2dEffect,_100>
 * TYPE: RwTexture * | RwTexture
 * TYPE: undefined1[8] | undefined1[8
 * TYPE: undefined1 | undefined1
 */

/* WARNING: Type propagation algorithm not settling */
/* FileLoader_overlay.cpp:1773
   DWARF DIE: c07b0a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFileLoader::Load2dEffect(char *pLine)

{
  char *pcVar1;
  uint16 *puVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int32 index;
  CStore<C2dEffect,_100> *pCVar6;
  RwTexture *pRVar7;
  char *pcVar8;
  char *pcVar9;
  undefined8 *puVar10;
  char cVar11;
  long lVar12;
  CBaseModelInfo *this;
  int local_1fc;
  RwReal local_1f8;
  RwReal local_1f4;
  RwReal local_1f0;
  RwReal local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_1d8;
  float local_1d4;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_1d0;
  char local_1cc [4];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_1c8;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_1c4;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_1c0;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_1bc;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_1b8;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_1b4;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_1b0;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_1ac;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_1a8;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_1a4;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_1a0;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_19c;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_198;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_194;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_190;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_18c;
  undefined1[8] local_188 [8];
  undefined1[8] local_180 [8];
  undefined1[8] local_178 [8];
  RwReal local_170;
  RwReal local_16c;
  int local_168;
  int local_164;
  undefined1[8] local_160 [8];
  undefined8 uStack_158;
  undefined1[16] local_150;
  undefined8 uStack_148;
  byte local_140;
  undefined1[16] local_e0;
  undefined8 uStack_d8;
  undefined1[16] local_d0;
  undefined8 uStack_c8;
  byte local_c0;
  undefined1[16] local_b8;
  undefined8 uStack_b0;
  undefined1[16] local_a8;
  undefined8 uStack_a0;
  byte local_98;
  undefined1[16] local_90;
  undefined8 uStack_88;
  undefined1[16] local_80;
  undefined8 uStack_78;
  byte local_70;
  long local_68;
  
                    /* Unresolved local var: int32 type@[???]
                       Unresolved local var: float z@[???]
                       Unresolved local var: float y@[???]
                       Unresolved local var: float x@[???]
                       Unresolved local var: int32 id@[???]
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Unresolved local var: C2dEffect * pEffect@[???] */
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  sscanf(pLine,"%d %f %f %f %d",&local_164,(double *)&local_16c,(double *)&local_170,
         (double *)(local_178 + 4),&local_168);
  CTxdStore::PushCurrentTxd();
  index = CTxdStore::FindTxdSlot("particle");
  CTxdStore::SetCurrentTxd(index,(char *)0x0);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  this = CModelInfo::ms_modelInfoPtrs[local_164];
  pCVar6 = CModelInfo::Get2dEffectStore();
                    /* Begin: inline C2dEffect * GetNextItem(CStore<C2dEffect,_100> * this) */
  iVar3 = pCVar6->m_nextItem;
  pCVar6->m_nextItem = iVar3 + 1;
  CBaseModelInfo::Add2dEffect(this,pCVar6->m_storeArray + iVar3);
  pCVar6->m_storeArray[iVar3].m_posn.super_RwV3d.x = local_16c;
  pCVar6->m_storeArray[iVar3].m_posn.super_RwV3d.y = local_170;
  pCVar6->m_storeArray[iVar3].m_posn.super_RwV3d.z = (RwReal)local_178._4_4_;
  pCVar6->m_storeArray[iVar3].m_type = (uint8)local_168;
  switch(local_168) {
  case 0:
                    /* Begin: lexical_block_2
                       Unresolved local var: Int32 ArgIndex@[???]
                       Unresolved local var: Int32 Usage@[???]
                       Unresolved local var: float DirY@[???]
                       Unresolved local var: float DirX@[???]
                       Unresolved local var: Int32 GoingUp@[???]
                       Unresolved local var: float Crs3Z@[???]
                       Unresolved local var: float Crs3Y@[???]
                       Unresolved local var: float Crs3X@[???]
                       Unresolved local var: float Crs2Z@[???]
                       Unresolved local var: float Crs2Y@[???]
                       Unresolved local var: float Crs2X@[???]
                       Unresolved local var: float Crs1Z@[???]
                       Unresolved local var: float Crs1Y@[???]
                       Unresolved local var: float Crs1X@[???]
                       Begin: lexical_block_2_0
                       Unresolved local var: char[32] coronaName@[DW_OP_breg31(sp): +432]
                       Unresolved local var: char[32] shadowName@[DW_OP_fbreg: -128]
                       Unresolved local var: int32 colA@[???]
                       Unresolved local var: int32 colB@[???]
                       Unresolved local var: int32 colG@[???]
                       Unresolved local var: int32 colR@[???]
                       Unresolved local var: char * pName@[???]
                       Unresolved local var: int32 lightDirZ@[???]
                       Unresolved local var: int32 lightDirY@[???]
                       Unresolved local var: int32 lightDirX@[???]
                       Unresolved local var: int32 shadowDepth@[???]
                       Unresolved local var: int32 flags@[???]
                       Unresolved local var: int32 lensFlareType@[???]
                       Unresolved local var: int32 reflectionType@[???]
                       Unresolved local var: int32 flashiness@[???]
                       Unresolved local var: int32 shadowAlpha@[???] */
    sscanf(pLine,"%d %f %f %f %d %d %d %d %d",&local_164,(double *)&local_16c,(double *)&local_170,
           (double *)(local_178 + 4),&local_168,(int *)(local_188 + 4),(int *)local_188,
           (int *)local_18c.col,(int *)local_190.col);
    pcVar8 = pLine + 1;
    do {
      pcVar9 = pcVar8;
      pcVar8 = pcVar9 + 1;
    } while (pcVar9[-1] != '\"');
    cVar11 = *pcVar9;
    puVar10 = (undefined8 *)local_160;
    if (cVar11 != '\"') {
      lVar5 = 0;
      do {
        lVar12 = lVar5;
        *(char *)((long)puVar10 + lVar12) = cVar11;
        cVar11 = pcVar8[lVar12];
        lVar5 = lVar12 + 1;
      } while (cVar11 != '\"');
      pcVar8 = pcVar8 + lVar12 + 1;
      puVar10 = (undefined8 *)((long)local_160 + lVar12 + 1);
    }
    *(undefined1 *)puVar10 = 0;
    pcVar8 = pcVar8 + -1;
    do {
      pcVar9 = pcVar8;
      pcVar8 = pcVar9 + 1;
    } while (*pcVar8 != '\"');
    cVar11 = pcVar9[2];
    pcVar9 = (char *)&local_90;
    while (cVar11 != '\"') {
      *pcVar9 = cVar11;
      pcVar1 = pcVar8 + 2;
      pcVar8 = pcVar8 + 1;
      pcVar9 = pcVar9 + 1;
      cVar11 = *pcVar1;
    }
    *pcVar9 = '\0';
    sscanf(pcVar8 + 2,"%f %f %f %f %d %d %d %d %d %d %d %d %d",
           (double *)&pCVar6->m_storeArray[iVar3].attr.l.m_lodDistance,
           (double *)&pCVar6->m_storeArray[iVar3].attr.l.m_size,
           (double *)&pCVar6->m_storeArray[iVar3].attr.l.m_coronaSize,
           (double *)&pCVar6->m_storeArray[iVar3].attr.l.m_shadowSize,(int *)&local_b8,
           (int *)&local_e0,(int *)local_178,(int *)(local_180 + 4),(int *)local_180,
           (int *)local_194.col,(int *)local_198.col,(int *)local_19c.col,(int *)local_1a0.col);
    pCVar6->m_storeArray[iVar3].attr.p.m_name[0] = local_188[4];
    pCVar6->m_storeArray[iVar3].attr.p.m_name[1] = local_188[0];
    pCVar6->m_storeArray[iVar3].attr.p.m_name[2] = local_18c.field_0.red;
    pCVar6->m_storeArray[iVar3].attr.p.m_name[3] = local_190.field_0.red;
    pCVar6->m_storeArray[iVar3].attr.l.m_shadowAlpha = (uint8)local_b8;
    pCVar6->m_storeArray[iVar3].attr.l.m_flashiness = (uint8)local_e0;
    pCVar6->m_storeArray[iVar3].attr.l.m_reflectionType = local_178[0];
    pCVar6->m_storeArray[iVar3].attr.l.m_lensFlareType = local_180[4];
    pCVar6->m_storeArray[iVar3].attr.l.m_flags = (uint16)local_180._0_4_;
    pCVar6->m_storeArray[iVar3].attr.l.m_shadowDepth = local_194.field_0.red;
    pCVar6->m_storeArray[iVar3].attr.l.m_lightDirX = local_198.field_0.red;
    pCVar6->m_storeArray[iVar3].attr.l.m_lightDirY = local_19c.field_0.red;
    pCVar6->m_storeArray[iVar3].attr.l.m_lightDirZ = local_1a0.field_0.red;
    pRVar7 = RwTextureRead(local_160,(RwChar *)0x0);
    pCVar6->m_storeArray[iVar3].attr.l.m_pCoronaTex = pRVar7;
    pRVar7 = RwTextureRead((RwChar *)&local_90,(RwChar *)0x0);
    pCVar6->m_storeArray[iVar3].attr.l.m_pShadowTex = pRVar7;
    if ((local_180[0] >> 2 & 1) != 0) {
      puVar2 = &pCVar6->m_storeArray[iVar3].attr.l.m_flags;
      *puVar2 = *puVar2 & 0xfffd;
    }
    break;
  case 1:
    sscanf(pLine,"%d %f %f %f %d %s",&local_164,(double *)&local_16c,(double *)&local_170,
           (double *)(local_178 + 4),&local_168,(char *)&pCVar6->m_storeArray[iVar3].attr);
    break;
  case 3:
                    /* Begin: lexical_block_2_1
                       Unresolved local var: char[128] scriptName@[DW_OP_breg31(sp): +432]
                       Unresolved local var: int32 interest@[???]
                       Unresolved local var: int32 lookAt@[???]
                       Unresolved local var: int32 lookatType@[???] */
    sscanf(pLine,"%d %f %f %f %d %d %f %f %f %f %f %f %f %f %f %d %d %s",&local_164,
           (double *)&local_16c,(double *)&local_170,(double *)(local_178 + 4),&local_168,
           (int *)&local_90,(double *)&pCVar6->m_storeArray[iVar3].attr,
           (double *)&pCVar6->m_storeArray[iVar3].attr.l.m_lodDistance,
           (double *)&pCVar6->m_storeArray[iVar3].attr.l.m_size,
           (double *)&pCVar6->m_storeArray[iVar3].attr.l.m_coronaSize,
           (double *)&pCVar6->m_storeArray[iVar3].attr.l.m_shadowSize,
           (double *)&pCVar6->m_storeArray[iVar3].attr.e.spawnz,
           (double *)&pCVar6->m_storeArray[iVar3].attr.e.spawnrot,
           (double *)&pCVar6->m_storeArray[iVar3].attr.es.Coors3Y,
           (double *)&pCVar6->m_storeArray[iVar3].attr.i.m_rot,(int *)&local_b8,(int *)&local_e0,
           local_160);
    pCVar6->m_storeArray[iVar3].attr.q.m_type = (uint8)local_90;
    strcpy(pCVar6->m_storeArray[iVar3].attr.q.m_scriptName,local_160);
    pCVar6->m_storeArray[iVar3].attr.q.m_interest = (uint8)local_b8;
    pCVar6->m_storeArray[iVar3].attr.q.m_lookAt = (uint8)local_e0;
    break;
  case 5:
                    /* Begin: lexical_block_2_2
                       Unresolved local var: int32[3] noGoLeft@[DW_OP_breg31(sp): +432]
                       Unresolved local var: int32[3] noGoBottom@[DW_OP_fbreg: -128]
                       Unresolved local var: int32[3] noGoWidth@[DW_OP_fbreg: -168]
                       Unresolved local var: int32[3] noGoDepth@[DW_OP_fbreg: -208]
                       Unresolved local var: int32 group@[???]
                       Unresolved local var: int32 status@[???]
                       Unresolved local var: int32 lDoorStart@[???]
                       Unresolved local var: int32 lDoorEnd@[???]
                       Unresolved local var: int32 tDoorStart@[???]
                       Unresolved local var: int32 tDoorEnd@[???]
                       Unresolved local var: int32 rDoorStart@[???]
                       Unresolved local var: int32 rDoorEnd@[???]
                       Unresolved local var: int32 lWindowStart@[???]
                       Unresolved local var: int32 lWindowEnd@[???]
                       Unresolved local var: int32 tWindowStart@[???]
                       Unresolved local var: int32 tWindowEnd@[???]
                       Unresolved local var: int32 rWindowStart@[???]
                       Unresolved local var: int32 rWindowEnd@[???]
                       Unresolved local var: int32 m_type@[???]
                       Unresolved local var: int32 seed@[???]
                       Unresolved local var: int32 door@[???]
                       Unresolved local var: float height@[???]
                       Unresolved local var: float depth@[???]
                       Unresolved local var: float width@[???] */
    local_18c = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0xffffffff;
    local_190 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x32;
    local_194 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0xffffffff;
    local_198 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0xffffffff;
    local_19c = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0xffffffff;
    local_1a0 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0xffffffff;
    local_1a4 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0xffffffff;
    local_1a8 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0xffffffff;
    local_1ac = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0xffffffff;
    local_1b0 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0xffffffff;
    local_1b4 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0xffffffff;
    local_1b8 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0xffffffff;
    local_1bc = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0xffffffff;
    local_1c0 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0xffffffff;
    uStack_158 = CONCAT44(uStack_158._4_4_,0xffffffff);
    uStack_88 = CONCAT44(uStack_88._4_4_,0xffffffff);
    uStack_b0 = CONCAT44(uStack_b0._4_4_,0xffffffff);
    uStack_d8 = CONCAT44(uStack_d8._4_4_,0xffffffff);
    local_160 = (undefined1  [8])0xffffffffffffffff;
    local_90 = 0xffffffffffffffff;
    local_b8 = 0xffffffffffffffff;
    local_e0 = 0xffffffffffffffff;
    local_1c4 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x0;
    sscanf(pLine,
           "%d %f %f %f %d %d %f %f %f %f %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d  %d %d %d %d  %d %d %d %d  %d %d %d %d"
           ,&local_164,(double *)&local_16c,(double *)&local_170,(double *)(local_178 + 4),
           &local_168,(int *)local_1c4.col,(double *)local_178,(double *)(local_180 + 4),
           (double *)local_180,(double *)&pCVar6->m_storeArray[iVar3].attr.i.m_rot,(int *)local_188,
           (int *)(local_188 + 4),(int *)local_18c.col,(int *)local_190.col,(int *)local_194.col,
           (int *)local_198.col,(int *)local_19c.col,(int *)local_1a0.col,(int *)local_1a4.col,
           (int *)local_1a8.col,(int *)local_1ac.col,(int *)local_1b0.col,(int *)local_1b4.col,
           (int *)local_1b8.col,(int *)local_1bc.col,(int *)local_1c0.col,(int *)local_160,
           (int *)&local_90,(int *)&local_b8,(int *)&local_e0,(int *)((ulong)local_160 | 4),
           (int *)((ulong)&local_90 | 4),(int *)((ulong)&local_b8 | 4),(int *)((ulong)&local_e0 | 4)
           ,(int *)&uStack_158,(int *)&uStack_88,(int *)&uStack_b0,(int *)&uStack_d8);
    pCVar6->m_storeArray[iVar3].attr.p.m_name[0] = local_1c4.field_0.red;
    pCVar6->m_storeArray[iVar3].attr.p.m_name[2] = (char)(int)(float)local_178._0_4_;
    pCVar6->m_storeArray[iVar3].attr.p.m_name[3] = (char)(int)(float)local_180._4_4_;
    pCVar6->m_storeArray[iVar3].attr.p.m_name[4] = (char)(int)(float)local_180._0_4_;
    pCVar6->m_storeArray[iVar3].attr.p.m_name[5] = (char)local_188._0_4_;
    pCVar6->m_storeArray[iVar3].attr.i.m_seed = (uint8)local_188._4_4_;
    pCVar6->m_storeArray[iVar3].attr.p.m_name[1] = local_18c.field_0.red;
    pCVar6->m_storeArray[iVar3].attr.i.m_status = local_190.field_0.red;
    pCVar6->m_storeArray[iVar3].attr.p.m_name[6] = local_194.field_0.red;
    pCVar6->m_storeArray[iVar3].attr.p.m_name[7] = local_198.field_0.red;
    pCVar6->m_storeArray[iVar3].attr.p.m_name[10] = local_19c.field_0.red;
    pCVar6->m_storeArray[iVar3].attr.p.m_name[0xb] = local_1a0.field_0.red;
    pCVar6->m_storeArray[iVar3].attr.p.m_name[8] = local_1a4.field_0.red;
    pCVar6->m_storeArray[iVar3].attr.p.m_name[9] = local_1a8.field_0.red;
    pCVar6->m_storeArray[iVar3].attr.p.m_name[0xc] = local_1ac.field_0.red;
    pCVar6->m_storeArray[iVar3].attr.p.m_name[0xd] = local_1b0.field_0.red;
    pCVar6->m_storeArray[iVar3].attr.p.m_name[0x10] = local_1b4.field_0.red;
    pCVar6->m_storeArray[iVar3].attr.p.m_name[0x11] = local_1b8.field_0.red;
    pCVar6->m_storeArray[iVar3].attr.p.m_name[0xe] = local_1bc.field_0.red;
    pCVar6->m_storeArray[iVar3].attr.p.m_name[0xf] = local_1c0.field_0.red;
    pCVar6->m_storeArray[iVar3].attr.p.m_name[0x12] = local_160[0];
    pCVar6->m_storeArray[iVar3].attr.p.m_name[0x15] = (char)local_90;
    pCVar6->m_storeArray[iVar3].attr.l.m_lensFlareType = (uint8)local_b8;
    pCVar6->m_storeArray[iVar3].attr.l.m_lightDirX = (int8)local_e0;
    pCVar6->m_storeArray[iVar3].attr.p.m_name[0x13] = local_160[4];
    pCVar6->m_storeArray[iVar3].attr.l.m_flashiness = (uint8)((ulong)local_90 >> 0x20);
    pCVar6->m_storeArray[iVar3].attr.l.m_shadowAlpha = (uint8)((ulong)local_b8 >> 0x20);
    pCVar6->m_storeArray[iVar3].attr.l.m_lightDirY = (int8)((ulong)local_e0 >> 0x20);
    pCVar6->m_storeArray[iVar3].attr.p.m_name[0x14] = (char)uStack_158;
    pCVar6->m_storeArray[iVar3].attr.l.m_reflectionType = (uint8)uStack_88;
    pCVar6->m_storeArray[iVar3].attr.l.m_shadowDepth = (uint8)uStack_b0;
    pCVar6->m_storeArray[iVar3].attr.l.m_lightDirZ = (int8)uStack_d8;
    break;
  case 6:
                    /* Begin: lexical_block_2_3
                       Unresolved local var: char[16] name@[DW_OP_breg31(sp): +432]
                       Unresolved local var: int32 extracol@[???]
                       Unresolved local var: int32 flags@[???]
                       Unresolved local var: int32 areacode@[???] */
    sscanf(pLine,"%d %f %f %f %d %f %f %f %f %f %f %f %d %d %s %d",&local_164,(double *)&local_16c,
           (double *)&local_170,(double *)(local_178 + 4),&local_168,
           (double *)&pCVar6->m_storeArray[iVar3].attr,
           (double *)&pCVar6->m_storeArray[iVar3].attr.l.m_lodDistance,
           (double *)&pCVar6->m_storeArray[iVar3].attr.l.m_size,
           (double *)&pCVar6->m_storeArray[iVar3].attr.l.m_coronaSize,
           (double *)&pCVar6->m_storeArray[iVar3].attr.l.m_shadowSize,
           (double *)&pCVar6->m_storeArray[iVar3].attr.e.spawnz,
           (double *)&pCVar6->m_storeArray[iVar3].attr.e.spawnrot,(int *)&local_90,(int *)&local_b8,
           local_160,(int *)&local_e0);
    pCVar6->m_storeArray[iVar3].attr.e.areacode = (int16)local_90;
    pCVar6->m_storeArray[iVar3].attr.i.m_seed = (uint8)local_b8;
    pCVar6->m_storeArray[iVar3].attr.i.m_status = (uint8)local_e0;
    strncpy(pCVar6->m_storeArray[iVar3].attr.e.cTitle,local_160,8);
    break;
  case 7:
                    /* Begin: lexical_block_2_4
                       Unresolved local var: char[33] text1@[DW_OP_breg31(sp): +432]
                       Unresolved local var: char[33] text2@[DW_OP_fbreg: -128]
                       Unresolved local var: char[33] text3@[DW_OP_fbreg: -168]
                       Unresolved local var: char[33] text4@[DW_OP_fbreg: -208]
                       Unresolved local var: uint32 flags32@[???]
                       Unresolved local var: float rsRotZ@[???]
                       Unresolved local var: float rsRotY@[???]
                       Unresolved local var: float rsRotX@[???]
                       Unresolved local var: float rsHeight@[???]
                       Unresolved local var: float rsWidth@[???]
                       Unresolved local var: char * textTabPtr@[???]
                       Unresolved local var: char * dstText1@[???]
                       Unresolved local var: char * dstText2@[???]
                       Unresolved local var: char * dstText3@[???]
                       Unresolved local var: char * dstText4@[???] */
    uStack_158 = 0;
    local_140 = 0;
    uStack_148 = 0;
    local_150 = 0;
    local_160 = (undefined1  [8])0x20;
    uStack_88 = 0;
    local_70 = 0;
    uStack_78 = 0;
    local_80 = 0;
    local_90 = 0x20;
    uStack_b0 = 0;
    local_98 = 0;
    uStack_a0 = 0;
    local_a8 = 0;
    local_b8 = 0x20;
    uStack_d8 = 0;
    local_c0 = 0;
    uStack_c8 = 0;
    local_d0 = 0;
    local_e0 = 0x20;
    sscanf(pLine,"%d %f %f %f %d %f %f %f %f %f %d %s %s %s %s",&local_164,(double *)&local_16c,
           (double *)&local_170,(double *)(local_178 + 4),&local_168,(double *)local_178,
           (double *)(local_180 + 4),(double *)local_180,(double *)(local_188 + 4),
           (double *)local_188,(int *)local_18c.col,local_160,(char *)&local_90,(char *)&local_b8,
           (char *)&local_e0);
    pCVar6->m_storeArray[iVar3].attr.q.m_queueDir.x = (RwReal)local_178._0_4_;
    pCVar6->m_storeArray[iVar3].attr.l.m_lodDistance = (float)local_180._4_4_;
    pCVar6->m_storeArray[iVar3].attr.l.m_size = (float)local_180._0_4_;
    *(undefined4 *)((long)&pCVar6->m_storeArray[iVar3].attr + 0xc) = local_188._4_4_;
    *(undefined4 *)((long)&pCVar6->m_storeArray[iVar3].attr + 0x10) = local_188._0_4_;
    pCVar6->m_storeArray[iVar3].attr.l.m_flags = local_18c._0_2_;
    pcVar8 = CMemoryMgr::Malloc(0x40);
    pCVar6->m_storeArray[iVar3].attr.rs.textTabPtr = pcVar8;
    *(undefined8 *)(pcVar8 + 8) = uStack_158;
    *(undefined1 (*) [8])pcVar8 = local_160;
    *(undefined8 *)(pcVar8 + 0x18) = uStack_88;
    *(undefined8 *)(pcVar8 + 0x10) = local_90;
    *(undefined8 *)(pcVar8 + 0x28) = uStack_b0;
    *(undefined8 *)(pcVar8 + 0x20) = local_b8;
    *(undefined8 *)(pcVar8 + 0x38) = uStack_d8;
    *(undefined8 *)(pcVar8 + 0x30) = local_e0;
    pCVar6->m_storeArray[iVar3].attr.l.m_pCoronaTex = (RwTexture *)0x0;
    break;
  case 8:
    sscanf(pLine,"%d %f %f %f %d %d",&local_164,(double *)&local_16c,(double *)&local_170,
           (double *)(local_178 + 4),&local_168,(int *)local_1c8.col);
    pCVar6->m_storeArray[iVar3].attr.l.m_colour.field_0 = local_1c8;
    break;
  case 9:
    sscanf(pLine,"%d %f %f %f %d %f %f %d",&local_164,(double *)&local_16c,(double *)&local_170,
           (double *)(local_178 + 4),&local_168,(double *)&local_1d0,(double *)&local_1d4,
           (int *)local_1cc);
    pCVar6->m_storeArray[iVar3].attr.l.m_colour.field_0 = local_1d0;
    pCVar6->m_storeArray[iVar3].attr.l.m_lodDistance = local_1d4;
    pCVar6->m_storeArray[iVar3].attr.p.m_name[8] = local_1cc[0];
    break;
  case 10:
    sscanf(pLine,"%d %f %f %f %d %f %f %f %f %f %f %f %f %f %d",&local_164,(double *)&local_16c,
           (double *)&local_170,(double *)(local_178 + 4),&local_168,(double *)&local_1d8,
           (double *)&local_1dc,(double *)&local_1e0,(double *)&local_1e4,(double *)&local_1e8,
           (double *)&local_1ec,(double *)&local_1f0,(double *)&local_1f4,(double *)&local_1f8,
           &local_1fc);
    pCVar6->m_storeArray[iVar3].attr.l.m_colour.field_0 = local_1d8;
    pCVar6->m_storeArray[iVar3].attr.l.m_lodDistance = local_1dc;
    pCVar6->m_storeArray[iVar3].attr.l.m_size = local_1e0;
    pCVar6->m_storeArray[iVar3].attr.l.m_coronaSize = local_1e4;
    pCVar6->m_storeArray[iVar3].attr.l.m_shadowSize = local_1e8;
    pCVar6->m_storeArray[iVar3].attr.q.m_useDir.z = local_1ec;
    pCVar6->m_storeArray[iVar3].attr.q.m_forwardDir.x = local_1f0;
    pCVar6->m_storeArray[iVar3].attr.q.m_forwardDir.y = local_1f4;
    pCVar6->m_storeArray[iVar3].attr.q.m_forwardDir.z = local_1f8;
    pCVar6->m_storeArray[iVar3].attr.es.bGoingUp = local_1fc != 0;
  }
  CTxdStore::PopCurrentTxd();
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6559ac` | **CALLOTHER** | `(unique, 0x100005c7, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x6559b0` | **INT_ADD** | `(unique, 0x100035c8, 8)` | `(unique, 0x100005c7, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x6559b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6559b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100035c8, 8)` | Type cast without changing bit representation |
| 4 | `0x6559c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe9c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6559c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe94, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6559c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6559cc` | **PTRSUB** | `(unique, 0x1000227f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6559cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000227f, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6559d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6559dc` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000d4e, 8), (...` | Direct function call |
| 11 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 1)` | `(stack, 0xfffffffffffffec0, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6559dc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6559dc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6559dc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6559dc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6559dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6559dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6559dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6559dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6559dc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6559dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6559dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6559dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6559dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6559dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6559dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6559dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6559dc` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6559dc` | **COPY** | `(unique, 0x10000d4e, 8)` | `(const, 0x857b13, 8)` | Direct copy/assignment of a value |
| 72 | `0x6559dc` | **CAST** | `(unique, 0x100035d0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 73 | `0x6559dc` | **CAST** | `(unique, 0x100035d8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 74 | `0x6559dc` | **CAST** | `(unique, 0x100035e0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 75 | `0x6559e0` | **CALL** | `` | `(ram, 0x31ac40, 8)` | Direct function call |
| 76 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 1)` | `(stack, 0xfffffffffffffec0, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6559e0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6559e0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6559e0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6559e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6559e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6559e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6559e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6559e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6559e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6559e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6559e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6559e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6559e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6559e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6559e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6559e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6559e0` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6559ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x10000d3e, 8)` | Direct function call |
| 137 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 1)` | `(stack, 0xfffffffffffffec0, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6559ec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6559ec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6559ec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6559ec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6559ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6559ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6559ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6559ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6559ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6559ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6559ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6559ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6559ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6559ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6559ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6559ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6559ec` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6559ec` | **COPY** | `(unique, 0x10000d3e, 8)` | `(const, 0x845969, 8)` | Direct copy/assignment of a value |
| 198 | `0x6559f4` | **CALL** | `` | `(ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8)` | Direct function call |
| 199 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 1)` | `(stack, 0xfffffffffffffec0, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x6559f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x6559f4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6559f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6559f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6559f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6559f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6559f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6559f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6559f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6559f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6559f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6559f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6559f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6559f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6559f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6559f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6559f4` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6559fc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xfffffffffffffe9c, 4)` | Sign-extend integer to a larger bit-width |
| 260 | `0x655a04` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 261 | `0x655a04` | **PTRSUB** | `(unique, 0x10000da6, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x655a04` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000da6, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x655a08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32a700, 8)` | Direct function call |
| 264 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 1)` | `(stack, 0xfffffffffffffec0, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x655a08` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x655a08` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x655a08` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x655a08` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x655a08` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x655a08` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x655a08` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x655a08` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x655a08` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x655a08` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x655a08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x655a08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x655a08` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x655a08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x655a08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x655a08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x655a08` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x655a10` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dde, 8)` | Load value from memory address |
| 324 | `0x655a10` | **PTRSUB** | `(unique, 0x10000dde, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 326 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 327 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 328 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 329 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 330 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 331 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 332 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 333 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 334 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 335 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 336 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 337 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 338 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 339 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 340 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 341 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 342 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 343 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 344 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 345 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 346 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 347 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 348 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 349 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 350 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 351 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 352 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 353 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 354 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 355 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 356 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 357 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 358 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 359 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 360 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 361 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 362 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 363 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 364 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 365 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 366 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 367 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 368 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 369 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 370 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 371 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 372 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 373 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 374 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 375 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 376 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 377 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 378 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 379 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 380 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 381 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 382 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 383 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 384 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 385 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 386 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 387 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 388 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 389 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 390 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 391 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 392 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 393 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 394 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 395 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 396 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 397 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 398 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 399 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 400 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 401 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 402 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 403 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 404 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 405 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 406 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 407 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 408 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 409 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 410 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 411 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 412 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 413 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 414 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 415 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 416 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 417 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 418 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 419 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 420 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 421 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 422 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 423 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 424 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 425 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 426 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 427 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 428 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 429 | `0x655a10` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 430 | `0x655a1c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 431 | `0x655a20` | **PTRSUB** | `(unique, 0x10000e3e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x655a20` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000e3e, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 433 | `0x655a24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e4e, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 434 | `0x655a24` | **PTRSUB** | `(unique, 0x10000e4e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x655a28` | **CALL** | `` | `(ram, 0x3236a0, 8), (register, 0x40a8, 8), (unique, 0x23700, 8)` | Direct function call |
| 436 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 1)` | `(stack, 0xfffffffffffffec0, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x655a28` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x655a28` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x655a28` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x655a28` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x655a28` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x655a28` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x655a28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x655a28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x655a28` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x655a28` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x655a28` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x655a28` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x655a28` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x655a28` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x655a28` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x655a28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x655a28` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x655a30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003350, 8), (stack, 0xfffffffffffffe9...` | Store value to memory address |
| 496 | `0x655a30` | **PTRSUB** | `(unique, 0x10000e5e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x655a30` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000e5e, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 498 | `0x655a30` | **PTRSUB** | `(unique, 0x10002e48, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x655a30` | **PTRSUB** | `(unique, 0x10003300, 8)` | `(unique, 0x10002e48, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x655a30` | **PTRSUB** | `(unique, 0x10003350, 8)` | `(unique, 0x10003300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x655a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffe90, 4)` | Store value to memory address |
| 502 | `0x655a38` | **PTRSUB** | `(unique, 0x10000e76, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x655a38` | **PTRADD** | `(unique, 0x1000229f, 8)` | `(unique, 0x10000e76, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 504 | `0x655a38` | **PTRSUB** | `(unique, 0x100022a7, 8)` | `(unique, 0x1000229f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x655a38` | **PTRSUB** | `(unique, 0x10002e50, 8)` | `(unique, 0x100022a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x655a38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002e50, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x655a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100035e8, 4)` | Store value to memory address |
| 508 | `0x655a40` | **PTRSUB** | `(unique, 0x10000e8e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x655a40` | **PTRADD** | `(unique, 0x100022b7, 8)` | `(unique, 0x10000e8e, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 510 | `0x655a40` | **PTRSUB** | `(unique, 0x100022bf, 8)` | `(unique, 0x100022b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x655a40` | **PTRSUB** | `(unique, 0x10002e60, 8)` | `(unique, 0x100022bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x655a40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002e60, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x655a40` | **CAST** | `(unique, 0x100035e8, 4)` | `(stack, 0xfffffffffffffe8c, 4)` | Type cast without changing bit representation |
| 514 | `0x655a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 515 | `0x655a4c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 516 | `0x655a4c` | **PTRSUB** | `(unique, 0x10000ea6, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x655a4c` | **PTRADD** | `(unique, 0x100022cf, 8)` | `(unique, 0x10000ea6, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 518 | `0x655a4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100022cf, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x655a64` | **BRANCHIND** | `` | `(stack, 0xfffffffffffffe98, 4)` | Indirect (computed) branch; target from register/memory |
| 520 | `0x655a6c` | **PTRSUB** | `(unique, 0x10003358, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe70, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x655a70` | **PTRSUB** | `(unique, 0x10003368, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe74, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x655a74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x655a7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe9c, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x655a80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe94, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x655a84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x655a88` | **PTRSUB** | `(unique, 0x100022ff, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x655a88` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100022ff, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 528 | `0x655a8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x655a90` | **PTRSUB** | `(unique, 0x1000230f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x655a90` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000230f, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x655aa0` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000d5e, 8), (...` | Direct function call |
| 532 | `0x655aa0` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x655aa0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x655aa0` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x655aa0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x655aa0` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x655aa0` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x655aa0` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x655aa0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x655aa0` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x655aa0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x655aa0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x655aa0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x655aa0` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x655aa0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x655aa0` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x655aa0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x655aa0` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x655aa0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x655aa0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x655aa0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x655aa0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x655aa0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x655aa0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x655aa0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x655aa0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 1)` | `(stack, 0xfffffffffffffec0, 1), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x655aa0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x655aa0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x655aa0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x655aa0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x655aa0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x655aa0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x655aa0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x655aa0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x655aa0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x655aa0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x655aa0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x655aa0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x655aa0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x655aa0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x655aa0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x655aa0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x655aa0` | **SUBPIECE** | `(stack, 0xfffffffffffffe7c, 1)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 574 | `0x655aa0` | **SUBPIECE** | `(stack, 0xfffffffffffffe78, 1)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 575 | `0x655aa0` | **SUBPIECE** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 576 | `0x655aa0` | **SUBPIECE** | `(stack, 0xfffffffffffffe84, 1)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 577 | `0x655aa0` | **COPY** | `(unique, 0x10000d5e, 8)` | `(const, 0x857cc8, 8)` | Direct copy/assignment of a value |
| 578 | `0x655aa0` | **CAST** | `(unique, 0x10003cac, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 579 | `0x655aa0` | **CAST** | `(unique, 0x10003cb4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 580 | `0x655aa0` | **CAST** | `(unique, 0x10003cbc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 581 | `0x655aa0` | **CAST** | `(unique, 0x10003cc4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 582 | `0x655aa0` | **CAST** | `(unique, 0x10003ccc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 583 | `0x655aa0` | **PTRSUB** | `(unique, 0x10003cd4, 8)` | `(unique, 0x10003368, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 584 | `0x655aa0` | **CAST** | `(unique, 0x10003cdc, 8)` | `(unique, 0x10003cd4, 8)` | Type cast without changing bit representation |
| 585 | `0x655aa0` | **PTRSUB** | `(unique, 0x10003ce4, 8)` | `(unique, 0x10003358, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 586 | `0x655aa0` | **CAST** | `(unique, 0x10003cec, 8)` | `(unique, 0x10003ce4, 8)` | Type cast without changing bit representation |
| 587 | `0x655aa4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 588 | `0x655aa4` | **COPY** | `(unique, 0x10003588, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 589 | `0x655aa8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 590 | `0x655aa8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 591 | `0x655aa8` | **MULTIEQUAL** | `(unique, 0x10003598, 8)` | `(unique, 0x10003588, 8), (unique, 0x10003590, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x655aa8` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x10003598, 8)` | Direct copy/assignment of a value |
| 593 | `0x655aac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 594 | `0x655ab0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (const, 0x22, 1)` | Integer inequality comparison (!=) |
| 595 | `0x655ab4` | **CBRANCH** | `` | `(ram, 0x655aa8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 596 | `0x655ab4` | **COPY** | `(unique, 0x10003590, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 597 | `0x655ab8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 598 | `0x655abc` | **PTRSUB** | `(unique, 0x10003cf4, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x655abc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10003cf4, 8)` | Type cast without changing bit representation |
| 600 | `0x655ac0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (const, 0x22, 1)` | Integer inequality comparison (!=) |
| 601 | `0x655ac4` | **CBRANCH** | `` | `(ram, 0x655aec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 602 | `0x655ac8` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 603 | `0x655ac8` | **COPY** | `(unique, 0x100035a0, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 604 | `0x655acc` | **INT_ADD** | `(unique, 0x10003d04, 8)` | `(unique, 0x10003cfc, 8), (register, 0x4058, 8)` | Integer addition |
| 605 | `0x655acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 1)` | Store value to memory address |
| 606 | `0x655acc` | **MULTIEQUAL** | `(unique, 0x100035b0, 8)` | `(unique, 0x100035a0, 8), (unique, 0x100035a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x655acc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x655acc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x655acc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x655acc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x655acc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x655acc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x655acc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x655acc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x655acc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 1)` | `(stack, 0xfffffffffffffec0, 1), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x655acc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 1)` | `(stack, 0xfffffffffffffec0, 1), (stack, 0xfffffffffffffec0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x655acc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x655acc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x655acc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x655acc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x655acc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x655acc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x655acc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x655acc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x655acc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x655acc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x655acc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x655acc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x655acc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x655acc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x655acc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x655acc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x655acc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x655acc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x655acc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x655acc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x655acc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x655acc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x655acc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x655acc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x655acc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x655acc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x655acc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x655acc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x655acc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x655acc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x655acc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x655acc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x655acc` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(unique, 0x4d400, 1), (unique, 0x4a300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x655acc` | **COPY** | `(register, 0x4058, 8)` | `(unique, 0x100035b0, 8)` | Direct copy/assignment of a value |
| 651 | `0x655acc` | **CAST** | `(unique, 0x10003cfc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 652 | `0x655acc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10003d04, 8)` | Type cast without changing bit representation |
| 653 | `0x655ad0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x23700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 654 | `0x655ad0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 655 | `0x655ad4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 656 | `0x655ad8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x22, 1)` | Integer inequality comparison (!=) |
| 657 | `0x655adc` | **CBRANCH** | `` | `(ram, 0x655acc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 658 | `0x655adc` | **COPY** | `(unique, 0x100035a8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 659 | `0x655ae4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 660 | `0x655ae8` | **INT_ADD** | `(unique, 0x10000f0e, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 661 | `0x655ae8` | **PTRSUB** | `(unique, 0x10000f16, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x655ae8` | **INT_ADD** | `(unique, 0x10003d14, 8)` | `(unique, 0x10003d0c, 8), (unique, 0x10000f0e, 8)` | Integer addition |
| 663 | `0x655ae8` | **CAST** | `(unique, 0x10003d0c, 8)` | `(unique, 0x10000f16, 8)` | Type cast without changing bit representation |
| 664 | `0x655ae8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10003d14, 8)` | Type cast without changing bit representation |
| 665 | `0x655aec` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x655aec` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x655aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x655aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x655aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x655aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x655aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 1)` | `(stack, 0xfffffffffffffec0, 1), (stack, 0xfffffffffffffec0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x655aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x655aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x655aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x655aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x655aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x655aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x655aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x655aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x655aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x655aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x655aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x655aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x655aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x655aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x655aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x655aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x655af0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 689 | `0x655af4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003d1c, 8), (const, 0x0, 1)` | Store value to memory address |
| 690 | `0x655af4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x655af4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x655af4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x655af4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x655af4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 1)` | `(stack, 0xfffffffffffffec0, 1), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x655af4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x655af4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x655af4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x655af4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x655af4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x655af4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x655af4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x655af4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x655af4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x655af4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x655af4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x655af4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x655af4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x655af4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x655af4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x655af4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x655af4` | **COPY** | `(unique, 0x10003570, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 712 | `0x655af4` | **CAST** | `(unique, 0x10003d1c, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 713 | `0x655af8` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 714 | `0x655af8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 715 | `0x655af8` | **MULTIEQUAL** | `(unique, 0x10003580, 8)` | `(unique, 0x10003570, 8), (unique, 0x10003578, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x655af8` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x10003580, 8)` | Direct copy/assignment of a value |
| 717 | `0x655afc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x22, 1)` | Integer inequality comparison (!=) |
| 718 | `0x655b00` | **CBRANCH** | `` | `(ram, 0x655af8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 719 | `0x655b00` | **COPY** | `(unique, 0x10003578, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 720 | `0x655b04` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 721 | `0x655b04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 722 | `0x655b08` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x655b0c` | **INT_NOTEQUAL** | `(unique, 0x10000d13, 1)` | `(unique, 0x10000d0a, 1), (const, 0x22, 1)` | Integer inequality comparison (!=) |
| 724 | `0x655b10` | **CBRANCH** | `` | `(ram, 0x655b28, 1), (unique, 0x10000d13, 1)` | Conditional branch based on boolean condition |
| 725 | `0x655b10` | **MULTIEQUAL** | `(unique, 0x10000d02, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x655b10` | **MULTIEQUAL** | `(unique, 0x10000d0a, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x655b10` | **MULTIEQUAL** | `(unique, 0x10000d0b, 8)` | `(unique, 0x100035b8, 8), (unique, 0x100035c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x655b10` | **MULTIEQUAL** | `(unique, 0x10000d14, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x655b10` | **MULTIEQUAL** | `(unique, 0x10000d1c, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x655b10` | **MULTIEQUAL** | `(unique, 0x10000d24, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x655b10` | **MULTIEQUAL** | `(unique, 0x10000d2c, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x655b10` | **MULTIEQUAL** | `(unique, 0x10000d34, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x655b10` | **MULTIEQUAL** | `(unique, 0x10000d35, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x655b10` | **COPY** | `(unique, 0x100035b8, 8)` | `(unique, 0x10003d24, 8)` | Direct copy/assignment of a value |
| 735 | `0x655b10` | **CAST** | `(unique, 0x10003d24, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 736 | `0x655b14` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000d0b, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 737 | `0x655b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d0b, 8), (unique, 0x10000d0a, 1)` | Store value to memory address |
| 738 | `0x655b14` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000d14, 8), (const, 0x882, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x655b14` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10000d1c, 8), (const, 0x882, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x655b14` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10000d24, 8), (const, 0x882, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x655b14` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000d2c, 8), (const, 0x882, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x655b14` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(unique, 0x10000d34, 1), (const, 0x882, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x655b14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000d35, 8), (const, 0x882, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x655b18` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d02, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 745 | `0x655b18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 746 | `0x655b1c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000d02, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 747 | `0x655b24` | **COPY** | `(unique, 0x100035c0, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 748 | `0x655b30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d0b, 8), (const, 0x0, 1)` | Store value to memory address |
| 749 | `0x655b30` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10000d1c, 8), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x655b30` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10000d24, 8), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x655b30` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000d2c, 8), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x655b30` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(unique, 0x10000d34, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x655b30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000d35, 8), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x655b34` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000d02, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 755 | `0x655b38` | **PTRSUB** | `(unique, 0x10001076, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x655b38` | **PTRADD** | `(unique, 0x1000231f, 8)` | `(unique, 0x10001076, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 757 | `0x655b38` | **PTRSUB** | `(unique, 0x10002327, 8)` | `(unique, 0x1000231f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x655b38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10003d2c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x655b38` | **PTRSUB** | `(unique, 0x10003d2c, 8)` | `(unique, 0x10002327, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 760 | `0x655b3c` | **PTRSUB** | `(unique, 0x1000108e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x655b3c` | **PTRADD** | `(unique, 0x10002337, 8)` | `(unique, 0x1000108e, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 762 | `0x655b3c` | **PTRSUB** | `(unique, 0x1000233f, 8)` | `(unique, 0x10002337, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x655b3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10003d34, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x655b3c` | **PTRSUB** | `(unique, 0x10003d34, 8)` | `(unique, 0x1000233f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 765 | `0x655b40` | **PTRSUB** | `(unique, 0x100010a6, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x655b40` | **PTRADD** | `(unique, 0x1000234f, 8)` | `(unique, 0x100010a6, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 767 | `0x655b40` | **PTRSUB** | `(unique, 0x10002357, 8)` | `(unique, 0x1000234f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x655b40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10003d3c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x655b40` | **PTRSUB** | `(unique, 0x10003d3c, 8)` | `(unique, 0x10002357, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 770 | `0x655b44` | **PTRSUB** | `(unique, 0x100010be, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x655b44` | **PTRADD** | `(unique, 0x10002367, 8)` | `(unique, 0x100010be, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 772 | `0x655b44` | **PTRSUB** | `(unique, 0x1000236f, 8)` | `(unique, 0x10002367, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x655b44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10003d44, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x655b44` | **PTRSUB** | `(unique, 0x10003d44, 8)` | `(unique, 0x1000236f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 775 | `0x655b48` | **PTRSUB** | `(unique, 0x10003378, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe60, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x655b4c` | **PTRSUB** | `(unique, 0x10003388, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe64, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x655b50` | **PTRSUB** | `(unique, 0x10003398, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe68, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x655b54` | **PTRSUB** | `(unique, 0x100033a8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe6c, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x655b58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x655b5c` | **PTRSUB** | `(unique, 0x100023bf, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x655b5c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100023bf, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 782 | `0x655b60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x655b68` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x655b6c` | **PTRSUB** | `(register, 0x4038, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x655b80` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000d66, 8), (u...` | Direct function call |
| 786 | `0x655b80` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x655b80` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x655b80` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x655b80` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x655b80` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x655b80` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x655b80` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x655b80` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x655b80` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x655b80` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x655b80` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x655b80` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x655b80` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x655b80` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x655b80` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x655b80` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x655b80` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x655b80` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x655b80` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x655b80` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x655b80` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 1)` | `(stack, 0xfffffffffffffec0, 1), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x655b80` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x655b80` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x655b80` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x655b80` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x655b80` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x655b80` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x655b80` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x655b80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x655b80` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x655b80` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x655b80` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000d14, 8), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x655b80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x655b80` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x655b80` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x655b80` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x655b80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x655b80` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 1)` | `(stack, 0xfffffffffffffe7c, 1), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x655b80` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 1)` | `(stack, 0xfffffffffffffe78, 1), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x655b80` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x655b80` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 1)` | `(stack, 0xfffffffffffffe84, 1), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x655b80` | **COPY** | `(unique, 0x10000d66, 8)` | `(const, 0x857ce3, 8)` | Direct copy/assignment of a value |
| 828 | `0x655b80` | **CAST** | `(unique, 0x10003d4c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 829 | `0x655b80` | **CAST** | `(unique, 0x10003d54, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 830 | `0x655b80` | **CAST** | `(unique, 0x10003d5c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 831 | `0x655b80` | **CAST** | `(unique, 0x10003d64, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 832 | `0x655b80` | **CAST** | `(unique, 0x10003d6c, 8)` | `(register, 0x4030, 8)` | Type cast without changing bit representation |
| 833 | `0x655b80` | **CAST** | `(unique, 0x10003d74, 8)` | `(register, 0x4038, 8)` | Type cast without changing bit representation |
| 834 | `0x655b80` | **CAST** | `(unique, 0x10003d7c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 835 | `0x655b80` | **CAST** | `(unique, 0x10003d84, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 836 | `0x655b80` | **CAST** | `(unique, 0x10003d8c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 837 | `0x655b80` | **PTRSUB** | `(unique, 0x10003d94, 8)` | `(unique, 0x100033a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 838 | `0x655b80` | **CAST** | `(unique, 0x10003d9c, 8)` | `(unique, 0x10003d94, 8)` | Type cast without changing bit representation |
| 839 | `0x655b80` | **PTRSUB** | `(unique, 0x10003da4, 8)` | `(unique, 0x10003398, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 840 | `0x655b80` | **CAST** | `(unique, 0x10003dac, 8)` | `(unique, 0x10003da4, 8)` | Type cast without changing bit representation |
| 841 | `0x655b80` | **PTRSUB** | `(unique, 0x10003db4, 8)` | `(unique, 0x10003388, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 842 | `0x655b80` | **CAST** | `(unique, 0x10003dbc, 8)` | `(unique, 0x10003db4, 8)` | Type cast without changing bit representation |
| 843 | `0x655b80` | **PTRSUB** | `(unique, 0x10003dc4, 8)` | `(unique, 0x10003378, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 844 | `0x655b80` | **CAST** | `(unique, 0x10003dcc, 8)` | `(unique, 0x10003dc4, 8)` | Type cast without changing bit representation |
| 845 | `0x655b88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x655b90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002ec0, 8), (stack, 0xfffffffffffffe7...` | Store value to memory address |
| 847 | `0x655b90` | **PTRSUB** | `(unique, 0x10001126, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x655b90` | **PTRADD** | `(unique, 0x100023cf, 8)` | `(unique, 0x10001126, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 849 | `0x655b90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100023cf, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x655b90` | **PTRSUB** | `(unique, 0x10002ec0, 8)` | `(unique, 0x10003dd4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x655b90` | **PTRSUB** | `(unique, 0x10003dd4, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 852 | `0x655b98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xfffffffffffffe78, 1)` | Store value to memory address |
| 853 | `0x655b98` | **PTRSUB** | `(unique, 0x1000113e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 854 | `0x655b98` | **PTRADD** | `(unique, 0x100023df, 8)` | `(unique, 0x1000113e, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 855 | `0x655b98` | **PTRSUB** | `(unique, 0x100023e7, 8)` | `(unique, 0x100023df, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x655b98` | **PTRSUB** | `(unique, 0x10002ec8, 8)` | `(unique, 0x10003ddc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x655b98` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10002ec8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 858 | `0x655b98` | **PTRSUB** | `(unique, 0x10003ddc, 8)` | `(unique, 0x100023e7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 859 | `0x655ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 860 | `0x655ba0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 861 | `0x655ba0` | **PTRSUB** | `(unique, 0x10001156, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x655ba0` | **PTRADD** | `(unique, 0x100023f7, 8)` | `(unique, 0x10001156, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 863 | `0x655ba0` | **PTRSUB** | `(unique, 0x100023ff, 8)` | `(unique, 0x100023f7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x655ba0` | **PTRSUB** | `(unique, 0x10002ed8, 8)` | `(unique, 0x10003de4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x655ba0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10002ed8, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 866 | `0x655ba0` | **PTRSUB** | `(unique, 0x10003de4, 8)` | `(unique, 0x100023ff, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 867 | `0x655ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 868 | `0x655ba8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 869 | `0x655ba8` | **PTRSUB** | `(unique, 0x1000116e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x655ba8` | **PTRADD** | `(unique, 0x1000240f, 8)` | `(unique, 0x1000116e, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 871 | `0x655ba8` | **PTRSUB** | `(unique, 0x10002417, 8)` | `(unique, 0x1000240f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x655ba8` | **PTRSUB** | `(unique, 0x10002ee8, 8)` | `(unique, 0x10003dec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x655ba8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10002ee8, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 874 | `0x655ba8` | **PTRSUB** | `(unique, 0x10003dec, 8)` | `(unique, 0x10002417, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 875 | `0x655bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 876 | `0x655bb0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff48, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 877 | `0x655bb0` | **PTRSUB** | `(unique, 0x10001186, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x655bb0` | **PTRADD** | `(unique, 0x10002427, 8)` | `(unique, 0x10001186, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 879 | `0x655bb0` | **PTRSUB** | `(unique, 0x1000242f, 8)` | `(unique, 0x10002427, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x655bb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003df4, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 881 | `0x655bb0` | **PTRSUB** | `(unique, 0x10003df4, 8)` | `(unique, 0x1000242f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 882 | `0x655bb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 883 | `0x655bb8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff20, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 884 | `0x655bb8` | **PTRSUB** | `(unique, 0x1000119e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x655bb8` | **PTRADD** | `(unique, 0x1000243f, 8)` | `(unique, 0x1000119e, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 886 | `0x655bb8` | **PTRSUB** | `(unique, 0x10002447, 8)` | `(unique, 0x1000243f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x655bb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003dfc, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x655bb8` | **PTRSUB** | `(unique, 0x10003dfc, 8)` | `(unique, 0x10002447, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 889 | `0x655bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xfffffffffffffe88, 1)` | Store value to memory address |
| 890 | `0x655bc0` | **PTRSUB** | `(unique, 0x100011b6, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x655bc0` | **PTRADD** | `(unique, 0x10002457, 8)` | `(unique, 0x100011b6, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 892 | `0x655bc0` | **PTRSUB** | `(unique, 0x1000245f, 8)` | `(unique, 0x10002457, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x655bc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003e04, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x655bc0` | **PTRSUB** | `(unique, 0x10003e04, 8)` | `(unique, 0x1000245f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 895 | `0x655bc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xfffffffffffffe84, 1)` | Store value to memory address |
| 896 | `0x655bc8` | **PTRSUB** | `(unique, 0x100011ce, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x655bc8` | **PTRADD** | `(unique, 0x1000246f, 8)` | `(unique, 0x100011ce, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 898 | `0x655bc8` | **PTRSUB** | `(unique, 0x10002477, 8)` | `(unique, 0x1000246f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x655bc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003e0c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x655bc8` | **PTRSUB** | `(unique, 0x10003e0c, 8)` | `(unique, 0x10002477, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 901 | `0x655bd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 902 | `0x655bd0` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 903 | `0x655bd0` | **PTRSUB** | `(unique, 0x100011e6, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x655bd0` | **PTRADD** | `(unique, 0x10002487, 8)` | `(unique, 0x100011e6, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 905 | `0x655bd0` | **PTRSUB** | `(unique, 0x1000248f, 8)` | `(unique, 0x10002487, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x655bd0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10003e14, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x655bd0` | **PTRSUB** | `(unique, 0x10003e14, 8)` | `(unique, 0x1000248f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 908 | `0x655bd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 909 | `0x655bd8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 910 | `0x655bd8` | **PTRSUB** | `(unique, 0x100011fe, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x655bd8` | **PTRADD** | `(unique, 0x1000249f, 8)` | `(unique, 0x100011fe, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 912 | `0x655bd8` | **PTRSUB** | `(unique, 0x100024a7, 8)` | `(unique, 0x1000249f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x655bd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003e1c, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x655bd8` | **PTRSUB** | `(unique, 0x10003e1c, 8)` | `(unique, 0x100024a7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 915 | `0x655be0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 916 | `0x655be0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 917 | `0x655be0` | **PTRSUB** | `(unique, 0x10001216, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x655be0` | **PTRADD** | `(unique, 0x100024b7, 8)` | `(unique, 0x10001216, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 919 | `0x655be0` | **PTRSUB** | `(unique, 0x100024bf, 8)` | `(unique, 0x100024b7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x655be0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003e24, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x655be0` | **PTRSUB** | `(unique, 0x10003e24, 8)` | `(unique, 0x100024bf, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 922 | `0x655be8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 923 | `0x655be8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 924 | `0x655be8` | **PTRSUB** | `(unique, 0x1000122e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x655be8` | **PTRADD** | `(unique, 0x100024cf, 8)` | `(unique, 0x1000122e, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 926 | `0x655be8` | **PTRSUB** | `(unique, 0x100024d7, 8)` | `(unique, 0x100024cf, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 927 | `0x655be8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003e2c, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x655be8` | **PTRSUB** | `(unique, 0x10003e2c, 8)` | `(unique, 0x100024d7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 929 | `0x655bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 930 | `0x655bf0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 931 | `0x655bf0` | **PTRSUB** | `(unique, 0x10001246, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x655bf0` | **PTRADD** | `(unique, 0x100024e7, 8)` | `(unique, 0x10001246, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 933 | `0x655bf0` | **PTRSUB** | `(unique, 0x100024ef, 8)` | `(unique, 0x100024e7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x655bf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003e34, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x655bf0` | **PTRSUB** | `(unique, 0x10003e34, 8)` | `(unique, 0x100024ef, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 936 | `0x655bf4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x23700, 8), (const, 0x0, 8)` | Direct function call |
| 937 | `0x655bf4` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x655bf4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x655bf4` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x655bf4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x655bf4` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x655bf4` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x655bf4` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x655bf4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x655bf4` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x655bf4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x655bf4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x655bf4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x655bf4` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x655bf4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x655bf4` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x655bf4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x655bf4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x655bf4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x655bf4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x655bf4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x655bf4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 1)` | `(stack, 0xfffffffffffffec0, 1), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x655bf4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x655bf4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x655bf4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x655bf4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x655bf4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x655bf4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x655bf4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x655bf4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x655bf4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x655bf4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x655bf4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x655bf4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x655bf4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x655bf4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x655bf4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x655bf4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x655bf4` | **SUBPIECE** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 975 | `0x655bf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 976 | `0x655bf8` | **PTRSUB** | `(unique, 0x1000125e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x655bf8` | **PTRADD** | `(unique, 0x100024ff, 8)` | `(unique, 0x1000125e, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 978 | `0x655bf8` | **PTRSUB** | `(unique, 0x10002507, 8)` | `(unique, 0x100024ff, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x655bf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10003e3c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x655bf8` | **PTRSUB** | `(unique, 0x10003e3c, 8)` | `(unique, 0x10002507, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 981 | `0x655bfc` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x655c04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x10003e44, 8), (const, 0x0, 8)` | Direct function call |
| 983 | `0x655c04` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x655c04` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x655c04` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x655c04` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x655c04` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x655c04` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x655c04` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x655c04` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x655c04` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x655c04` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x655c04` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x655c04` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x655c04` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x655c04` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x655c04` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x655c04` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x655c04` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x655c04` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x655c04` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x655c04` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 1)` | `(stack, 0xfffffffffffffec0, 1), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x655c04` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x655c04` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x655c04` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x655c04` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x655c04` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x655c04` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x655c04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x655c04` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x655c04` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x655c04` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x655c04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x655c04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x655c04` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x655c04` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x655c04` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x655c04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x655c04` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x655c04` | **CAST** | `(unique, 0x10003e44, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1021 | `0x655c08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1022 | `0x655c08` | **PTRSUB** | `(unique, 0x1000127e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1023 | `0x655c08` | **PTRADD** | `(unique, 0x10002517, 8)` | `(unique, 0x1000127e, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1024 | `0x655c08` | **PTRSUB** | `(unique, 0x1000251f, 8)` | `(unique, 0x10002517, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x655c08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10003e4c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1026 | `0x655c08` | **PTRSUB** | `(unique, 0x10003e4c, 8)` | `(unique, 0x1000251f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1027 | `0x655c10` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000cf8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1028 | `0x655c10` | **CBRANCH** | `` | `(ram, 0x656248, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1029 | `0x655c10` | **INT_RIGHT** | `(unique, 0x10000cf7, 1)` | `(stack, 0xfffffffffffffe80, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1030 | `0x655c10` | **INT_AND** | `(unique, 0x10000cf8, 1)` | `(unique, 0x10000cf7, 1), (const, 0x1, 1)` | Bitwise AND |
| 1031 | `0x655c14` | **PTRSUB** | `(unique, 0x10001296, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x655c14` | **PTRADD** | `(unique, 0x1000252f, 8)` | `(unique, 0x10001296, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1033 | `0x655c14` | **PTRSUB** | `(unique, 0x10002537, 8)` | `(unique, 0x1000252f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x655c14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10003e54, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x655c14` | **PTRSUB** | `(unique, 0x10003e54, 8)` | `(unique, 0x10002537, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1036 | `0x655c18` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1037 | `0x655c20` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfffd, 2)` | Bitwise AND |
| 1038 | `0x655c24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 1039 | `0x655c28` | **BRANCH** | `` | `(ram, 0x656248, 1)` | Unconditional jump to target address |
| 1040 | `0x655c34` | **PTRSUB** | `(unique, 0x100012b6, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x655c34` | **PTRADD** | `(unique, 0x10002547, 8)` | `(unique, 0x100012b6, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1042 | `0x655c34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10002547, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x655c3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe9c, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x655c40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe94, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x655c44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x655c48` | **PTRSUB** | `(unique, 0x10002557, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x655c48` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10002557, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1048 | `0x655c4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1049 | `0x655c54` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000d6e, 8), (...` | Direct function call |
| 1050 | `0x655c54` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x655c54` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x655c54` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x655c54` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x655c54` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x655c54` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x655c54` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x655c54` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x655c54` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x655c54` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x655c54` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x655c54` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x655c54` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x655c54` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x655c54` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x655c54` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x655c54` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x655c54` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x655c54` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x655c54` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 1)` | `(stack, 0xfffffffffffffec0, 1), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x655c54` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x655c54` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x655c54` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x655c54` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x655c54` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x655c54` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x655c54` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x655c54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x655c54` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x655c54` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x655c54` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x655c54` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x655c54` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x655c54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x655c54` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x655c54` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x655c54` | **COPY** | `(unique, 0x10000d6e, 8)` | `(const, 0x857d0a, 8)` | Direct copy/assignment of a value |
| 1087 | `0x655c54` | **CAST** | `(unique, 0x10003c8c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1088 | `0x655c54` | **CAST** | `(unique, 0x10003c94, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1089 | `0x655c54` | **CAST** | `(unique, 0x10003c9c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1090 | `0x655c54` | **CAST** | `(unique, 0x10003ca4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1091 | `0x655c58` | **BRANCH** | `` | `(ram, 0x656248, 1)` | Unconditional jump to target address |
| 1092 | `0x655c60` | **PTRSUB** | `(unique, 0x100013c6, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x655c60` | **PTRADD** | `(unique, 0x10002567, 8)` | `(unique, 0x100013c6, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1094 | `0x655c60` | **PTRSUB** | `(unique, 0x1000256f, 8)` | `(unique, 0x10002567, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x655c60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10003bb4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1096 | `0x655c60` | **PTRSUB** | `(unique, 0x10003bb4, 8)` | `(unique, 0x1000256f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1097 | `0x655c64` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 1098 | `0x655c6c` | **PTRSUB** | `(unique, 0x100013e6, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1099 | `0x655c6c` | **PTRADD** | `(unique, 0x1000257f, 8)` | `(unique, 0x100013e6, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1100 | `0x655c6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000257f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x655c70` | **PTRSUB** | `(unique, 0x100013fe, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1102 | `0x655c70` | **PTRADD** | `(unique, 0x1000258f, 8)` | `(unique, 0x100013fe, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1103 | `0x655c70` | **PTRSUB** | `(unique, 0x10002597, 8)` | `(unique, 0x1000258f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x655c70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10003bbc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1105 | `0x655c70` | **PTRSUB** | `(unique, 0x10003bbc, 8)` | `(unique, 0x10002597, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1106 | `0x655c74` | **PTRSUB** | `(unique, 0x10001416, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1107 | `0x655c74` | **PTRADD** | `(unique, 0x100025a7, 8)` | `(unique, 0x10001416, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1108 | `0x655c74` | **PTRSUB** | `(unique, 0x100025af, 8)` | `(unique, 0x100025a7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1109 | `0x655c74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10003bc4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x655c74` | **PTRSUB** | `(unique, 0x10003bc4, 8)` | `(unique, 0x100025af, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1111 | `0x655c78` | **PTRSUB** | `(unique, 0x1000142e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x655c78` | **PTRADD** | `(unique, 0x100025bf, 8)` | `(unique, 0x1000142e, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1113 | `0x655c78` | **PTRSUB** | `(unique, 0x100025c7, 8)` | `(unique, 0x100025bf, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x655c78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10003bcc, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1115 | `0x655c78` | **PTRSUB** | `(unique, 0x10003bcc, 8)` | `(unique, 0x100025c7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1116 | `0x655c7c` | **PTRSUB** | `(unique, 0x10001446, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x655c7c` | **PTRADD** | `(unique, 0x100025d7, 8)` | `(unique, 0x10001446, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1118 | `0x655c7c` | **PTRSUB** | `(unique, 0x100025df, 8)` | `(unique, 0x100025d7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1119 | `0x655c7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10003bd4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1120 | `0x655c7c` | **PTRSUB** | `(unique, 0x10003bd4, 8)` | `(unique, 0x100025df, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1121 | `0x655c80` | **PTRSUB** | `(unique, 0x1000145e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1122 | `0x655c80` | **PTRADD** | `(unique, 0x100025ef, 8)` | `(unique, 0x1000145e, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1123 | `0x655c80` | **PTRSUB** | `(unique, 0x100025f7, 8)` | `(unique, 0x100025ef, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1124 | `0x655c80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10003bdc, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1125 | `0x655c80` | **PTRSUB** | `(unique, 0x10003bdc, 8)` | `(unique, 0x100025f7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1126 | `0x655c84` | **PTRSUB** | `(unique, 0x10001476, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1127 | `0x655c84` | **PTRADD** | `(unique, 0x10002607, 8)` | `(unique, 0x10001476, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1128 | `0x655c84` | **PTRSUB** | `(unique, 0x1000260f, 8)` | `(unique, 0x10002607, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1129 | `0x655c84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10003be4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1130 | `0x655c84` | **PTRSUB** | `(unique, 0x10003be4, 8)` | `(unique, 0x1000260f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1131 | `0x655c88` | **PTRSUB** | `(unique, 0x1000148e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1132 | `0x655c88` | **PTRADD** | `(unique, 0x1000261f, 8)` | `(unique, 0x1000148e, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1133 | `0x655c88` | **PTRSUB** | `(unique, 0x10002627, 8)` | `(unique, 0x1000261f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1134 | `0x655c88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10003bec, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1135 | `0x655c88` | **PTRSUB** | `(unique, 0x10003bec, 8)` | `(unique, 0x10002627, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1136 | `0x655c8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x655c90` | **PTRSUB** | `(register, 0x4090, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1138 | `0x655c98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe9c, 8)` | Pointer subtraction or struct field offset access |
| 1139 | `0x655c9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe94, 8)` | Pointer subtraction or struct field offset access |
| 1140 | `0x655ca0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 1141 | `0x655ca4` | **PTRSUB** | `(unique, 0x10002637, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 1142 | `0x655ca4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10002637, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1143 | `0x655ca8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1144 | `0x655cac` | **PTRSUB** | `(register, 0x4038, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1145 | `0x655ccc` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000d76, 8), (...` | Direct function call |
| 1146 | `0x655ccc` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x655ccc` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x655ccc` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x655ccc` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x655ccc` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x655ccc` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x655ccc` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x655ccc` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x655ccc` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x655ccc` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x655ccc` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x655ccc` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x655ccc` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x655ccc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x655ccc` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x655ccc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x655ccc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x655ccc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x655ccc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x655ccc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 1)` | `(stack, 0xfffffffffffffec0, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x655ccc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x655ccc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x655ccc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x655ccc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x655ccc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x655ccc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x655ccc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x655ccc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x655ccc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x655ccc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x655ccc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x655ccc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x655ccc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x655ccc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x655ccc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x655ccc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x655ccc` | **COPY** | `(unique, 0x10000d76, 8)` | `(const, 0x857d1c, 8)` | Direct copy/assignment of a value |
| 1183 | `0x655ccc` | **CAST** | `(unique, 0x10003bf4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1184 | `0x655ccc` | **CAST** | `(unique, 0x10003bfc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1185 | `0x655ccc` | **CAST** | `(unique, 0x10003c04, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1186 | `0x655ccc` | **CAST** | `(unique, 0x10003c0c, 8)` | `(register, 0x4038, 8)` | Type cast without changing bit representation |
| 1187 | `0x655ccc` | **CAST** | `(unique, 0x10003c14, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1188 | `0x655ccc` | **CAST** | `(unique, 0x10003c1c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1189 | `0x655ccc` | **CAST** | `(unique, 0x10003c24, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1190 | `0x655ccc` | **CAST** | `(unique, 0x10003c2c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1191 | `0x655ccc` | **CAST** | `(unique, 0x10003c34, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1192 | `0x655ccc` | **CAST** | `(unique, 0x10003c3c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1193 | `0x655ccc` | **CAST** | `(unique, 0x10003c44, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1194 | `0x655ccc` | **CAST** | `(unique, 0x10003c4c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1195 | `0x655ccc` | **CAST** | `(unique, 0x10003c54, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1196 | `0x655ccc` | **CAST** | `(unique, 0x10003c5c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1197 | `0x655ccc` | **CAST** | `(unique, 0x10003c64, 8)` | `(register, 0x4090, 8)` | Type cast without changing bit representation |
| 1198 | `0x655cd4` | **PTRSUB** | `(unique, 0x100014e6, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1199 | `0x655cd4` | **PTRADD** | `(unique, 0x10002647, 8)` | `(unique, 0x100014e6, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1200 | `0x655cd4` | **PTRSUB** | `(unique, 0x1000264f, 8)` | `(unique, 0x10002647, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1201 | `0x655cd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10003c6c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1202 | `0x655cd4` | **PTRSUB** | `(unique, 0x10003c6c, 8)` | `(unique, 0x1000264f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1203 | `0x655cd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 1204 | `0x655cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1205 | `0x655cdc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1206 | `0x655cdc` | **PTRSUB** | `(unique, 0x10001506, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1207 | `0x655cdc` | **PTRADD** | `(unique, 0x1000265f, 8)` | `(unique, 0x10001506, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1208 | `0x655cdc` | **PTRSUB** | `(unique, 0x10002667, 8)` | `(unique, 0x1000265f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x655cdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003c74, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1210 | `0x655cdc` | **PTRSUB** | `(unique, 0x10003c74, 8)` | `(unique, 0x10002667, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1211 | `0x655ce0` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1212 | `0x655ce0` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x655ce0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x655ce0` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x655ce0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x655ce0` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x655ce0` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x655ce0` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x655ce0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x655ce0` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x655ce0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x655ce0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x655ce0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x655ce0` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x655ce0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x655ce0` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x655ce0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x655ce0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x655ce0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x655ce0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x655ce0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 1)` | `(stack, 0xfffffffffffffec0, 1), (const, 0x750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x655ce0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x655ce0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x655ce0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x655ce0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x655ce0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x655ce0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x655ce0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x655ce0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x655ce0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x655ce0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x655ce0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x655ce0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x655ce0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x655ce0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x655ce0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x655ce0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x655ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1249 | `0x655ce8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff48, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1250 | `0x655ce8` | **PTRSUB** | `(unique, 0x1000151e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1251 | `0x655ce8` | **PTRADD** | `(unique, 0x10002677, 8)` | `(unique, 0x1000151e, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1252 | `0x655ce8` | **PTRSUB** | `(unique, 0x1000267f, 8)` | `(unique, 0x10002677, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1253 | `0x655ce8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003c7c, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 1254 | `0x655ce8` | **PTRSUB** | `(unique, 0x10003c7c, 8)` | `(unique, 0x1000267f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1255 | `0x655cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1256 | `0x655cf0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff20, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1257 | `0x655cf0` | **PTRSUB** | `(unique, 0x10001536, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1258 | `0x655cf0` | **PTRADD** | `(unique, 0x1000268f, 8)` | `(unique, 0x10001536, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1259 | `0x655cf0` | **PTRSUB** | `(unique, 0x10002697, 8)` | `(unique, 0x1000268f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1260 | `0x655cf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003c84, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 1261 | `0x655cf0` | **PTRSUB** | `(unique, 0x10003c84, 8)` | `(unique, 0x10002697, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1262 | `0x655cf4` | **BRANCH** | `` | `(ram, 0x656248, 1)` | Unconditional jump to target address |
| 1263 | `0x655cf8` | **PTRSUB** | `(register, 0x4068, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 1264 | `0x655cfc` | **PTRSUB** | `(register, 0x4070, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1265 | `0x655d08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 1266 | `0x655d0c` | **PTRSUB** | `(register, 0x4060, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1267 | `0x655d10` | **INT_OR** | `(unique, 0x100038d8, 8)` | `(unique, 0x100038d0, 8), (const, 0x4, 8)` | Bitwise OR |
| 1268 | `0x655d10` | **CAST** | `(unique, 0x100038d0, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 1269 | `0x655d10` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100038d8, 8)` | Type cast without changing bit representation |
| 1270 | `0x655d14` | **INT_OR** | `(unique, 0x100038e8, 8)` | `(unique, 0x100038e0, 8), (const, 0x4, 8)` | Bitwise OR |
| 1271 | `0x655d14` | **CAST** | `(unique, 0x100038e0, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 1272 | `0x655d14` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100038e8, 8)` | Type cast without changing bit representation |
| 1273 | `0x655d20` | **COPY** | `(stack, 0xfffffffffffffe74, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1274 | `0x655d24` | **COPY** | `(stack, 0xfffffffffffffe70, 4)` | `(const, 0x32, 4)` | Direct copy/assignment of a value |
| 1275 | `0x655d28` | **COPY** | `(stack, 0xfffffffffffffe6c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1276 | `0x655d2c` | **COPY** | `(stack, 0xfffffffffffffe68, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1277 | `0x655d30` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1278 | `0x655d34` | **COPY** | `(stack, 0xfffffffffffffe60, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1279 | `0x655d38` | **COPY** | `(stack, 0xfffffffffffffe5c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1280 | `0x655d3c` | **COPY** | `(stack, 0xfffffffffffffe58, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1281 | `0x655d40` | **COPY** | `(stack, 0xfffffffffffffe54, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1282 | `0x655d44` | **COPY** | `(stack, 0xfffffffffffffe50, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1283 | `0x655d48` | **COPY** | `(stack, 0xfffffffffffffe4c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1284 | `0x655d4c` | **COPY** | `(stack, 0xfffffffffffffe48, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1285 | `0x655d50` | **COPY** | `(stack, 0xfffffffffffffe44, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1286 | `0x655d54` | **COPY** | `(stack, 0xfffffffffffffe40, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1287 | `0x655d58` | **SUBPIECE** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1288 | `0x655d58` | **PIECE** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xffffffff, 4)` | Concatenate two values into a larger one |
| 1289 | `0x655d5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 1290 | `0x655d60` | **SUBPIECE** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1291 | `0x655d60` | **PIECE** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xffffffff, 4)` | Concatenate two values into a larger one |
| 1292 | `0x655d64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 1293 | `0x655d68` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1294 | `0x655d68` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (const, 0xffffffff, 4)` | Concatenate two values into a larger one |
| 1295 | `0x655d6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1296 | `0x655d70` | **SUBPIECE** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1297 | `0x655d70` | **PIECE** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xffffffff, 4)` | Concatenate two values into a larger one |
| 1298 | `0x655d74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 1299 | `0x655d78` | **INT_OR** | `(unique, 0x100038f8, 8)` | `(unique, 0x100038f0, 8), (const, 0x4, 8)` | Bitwise OR |
| 1300 | `0x655d78` | **CAST** | `(unique, 0x100038f0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1301 | `0x655d78` | **CAST** | `(register, 0x4088, 8)` | `(unique, 0x100038f8, 8)` | Type cast without changing bit representation |
| 1302 | `0x655d7c` | **INT_OR** | `(unique, 0x10003908, 8)` | `(unique, 0x10003900, 8), (const, 0x4, 8)` | Bitwise OR |
| 1303 | `0x655d7c` | **CAST** | `(unique, 0x10003900, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 1304 | `0x655d7c` | **CAST** | `(register, 0x4090, 8)` | `(unique, 0x10003908, 8)` | Type cast without changing bit representation |
| 1305 | `0x655d84` | **PTRSUB** | `(unique, 0x100033b8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe68, 8)` | Pointer subtraction or struct field offset access |
| 1306 | `0x655d88` | **PTRSUB** | `(unique, 0x100033c8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe6c, 8)` | Pointer subtraction or struct field offset access |
| 1307 | `0x655d8c` | **PTRSUB** | `(unique, 0x100033d8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe70, 8)` | Pointer subtraction or struct field offset access |
| 1308 | `0x655d90` | **PTRSUB** | `(unique, 0x100033e8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe74, 8)` | Pointer subtraction or struct field offset access |
| 1309 | `0x655d98` | **COPY** | `(stack, 0xfffffffffffffea0, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 1310 | `0x655d9c` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 1311 | `0x655da0` | **COPY** | `(stack, 0xffffffffffffff48, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 1312 | `0x655da4` | **COPY** | `(stack, 0xffffffffffffff20, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 1313 | `0x655da8` | **PTRSUB** | `(unique, 0x100017be, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1314 | `0x655da8` | **PTRADD** | `(unique, 0x100026e7, 8)` | `(unique, 0x100017be, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1315 | `0x655da8` | **PTRSUB** | `(unique, 0x100026ef, 8)` | `(unique, 0x100026e7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1316 | `0x655da8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10003910, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1317 | `0x655da8` | **PTRSUB** | `(unique, 0x10003910, 8)` | `(unique, 0x100026ef, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1318 | `0x655dc0` | **PTRSUB** | `(unique, 0x100033f8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe40, 8)` | Pointer subtraction or struct field offset access |
| 1319 | `0x655dc4` | **PTRSUB** | `(unique, 0x10003408, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe44, 8)` | Pointer subtraction or struct field offset access |
| 1320 | `0x655dc8` | **PTRSUB** | `(unique, 0x10003418, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe48, 8)` | Pointer subtraction or struct field offset access |
| 1321 | `0x655dcc` | **PTRSUB** | `(unique, 0x10003428, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe4c, 8)` | Pointer subtraction or struct field offset access |
| 1322 | `0x655dd0` | **PTRSUB** | `(unique, 0x10003438, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 1323 | `0x655dd4` | **PTRSUB** | `(unique, 0x10003448, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe54, 8)` | Pointer subtraction or struct field offset access |
| 1324 | `0x655dd8` | **PTRSUB** | `(unique, 0x10003458, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe58, 8)` | Pointer subtraction or struct field offset access |
| 1325 | `0x655ddc` | **PTRSUB** | `(unique, 0x10003468, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe5c, 8)` | Pointer subtraction or struct field offset access |
| 1326 | `0x655de0` | **PTRSUB** | `(unique, 0x10003478, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe60, 8)` | Pointer subtraction or struct field offset access |
| 1327 | `0x655de4` | **PTRSUB** | `(unique, 0x10003488, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe64, 8)` | Pointer subtraction or struct field offset access |
| 1328 | `0x655de8` | **PTRSUB** | `(unique, 0x1000279f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 1329 | `0x655de8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000279f, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1330 | `0x655dec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 1331 | `0x655df0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 1332 | `0x655df4` | **PTRSUB** | `(unique, 0x100027af, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 1333 | `0x655df4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100027af, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1334 | `0x655df8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 1335 | `0x655e00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe9c, 8)` | Pointer subtraction or struct field offset access |
| 1336 | `0x655e04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe94, 8)` | Pointer subtraction or struct field offset access |
| 1337 | `0x655e08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 1338 | `0x655e0c` | **PTRSUB** | `(unique, 0x100027bf, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 1339 | `0x655e0c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100027bf, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1340 | `0x655e14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1341 | `0x655e1c` | **PTRSUB** | `(unique, 0x100027cf, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe3c, 8)` | Pointer subtraction or struct field offset access |
| 1342 | `0x655e24` | **COPY** | `(stack, 0xfffffffffffffe3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1343 | `0x655e48` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000d7e, 8), (...` | Direct function call |
| 1344 | `0x655e48` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x655e48` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x655e48` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x655e48` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x655e48` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x655e48` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x655e48` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x655e48` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x655e48` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x655e48` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x655e48` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x655e48` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x655e48` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x655e48` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x655e48` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x655e48` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x655e48` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x655e48` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x655e48` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x655e48` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x655e48` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x655e48` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x655e48` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x655e48` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x655e48` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 1)` | `(stack, 0xfffffffffffffec0, 1), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x655e48` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x655e48` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x655e48` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x655e48` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x655e48` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x655e48` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x655e48` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x655e48` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x655e48` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x655e48` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x655e48` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x655e48` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x655e48` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x655e48` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x655e48` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x655e48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x655e48` | **COPY** | `(unique, 0x10000d7e, 8)` | `(const, 0x857d52, 8)` | Direct copy/assignment of a value |
| 1386 | `0x655e48` | **CAST** | `(unique, 0x10003918, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1387 | `0x655e48` | **CAST** | `(unique, 0x10003920, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1388 | `0x655e48` | **CAST** | `(unique, 0x10003928, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1389 | `0x655e48` | **PTRSUB** | `(unique, 0x10003930, 8)` | `(unique, 0x100027cf, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1390 | `0x655e48` | **CAST** | `(unique, 0x10003938, 8)` | `(unique, 0x10003930, 8)` | Type cast without changing bit representation |
| 1391 | `0x655e48` | **CAST** | `(unique, 0x10003940, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1392 | `0x655e48` | **CAST** | `(unique, 0x10003948, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1393 | `0x655e48` | **CAST** | `(unique, 0x10003950, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1394 | `0x655e48` | **CAST** | `(unique, 0x10003958, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1395 | `0x655e48` | **CAST** | `(unique, 0x10003960, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1396 | `0x655e48` | **CAST** | `(unique, 0x10003968, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1397 | `0x655e48` | **PTRSUB** | `(unique, 0x10003970, 8)` | `(unique, 0x100033e8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1398 | `0x655e48` | **CAST** | `(unique, 0x10003978, 8)` | `(unique, 0x10003970, 8)` | Type cast without changing bit representation |
| 1399 | `0x655e48` | **PTRSUB** | `(unique, 0x10003980, 8)` | `(unique, 0x100033d8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1400 | `0x655e48` | **CAST** | `(unique, 0x10003988, 8)` | `(unique, 0x10003980, 8)` | Type cast without changing bit representation |
| 1401 | `0x655e48` | **PTRSUB** | `(unique, 0x10003990, 8)` | `(unique, 0x100033c8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1402 | `0x655e48` | **CAST** | `(unique, 0x10003998, 8)` | `(unique, 0x10003990, 8)` | Type cast without changing bit representation |
| 1403 | `0x655e48` | **PTRSUB** | `(unique, 0x100039a0, 8)` | `(unique, 0x100033b8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1404 | `0x655e48` | **CAST** | `(unique, 0x100039a8, 8)` | `(unique, 0x100039a0, 8)` | Type cast without changing bit representation |
| 1405 | `0x655e48` | **PTRSUB** | `(unique, 0x100039b0, 8)` | `(unique, 0x10003488, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1406 | `0x655e48` | **CAST** | `(unique, 0x100039b8, 8)` | `(unique, 0x100039b0, 8)` | Type cast without changing bit representation |
| 1407 | `0x655e48` | **PTRSUB** | `(unique, 0x100039c0, 8)` | `(unique, 0x10003478, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1408 | `0x655e48` | **CAST** | `(unique, 0x100039c8, 8)` | `(unique, 0x100039c0, 8)` | Type cast without changing bit representation |
| 1409 | `0x655e48` | **PTRSUB** | `(unique, 0x100039d0, 8)` | `(unique, 0x10003468, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1410 | `0x655e48` | **CAST** | `(unique, 0x100039d8, 8)` | `(unique, 0x100039d0, 8)` | Type cast without changing bit representation |
| 1411 | `0x655e48` | **PTRSUB** | `(unique, 0x100039e0, 8)` | `(unique, 0x10003458, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1412 | `0x655e48` | **CAST** | `(unique, 0x100039e8, 8)` | `(unique, 0x100039e0, 8)` | Type cast without changing bit representation |
| 1413 | `0x655e48` | **PTRSUB** | `(unique, 0x100039f0, 8)` | `(unique, 0x10003448, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1414 | `0x655e48` | **CAST** | `(unique, 0x100039f8, 8)` | `(unique, 0x100039f0, 8)` | Type cast without changing bit representation |
| 1415 | `0x655e48` | **PTRSUB** | `(unique, 0x10003a00, 8)` | `(unique, 0x10003438, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1416 | `0x655e48` | **CAST** | `(unique, 0x10003a08, 8)` | `(unique, 0x10003a00, 8)` | Type cast without changing bit representation |
| 1417 | `0x655e48` | **PTRSUB** | `(unique, 0x10003a10, 8)` | `(unique, 0x10003428, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1418 | `0x655e48` | **CAST** | `(unique, 0x10003a18, 8)` | `(unique, 0x10003a10, 8)` | Type cast without changing bit representation |
| 1419 | `0x655e48` | **PTRSUB** | `(unique, 0x10003a20, 8)` | `(unique, 0x10003418, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1420 | `0x655e48` | **CAST** | `(unique, 0x10003a28, 8)` | `(unique, 0x10003a20, 8)` | Type cast without changing bit representation |
| 1421 | `0x655e48` | **PTRSUB** | `(unique, 0x10003a30, 8)` | `(unique, 0x10003408, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1422 | `0x655e48` | **CAST** | `(unique, 0x10003a38, 8)` | `(unique, 0x10003a30, 8)` | Type cast without changing bit representation |
| 1423 | `0x655e48` | **PTRSUB** | `(unique, 0x10003a40, 8)` | `(unique, 0x100033f8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1424 | `0x655e48` | **CAST** | `(unique, 0x10003a48, 8)` | `(unique, 0x10003a40, 8)` | Type cast without changing bit representation |
| 1425 | `0x655e48` | **CAST** | `(unique, 0x10003a50, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1426 | `0x655e48` | **CAST** | `(unique, 0x10003a58, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 1427 | `0x655e48` | **CAST** | `(unique, 0x10003a60, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 1428 | `0x655e48` | **CAST** | `(unique, 0x10003a68, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 1429 | `0x655e48` | **CAST** | `(unique, 0x10003a70, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1430 | `0x655e48` | **CAST** | `(unique, 0x10003a78, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1431 | `0x655e48` | **CAST** | `(unique, 0x10003a80, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1432 | `0x655e48` | **CAST** | `(unique, 0x10003a88, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1433 | `0x655e50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003038, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1434 | `0x655e50` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1435 | `0x655e50` | **PTRSUB** | `(unique, 0x1000187e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1436 | `0x655e50` | **PTRADD** | `(unique, 0x100027df, 8)` | `(unique, 0x1000187e, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1437 | `0x655e50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100027df, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1438 | `0x655e50` | **PTRSUB** | `(unique, 0x10003038, 8)` | `(unique, 0x10003a90, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1439 | `0x655e50` | **PTRSUB** | `(unique, 0x10003a90, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1440 | `0x655e58` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x10003a98, 4)` | P-code operation |
| 1441 | `0x655e58` | **CAST** | `(unique, 0x10003a98, 4)` | `(stack, 0xfffffffffffffe88, 4)` | Type cast without changing bit representation |
| 1442 | `0x655e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1443 | `0x655e5c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1444 | `0x655e5c` | **PTRSUB** | `(unique, 0x10001896, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1445 | `0x655e5c` | **PTRADD** | `(unique, 0x100027ef, 8)` | `(unique, 0x10001896, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1446 | `0x655e5c` | **PTRSUB** | `(unique, 0x100027f7, 8)` | `(unique, 0x100027ef, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1447 | `0x655e5c` | **PTRSUB** | `(unique, 0x10003040, 8)` | `(unique, 0x10003a9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1448 | `0x655e5c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10003040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1449 | `0x655e5c` | **PTRSUB** | `(unique, 0x10003a9c, 8)` | `(unique, 0x100027f7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1450 | `0x655e64` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x10003aa4, 4)` | P-code operation |
| 1451 | `0x655e64` | **CAST** | `(unique, 0x10003aa4, 4)` | `(stack, 0xfffffffffffffe84, 4)` | Type cast without changing bit representation |
| 1452 | `0x655e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1453 | `0x655e68` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1454 | `0x655e68` | **PTRSUB** | `(unique, 0x100018ae, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1455 | `0x655e68` | **PTRADD** | `(unique, 0x10002807, 8)` | `(unique, 0x100018ae, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1456 | `0x655e68` | **PTRSUB** | `(unique, 0x1000280f, 8)` | `(unique, 0x10002807, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1457 | `0x655e68` | **PTRSUB** | `(unique, 0x10003050, 8)` | `(unique, 0x10003aa8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1458 | `0x655e68` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10003050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1459 | `0x655e68` | **PTRSUB** | `(unique, 0x10003aa8, 8)` | `(unique, 0x1000280f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1460 | `0x655e70` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x10003ab0, 4)` | P-code operation |
| 1461 | `0x655e70` | **CAST** | `(unique, 0x10003ab0, 4)` | `(stack, 0xfffffffffffffe80, 4)` | Type cast without changing bit representation |
| 1462 | `0x655e74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1463 | `0x655e74` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1464 | `0x655e74` | **PTRSUB** | `(unique, 0x100018c6, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1465 | `0x655e74` | **PTRADD** | `(unique, 0x1000281f, 8)` | `(unique, 0x100018c6, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1466 | `0x655e74` | **PTRSUB** | `(unique, 0x10002827, 8)` | `(unique, 0x1000281f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1467 | `0x655e74` | **PTRSUB** | `(unique, 0x10003060, 8)` | `(unique, 0x10003ab4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1468 | `0x655e74` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10003060, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1469 | `0x655e74` | **PTRSUB** | `(unique, 0x10003ab4, 8)` | `(unique, 0x10002827, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1470 | `0x655e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1471 | `0x655e7c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1472 | `0x655e7c` | **PTRSUB** | `(unique, 0x100018de, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1473 | `0x655e7c` | **PTRADD** | `(unique, 0x10002837, 8)` | `(unique, 0x100018de, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1474 | `0x655e7c` | **PTRSUB** | `(unique, 0x1000283f, 8)` | `(unique, 0x10002837, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1475 | `0x655e7c` | **PTRSUB** | `(unique, 0x10003070, 8)` | `(unique, 0x10003abc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1476 | `0x655e7c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10003070, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1477 | `0x655e7c` | **PTRSUB** | `(unique, 0x10003abc, 8)` | `(unique, 0x1000283f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1478 | `0x655e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1479 | `0x655e84` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1480 | `0x655e84` | **PTRSUB** | `(unique, 0x100018f6, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1481 | `0x655e84` | **PTRADD** | `(unique, 0x1000284f, 8)` | `(unique, 0x100018f6, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1482 | `0x655e84` | **PTRSUB** | `(unique, 0x10002857, 8)` | `(unique, 0x1000284f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1483 | `0x655e84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003ac4, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 1484 | `0x655e84` | **PTRSUB** | `(unique, 0x10003ac4, 8)` | `(unique, 0x10002857, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1485 | `0x655e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1486 | `0x655e8c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1487 | `0x655e8c` | **PTRSUB** | `(unique, 0x1000190e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1488 | `0x655e8c` | **PTRADD** | `(unique, 0x10002867, 8)` | `(unique, 0x1000190e, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1489 | `0x655e8c` | **PTRSUB** | `(unique, 0x1000286f, 8)` | `(unique, 0x10002867, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1490 | `0x655e8c` | **PTRSUB** | `(unique, 0x10003088, 8)` | `(unique, 0x10003acc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1491 | `0x655e8c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10003088, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1492 | `0x655e8c` | **PTRSUB** | `(unique, 0x10003acc, 8)` | `(unique, 0x1000286f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1493 | `0x655e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1494 | `0x655e94` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1495 | `0x655e94` | **PTRSUB** | `(unique, 0x10001926, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1496 | `0x655e94` | **PTRADD** | `(unique, 0x1000287f, 8)` | `(unique, 0x10001926, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1497 | `0x655e94` | **PTRSUB** | `(unique, 0x10002887, 8)` | `(unique, 0x1000287f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1498 | `0x655e94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003ad4, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 1499 | `0x655e94` | **PTRSUB** | `(unique, 0x10003ad4, 8)` | `(unique, 0x10002887, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1500 | `0x655e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1501 | `0x655e9c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1502 | `0x655e9c` | **PTRSUB** | `(unique, 0x1000193e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1503 | `0x655e9c` | **PTRADD** | `(unique, 0x10002897, 8)` | `(unique, 0x1000193e, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1504 | `0x655e9c` | **PTRSUB** | `(unique, 0x1000289f, 8)` | `(unique, 0x10002897, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1505 | `0x655e9c` | **PTRSUB** | `(unique, 0x100030a0, 8)` | `(unique, 0x10003adc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1506 | `0x655e9c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100030a0, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1507 | `0x655e9c` | **PTRSUB** | `(unique, 0x10003adc, 8)` | `(unique, 0x1000289f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1508 | `0x655ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1509 | `0x655ea4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1510 | `0x655ea4` | **PTRSUB** | `(unique, 0x10001956, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1511 | `0x655ea4` | **PTRADD** | `(unique, 0x100028af, 8)` | `(unique, 0x10001956, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1512 | `0x655ea4` | **PTRSUB** | `(unique, 0x100028b7, 8)` | `(unique, 0x100028af, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1513 | `0x655ea4` | **PTRSUB** | `(unique, 0x100030b0, 8)` | `(unique, 0x10003ae4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1514 | `0x655ea4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100030b0, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1515 | `0x655ea4` | **PTRSUB** | `(unique, 0x10003ae4, 8)` | `(unique, 0x100028b7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1516 | `0x655eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1517 | `0x655eac` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1518 | `0x655eac` | **PTRSUB** | `(unique, 0x1000196e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1519 | `0x655eac` | **PTRADD** | `(unique, 0x100028c7, 8)` | `(unique, 0x1000196e, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1520 | `0x655eac` | **PTRSUB** | `(unique, 0x100028cf, 8)` | `(unique, 0x100028c7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1521 | `0x655eac` | **PTRSUB** | `(unique, 0x100030c0, 8)` | `(unique, 0x10003aec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1522 | `0x655eac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100030c0, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1523 | `0x655eac` | **PTRSUB** | `(unique, 0x10003aec, 8)` | `(unique, 0x100028cf, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1524 | `0x655eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1525 | `0x655eb4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1526 | `0x655eb4` | **PTRSUB** | `(unique, 0x10001986, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1527 | `0x655eb4` | **PTRADD** | `(unique, 0x100028df, 8)` | `(unique, 0x10001986, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1528 | `0x655eb4` | **PTRSUB** | `(unique, 0x100028e7, 8)` | `(unique, 0x100028df, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1529 | `0x655eb4` | **PTRSUB** | `(unique, 0x100030d0, 8)` | `(unique, 0x10003af4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1530 | `0x655eb4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100030d0, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1531 | `0x655eb4` | **PTRSUB** | `(unique, 0x10003af4, 8)` | `(unique, 0x100028e7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1532 | `0x655ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1533 | `0x655ebc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1534 | `0x655ebc` | **PTRSUB** | `(unique, 0x1000199e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1535 | `0x655ebc` | **PTRADD** | `(unique, 0x100028f7, 8)` | `(unique, 0x1000199e, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1536 | `0x655ebc` | **PTRSUB** | `(unique, 0x100028ff, 8)` | `(unique, 0x100028f7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1537 | `0x655ebc` | **PTRSUB** | `(unique, 0x100030e0, 8)` | `(unique, 0x10003afc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1538 | `0x655ebc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100030e0, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1539 | `0x655ebc` | **PTRSUB** | `(unique, 0x10003afc, 8)` | `(unique, 0x100028ff, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1540 | `0x655ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1541 | `0x655ec4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1542 | `0x655ec4` | **PTRSUB** | `(unique, 0x100019b6, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1543 | `0x655ec4` | **PTRADD** | `(unique, 0x1000290f, 8)` | `(unique, 0x100019b6, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1544 | `0x655ec4` | **PTRSUB** | `(unique, 0x10002917, 8)` | `(unique, 0x1000290f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1545 | `0x655ec4` | **PTRSUB** | `(unique, 0x100030f0, 8)` | `(unique, 0x10003b04, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1546 | `0x655ec4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100030f0, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1547 | `0x655ec4` | **PTRSUB** | `(unique, 0x10003b04, 8)` | `(unique, 0x10002917, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1548 | `0x655ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1549 | `0x655ecc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1550 | `0x655ecc` | **PTRSUB** | `(unique, 0x100019ce, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1551 | `0x655ecc` | **PTRADD** | `(unique, 0x10002927, 8)` | `(unique, 0x100019ce, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1552 | `0x655ecc` | **PTRSUB** | `(unique, 0x1000292f, 8)` | `(unique, 0x10002927, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1553 | `0x655ecc` | **PTRSUB** | `(unique, 0x10003100, 8)` | `(unique, 0x10003b0c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1554 | `0x655ecc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10003100, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1555 | `0x655ecc` | **PTRSUB** | `(unique, 0x10003b0c, 8)` | `(unique, 0x1000292f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1556 | `0x655ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1557 | `0x655ed4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1558 | `0x655ed4` | **PTRSUB** | `(unique, 0x100019e6, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1559 | `0x655ed4` | **PTRADD** | `(unique, 0x1000293f, 8)` | `(unique, 0x100019e6, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1560 | `0x655ed4` | **PTRSUB** | `(unique, 0x10002947, 8)` | `(unique, 0x1000293f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1561 | `0x655ed4` | **PTRSUB** | `(unique, 0x10003110, 8)` | `(unique, 0x10003b14, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1562 | `0x655ed4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10003110, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1563 | `0x655ed4` | **PTRSUB** | `(unique, 0x10003b14, 8)` | `(unique, 0x10002947, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1564 | `0x655edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1565 | `0x655edc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1566 | `0x655edc` | **PTRSUB** | `(unique, 0x100019fe, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1567 | `0x655edc` | **PTRADD** | `(unique, 0x10002957, 8)` | `(unique, 0x100019fe, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1568 | `0x655edc` | **PTRSUB** | `(unique, 0x1000295f, 8)` | `(unique, 0x10002957, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1569 | `0x655edc` | **PTRSUB** | `(unique, 0x10003120, 8)` | `(unique, 0x10003b1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1570 | `0x655edc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10003120, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1571 | `0x655edc` | **PTRSUB** | `(unique, 0x10003b1c, 8)` | `(unique, 0x1000295f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1572 | `0x655ee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1573 | `0x655ee4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1574 | `0x655ee4` | **PTRSUB** | `(unique, 0x10001a16, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1575 | `0x655ee4` | **PTRADD** | `(unique, 0x1000296f, 8)` | `(unique, 0x10001a16, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1576 | `0x655ee4` | **PTRSUB** | `(unique, 0x10002977, 8)` | `(unique, 0x1000296f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1577 | `0x655ee4` | **PTRSUB** | `(unique, 0x10003130, 8)` | `(unique, 0x10003b24, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1578 | `0x655ee4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10003130, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1579 | `0x655ee4` | **PTRSUB** | `(unique, 0x10003b24, 8)` | `(unique, 0x10002977, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1580 | `0x655eec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1581 | `0x655eec` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1582 | `0x655eec` | **PTRSUB** | `(unique, 0x10001a2e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1583 | `0x655eec` | **PTRADD** | `(unique, 0x10002987, 8)` | `(unique, 0x10001a2e, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1584 | `0x655eec` | **PTRSUB** | `(unique, 0x1000298f, 8)` | `(unique, 0x10002987, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1585 | `0x655eec` | **PTRSUB** | `(unique, 0x10003140, 8)` | `(unique, 0x10003b2c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1586 | `0x655eec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10003140, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1587 | `0x655eec` | **PTRSUB** | `(unique, 0x10003b2c, 8)` | `(unique, 0x1000298f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1588 | `0x655ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1589 | `0x655ef4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1590 | `0x655ef4` | **PTRSUB** | `(unique, 0x10001a46, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1591 | `0x655ef4` | **PTRADD** | `(unique, 0x1000299f, 8)` | `(unique, 0x10001a46, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1592 | `0x655ef4` | **PTRSUB** | `(unique, 0x100029a7, 8)` | `(unique, 0x1000299f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1593 | `0x655ef4` | **PTRSUB** | `(unique, 0x10003150, 8)` | `(unique, 0x10003b34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1594 | `0x655ef4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10003150, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1595 | `0x655ef4` | **PTRSUB** | `(unique, 0x10003b34, 8)` | `(unique, 0x100029a7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1596 | `0x655efc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1597 | `0x655efc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1598 | `0x655efc` | **PTRSUB** | `(unique, 0x10001a5e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1599 | `0x655efc` | **PTRADD** | `(unique, 0x100029b7, 8)` | `(unique, 0x10001a5e, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1600 | `0x655efc` | **PTRSUB** | `(unique, 0x100029bf, 8)` | `(unique, 0x100029b7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1601 | `0x655efc` | **PTRSUB** | `(unique, 0x10003160, 8)` | `(unique, 0x10003b3c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1602 | `0x655efc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10003160, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1603 | `0x655efc` | **PTRSUB** | `(unique, 0x10003b3c, 8)` | `(unique, 0x100029bf, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1604 | `0x655f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1605 | `0x655f04` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1606 | `0x655f04` | **PTRSUB** | `(unique, 0x10001a76, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1607 | `0x655f04` | **PTRADD** | `(unique, 0x100029cf, 8)` | `(unique, 0x10001a76, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1608 | `0x655f04` | **PTRSUB** | `(unique, 0x100029d7, 8)` | `(unique, 0x100029cf, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1609 | `0x655f04` | **PTRSUB** | `(unique, 0x10003170, 8)` | `(unique, 0x10003b44, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1610 | `0x655f04` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10003170, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1611 | `0x655f04` | **PTRSUB** | `(unique, 0x10003b44, 8)` | `(unique, 0x100029d7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1612 | `0x655f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1613 | `0x655f0c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff48, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1614 | `0x655f0c` | **PTRSUB** | `(unique, 0x10001a8e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1615 | `0x655f0c` | **PTRADD** | `(unique, 0x100029e7, 8)` | `(unique, 0x10001a8e, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1616 | `0x655f0c` | **PTRSUB** | `(unique, 0x100029ef, 8)` | `(unique, 0x100029e7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1617 | `0x655f0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003b4c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1618 | `0x655f0c` | **PTRSUB** | `(unique, 0x10003b4c, 8)` | `(unique, 0x100029ef, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1619 | `0x655f14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1620 | `0x655f14` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff20, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1621 | `0x655f14` | **PTRSUB** | `(unique, 0x10001aa6, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1622 | `0x655f14` | **PTRADD** | `(unique, 0x100029ff, 8)` | `(unique, 0x10001aa6, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1623 | `0x655f14` | **PTRSUB** | `(unique, 0x10002a07, 8)` | `(unique, 0x100029ff, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1624 | `0x655f14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003b54, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 1625 | `0x655f14` | **PTRSUB** | `(unique, 0x10003b54, 8)` | `(unique, 0x10002a07, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1626 | `0x655f1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1627 | `0x655f1c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1628 | `0x655f1c` | **PTRSUB** | `(unique, 0x10001abe, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1629 | `0x655f1c` | **PTRADD** | `(unique, 0x10002a17, 8)` | `(unique, 0x10001abe, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1630 | `0x655f1c` | **PTRSUB** | `(unique, 0x10002a1f, 8)` | `(unique, 0x10002a17, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1631 | `0x655f1c` | **PTRSUB** | `(unique, 0x10003190, 8)` | `(unique, 0x10003b5c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1632 | `0x655f1c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10003190, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1633 | `0x655f1c` | **PTRSUB** | `(unique, 0x10003b5c, 8)` | `(unique, 0x10002a1f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1634 | `0x655f24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1635 | `0x655f24` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10003558, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1636 | `0x655f24` | **PTRSUB** | `(unique, 0x10001ad6, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1637 | `0x655f24` | **PTRADD** | `(unique, 0x10002a2f, 8)` | `(unique, 0x10001ad6, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1638 | `0x655f24` | **PTRSUB** | `(unique, 0x10002a37, 8)` | `(unique, 0x10002a2f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1639 | `0x655f24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003b64, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 1640 | `0x655f24` | **INT_RIGHT** | `(unique, 0x10003558, 8)` | `(unique, 0x10003b6c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1641 | `0x655f24` | **PTRSUB** | `(unique, 0x10003b64, 8)` | `(unique, 0x10002a37, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1642 | `0x655f24` | **CAST** | `(unique, 0x10003b6c, 8)` | `(stack, 0xffffffffffffff70, 8)` | Type cast without changing bit representation |
| 1643 | `0x655f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1644 | `0x655f2c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10003560, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1645 | `0x655f2c` | **PTRSUB** | `(unique, 0x10001aee, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1646 | `0x655f2c` | **PTRADD** | `(unique, 0x10002a47, 8)` | `(unique, 0x10001aee, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1647 | `0x655f2c` | **PTRSUB** | `(unique, 0x10002a4f, 8)` | `(unique, 0x10002a47, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1648 | `0x655f2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003b74, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 1649 | `0x655f2c` | **INT_RIGHT** | `(unique, 0x10003560, 8)` | `(unique, 0x10003b7c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1650 | `0x655f2c` | **PTRSUB** | `(unique, 0x10003b74, 8)` | `(unique, 0x10002a4f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1651 | `0x655f2c` | **CAST** | `(unique, 0x10003b7c, 8)` | `(stack, 0xffffffffffffff48, 8)` | Type cast without changing bit representation |
| 1652 | `0x655f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1653 | `0x655f34` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10003568, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1654 | `0x655f34` | **PTRSUB** | `(unique, 0x10001b06, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1655 | `0x655f34` | **PTRADD** | `(unique, 0x10002a5f, 8)` | `(unique, 0x10001b06, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1656 | `0x655f34` | **PTRSUB** | `(unique, 0x10002a67, 8)` | `(unique, 0x10002a5f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1657 | `0x655f34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003b84, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1658 | `0x655f34` | **INT_RIGHT** | `(unique, 0x10003568, 8)` | `(unique, 0x10003b8c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1659 | `0x655f34` | **PTRSUB** | `(unique, 0x10003b84, 8)` | `(unique, 0x10002a67, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1660 | `0x655f34` | **CAST** | `(unique, 0x10003b8c, 8)` | `(stack, 0xffffffffffffff20, 8)` | Type cast without changing bit representation |
| 1661 | `0x655f3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1662 | `0x655f3c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1663 | `0x655f3c` | **PTRSUB** | `(unique, 0x10001b1e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1664 | `0x655f3c` | **PTRADD** | `(unique, 0x10002a77, 8)` | `(unique, 0x10001b1e, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1665 | `0x655f3c` | **PTRSUB** | `(unique, 0x10002a7f, 8)` | `(unique, 0x10002a77, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1666 | `0x655f3c` | **PTRSUB** | `(unique, 0x100031b8, 8)` | `(unique, 0x10003b94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1667 | `0x655f3c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100031b8, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1668 | `0x655f3c` | **PTRSUB** | `(unique, 0x10003b94, 8)` | `(unique, 0x10002a7f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1669 | `0x655f44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1670 | `0x655f44` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff78, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1671 | `0x655f44` | **PTRSUB** | `(unique, 0x10001b36, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1672 | `0x655f44` | **PTRADD** | `(unique, 0x10002a8f, 8)` | `(unique, 0x10001b36, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1673 | `0x655f44` | **PTRSUB** | `(unique, 0x10002a97, 8)` | `(unique, 0x10002a8f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1674 | `0x655f44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003b9c, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 1675 | `0x655f44` | **PTRSUB** | `(unique, 0x10003b9c, 8)` | `(unique, 0x10002a97, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1676 | `0x655f4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1677 | `0x655f4c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1678 | `0x655f4c` | **PTRSUB** | `(unique, 0x10001b4e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1679 | `0x655f4c` | **PTRADD** | `(unique, 0x10002aa7, 8)` | `(unique, 0x10001b4e, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1680 | `0x655f4c` | **PTRSUB** | `(unique, 0x10002aaf, 8)` | `(unique, 0x10002aa7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1681 | `0x655f4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003ba4, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 1682 | `0x655f4c` | **PTRSUB** | `(unique, 0x10003ba4, 8)` | `(unique, 0x10002aaf, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1683 | `0x655f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1684 | `0x655f54` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1685 | `0x655f54` | **PTRSUB** | `(unique, 0x10001b66, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1686 | `0x655f54` | **PTRADD** | `(unique, 0x10002abf, 8)` | `(unique, 0x10001b66, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1687 | `0x655f54` | **PTRSUB** | `(unique, 0x10002ac7, 8)` | `(unique, 0x10002abf, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1688 | `0x655f54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003bac, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 1689 | `0x655f54` | **PTRSUB** | `(unique, 0x10003bac, 8)` | `(unique, 0x10002ac7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1690 | `0x655f58` | **BRANCH** | `` | `(ram, 0x656248, 1)` | Unconditional jump to target address |
| 1691 | `0x655f64` | **PTRSUB** | `(unique, 0x10001c2e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1692 | `0x655f64` | **PTRADD** | `(unique, 0x10002ad7, 8)` | `(unique, 0x10001c2e, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1693 | `0x655f64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10002ad7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1694 | `0x655f68` | **PTRSUB** | `(unique, 0x10001c46, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1695 | `0x655f68` | **PTRADD** | `(unique, 0x10002ae7, 8)` | `(unique, 0x10001c46, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1696 | `0x655f68` | **PTRSUB** | `(unique, 0x10002aef, 8)` | `(unique, 0x10002ae7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1697 | `0x655f68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10003818, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1698 | `0x655f68` | **PTRSUB** | `(unique, 0x10003818, 8)` | `(unique, 0x10002aef, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1699 | `0x655f6c` | **PTRSUB** | `(unique, 0x10001c5e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1700 | `0x655f6c` | **PTRADD** | `(unique, 0x10002aff, 8)` | `(unique, 0x10001c5e, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1701 | `0x655f6c` | **PTRSUB** | `(unique, 0x10002b07, 8)` | `(unique, 0x10002aff, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1702 | `0x655f6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10003820, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1703 | `0x655f6c` | **PTRSUB** | `(unique, 0x10003820, 8)` | `(unique, 0x10002b07, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1704 | `0x655f70` | **PTRSUB** | `(unique, 0x10001c76, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1705 | `0x655f70` | **PTRADD** | `(unique, 0x10002b17, 8)` | `(unique, 0x10001c76, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1706 | `0x655f70` | **PTRSUB** | `(unique, 0x10002b1f, 8)` | `(unique, 0x10002b17, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1707 | `0x655f70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10003828, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1708 | `0x655f70` | **PTRSUB** | `(unique, 0x10003828, 8)` | `(unique, 0x10002b1f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1709 | `0x655f74` | **PTRSUB** | `(unique, 0x10001c8e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1710 | `0x655f74` | **PTRADD** | `(unique, 0x10002b2f, 8)` | `(unique, 0x10001c8e, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1711 | `0x655f74` | **PTRSUB** | `(unique, 0x10002b37, 8)` | `(unique, 0x10002b2f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1712 | `0x655f74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10003830, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1713 | `0x655f74` | **PTRSUB** | `(unique, 0x10003830, 8)` | `(unique, 0x10002b37, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1714 | `0x655f78` | **PTRSUB** | `(unique, 0x10001ca6, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1715 | `0x655f78` | **PTRADD** | `(unique, 0x10002b47, 8)` | `(unique, 0x10001ca6, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1716 | `0x655f78` | **PTRSUB** | `(unique, 0x10002b4f, 8)` | `(unique, 0x10002b47, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1717 | `0x655f78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10003838, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1718 | `0x655f78` | **PTRSUB** | `(unique, 0x10003838, 8)` | `(unique, 0x10002b4f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1719 | `0x655f7c` | **PTRSUB** | `(unique, 0x10001cbe, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1720 | `0x655f7c` | **PTRADD** | `(unique, 0x10002b5f, 8)` | `(unique, 0x10001cbe, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1721 | `0x655f7c` | **PTRSUB** | `(unique, 0x10002b67, 8)` | `(unique, 0x10002b5f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1722 | `0x655f7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10003840, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1723 | `0x655f7c` | **PTRSUB** | `(unique, 0x10003840, 8)` | `(unique, 0x10002b67, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1724 | `0x655f80` | **PTRSUB** | `(register, 0x4070, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1725 | `0x655f84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 1726 | `0x655f88` | **PTRSUB** | `(register, 0x4080, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 1727 | `0x655f8c` | **PTRSUB** | `(register, 0x4088, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1728 | `0x655f94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe9c, 8)` | Pointer subtraction or struct field offset access |
| 1729 | `0x655f98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe94, 8)` | Pointer subtraction or struct field offset access |
| 1730 | `0x655f9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 1731 | `0x655fa0` | **PTRSUB** | `(unique, 0x10002b77, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 1732 | `0x655fa0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10002b77, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1733 | `0x655fa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1734 | `0x655fc0` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000d86, 8), (...` | Direct function call |
| 1735 | `0x655fc0` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x655fc0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x655fc0` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x655fc0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x655fc0` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x655fc0` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x655fc0` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x655fc0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x655fc0` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x655fc0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x655fc0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x655fc0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x655fc0` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x655fc0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x655fc0` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x655fc0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x655fc0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x655fc0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x655fc0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x655fc0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 1)` | `(stack, 0xfffffffffffffec0, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x655fc0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x655fc0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x655fc0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x655fc0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x655fc0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x655fc0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x655fc0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x655fc0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x655fc0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x655fc0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x655fc0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x655fc0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x655fc0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x655fc0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x655fc0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x655fc0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x655fc0` | **COPY** | `(unique, 0x10000d86, 8)` | `(const, 0x857dc7, 8)` | Direct copy/assignment of a value |
| 1772 | `0x655fc0` | **CAST** | `(unique, 0x10003848, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1773 | `0x655fc0` | **CAST** | `(unique, 0x10003850, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1774 | `0x655fc0` | **CAST** | `(unique, 0x10003858, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1775 | `0x655fc0` | **CAST** | `(unique, 0x10003860, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1776 | `0x655fc0` | **CAST** | `(unique, 0x10003868, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1777 | `0x655fc0` | **CAST** | `(unique, 0x10003870, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1778 | `0x655fc0` | **CAST** | `(unique, 0x10003878, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1779 | `0x655fc0` | **CAST** | `(unique, 0x10003880, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1780 | `0x655fc0` | **CAST** | `(unique, 0x10003888, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1781 | `0x655fc0` | **CAST** | `(unique, 0x10003890, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1782 | `0x655fc0` | **CAST** | `(unique, 0x10003898, 8)` | `(register, 0x4088, 8)` | Type cast without changing bit representation |
| 1783 | `0x655fc0` | **CAST** | `(unique, 0x100038a0, 8)` | `(register, 0x4080, 8)` | Type cast without changing bit representation |
| 1784 | `0x655fc0` | **CAST** | `(unique, 0x100038a8, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 1785 | `0x655fc8` | **PTRSUB** | `(unique, 0x10001d1e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1786 | `0x655fc8` | **PTRADD** | `(unique, 0x10002b87, 8)` | `(unique, 0x10001d1e, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1787 | `0x655fc8` | **PTRSUB** | `(unique, 0x10002b8f, 8)` | `(unique, 0x10002b87, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1788 | `0x655fc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100038b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1789 | `0x655fc8` | **PTRSUB** | `(unique, 0x100038b0, 8)` | `(unique, 0x10002b8f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1790 | `0x655fcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 1791 | `0x655fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1792 | `0x655fd4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1793 | `0x655fd4` | **PTRSUB** | `(unique, 0x10001d3e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1794 | `0x655fd4` | **PTRADD** | `(unique, 0x10002b9f, 8)` | `(unique, 0x10001d3e, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1795 | `0x655fd4` | **PTRSUB** | `(unique, 0x10002ba7, 8)` | `(unique, 0x10002b9f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1796 | `0x655fd4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100038b8, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1797 | `0x655fd4` | **PTRSUB** | `(unique, 0x100038b8, 8)` | `(unique, 0x10002ba7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1798 | `0x655fdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1799 | `0x655fdc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff48, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1800 | `0x655fdc` | **PTRSUB** | `(unique, 0x10001d56, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1801 | `0x655fdc` | **PTRADD** | `(unique, 0x10002bb7, 8)` | `(unique, 0x10001d56, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1802 | `0x655fdc` | **PTRSUB** | `(unique, 0x10002bbf, 8)` | `(unique, 0x10002bb7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1803 | `0x655fdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100038c0, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 1804 | `0x655fdc` | **PTRSUB** | `(unique, 0x100038c0, 8)` | `(unique, 0x10002bbf, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1805 | `0x655fe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1806 | `0x655fe4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff20, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1807 | `0x655fe4` | **PTRSUB** | `(unique, 0x10001d6e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1808 | `0x655fe4` | **PTRADD** | `(unique, 0x10002bcf, 8)` | `(unique, 0x10001d6e, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1809 | `0x655fe4` | **PTRSUB** | `(unique, 0x10002bd7, 8)` | `(unique, 0x10002bcf, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1810 | `0x655fe4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100038c8, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 1811 | `0x655fe4` | **PTRSUB** | `(unique, 0x100038c8, 8)` | `(unique, 0x10002bd7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1812 | `0x655fe8` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1813 | `0x655fe8` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x655fe8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x655fe8` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x655fe8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x655fe8` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x655fe8` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x655fe8` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x655fe8` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x655fe8` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x655fe8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x655fe8` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x655fe8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x655fe8` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x655fe8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x655fe8` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x655fe8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x655fe8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x655fe8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x655fe8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x655fe8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 1)` | `(stack, 0xfffffffffffffec0, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x655fe8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x655fe8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x655fe8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x655fe8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x655fe8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x655fe8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x655fe8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x655fe8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x655fe8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x655fe8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x655fe8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x655fe8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x655fe8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x655fe8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x655fe8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x655fe8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x655fec` | **BRANCH** | `` | `(ram, 0x656248, 1)` | Unconditional jump to target address |
| 1850 | `0x655ffc` | **COPY** | `(stack, 0xfffffffffffffea8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1851 | `0x656000` | **COPY** | `(stack, 0xfffffffffffffec0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1852 | `0x656004` | **COPY** | `(stack, 0xfffffffffffffeb8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1853 | `0x656004` | **COPY** | `(stack, 0xfffffffffffffeb0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1854 | `0x656008` | **COPY** | `(stack, 0xfffffffffffffea0, 8)` | `(const, 0x20, 8)` | Direct copy/assignment of a value |
| 1855 | `0x65600c` | **COPY** | `(stack, 0xffffffffffffff78, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1856 | `0x656010` | **COPY** | `(stack, 0xffffffffffffff90, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1857 | `0x656014` | **COPY** | `(stack, 0xffffffffffffff88, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1858 | `0x656014` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1859 | `0x656018` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(const, 0x20, 8)` | Direct copy/assignment of a value |
| 1860 | `0x65601c` | **COPY** | `(stack, 0xffffffffffffff50, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1861 | `0x656020` | **COPY** | `(stack, 0xffffffffffffff68, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1862 | `0x656024` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1863 | `0x656024` | **COPY** | `(stack, 0xffffffffffffff58, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1864 | `0x656028` | **COPY** | `(stack, 0xffffffffffffff48, 8)` | `(const, 0x20, 8)` | Direct copy/assignment of a value |
| 1865 | `0x65602c` | **COPY** | `(stack, 0xffffffffffffff28, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1866 | `0x656030` | **COPY** | `(stack, 0xffffffffffffff40, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1867 | `0x656034` | **COPY** | `(stack, 0xffffffffffffff38, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1868 | `0x656034` | **COPY** | `(stack, 0xffffffffffffff30, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1869 | `0x656038` | **COPY** | `(stack, 0xffffffffffffff20, 8)` | `(const, 0x20, 8)` | Direct copy/assignment of a value |
| 1870 | `0x65603c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1871 | `0x656040` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 1872 | `0x656044` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1873 | `0x656048` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 1874 | `0x65604c` | **PTRSUB** | `(unique, 0x100034a0, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe74, 8)` | Pointer subtraction or struct field offset access |
| 1875 | `0x656050` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 1876 | `0x656054` | **PTRSUB** | `(unique, 0x10002bf7, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 1877 | `0x656054` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10002bf7, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1878 | `0x656058` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 1879 | `0x65605c` | **PTRSUB** | `(unique, 0x10002c07, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 1880 | `0x65605c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10002c07, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1881 | `0x656064` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe9c, 8)` | Pointer subtraction or struct field offset access |
| 1882 | `0x656068` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe94, 8)` | Pointer subtraction or struct field offset access |
| 1883 | `0x65606c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 1884 | `0x656070` | **PTRSUB** | `(unique, 0x10002c17, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 1885 | `0x656070` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10002c17, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1886 | `0x656074` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1887 | `0x656078` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 1888 | `0x656094` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000d56, 8), (...` | Direct function call |
| 1889 | `0x656094` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x656094` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x656094` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x656094` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x656094` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x656094` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x656094` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x656094` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x656094` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x656094` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x656094` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x656094` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x656094` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x656094` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x656094` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x656094` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x656094` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x656094` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x656094` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x656094` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x656094` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x656094` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x656094` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x656094` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x656094` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 1)` | `(stack, 0xfffffffffffffec0, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x656094` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x656094` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x656094` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x656094` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x656094` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x656094` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x656094` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x656094` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x656094` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x656094` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x656094` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x656094` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x656094` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x656094` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x656094` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x656094` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x656094` | **COPY** | `(unique, 0x10000d56, 8)` | `(const, 0x857c9b, 8)` | Direct copy/assignment of a value |
| 1931 | `0x656094` | **CAST** | `(unique, 0x10003714, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1932 | `0x656094` | **CAST** | `(unique, 0x1000371c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1933 | `0x656094` | **CAST** | `(unique, 0x10003724, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1934 | `0x656094` | **CAST** | `(unique, 0x1000372c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1935 | `0x656094` | **CAST** | `(unique, 0x10003734, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1936 | `0x656094` | **CAST** | `(unique, 0x1000373c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1937 | `0x656094` | **CAST** | `(unique, 0x10003744, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1938 | `0x656094` | **CAST** | `(unique, 0x1000374c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1939 | `0x656094` | **PTRSUB** | `(unique, 0x10003754, 8)` | `(unique, 0x100034a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1940 | `0x656094` | **CAST** | `(unique, 0x1000375c, 8)` | `(unique, 0x10003754, 8)` | Type cast without changing bit representation |
| 1941 | `0x656094` | **CAST** | `(unique, 0x10003764, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1942 | `0x656094` | **CAST** | `(unique, 0x1000376c, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1943 | `0x656094` | **CAST** | `(unique, 0x10003774, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1944 | `0x6560a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003318, 8), (unique, 0x10003784, 4)` | Store value to memory address |
| 1945 | `0x6560a4` | **PTRSUB** | `(unique, 0x10001e7e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1946 | `0x6560a4` | **PTRADD** | `(unique, 0x10002c27, 8)` | `(unique, 0x10001e7e, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1947 | `0x6560a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002c27, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1948 | `0x6560a4` | **PTRSUB** | `(unique, 0x10003238, 8)` | `(unique, 0x1000377c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1949 | `0x6560a4` | **PTRSUB** | `(unique, 0x10003318, 8)` | `(unique, 0x10003238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1950 | `0x6560a4` | **PTRSUB** | `(unique, 0x1000377c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1951 | `0x6560a4` | **CAST** | `(unique, 0x10003784, 4)` | `(stack, 0xfffffffffffffe88, 4)` | Type cast without changing bit representation |
| 1952 | `0x6560ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10003790, 4)` | Store value to memory address |
| 1953 | `0x6560ac` | **PTRSUB** | `(unique, 0x10001e96, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1954 | `0x6560ac` | **PTRADD** | `(unique, 0x10002c37, 8)` | `(unique, 0x10001e96, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1955 | `0x6560ac` | **PTRSUB** | `(unique, 0x10002c3f, 8)` | `(unique, 0x10002c37, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1956 | `0x6560ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003788, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1957 | `0x6560ac` | **PTRSUB** | `(unique, 0x10003788, 8)` | `(unique, 0x10002c3f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1958 | `0x6560ac` | **CAST** | `(unique, 0x10003790, 4)` | `(stack, 0xfffffffffffffe84, 4)` | Type cast without changing bit representation |
| 1959 | `0x6560b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000379c, 4)` | Store value to memory address |
| 1960 | `0x6560b4` | **PTRSUB** | `(unique, 0x10001eae, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1961 | `0x6560b4` | **PTRADD** | `(unique, 0x10002c4f, 8)` | `(unique, 0x10001eae, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1962 | `0x6560b4` | **PTRSUB** | `(unique, 0x10002c57, 8)` | `(unique, 0x10002c4f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1963 | `0x6560b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003794, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1964 | `0x6560b4` | **PTRSUB** | `(unique, 0x10003794, 8)` | `(unique, 0x10002c57, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1965 | `0x6560b4` | **CAST** | `(unique, 0x1000379c, 4)` | `(stack, 0xfffffffffffffe80, 4)` | Type cast without changing bit representation |
| 1966 | `0x6560bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffe7c, 4)` | Store value to memory address |
| 1967 | `0x6560bc` | **PTRSUB** | `(unique, 0x10001ec6, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1968 | `0x6560bc` | **PTRADD** | `(unique, 0x10002c67, 8)` | `(unique, 0x10001ec6, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1969 | `0x6560bc` | **PTRSUB** | `(unique, 0x10002c6f, 8)` | `(unique, 0x10002c67, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1970 | `0x6560bc` | **INT_ADD** | `(unique, 0x100037a8, 8)` | `(unique, 0x100037a0, 8), (const, 0xc, 8)` | Integer addition |
| 1971 | `0x6560bc` | **CAST** | `(unique, 0x100037a0, 8)` | `(unique, 0x10002c6f, 8)` | Type cast without changing bit representation |
| 1972 | `0x6560bc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100037a8, 8)` | Type cast without changing bit representation |
| 1973 | `0x6560c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffe78, 4)` | Store value to memory address |
| 1974 | `0x6560c4` | **PTRSUB** | `(unique, 0x10001ede, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1975 | `0x6560c4` | **PTRADD** | `(unique, 0x10002c7f, 8)` | `(unique, 0x10001ede, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1976 | `0x6560c4` | **PTRSUB** | `(unique, 0x10002c87, 8)` | `(unique, 0x10002c7f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1977 | `0x6560c4` | **INT_ADD** | `(unique, 0x100037b8, 8)` | `(unique, 0x100037b0, 8), (const, 0x10, 8)` | Integer addition |
| 1978 | `0x6560c4` | **CAST** | `(unique, 0x100037b0, 8)` | `(unique, 0x10002c87, 8)` | Type cast without changing bit representation |
| 1979 | `0x6560c4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100037b8, 8)` | Type cast without changing bit representation |
| 1980 | `0x6560cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1981 | `0x6560cc` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1982 | `0x6560cc` | **PTRSUB** | `(unique, 0x10001ef6, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1983 | `0x6560cc` | **PTRADD** | `(unique, 0x10002c97, 8)` | `(unique, 0x10001ef6, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1984 | `0x6560cc` | **PTRSUB** | `(unique, 0x10002c9f, 8)` | `(unique, 0x10002c97, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1985 | `0x6560cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100037c0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1986 | `0x6560cc` | **PTRSUB** | `(unique, 0x100037c0, 8)` | `(unique, 0x10002c9f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1987 | `0x6560d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (const, 0x40, 8)` | Direct function call |
| 1988 | `0x6560d0` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x6560d0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x6560d0` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x6560d0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x6560d0` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x6560d0` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x6560d0` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x6560d0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x6560d0` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x6560d0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x6560d0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x6560d0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x6560d0` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x6560d0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x6560d0` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x6560d0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x6560d0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x6560d0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x6560d0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x6560d0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 1)` | `(stack, 0xfffffffffffffec0, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x6560d0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x6560d0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x6560d0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x6560d0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x6560d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x6560d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x6560d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x6560d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x6560d0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x6560d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x6560d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x6560d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x6560d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x6560d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x6560d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x6560d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x6560d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 2025 | `0x6560d4` | **PTRSUB** | `(unique, 0x10001f0e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2026 | `0x6560d4` | **PTRADD** | `(unique, 0x10002caf, 8)` | `(unique, 0x10001f0e, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 2027 | `0x6560d4` | **PTRSUB** | `(unique, 0x10002cb7, 8)` | `(unique, 0x10002caf, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2028 | `0x6560d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100037c8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2029 | `0x6560d4` | **PTRSUB** | `(unique, 0x100037c8, 8)` | `(unique, 0x10002cb7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2030 | `0x6560dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100037d0, 8), (stack, 0xfffffffffffffea...` | Store value to memory address |
| 2031 | `0x6560dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100037d8, 8), (stack, 0xfffffffffffffea...` | Store value to memory address |
| 2032 | `0x6560dc` | **PTRADD** | `(unique, 0x1000062f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2033 | `0x6560dc` | **CAST** | `(unique, 0x100037d0, 8)` | `(unique, 0x1000062f, 8)` | Type cast without changing bit representation |
| 2034 | `0x6560dc` | **CAST** | `(unique, 0x100037d8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2035 | `0x6560e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100037e0, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 2036 | `0x6560e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100037e8, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 2037 | `0x6560e4` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2038 | `0x6560e4` | **PTRADD** | `(unique, 0x10000637, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2039 | `0x6560e4` | **CAST** | `(unique, 0x100037e0, 8)` | `(unique, 0x10000637, 8)` | Type cast without changing bit representation |
| 2040 | `0x6560e4` | **CAST** | `(unique, 0x100037e8, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 2041 | `0x6560ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100037f0, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 2042 | `0x6560ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100037f8, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 2043 | `0x6560ec` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2044 | `0x6560ec` | **PTRADD** | `(unique, 0x1000063f, 8)` | `(register, 0x4000, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2045 | `0x6560ec` | **CAST** | `(unique, 0x100037f0, 8)` | `(unique, 0x1000063f, 8)` | Type cast without changing bit representation |
| 2046 | `0x6560ec` | **CAST** | `(unique, 0x100037f8, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 2047 | `0x6560f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003800, 8), (stack, 0xffffffffffffff2...` | Store value to memory address |
| 2048 | `0x6560f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003808, 8), (stack, 0xffffffffffffff2...` | Store value to memory address |
| 2049 | `0x6560f4` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2050 | `0x6560f4` | **PTRADD** | `(unique, 0x10000647, 8)` | `(register, 0x4000, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2051 | `0x6560f4` | **CAST** | `(unique, 0x10003800, 8)` | `(unique, 0x10000647, 8)` | Type cast without changing bit representation |
| 2052 | `0x6560f4` | **CAST** | `(unique, 0x10003808, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 2053 | `0x6560f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 2054 | `0x6560f8` | **PTRSUB** | `(unique, 0x10001f5e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2055 | `0x6560f8` | **PTRADD** | `(unique, 0x10002cc7, 8)` | `(unique, 0x10001f5e, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 2056 | `0x6560f8` | **PTRSUB** | `(unique, 0x10002ccf, 8)` | `(unique, 0x10002cc7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2057 | `0x6560f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10003810, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2058 | `0x6560f8` | **PTRSUB** | `(unique, 0x10003810, 8)` | `(unique, 0x10002ccf, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2059 | `0x6560fc` | **BRANCH** | `` | `(ram, 0x656248, 1)` | Unconditional jump to target address |
| 2060 | `0x656108` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe9c, 8)` | Pointer subtraction or struct field offset access |
| 2061 | `0x65610c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe94, 8)` | Pointer subtraction or struct field offset access |
| 2062 | `0x656110` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 2063 | `0x656114` | **PTRSUB** | `(unique, 0x10002cdf, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 2064 | `0x656114` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10002cdf, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2065 | `0x656118` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 2066 | `0x65611c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe38, 8)` | Pointer subtraction or struct field offset access |
| 2067 | `0x656124` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000d8e, 8), (...` | Direct function call |
| 2068 | `0x656124` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x656124` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x656124` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x656124` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x656124` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x656124` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x656124` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x656124` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x656124` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x656124` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x656124` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x656124` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x656124` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x656124` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x656124` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x656124` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x656124` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x656124` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x656124` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x656124` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x656124` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 1)` | `(stack, 0xfffffffffffffec0, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x656124` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x656124` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x656124` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x656124` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x656124` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x656124` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x656124` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x656124` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x656124` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x656124` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x656124` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x656124` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x656124` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x656124` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x656124` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x656124` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x656124` | **COPY** | `(unique, 0x10000d8e, 8)` | `(const, 0x857df7, 8)` | Direct copy/assignment of a value |
| 2106 | `0x656124` | **CAST** | `(unique, 0x100036e4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2107 | `0x656124` | **CAST** | `(unique, 0x100036ec, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2108 | `0x656124` | **CAST** | `(unique, 0x100036f4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2109 | `0x656124` | **PTRSUB** | `(unique, 0x100036fc, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2110 | `0x656124` | **CAST** | `(unique, 0x10003704, 8)` | `(unique, 0x100036fc, 8)` | Type cast without changing bit representation |
| 2111 | `0x656130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003320, 8), (stack, 0xfffffffffffffe3...` | Store value to memory address |
| 2112 | `0x656130` | **PTRSUB** | `(unique, 0x10001fae, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2113 | `0x656130` | **PTRADD** | `(unique, 0x10002cef, 8)` | `(unique, 0x10001fae, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 2114 | `0x656130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002cef, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2115 | `0x656130` | **PTRSUB** | `(unique, 0x10003268, 8)` | `(unique, 0x1000370c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2116 | `0x656130` | **PTRSUB** | `(unique, 0x10003320, 8)` | `(unique, 0x10003268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2117 | `0x656130` | **PTRSUB** | `(unique, 0x1000370c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2118 | `0x656134` | **BRANCH** | `` | `(ram, 0x656248, 1)` | Unconditional jump to target address |
| 2119 | `0x65613c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe34, 8)` | Pointer subtraction or struct field offset access |
| 2120 | `0x656140` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe2c, 8)` | Pointer subtraction or struct field offset access |
| 2121 | `0x656148` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe9c, 8)` | Pointer subtraction or struct field offset access |
| 2122 | `0x65614c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe94, 8)` | Pointer subtraction or struct field offset access |
| 2123 | `0x656150` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 2124 | `0x656154` | **PTRSUB** | `(unique, 0x10002cff, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 2125 | `0x656154` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10002cff, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2126 | `0x656158` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 2127 | `0x65615c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe30, 8)` | Pointer subtraction or struct field offset access |
| 2128 | `0x656168` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000d96, 8), (...` | Direct function call |
| 2129 | `0x656168` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x656168` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x656168` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x656168` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x656168` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x656168` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x656168` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x656168` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x656168` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x656168` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x656168` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x656168` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x656168` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x656168` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x656168` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x656168` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x656168` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x656168` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x656168` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x656168` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x656168` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x656168` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 1)` | `(stack, 0xfffffffffffffec0, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x656168` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x656168` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x656168` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x656168` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x656168` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x656168` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x656168` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x656168` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x656168` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x656168` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x656168` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x656168` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x656168` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x656168` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x656168` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x656168` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x656168` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x656168` | **COPY** | `(unique, 0x10000d96, 8)` | `(const, 0x857e09, 8)` | Direct copy/assignment of a value |
| 2169 | `0x656168` | **CAST** | `(unique, 0x1000369c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2170 | `0x656168` | **CAST** | `(unique, 0x100036a4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2171 | `0x656168` | **CAST** | `(unique, 0x100036ac, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2172 | `0x656168` | **CAST** | `(unique, 0x100036b4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2173 | `0x656168` | **CAST** | `(unique, 0x100036bc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2174 | `0x656168` | **CAST** | `(unique, 0x100036c4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2175 | `0x656174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003328, 8), (stack, 0xfffffffffffffe3...` | Store value to memory address |
| 2176 | `0x656174` | **PTRSUB** | `(unique, 0x10002036, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2177 | `0x656174` | **PTRADD** | `(unique, 0x10002d0f, 8)` | `(unique, 0x10002036, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 2178 | `0x656174` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002d0f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2179 | `0x656174` | **PTRSUB** | `(unique, 0x10003270, 8)` | `(unique, 0x100036cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2180 | `0x656174` | **PTRSUB** | `(unique, 0x10003328, 8)` | `(unique, 0x10003270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2181 | `0x656174` | **PTRSUB** | `(unique, 0x100036cc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2182 | `0x65617c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffe2c, 4)` | Store value to memory address |
| 2183 | `0x65617c` | **PTRSUB** | `(unique, 0x1000204e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2184 | `0x65617c` | **PTRADD** | `(unique, 0x10002d1f, 8)` | `(unique, 0x1000204e, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 2185 | `0x65617c` | **PTRSUB** | `(unique, 0x10002d27, 8)` | `(unique, 0x10002d1f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2186 | `0x65617c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100036d4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2187 | `0x65617c` | **PTRSUB** | `(unique, 0x100036d4, 8)` | `(unique, 0x10002d27, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2188 | `0x656184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xfffffffffffffe34, 1)` | Store value to memory address |
| 2189 | `0x656184` | **PTRSUB** | `(unique, 0x10002066, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2190 | `0x656184` | **PTRADD** | `(unique, 0x10002d37, 8)` | `(unique, 0x10002066, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 2191 | `0x656184` | **PTRSUB** | `(unique, 0x10002d3f, 8)` | `(unique, 0x10002d37, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2192 | `0x656184` | **PTRSUB** | `(unique, 0x10003280, 8)` | `(unique, 0x100036dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2193 | `0x656184` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10003280, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2194 | `0x656184` | **PTRSUB** | `(unique, 0x100036dc, 8)` | `(unique, 0x10002d3f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2195 | `0x656188` | **BRANCH** | `` | `(ram, 0x656248, 1)` | Unconditional jump to target address |
| 2196 | `0x656190` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe04, 8)` | Pointer subtraction or struct field offset access |
| 2197 | `0x656194` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe08, 8)` | Pointer subtraction or struct field offset access |
| 2198 | `0x656198` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe0c, 8)` | Pointer subtraction or struct field offset access |
| 2199 | `0x65619c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe10, 8)` | Pointer subtraction or struct field offset access |
| 2200 | `0x6561a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe14, 8)` | Pointer subtraction or struct field offset access |
| 2201 | `0x6561a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 2202 | `0x6561a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe1c, 8)` | Pointer subtraction or struct field offset access |
| 2203 | `0x6561ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe20, 8)` | Pointer subtraction or struct field offset access |
| 2204 | `0x6561b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe24, 8)` | Pointer subtraction or struct field offset access |
| 2205 | `0x6561b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe9c, 8)` | Pointer subtraction or struct field offset access |
| 2206 | `0x6561bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe94, 8)` | Pointer subtraction or struct field offset access |
| 2207 | `0x6561c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 2208 | `0x6561c4` | **PTRSUB** | `(unique, 0x10002d4f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 2209 | `0x6561c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10002d4f, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2210 | `0x6561c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 2211 | `0x6561cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe28, 8)` | Pointer subtraction or struct field offset access |
| 2212 | `0x6561e8` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000d9e, 8), (...` | Direct function call |
| 2213 | `0x6561e8` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x6561e8` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x6561e8` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x6561e8` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x6561e8` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x6561e8` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x6561e8` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x6561e8` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x6561e8` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x6561e8` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x6561e8` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x6561e8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x6561e8` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x6561e8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x6561e8` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x6561e8` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x6561e8` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x6561e8` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x6561e8` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x6561e8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x6561e8` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x6561e8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x6561e8` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x6561e8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x6561e8` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x6561e8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x6561e8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x6561e8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x6561e8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x6561e8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 1)` | `(stack, 0xfffffffffffffec0, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x6561e8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x6561e8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x6561e8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x6561e8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x6561e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x6561e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x6561e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x6561e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x6561e8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x6561e8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x6561e8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x6561e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x6561e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x6561e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x6561e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x6561e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x6561e8` | **COPY** | `(unique, 0x10000d9e, 8)` | `(const, 0x857e21, 8)` | Direct copy/assignment of a value |
| 2260 | `0x6561e8` | **CAST** | `(unique, 0x100035ec, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2261 | `0x6561e8` | **CAST** | `(unique, 0x100035f4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2262 | `0x6561e8` | **CAST** | `(unique, 0x100035fc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2263 | `0x6561e8` | **CAST** | `(unique, 0x10003604, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2264 | `0x6561e8` | **CAST** | `(unique, 0x1000360c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2265 | `0x6561e8` | **CAST** | `(unique, 0x10003614, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2266 | `0x6561e8` | **CAST** | `(unique, 0x1000361c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2267 | `0x6561e8` | **CAST** | `(unique, 0x10003624, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2268 | `0x6561e8` | **CAST** | `(unique, 0x1000362c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2269 | `0x6561e8` | **CAST** | `(unique, 0x10003634, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2270 | `0x6561e8` | **CAST** | `(unique, 0x1000363c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2271 | `0x6561e8` | **CAST** | `(unique, 0x10003644, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2272 | `0x6561f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003330, 8), (stack, 0xfffffffffffffe2...` | Store value to memory address |
| 2273 | `0x6561f4` | **PTRSUB** | `(unique, 0x10002196, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2274 | `0x6561f4` | **PTRADD** | `(unique, 0x10002d5f, 8)` | `(unique, 0x10002196, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 2275 | `0x6561f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002d5f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2276 | `0x6561f4` | **PTRSUB** | `(unique, 0x10003290, 8)` | `(unique, 0x1000364c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2277 | `0x6561f4` | **PTRSUB** | `(unique, 0x10003330, 8)` | `(unique, 0x10003290, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2278 | `0x6561f4` | **PTRSUB** | `(unique, 0x1000364c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2279 | `0x6561fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffe24, 4)` | Store value to memory address |
| 2280 | `0x6561fc` | **PTRSUB** | `(unique, 0x100021ae, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2281 | `0x6561fc` | **PTRADD** | `(unique, 0x10002d6f, 8)` | `(unique, 0x100021ae, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 2282 | `0x6561fc` | **PTRSUB** | `(unique, 0x10002d77, 8)` | `(unique, 0x10002d6f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2283 | `0x6561fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003654, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2284 | `0x6561fc` | **PTRSUB** | `(unique, 0x10003654, 8)` | `(unique, 0x10002d77, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2285 | `0x656204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffe20, 4)` | Store value to memory address |
| 2286 | `0x656204` | **PTRSUB** | `(unique, 0x100021c6, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2287 | `0x656204` | **PTRADD** | `(unique, 0x10002d87, 8)` | `(unique, 0x100021c6, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 2288 | `0x656204` | **PTRSUB** | `(unique, 0x10002d8f, 8)` | `(unique, 0x10002d87, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2289 | `0x656204` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000365c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2290 | `0x656204` | **PTRSUB** | `(unique, 0x1000365c, 8)` | `(unique, 0x10002d8f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2291 | `0x65620c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffe1c, 4)` | Store value to memory address |
| 2292 | `0x65620c` | **PTRSUB** | `(unique, 0x100021de, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2293 | `0x65620c` | **PTRADD** | `(unique, 0x10002d9f, 8)` | `(unique, 0x100021de, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 2294 | `0x65620c` | **PTRSUB** | `(unique, 0x10002da7, 8)` | `(unique, 0x10002d9f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2295 | `0x65620c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003664, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2296 | `0x65620c` | **PTRSUB** | `(unique, 0x10003664, 8)` | `(unique, 0x10002da7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2297 | `0x656214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffe18, 4)` | Store value to memory address |
| 2298 | `0x656214` | **PTRSUB** | `(unique, 0x100021f6, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2299 | `0x656214` | **PTRADD** | `(unique, 0x10002db7, 8)` | `(unique, 0x100021f6, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 2300 | `0x656214` | **PTRSUB** | `(unique, 0x10002dbf, 8)` | `(unique, 0x10002db7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2301 | `0x656214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000366c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2302 | `0x656214` | **PTRSUB** | `(unique, 0x1000366c, 8)` | `(unique, 0x10002dbf, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2303 | `0x65621c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffe14, 4)` | Store value to memory address |
| 2304 | `0x65621c` | **PTRSUB** | `(unique, 0x1000220e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2305 | `0x65621c` | **PTRADD** | `(unique, 0x10002dcf, 8)` | `(unique, 0x1000220e, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 2306 | `0x65621c` | **PTRSUB** | `(unique, 0x10002dd7, 8)` | `(unique, 0x10002dcf, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2307 | `0x65621c` | **PTRSUB** | `(unique, 0x100032b8, 8)` | `(unique, 0x10003674, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2308 | `0x65621c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100032b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2309 | `0x65621c` | **PTRSUB** | `(unique, 0x10003674, 8)` | `(unique, 0x10002dd7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2310 | `0x656224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100032c8, 8), (stack, 0xfffffffffffffe1...` | Store value to memory address |
| 2311 | `0x656224` | **PTRSUB** | `(unique, 0x10002226, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2312 | `0x656224` | **PTRADD** | `(unique, 0x10002de7, 8)` | `(unique, 0x10002226, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 2313 | `0x656224` | **PTRSUB** | `(unique, 0x10002def, 8)` | `(unique, 0x10002de7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2314 | `0x656224` | **PTRSUB** | `(unique, 0x100032c8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2315 | `0x656224` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000367c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2316 | `0x656224` | **PTRSUB** | `(unique, 0x1000367c, 8)` | `(unique, 0x10002def, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2317 | `0x65622c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffe0c, 4)` | Store value to memory address |
| 2318 | `0x65622c` | **PTRSUB** | `(unique, 0x1000223e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2319 | `0x65622c` | **PTRADD** | `(unique, 0x10002dff, 8)` | `(unique, 0x1000223e, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 2320 | `0x65622c` | **PTRSUB** | `(unique, 0x10002e07, 8)` | `(unique, 0x10002dff, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2321 | `0x65622c` | **PTRSUB** | `(unique, 0x100032d8, 8)` | `(unique, 0x10003684, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2322 | `0x65622c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100032d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2323 | `0x65622c` | **PTRSUB** | `(unique, 0x10003684, 8)` | `(unique, 0x10002e07, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2324 | `0x656234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffe08, 4)` | Store value to memory address |
| 2325 | `0x656234` | **PTRSUB** | `(unique, 0x10002256, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2326 | `0x656234` | **PTRADD** | `(unique, 0x10002e17, 8)` | `(unique, 0x10002256, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 2327 | `0x656234` | **PTRSUB** | `(unique, 0x10002e1f, 8)` | `(unique, 0x10002e17, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2328 | `0x656234` | **PTRSUB** | `(unique, 0x100032e8, 8)` | `(unique, 0x1000368c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2329 | `0x656234` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100032e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2330 | `0x656234` | **PTRSUB** | `(unique, 0x1000368c, 8)` | `(unique, 0x10002e1f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2331 | `0x65623c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2332 | `0x656244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 2333 | `0x656244` | **PTRSUB** | `(unique, 0x1000226e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2334 | `0x656244` | **PTRADD** | `(unique, 0x10002e2f, 8)` | `(unique, 0x1000226e, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 2335 | `0x656244` | **PTRSUB** | `(unique, 0x10002e37, 8)` | `(unique, 0x10002e2f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2336 | `0x656244` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003694, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2337 | `0x656244` | **PTRSUB** | `(unique, 0x10003694, 8)` | `(unique, 0x10002e37, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2338 | `0x656248` | **CALL** | `` | `(ram, 0x327560, 8)` | Direct function call |
| 2339 | `0x656248` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x656248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2341 | `0x656248` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x656248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2343 | `0x656248` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x656248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2345 | `0x656248` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x656248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2347 | `0x656248` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x656248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2349 | `0x656248` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x656248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2351 | `0x656248` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x656248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2353 | `0x656248` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x656248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2355 | `0x656248` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x656248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2357 | `0x656248` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x656248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2359 | `0x656248` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x656248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2361 | `0x656248` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x656248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2363 | `0x656248` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x656248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2365 | `0x656248` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x656248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2367 | `0x656248` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x656248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2369 | `0x656248` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x656248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2371 | `0x656248` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x656248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2373 | `0x656248` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x656248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2375 | `0x656248` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x656248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2377 | `0x656248` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 1)` | `(stack, 0xfffffffffffffec0, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x656248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 1)` | `(stack, 0xfffffffffffffec0, 1), (stack, 0xfffffffffffffec0, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2379 | `0x656248` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x656248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2381 | `0x656248` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x656248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2383 | `0x656248` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x656248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2385 | `0x656248` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x656248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2387 | `0x656248` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x656248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2389 | `0x656248` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x656248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2391 | `0x656248` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x656248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2393 | `0x656248` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x656248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2395 | `0x656248` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x656248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2397 | `0x656248` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x656248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2399 | `0x656248` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x656248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2401 | `0x656248` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x656248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2403 | `0x656248` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x656248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2405 | `0x656248` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x656248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2407 | `0x656248` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x656248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2409 | `0x656248` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x656248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2411 | `0x65624c` | **INT_ADD** | `(unique, 0x10003e5c, 8)` | `(unique, 0x100005c7, 8), (const, 0x28, 8)` | Integer addition |
| 2412 | `0x65624c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2413 | `0x65624c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10003e5c, 8)` | Type cast without changing bit representation |
| 2414 | `0x656254` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer inequality comparison (!=) |
| 2415 | `0x656258` | **CBRANCH** | `` | `(ram, 0x65627c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2416 | `0x656278` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2417 | `0x65627c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 2418 | `0x65627c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 2419 | `0x65627c` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x65627c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x65627c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x65627c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x65627c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x65627c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x65627c` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x65627c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x65627c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x65627c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x65627c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x65627c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x65627c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x65627c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x65627c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x65627c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x65627c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x65627c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x65627c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x65627c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 1)` | `(stack, 0xfffffffffffffec0, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x65627c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x65627c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x65627c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x65627c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x65627c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x65627c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x65627c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x65627c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x65627c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x65627c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x65627c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x65627c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x65627c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x65627c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x65627c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x65627c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| PIECE | Concatenate two values into a larger one |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 5360 | 5360 | 0 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 5360 | 5361 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 5361 | 5362 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 5362 | 5363 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 5363 | 5364 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 5364 | 5365 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 5365 | 5366 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 469 | 5366 | 4897 |
| pcVar8 | (unique, 0x23700, 8) | ? | — | 2043 | 9048 | 7005 |
| pcVar8 | (unique, 0x23700, 8) | ? | — | 2185 | 7640 | 5455 |
| pcVar8 | (unique, 0x24100, 8) | ? | — | 2122 | 3507 | 1385 |
| pcVar8 | (unique, 0x10000d02, 8) | ? | — | 2179 | 7640 | 5461 |
| pcVar8 | (unique, 0x10003570, 8) | ? | — | 3508 | 9044 | 5536 |
| pcVar8 | (unique, 0x10003578, 8) | ? | — | 3508 | 9045 | 5537 |
| pcVar8 | (unique, 0x10003580, 8) | ? | — | 3508 | 9046 | 5538 |
| pcVar8 | (unique, 0x10003588, 8) | ? | — | 3509 | 9047 | 5538 |
| pcVar8 | (unique, 0x10003590, 8) | ? | — | 3509 | 9048 | 5539 |
| pcVar8 | (unique, 0x10003598, 8) | ? | — | 3509 | 9049 | 5540 |
| pcVar8 | (register, 0x4000, 8) | ? | — | 878 | 9123 | 8245 |
| pcVar8 | (register, 0x4040, 8) | ? | — | 2137 | 3507 | 1370 |
| pcVar8 | (register, 0x4040, 8) | ? | — | 2145 | 9045 | 6900 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5392 | 5392 | 0 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5392 | 5393 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5393 | 5394 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5394 | 5395 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5395 | 5396 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5396 | 5397 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5397 | 5398 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 464 | 5398 | 4934 |
| pcVar9 | (unique, 0x10000d0b, 8) | ? | — | 2177 | 7642 | 5465 |
| pcVar9 | (unique, 0x100035b8, 8) | ? | — | 7642 | 9053 | 1411 |
| pcVar9 | (unique, 0x100035c0, 8) | ? | — | 7642 | 9054 | 1412 |
| pcVar9 | (register, 0x4040, 8) | ? | — | 2037 | 9049 | 7012 |
| pcVar9 | (register, 0x4040, 8) | ? | — | 2145 | 9046 | 6901 |
| local_1f8 | (stack, 0xfffffffffffffe08, 4) | ? | — | 5296 | 5296 | 0 |
| local_1f8 | (stack, 0xfffffffffffffe08, 4) | ? | — | 5296 | 5297 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe08, 4) | ? | — | 5297 | 5298 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe08, 4) | ? | — | 5298 | 5299 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe08, 4) | ? | — | 5299 | 5300 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe08, 4) | ? | — | 5300 | 5301 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe08, 4) | ? | — | 5301 | 5302 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe08, 4) | ? | — | 479 | 5302 | 4823 |
| puVar10 | (unique, 0x23700, 8) | ? | — | 3545 | 9289 | 5744 |
| puVar10 | (unique, 0x24100, 8) | ? | — | 3545 | 9292 | 5747 |
| puVar10 | (register, 0x4048, 8) | ? | — | 3545 | 9293 | 5748 |
| cVar11 | (unique, 0x4a100, 1) | ? | — | 2161 | 7641 | 5480 |
| cVar11 | (unique, 0x4a100, 1) | ? | — | 2180 | 7641 | 5461 |
| cVar11 | (unique, 0x4a300, 1) | ? | — | 2091 | 7635 | 5544 |
| cVar11 | (unique, 0x4d400, 1) | ? | — | 2060 | 7635 | 5575 |
| cVar11 | (unique, 0x10000d0a, 1) | ? | — | 2169 | 7641 | 5472 |
| cVar11 | (register, 0x4050, 1) | ? | — | 2086 | 7635 | 5549 |
| local_1f4 | (stack, 0xfffffffffffffe0c, 4) | ? | — | 5328 | 5328 | 0 |
| local_1f4 | (stack, 0xfffffffffffffe0c, 4) | ? | — | 5328 | 5329 | 1 |
| local_1f4 | (stack, 0xfffffffffffffe0c, 4) | ? | — | 5329 | 5330 | 1 |
| local_1f4 | (stack, 0xfffffffffffffe0c, 4) | ? | — | 5330 | 5331 | 1 |
| local_1f4 | (stack, 0xfffffffffffffe0c, 4) | ? | — | 5331 | 5332 | 1 |
| local_1f4 | (stack, 0xfffffffffffffe0c, 4) | ? | — | 5332 | 5333 | 1 |
| local_1f4 | (stack, 0xfffffffffffffe0c, 4) | ? | — | 5333 | 5334 | 1 |
| local_1f4 | (stack, 0xfffffffffffffe0c, 4) | ? | — | 474 | 5334 | 4860 |
| lVar12 | (register, 0x4058, 8) | ? | — | 2085 | 9052 | 6967 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 5488 | 5488 | 0 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 5488 | 5489 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 5489 | 5490 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 5490 | 5491 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 5491 | 5492 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 5492 | 5493 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 5493 | 5494 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 449 | 5494 | 5045 |
| local_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 5520 | 5520 | 0 |
| local_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 5520 | 5521 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 5521 | 5522 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 5522 | 5523 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 5523 | 5524 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 5524 | 5525 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 5525 | 5526 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 444 | 5526 | 5082 |
| this | (register, 0x40a8, 8) | ? | — | 127 | 160 | 33 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 5424 | 5424 | 0 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 5424 | 5425 | 1 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 5425 | 5426 | 1 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 5426 | 5427 | 1 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 5427 | 5428 | 1 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 5428 | 5429 | 1 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 5429 | 5430 | 1 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 459 | 5430 | 4971 |
| local_1e4 | (stack, 0xfffffffffffffe1c, 4) | ? | — | 5456 | 5456 | 0 |
| local_1e4 | (stack, 0xfffffffffffffe1c, 4) | ? | — | 5456 | 5457 | 1 |
| local_1e4 | (stack, 0xfffffffffffffe1c, 4) | ? | — | 5457 | 5458 | 1 |
| local_1e4 | (stack, 0xfffffffffffffe1c, 4) | ? | — | 5458 | 5459 | 1 |
| local_1e4 | (stack, 0xfffffffffffffe1c, 4) | ? | — | 5459 | 5460 | 1 |
| local_1e4 | (stack, 0xfffffffffffffe1c, 4) | ? | — | 5460 | 5461 | 1 |
| local_1e4 | (stack, 0xfffffffffffffe1c, 4) | ? | — | 5461 | 5462 | 1 |
| local_1e4 | (stack, 0xfffffffffffffe1c, 4) | ? | — | 454 | 5462 | 5008 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 5616 | 5616 | 0 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 5616 | 5617 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 5617 | 5618 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 5618 | 5619 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 5619 | 5620 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 5620 | 5621 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 5621 | 5623 | 2 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 583 | 5623 | 5040 |
| pcVar1 | (unique, 0xbc00, 8) | ? | — | 2179 | 2180 | 1 |
| local_1cc | (stack, 0xfffffffffffffe34, 1) | ? | — | 7633 | 7633 | 0 |
| local_1cc | (stack, 0xfffffffffffffe34, 1) | ? | — | 7631 | 7633 | 2 |
| local_1cc | (stack, 0xfffffffffffffe34, 1) | ? | — | 7629 | 7631 | 2 |
| local_1cc | (stack, 0xfffffffffffffe34, 1) | ? | — | 7627 | 7629 | 2 |
| local_1cc | (stack, 0xfffffffffffffe34, 1) | ? | — | 7625 | 7627 | 2 |
| local_1cc | (stack, 0xfffffffffffffe34, 1) | ? | — | 7623 | 7625 | 2 |
| local_1cc | (stack, 0xfffffffffffffe34, 1) | ? | — | 7621 | 7623 | 2 |
| local_1cc | (stack, 0xfffffffffffffe34, 1) | ? | — | 594 | 7621 | 7027 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 2441 | 8743 | 6302 |
| iVar3 | (unique, 0x4cd00, 4) | ? | — | 132 | 9040 | 8908 |
| local_1d8 | (stack, 0xfffffffffffffe28, 4) | ? | — | 5552 | 5552 | 0 |
| local_1d8 | (stack, 0xfffffffffffffe28, 4) | ? | — | 5552 | 5553 | 1 |
| local_1d8 | (stack, 0xfffffffffffffe28, 4) | ? | — | 5553 | 5554 | 1 |
| local_1d8 | (stack, 0xfffffffffffffe28, 4) | ? | — | 5554 | 5555 | 1 |
| local_1d8 | (stack, 0xfffffffffffffe28, 4) | ? | — | 5555 | 5556 | 1 |
| local_1d8 | (stack, 0xfffffffffffffe28, 4) | ? | — | 5556 | 5557 | 1 |
| local_1d8 | (stack, 0xfffffffffffffe28, 4) | ? | — | 5557 | 5558 | 1 |
| local_1d8 | (stack, 0xfffffffffffffe28, 4) | ? | — | 439 | 5558 | 5119 |
| lVar4 | (unique, 0x100005c7, 8) | ? | — | 45 | 2660 | 2615 |
| local_1d4 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 5584 | 5584 | 0 |
| local_1d4 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 5584 | 5585 | 1 |
| local_1d4 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 5585 | 5586 | 1 |
| local_1d4 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 5586 | 5587 | 1 |
| local_1d4 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 5587 | 5588 | 1 |
| local_1d4 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 5588 | 5589 | 1 |
| local_1d4 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 5589 | 5591 | 2 |
| local_1d4 | (stack, 0xfffffffffffffe2c, 4) | ? | — | 588 | 5591 | 5003 |
| lVar5 | (unique, 0x100035a0, 8) | ? | — | 3615 | 9050 | 5435 |
| lVar5 | (unique, 0x100035a8, 8) | ? | — | 3615 | 9051 | 5436 |
| lVar5 | (unique, 0x100035b0, 8) | ? | — | 3615 | 9052 | 5437 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 5744 | 5744 | 0 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 5744 | 5745 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 5745 | 5746 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 5746 | 5747 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 5747 | 5748 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 5748 | 5749 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 5749 | 5773 | 24 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 5761 | 5762 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 5762 | 5763 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 5763 | 5764 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 5764 | 5773 | 9 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 5760 | 5773 | 13 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 5758 | 5759 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 5759 | 5773 | 14 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 1138 | 5757 | 4619 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 2825 | 5773 | 2948 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 5755 | 5756 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 5756 | 5773 | 17 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 5753 | 5754 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 5754 | 5773 | 19 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 5752 | 5773 | 21 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 5751 | 5773 | 22 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 5750 | 5773 | 23 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 5765 | 5766 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 5765 | 5773 | 8 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 5766 | 5766 | 0 |
| index | (register, 0x4000, 4) | ? | — | 113 | 116 | 3 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5776 | 5776 | 0 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5776 | 5777 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5777 | 5778 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5778 | 5779 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5779 | 5780 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5780 | 5781 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5781 | 5805 | 24 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5793 | 5794 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5794 | 5795 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5795 | 5796 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5796 | 5805 | 9 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5792 | 5805 | 13 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5790 | 5791 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5791 | 5805 | 14 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 1136 | 5789 | 4653 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 2824 | 5805 | 2981 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5787 | 5788 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5788 | 5805 | 17 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5785 | 5786 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5786 | 5805 | 19 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5784 | 5805 | 21 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5783 | 5805 | 22 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5782 | 5805 | 23 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5797 | 5798 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5797 | 5805 | 8 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5798 | 5798 | 0 |
| local_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 5680 | 5680 | 0 |
| local_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 5680 | 5681 | 1 |
| local_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 5681 | 5682 | 1 |
| local_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 5682 | 5683 | 1 |
| local_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 5683 | 5684 | 1 |
| local_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 5684 | 5685 | 1 |
| local_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 5685 | 5688 | 3 |
| local_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 661 | 5688 | 5027 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 129 | 8329 | 8200 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 4) | ? | — | 5712 | 5712 | 0 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 4) | ? | — | 5712 | 5713 | 1 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 4) | ? | — | 5713 | 5714 | 1 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 4) | ? | — | 5714 | 5715 | 1 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 4) | ? | — | 5715 | 5716 | 1 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 4) | ? | — | 5716 | 5717 | 1 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 4) | ? | — | 5717 | 5741 | 24 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 4) | ? | — | 5729 | 5730 | 1 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 4) | ? | — | 5730 | 5731 | 1 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 4) | ? | — | 5731 | 5732 | 1 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 4) | ? | — | 5732 | 5741 | 9 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 4) | ? | — | 5728 | 5741 | 13 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 4) | ? | — | 5726 | 5727 | 1 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 4) | ? | — | 5727 | 5741 | 14 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 4) | ? | — | 1429 | 5725 | 4296 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 4) | ? | — | 2806 | 5741 | 2935 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 4) | ? | — | 5723 | 5724 | 1 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 4) | ? | — | 5724 | 5741 | 17 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 4) | ? | — | 5721 | 5722 | 1 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 4) | ? | — | 5722 | 5741 | 19 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 4) | ? | — | 5720 | 5741 | 21 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 4) | ? | — | 5719 | 5741 | 22 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 4) | ? | — | 5718 | 5741 | 23 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 4) | ? | — | 5733 | 5734 | 1 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 4) | ? | — | 5733 | 5741 | 8 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 4) | ? | — | 5734 | 5734 | 0 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 2416 | 2418 | 2 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 2422 | 2424 | 2 |
| local_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 5872 | 5872 | 0 |
| local_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 5872 | 5873 | 1 |
| local_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 5873 | 5874 | 1 |
| local_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 5874 | 5875 | 1 |
| local_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 5875 | 5876 | 1 |
| local_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 5876 | 5877 | 1 |
| local_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 5877 | 5901 | 24 |
| local_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 5889 | 5890 | 1 |
| local_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 5890 | 5891 | 1 |
| local_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 5891 | 5892 | 1 |
| local_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 5892 | 5901 | 9 |
| local_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 5888 | 5901 | 13 |
| local_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 5886 | 5887 | 1 |
| local_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 5887 | 5901 | 14 |
| local_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 1130 | 5885 | 4755 |
| local_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 2821 | 5901 | 3080 |
| local_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 5883 | 5884 | 1 |
| local_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 5884 | 5901 | 17 |
| local_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 5881 | 5882 | 1 |
| local_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 5882 | 5901 | 19 |
| local_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 5880 | 5901 | 21 |
| local_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 5879 | 5901 | 22 |
| local_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 5878 | 5901 | 23 |
| local_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 5893 | 5894 | 1 |
| local_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 5893 | 5901 | 8 |
| local_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 5894 | 5894 | 0 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 5904 | 5904 | 0 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 5904 | 5905 | 1 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 5905 | 5906 | 1 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 5906 | 5907 | 1 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 5907 | 5908 | 1 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 5908 | 5909 | 1 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 5909 | 5933 | 24 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 5921 | 5922 | 1 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 5922 | 5923 | 1 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 5923 | 5924 | 1 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 5924 | 5933 | 9 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 5920 | 5933 | 13 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 5918 | 5919 | 1 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 5919 | 5933 | 14 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 1128 | 5917 | 4789 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 2820 | 5933 | 3113 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 5915 | 5916 | 1 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 5916 | 5933 | 17 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 5913 | 5914 | 1 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 5914 | 5933 | 19 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 5912 | 5933 | 21 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 5911 | 5933 | 22 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 5910 | 5933 | 23 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 5925 | 5926 | 1 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 5925 | 5933 | 8 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 5926 | 5926 | 0 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 5808 | 5808 | 0 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 5808 | 5809 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 5809 | 5810 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 5810 | 5811 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 5811 | 5812 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 5812 | 5813 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 5813 | 5837 | 24 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 5825 | 5826 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 5826 | 5827 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 5827 | 5828 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 5828 | 5837 | 9 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 5824 | 5837 | 13 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 5822 | 5823 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 5823 | 5837 | 14 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 1134 | 5821 | 4687 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 2823 | 5837 | 3014 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 5819 | 5820 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 5820 | 5837 | 17 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 5817 | 5818 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 5818 | 5837 | 19 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 5816 | 5837 | 21 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 5815 | 5837 | 22 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 5814 | 5837 | 23 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 5829 | 5830 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 5829 | 5837 | 8 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 5830 | 5830 | 0 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 5840 | 5840 | 0 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 5840 | 5841 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 5841 | 5842 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 5842 | 5843 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 5843 | 5844 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 5844 | 5845 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 5845 | 5869 | 24 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 5857 | 5858 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 5858 | 5859 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 5859 | 5860 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 5860 | 5869 | 9 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 5856 | 5869 | 13 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 5854 | 5855 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 5855 | 5869 | 14 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 1132 | 5853 | 4721 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 2822 | 5869 | 3047 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 5851 | 5852 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 5852 | 5869 | 17 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 5849 | 5850 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 5850 | 5869 | 19 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 5848 | 5869 | 21 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 5847 | 5869 | 22 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 5846 | 5869 | 23 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 5861 | 5862 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 5861 | 5869 | 8 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 5862 | 5862 | 0 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | ? | — | 6000 | 6000 | 0 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | ? | — | 6000 | 6001 | 1 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | ? | — | 6001 | 6002 | 1 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | ? | — | 6002 | 6003 | 1 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | ? | — | 6003 | 6004 | 1 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | ? | — | 6004 | 6005 | 1 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | ? | — | 6005 | 6029 | 24 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | ? | — | 6017 | 6018 | 1 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | ? | — | 2854 | 6019 | 3165 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | ? | — | 6019 | 6020 | 1 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | ? | — | 6020 | 6029 | 9 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | ? | — | 6016 | 6029 | 13 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | ? | — | 6014 | 6015 | 1 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | ? | — | 6015 | 6029 | 14 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | ? | — | 1122 | 6013 | 4891 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | ? | — | 2817 | 6029 | 3212 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | ? | — | 6011 | 6012 | 1 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | ? | — | 6012 | 6029 | 17 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | ? | — | 6009 | 6010 | 1 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | ? | — | 6010 | 6029 | 19 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | ? | — | 6008 | 6029 | 21 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | ? | — | 6007 | 6029 | 22 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | ? | — | 6006 | 6029 | 23 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | ? | — | 6021 | 6022 | 1 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | ? | — | 6021 | 6029 | 8 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | ? | — | 6022 | 6022 | 0 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 6032 | 6032 | 0 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 6032 | 6033 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 6033 | 6034 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 6034 | 6035 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 6035 | 6036 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 6036 | 6037 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 6037 | 6061 | 24 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 6049 | 6050 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 2853 | 6051 | 3198 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 6051 | 6052 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 6052 | 6061 | 9 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 6048 | 6061 | 13 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 6046 | 6047 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 6047 | 6061 | 14 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 1120 | 6045 | 4925 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 2816 | 6061 | 3245 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 6043 | 6044 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 6044 | 6061 | 17 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 6041 | 6042 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 6042 | 6061 | 19 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 6040 | 6061 | 21 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 6039 | 6061 | 22 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 6038 | 6061 | 23 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 6053 | 6054 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 6053 | 6061 | 8 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 6054 | 6054 | 0 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 5936 | 5936 | 0 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 5936 | 5937 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 5937 | 5938 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 5938 | 5939 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 5939 | 5940 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 5940 | 5941 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 5941 | 5965 | 24 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 5953 | 5954 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 5954 | 5955 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 5955 | 5956 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 5956 | 5965 | 9 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 5952 | 5965 | 13 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 5950 | 5951 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 5951 | 5965 | 14 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 1126 | 5949 | 4823 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 2819 | 5965 | 3146 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 5947 | 5948 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 5948 | 5965 | 17 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 5945 | 5946 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 5946 | 5965 | 19 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 5944 | 5965 | 21 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 5943 | 5965 | 22 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 5942 | 5965 | 23 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 5957 | 5958 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 5957 | 5965 | 8 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 5958 | 5958 | 0 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | ? | — | 5968 | 5968 | 0 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | ? | — | 5968 | 5969 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | ? | — | 5969 | 5970 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | ? | — | 5970 | 5971 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | ? | — | 5971 | 5972 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | ? | — | 5972 | 5973 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | ? | — | 5973 | 5997 | 24 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | ? | — | 5985 | 5986 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | ? | — | 5986 | 5987 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | ? | — | 5987 | 5988 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | ? | — | 5988 | 5997 | 9 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | ? | — | 5984 | 5997 | 13 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | ? | — | 5982 | 5983 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | ? | — | 5983 | 5997 | 14 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | ? | — | 1124 | 5981 | 4857 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | ? | — | 2818 | 5997 | 3179 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | ? | — | 5979 | 5980 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | ? | — | 5980 | 5997 | 17 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | ? | — | 5977 | 5978 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | ? | — | 5978 | 5997 | 19 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | ? | — | 5976 | 5997 | 21 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | ? | — | 5975 | 5997 | 22 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | ? | — | 5974 | 5997 | 23 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | ? | — | 5989 | 5990 | 1 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | ? | — | 5989 | 5997 | 8 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | ? | — | 5990 | 5990 | 0 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6128 | 6128 | 0 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6128 | 6129 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6129 | 6130 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6130 | 6131 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6131 | 6132 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6132 | 6133 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6133 | 6157 | 24 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6145 | 6146 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 2846 | 6147 | 3301 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6147 | 6148 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6148 | 6157 | 9 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6144 | 6157 | 13 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6142 | 6143 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6143 | 6157 | 14 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 1114 | 6141 | 5027 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 2813 | 6157 | 3344 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6139 | 6140 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6140 | 6157 | 17 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6137 | 6138 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6138 | 6157 | 19 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6136 | 6157 | 21 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6135 | 6157 | 22 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6134 | 6157 | 23 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6149 | 6150 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6149 | 6157 | 8 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6150 | 6150 | 0 |
| local_18c | (stack, 0xfffffffffffffe74, 4) | ? | — | 6160 | 6160 | 0 |
| local_18c | (stack, 0xfffffffffffffe74, 4) | ? | — | 6160 | 6161 | 1 |
| local_18c | (stack, 0xfffffffffffffe74, 4) | ? | — | 6161 | 6162 | 1 |
| local_18c | (stack, 0xfffffffffffffe74, 4) | ? | — | 6162 | 6163 | 1 |
| local_18c | (stack, 0xfffffffffffffe74, 4) | ? | — | 6163 | 6164 | 1 |
| local_18c | (stack, 0xfffffffffffffe74, 4) | ? | — | 6164 | 6165 | 1 |
| local_18c | (stack, 0xfffffffffffffe74, 4) | ? | — | 6165 | 6189 | 24 |
| local_18c | (stack, 0xfffffffffffffe74, 4) | ? | — | 6177 | 6178 | 1 |
| local_18c | (stack, 0xfffffffffffffe74, 4) | ? | — | 2845 | 6179 | 3334 |
| local_18c | (stack, 0xfffffffffffffe74, 4) | ? | — | 6179 | 6180 | 1 |
| local_18c | (stack, 0xfffffffffffffe74, 4) | ? | — | 6180 | 6189 | 9 |
| local_18c | (stack, 0xfffffffffffffe74, 4) | ? | — | 6176 | 6189 | 13 |
| local_18c | (stack, 0xfffffffffffffe74, 4) | ? | — | 6174 | 6175 | 1 |
| local_18c | (stack, 0xfffffffffffffe74, 4) | ? | — | 6175 | 6189 | 14 |
| local_18c | (stack, 0xfffffffffffffe74, 4) | ? | — | 1112 | 6173 | 5061 |
| local_18c | (stack, 0xfffffffffffffe74, 4) | ? | — | 2812 | 6189 | 3377 |
| local_18c | (stack, 0xfffffffffffffe74, 4) | ? | — | 6171 | 6172 | 1 |
| local_18c | (stack, 0xfffffffffffffe74, 4) | ? | — | 6172 | 6189 | 17 |
| local_18c | (stack, 0xfffffffffffffe74, 4) | ? | — | 2864 | 6170 | 3306 |
| local_18c | (stack, 0xfffffffffffffe74, 4) | ? | — | 6170 | 6189 | 19 |
| local_18c | (stack, 0xfffffffffffffe74, 4) | ? | — | 6168 | 6189 | 21 |
| local_18c | (stack, 0xfffffffffffffe74, 4) | ? | — | 6167 | 6189 | 22 |
| local_18c | (stack, 0xfffffffffffffe74, 4) | ? | — | 6166 | 6189 | 23 |
| local_18c | (stack, 0xfffffffffffffe74, 4) | ? | — | 6181 | 6182 | 1 |
| local_18c | (stack, 0xfffffffffffffe74, 4) | ? | — | 6181 | 6189 | 8 |
| local_18c | (stack, 0xfffffffffffffe74, 4) | ? | — | 6182 | 6182 | 0 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 6064 | 6064 | 0 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 6064 | 6065 | 1 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 6065 | 6066 | 1 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 6066 | 6067 | 1 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 6067 | 6068 | 1 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 6068 | 6069 | 1 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 6069 | 6093 | 24 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 6081 | 6082 | 1 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 2852 | 6083 | 3231 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 6083 | 6084 | 1 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 6084 | 6093 | 9 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 6080 | 6093 | 13 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 6078 | 6079 | 1 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 6079 | 6093 | 14 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 1118 | 6077 | 4959 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 2815 | 6093 | 3278 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 6075 | 6076 | 1 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 6076 | 6093 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLine | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar8 | (unique, 0x10000d02, 8) | 0x655b10 | PTRADD@0x655b18, PTRADD@0x655b1c, PTRADD@0x655b34 |
| pcVar8 | (unique, 0x10003580, 8) | 0x655af8 | COPY@0x655af8 |
| pcVar8 | (unique, 0x10003598, 8) | 0x655aa8 | COPY@0x655aa8 |
| pcVar8 | (register, 0x4040, 8) | 0x655aec | PTRADD@0x655af0 |
| pcVar9 | (unique, 0x10000d0b, 8) | 0x655b10 | PTRADD@0x655b14, STORE@0x655b14, STORE@0x655b30 |
| puVar10 | (register, 0x4048, 8) | 0x655aec | CAST@0x655af4 |
| cVar11 | (unique, 0x10000d0a, 1) | 0x655b10 | INT_NOTEQUAL@0x655b0c, STORE@0x655b14 |
| cVar11 | (register, 0x4050, 1) | 0x655acc | STORE@0x655acc |
| lVar5 | (unique, 0x100035b0, 8) | 0x655acc | COPY@0x655acc |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x656248 | INDIRECT@0x656248 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | 0x656248 | INDIRECT@0x656248 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 4) | 0x656248 | INDIRECT@0x656248 |
| local_1b0 | (stack, 0xfffffffffffffe50, 4) | 0x656248 | INDIRECT@0x656248 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | 0x656248 | INDIRECT@0x656248 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x656248 | INDIRECT@0x656248 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | 0x656248 | INDIRECT@0x656248 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x656248 | INDIRECT@0x656248 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x656248 | INDIRECT@0x656248 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x656248 | INDIRECT@0x656248 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | 0x656248 | INDIRECT@0x656248 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | 0x656248 | INDIRECT@0x656248 |
| local_18c | (stack, 0xfffffffffffffe74, 4) | 0x656248 | INDIRECT@0x656248 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | 0x656248 | INDIRECT@0x656248 |
| local_194 | (stack, 0xfffffffffffffe6c, 4) | 0x656248 | INDIRECT@0x656248 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x655acc | INDIRECT@0x655acc |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x655aec | INDIRECT@0x655af4 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x656248 | INDIRECT@0x656248 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | 0x655acc | INDIRECT@0x655acc |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | 0x655aec | INDIRECT@0x655af4 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | 0x656248 | INDIRECT@0x656248 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x655acc | INDIRECT@0x655acc |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x655aec | INDIRECT@0x655af4 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x656248 | INDIRECT@0x656248 |
| uStack_148 | (stack, 0xfffffffffffffeb8, 8) | 0x655acc | INDIRECT@0x655acc |
| uStack_148 | (stack, 0xfffffffffffffeb8, 8) | 0x655aec | INDIRECT@0x655af4 |
| uStack_148 | (stack, 0xfffffffffffffeb8, 8) | 0x656248 | INDIRECT@0x656248 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x655acc | INDIRECT@0x655acc |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x655aec | INDIRECT@0x655af4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x656248 | INDIRECT@0x656248 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | 0x655acc | INDIRECT@0x655acc |
| local_c0 | (stack, 0xffffffffffffff40, 1) | 0x655aec | INDIRECT@0x655af4 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | 0x656248 | INDIRECT@0x656248 |
| local_140 | (stack, 0xfffffffffffffec0, 1) | 0x655acc | INDIRECT@0x655acc |
| local_140 | (stack, 0xfffffffffffffec0, 1) | 0x655aec | INDIRECT@0x655af4 |
| local_140 | (stack, 0xfffffffffffffec0, 1) | 0x656248 | INDIRECT@0x656248 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x655acc | INDIRECT@0x655acc |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x655aec | INDIRECT@0x655af4 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x656248 | INDIRECT@0x656248 |
| local_98 | (stack, 0xffffffffffffff68, 1) | 0x655acc | INDIRECT@0x655acc |
| local_98 | (stack, 0xffffffffffffff68, 1) | 0x655aec | INDIRECT@0x655af4 |
| local_98 | (stack, 0xffffffffffffff68, 1) | 0x656248 | INDIRECT@0x656248 |
| local_90 | (unique, 0x10000d14, 8) | 0x655b10 | INDIRECT@0x655b14, INDIRECT@0x655b80 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x655acc | INDIRECT@0x655acc |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x655aec | INDIRECT@0x655af4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x656248 | INDIRECT@0x656248 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x655acc | INDIRECT@0x655acc |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x655aec | INDIRECT@0x655af4 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x656248 | INDIRECT@0x656248 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x655acc | INDIRECT@0x655acc |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x655aec | INDIRECT@0x655af4 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x656248 | INDIRECT@0x656248 |
| local_68 | (unique, 0x10000d35, 8) | 0x655b10 | INDIRECT@0x655b14, INDIRECT@0x655b30 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x655acc | INDIRECT@0x655acc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x655aec | INDIRECT@0x655af4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x656248 | INDIRECT@0x656248 |
| uStack_a0 | (stack, 0xffffffffffffff60, 8) | 0x655acc | INDIRECT@0x655acc |
| uStack_a0 | (stack, 0xffffffffffffff60, 8) | 0x655aec | INDIRECT@0x655af4 |
| uStack_a0 | (stack, 0xffffffffffffff60, 8) | 0x656248 | INDIRECT@0x656248 |
| local_80 | (unique, 0x10000d24, 8) | 0x655b10 | INDIRECT@0x655b14, INDIRECT@0x655b30 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x655acc | INDIRECT@0x655acc |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x655aec | INDIRECT@0x655af4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x656248 | INDIRECT@0x656248 |
| local_70 | (unique, 0x10000d34, 1) | 0x655b10 | INDIRECT@0x655b14, INDIRECT@0x655b30 |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x655acc | INDIRECT@0x655acc |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x655aec | INDIRECT@0x655af4 |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x656248 | INDIRECT@0x656248 |
| uStack_88 | (unique, 0x10000d1c, 8) | 0x655b10 | INDIRECT@0x655b14, INDIRECT@0x655b30 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x655acc | INDIRECT@0x655acc |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x655aec | INDIRECT@0x655af4 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x656248 | INDIRECT@0x656248 |
| uStack_78 | (unique, 0x10000d2c, 8) | 0x655b10 | INDIRECT@0x655b14, INDIRECT@0x655b30 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x655acc | INDIRECT@0x655acc |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x655aec | INDIRECT@0x655af4 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x656248 | INDIRECT@0x656248 |
| uStack_d8 | (stack, 0xffffffffffffff28, 8) | 0x655acc | INDIRECT@0x655acc |
| uStack_d8 | (stack, 0xffffffffffffff28, 8) | 0x655aec | INDIRECT@0x655af4 |
| uStack_d8 | (stack, 0xffffffffffffff28, 8) | 0x656248 | INDIRECT@0x656248 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | 0x655acc | INDIRECT@0x655acc |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | 0x655aec | INDIRECT@0x655af4 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | 0x656248 | INDIRECT@0x656248 |
| uStack_b0 | (stack, 0xffffffffffffff50, 8) | 0x655acc | INDIRECT@0x655acc |
| uStack_b0 | (stack, 0xffffffffffffff50, 8) | 0x655aec | INDIRECT@0x655af4 |
| uStack_b0 | (stack, 0xffffffffffffff50, 8) | 0x656248 | INDIRECT@0x656248 |

### SSA Def-Use Graph

Nodes: 1255 | Edges: 3095

## Decompiler AST

Nodes: 4936 | Edges: 4935

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65598c | — |
| block_1 | BlockNode | B1 | 0x65618c | — |
| block_2 | BlockNode | B2 | 0x656138 | — |
| block_3 | BlockNode | B3 | 0x656100 | — |
| block_4 | BlockNode | B4 | 0x655ff0 | — |
| block_5 | BlockNode | B5 | 0x655f5c | — |
| block_6 | BlockNode | B6 | 0x655cf8 | — |
| block_7 | BlockNode | B7 | 0x655c5c | — |
| block_8 | BlockNode | B8 | 0x655c2c | — |
| block_9 | BlockNode | B9 | 0x655a68 | — |
| block_10 | BlockNode | B10 | 0x655aa8 | — |
| block_11 | BlockNode | B11 | 0x655ab8 | — |
| block_12 | BlockNode | B12 | 0x655ac8 | — |
| block_13 | BlockNode | B13 | 0x655acc | — |
| block_14 | BlockNode | B14 | 0x655ae0 | — |
| block_15 | BlockNode | B15 | 0x655aec | — |
| block_16 | BlockNode | B16 | 0x655af8 | — |
| block_17 | BlockNode | B17 | 0x655b04 | — |
| block_18 | BlockNode | B18 | 0x655b10 | — |
| block_19 | BlockNode | B19 | 0x655b14 | — |
| block_20 | BlockNode | B20 | 0x655b28 | — |
| block_21 | BlockNode | B21 | 0x655c14 | — |
| block_22 | BlockNode | B22 | 0x656248 | — |
| block_23 | BlockNode | B23 | 0x65625c | — |
| block_24 | BlockNode | B24 | 0x65627c | — |
| stmt_0 | StmtNode | call | 0x6559ac | 0 |
| expr_1 | ExprNode | (unique, 0x100005c7, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6559b0 | 1 |
| expr_3 | ExprNode | (unique, 0x100035c8, 8) (unique, 0x100005c7, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6559b0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6559b0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100035c8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6559c0 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe9c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6559c4 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe94, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6559c8 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6559cc | 7 |
| expr_15 | ExprNode | (unique, 0x1000227f, 8) (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6559cc | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000227f, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6559d0 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6559dc | 10 |
| expr_21 | ExprNode | None (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000d4e, 8), (uni... | — | — |
| stmt_22 | StmtNode | assignment | 0x6559dc | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffe04, 4) (stack, 0xfffffffffffffe04, 4), (const, 0x65, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6559dc | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffe08, 4) (stack, 0xfffffffffffffe08, 4), (const, 0x65, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6559dc | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffe0c, 4) (stack, 0xfffffffffffffe0c, 4), (const, 0x65, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6559dc | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x65, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6559dc | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x65, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6559dc | 16 |
| expr_33 | ExprNode | (stack, 0xfffffffffffffe18, 4) (stack, 0xfffffffffffffe18, 4), (const, 0x65, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6559dc | 17 |
| expr_35 | ExprNode | (stack, 0xfffffffffffffe1c, 4) (stack, 0xfffffffffffffe1c, 4), (const, 0x65, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6559dc | 18 |
| expr_37 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (const, 0x65, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6559dc | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0x65, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6559dc | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffe28, 4) (stack, 0xfffffffffffffe28, 4), (const, 0x65, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6559dc | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffe2c, 4) (stack, 0xfffffffffffffe2c, 4), (const, 0x65, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6559dc | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffe30, 4) (stack, 0xfffffffffffffe30, 4), (const, 0x65, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6559dc | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffe38, 4) (stack, 0xfffffffffffffe38, 4), (const, 0x65, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6559dc | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffe3c, 4) (stack, 0xfffffffffffffe3c, 4), (const, 0x65, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6559dc | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (const, 0x65, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6559dc | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (const, 0x65, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6559dc | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (const, 0x65, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6559dc | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffffe4c, 4) (stack, 0xfffffffffffffe4c, 4), (const, 0x65, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6559dc | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffe50, 4) (stack, 0xfffffffffffffe50, 4), (const, 0x65, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6559dc | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffe54, 4) (stack, 0xfffffffffffffe54, 4), (const, 0x65, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6559dc | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (const, 0x65, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6559dc | 32 |
| expr_65 | ExprNode | (stack, 0xfffffffffffffe5c, 4) (stack, 0xfffffffffffffe5c, 4), (const, 0x65, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6559dc | 33 |
| expr_67 | ExprNode | (stack, 0xfffffffffffffe60, 4) (stack, 0xfffffffffffffe60, 4), (const, 0x65, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6559dc | 34 |
| expr_69 | ExprNode | (stack, 0xfffffffffffffe64, 4) (stack, 0xfffffffffffffe64, 4), (const, 0x65, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6559dc | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffe68, 4) (stack, 0xfffffffffffffe68, 4), (const, 0x65, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6559dc | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffffe6c, 4) (stack, 0xfffffffffffffe6c, 4), (const, 0x65, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6559dc | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffffe70, 4) (stack, 0xfffffffffffffe70, 4), (const, 0x65, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6559dc | 38 |
| expr_77 | ExprNode | (stack, 0xfffffffffffffe74, 4) (stack, 0xfffffffffffffe74, 4), (const, 0x65, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6559dc | 39 |
| expr_79 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x65, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6559dc | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffffe7c, 4) (stack, 0xfffffffffffffe7c, 4), (const, 0x65, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6559dc | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffe80, 4) (stack, 0xfffffffffffffe80, 4), (const, 0x65, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6559dc | 42 |
| expr_85 | ExprNode | (stack, 0xfffffffffffffe84, 4) (stack, 0xfffffffffffffe84, 4), (const, 0x65, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6559dc | 43 |
| expr_87 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (const, 0x65, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6559dc | 44 |
| expr_89 | ExprNode | (stack, 0xfffffffffffffe8c, 4) (stack, 0xfffffffffffffe8c, 4), (const, 0x65, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6559dc | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0x65, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6559dc | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x65, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6559dc | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x65, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6559dc | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffe9c, 4) (stack, 0xfffffffffffffe9c, 4), (const, 0x65, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6559dc | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea0, 8), (const, 0x65, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6559dc | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffea8, 8) (stack, 0xfffffffffffffea8, 8), (const, 0x65, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6559dc | 51 |
| expr_103 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0x65, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6559dc | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffffeb8, 8) (stack, 0xfffffffffffffeb8, 8), (const, 0x65, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6559dc | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffec0, 1) (stack, 0xfffffffffffffec0, 1), (const, 0x65, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6559dc | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x65, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6559dc | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x65, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6559dc | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x65, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6559dc | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x65, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6559dc | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff40, 1) (stack, 0xffffffffffffff40, 1), (const, 0x65, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6559dc | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x65, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6559dc | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x65, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6559dc | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x65, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6559dc | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x65, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6559dc | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0x65, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6559dc | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x65, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6559dc | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x65, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6559dc | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x65, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6559dc | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x65, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6559dc | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x65, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6559dc | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x65, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6559dc | 70 |
| expr_141 | ExprNode | (stack, 0xfffffffffffffe34, 1) (stack, 0xfffffffffffffe34, 1), (const, 0x65, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6559dc | 71 |
| expr_143 | ExprNode | (unique, 0x10000d4e, 8) (const, 0x857b13, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6559dc | 72 |
| expr_145 | ExprNode | (unique, 0x100035d0, 8) (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6559dc | 73 |
| expr_147 | ExprNode | (unique, 0x100035d8, 8) (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6559dc | 74 |
| expr_149 | ExprNode | (unique, 0x100035e0, 8) (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | call | 0x6559e0 | 75 |
| expr_151 | ExprNode | None (ram, 0x31ac40, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6559e0 | 76 |
| expr_153 | ExprNode | (stack, 0xfffffffffffffe04, 4) (stack, 0xfffffffffffffe04, 4), (const, 0x67, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6559e0 | 77 |
| expr_155 | ExprNode | (stack, 0xfffffffffffffe08, 4) (stack, 0xfffffffffffffe08, 4), (const, 0x67, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6559e0 | 78 |
| expr_157 | ExprNode | (stack, 0xfffffffffffffe0c, 4) (stack, 0xfffffffffffffe0c, 4), (const, 0x67, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6559e0 | 79 |
| expr_159 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x67, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6559e0 | 80 |
| expr_161 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x67, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6559e0 | 81 |
| expr_163 | ExprNode | (stack, 0xfffffffffffffe18, 4) (stack, 0xfffffffffffffe18, 4), (const, 0x67, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6559e0 | 82 |
| expr_165 | ExprNode | (stack, 0xfffffffffffffe1c, 4) (stack, 0xfffffffffffffe1c, 4), (const, 0x67, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6559e0 | 83 |
| expr_167 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (const, 0x67, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6559e0 | 84 |
| expr_169 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0x67, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6559e0 | 85 |
| expr_171 | ExprNode | (stack, 0xfffffffffffffe28, 4) (stack, 0xfffffffffffffe28, 4), (const, 0x67, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6559e0 | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffffe2c, 4) (stack, 0xfffffffffffffe2c, 4), (const, 0x67, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6559e0 | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffe30, 4) (stack, 0xfffffffffffffe30, 4), (const, 0x67, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6559e0 | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffe38, 4) (stack, 0xfffffffffffffe38, 4), (const, 0x67, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6559e0 | 89 |
| expr_179 | ExprNode | (stack, 0xfffffffffffffe3c, 4) (stack, 0xfffffffffffffe3c, 4), (const, 0x67, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6559e0 | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (const, 0x67, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6559e0 | 91 |
| expr_183 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (const, 0x67, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6559e0 | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (const, 0x67, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6559e0 | 93 |
| expr_187 | ExprNode | (stack, 0xfffffffffffffe4c, 4) (stack, 0xfffffffffffffe4c, 4), (const, 0x67, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6559e0 | 94 |
| expr_189 | ExprNode | (stack, 0xfffffffffffffe50, 4) (stack, 0xfffffffffffffe50, 4), (const, 0x67, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6559e0 | 95 |
| expr_191 | ExprNode | (stack, 0xfffffffffffffe54, 4) (stack, 0xfffffffffffffe54, 4), (const, 0x67, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6559e0 | 96 |
| expr_193 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (const, 0x67, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6559e0 | 97 |
| expr_195 | ExprNode | (stack, 0xfffffffffffffe5c, 4) (stack, 0xfffffffffffffe5c, 4), (const, 0x67, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6559e0 | 98 |
| expr_197 | ExprNode | (stack, 0xfffffffffffffe60, 4) (stack, 0xfffffffffffffe60, 4), (const, 0x67, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6559e0 | 99 |
| expr_199 | ExprNode | (stack, 0xfffffffffffffe64, 4) (stack, 0xfffffffffffffe64, 4), (const, 0x67, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6559e0 | 100 |
| expr_201 | ExprNode | (stack, 0xfffffffffffffe68, 4) (stack, 0xfffffffffffffe68, 4), (const, 0x67, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6559e0 | 101 |
| expr_203 | ExprNode | (stack, 0xfffffffffffffe6c, 4) (stack, 0xfffffffffffffe6c, 4), (const, 0x67, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6559e0 | 102 |
| expr_205 | ExprNode | (stack, 0xfffffffffffffe70, 4) (stack, 0xfffffffffffffe70, 4), (const, 0x67, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6559e0 | 103 |
| expr_207 | ExprNode | (stack, 0xfffffffffffffe74, 4) (stack, 0xfffffffffffffe74, 4), (const, 0x67, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6559e0 | 104 |
| expr_209 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x67, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6559e0 | 105 |
| expr_211 | ExprNode | (stack, 0xfffffffffffffe7c, 4) (stack, 0xfffffffffffffe7c, 4), (const, 0x67, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6559e0 | 106 |
| expr_213 | ExprNode | (stack, 0xfffffffffffffe80, 4) (stack, 0xfffffffffffffe80, 4), (const, 0x67, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6559e0 | 107 |
| expr_215 | ExprNode | (stack, 0xfffffffffffffe84, 4) (stack, 0xfffffffffffffe84, 4), (const, 0x67, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6559e0 | 108 |
| expr_217 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (const, 0x67, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6559e0 | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffffe8c, 4) (stack, 0xfffffffffffffe8c, 4), (const, 0x67, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6559e0 | 110 |
| expr_221 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0x67, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6559e0 | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x67, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6559e0 | 112 |
| expr_225 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x67, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6559e0 | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffffe9c, 4) (stack, 0xfffffffffffffe9c, 4), (const, 0x67, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6559e0 | 114 |
| expr_229 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea0, 8), (const, 0x67, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6559e0 | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffea8, 8) (stack, 0xfffffffffffffea8, 8), (const, 0x67, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6559e0 | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0x67, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6559e0 | 117 |
| expr_235 | ExprNode | (stack, 0xfffffffffffffeb8, 8) (stack, 0xfffffffffffffeb8, 8), (const, 0x67, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6559e0 | 118 |
| expr_237 | ExprNode | (stack, 0xfffffffffffffec0, 1) (stack, 0xfffffffffffffec0, 1), (const, 0x67, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6559e0 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x67, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6559e0 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x67, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6559e0 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x67, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6559e0 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x67, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6559e0 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff40, 1) (stack, 0xffffffffffffff40, 1), (const, 0x67, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6559e0 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x67, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6559e0 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x67, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6559e0 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x67, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6559e0 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x67, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6559e0 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0x67, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6559e0 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x67, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6559e0 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x67, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6559e0 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x67, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6559e0 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x67, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6559e0 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x67, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6559e0 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x67, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6559e0 | 135 |
| expr_271 | ExprNode | (stack, 0xfffffffffffffe34, 1) (stack, 0xfffffffffffffe34, 1), (const, 0x67, 4) | — | — |
| stmt_272 | StmtNode | call | 0x6559ec | 136 |
| expr_273 | ExprNode | (register, 0x4000, 4) (ram, 0x32fb40, 8), (unique, 0x10000d3e, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6559ec | 137 |
| expr_275 | ExprNode | (stack, 0xfffffffffffffe04, 4) (stack, 0xfffffffffffffe04, 4), (const, 0x71, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6559ec | 138 |
| expr_277 | ExprNode | (stack, 0xfffffffffffffe08, 4) (stack, 0xfffffffffffffe08, 4), (const, 0x71, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6559ec | 139 |
| expr_279 | ExprNode | (stack, 0xfffffffffffffe0c, 4) (stack, 0xfffffffffffffe0c, 4), (const, 0x71, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6559ec | 140 |
| expr_281 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x71, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6559ec | 141 |
| expr_283 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x71, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6559ec | 142 |
| expr_285 | ExprNode | (stack, 0xfffffffffffffe18, 4) (stack, 0xfffffffffffffe18, 4), (const, 0x71, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6559ec | 143 |
| expr_287 | ExprNode | (stack, 0xfffffffffffffe1c, 4) (stack, 0xfffffffffffffe1c, 4), (const, 0x71, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6559ec | 144 |
| expr_289 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (const, 0x71, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6559ec | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0x71, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6559ec | 146 |
| expr_293 | ExprNode | (stack, 0xfffffffffffffe28, 4) (stack, 0xfffffffffffffe28, 4), (const, 0x71, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6559ec | 147 |
| expr_295 | ExprNode | (stack, 0xfffffffffffffe2c, 4) (stack, 0xfffffffffffffe2c, 4), (const, 0x71, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6559ec | 148 |
| expr_297 | ExprNode | (stack, 0xfffffffffffffe30, 4) (stack, 0xfffffffffffffe30, 4), (const, 0x71, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6559ec | 149 |
| expr_299 | ExprNode | (stack, 0xfffffffffffffe38, 4) (stack, 0xfffffffffffffe38, 4), (const, 0x71, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6559ec | 150 |
| expr_301 | ExprNode | (stack, 0xfffffffffffffe3c, 4) (stack, 0xfffffffffffffe3c, 4), (const, 0x71, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6559ec | 151 |
| expr_303 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (const, 0x71, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6559ec | 152 |
| expr_305 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (const, 0x71, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6559ec | 153 |
| expr_307 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (const, 0x71, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6559ec | 154 |
| expr_309 | ExprNode | (stack, 0xfffffffffffffe4c, 4) (stack, 0xfffffffffffffe4c, 4), (const, 0x71, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6559ec | 155 |
| expr_311 | ExprNode | (stack, 0xfffffffffffffe50, 4) (stack, 0xfffffffffffffe50, 4), (const, 0x71, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6559ec | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffe54, 4) (stack, 0xfffffffffffffe54, 4), (const, 0x71, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6559ec | 157 |
| expr_315 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (const, 0x71, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6559ec | 158 |
| expr_317 | ExprNode | (stack, 0xfffffffffffffe5c, 4) (stack, 0xfffffffffffffe5c, 4), (const, 0x71, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6559ec | 159 |
| expr_319 | ExprNode | (stack, 0xfffffffffffffe60, 4) (stack, 0xfffffffffffffe60, 4), (const, 0x71, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6559ec | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffffe64, 4) (stack, 0xfffffffffffffe64, 4), (const, 0x71, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6559ec | 161 |
| expr_323 | ExprNode | (stack, 0xfffffffffffffe68, 4) (stack, 0xfffffffffffffe68, 4), (const, 0x71, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6559ec | 162 |
| expr_325 | ExprNode | (stack, 0xfffffffffffffe6c, 4) (stack, 0xfffffffffffffe6c, 4), (const, 0x71, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6559ec | 163 |
| expr_327 | ExprNode | (stack, 0xfffffffffffffe70, 4) (stack, 0xfffffffffffffe70, 4), (const, 0x71, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6559ec | 164 |
| expr_329 | ExprNode | (stack, 0xfffffffffffffe74, 4) (stack, 0xfffffffffffffe74, 4), (const, 0x71, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6559ec | 165 |
| expr_331 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x71, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6559ec | 166 |
| expr_333 | ExprNode | (stack, 0xfffffffffffffe7c, 4) (stack, 0xfffffffffffffe7c, 4), (const, 0x71, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6559ec | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffffe80, 4) (stack, 0xfffffffffffffe80, 4), (const, 0x71, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6559ec | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffffe84, 4) (stack, 0xfffffffffffffe84, 4), (const, 0x71, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6559ec | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (const, 0x71, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6559ec | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffe8c, 4) (stack, 0xfffffffffffffe8c, 4), (const, 0x71, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6559ec | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0x71, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6559ec | 172 |
| expr_345 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x71, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6559ec | 173 |
| expr_347 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x71, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6559ec | 174 |
| expr_349 | ExprNode | (stack, 0xfffffffffffffe9c, 4) (stack, 0xfffffffffffffe9c, 4), (const, 0x71, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6559ec | 175 |
| expr_351 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea0, 8), (const, 0x71, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6559ec | 176 |
| expr_353 | ExprNode | (stack, 0xfffffffffffffea8, 8) (stack, 0xfffffffffffffea8, 8), (const, 0x71, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6559ec | 177 |
| expr_355 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0x71, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6559ec | 178 |
| expr_357 | ExprNode | (stack, 0xfffffffffffffeb8, 8) (stack, 0xfffffffffffffeb8, 8), (const, 0x71, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6559ec | 179 |
| expr_359 | ExprNode | (stack, 0xfffffffffffffec0, 1) (stack, 0xfffffffffffffec0, 1), (const, 0x71, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6559ec | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x71, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6559ec | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x71, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6559ec | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x71, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6559ec | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x71, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6559ec | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff40, 1) (stack, 0xffffffffffffff40, 1), (const, 0x71, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6559ec | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x71, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6559ec | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x71, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6559ec | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x71, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6559ec | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x71, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6559ec | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0x71, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6559ec | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x71, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6559ec | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x71, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6559ec | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x71, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6559ec | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x71, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6559ec | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x71, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6559ec | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x71, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6559ec | 196 |
| expr_393 | ExprNode | (stack, 0xfffffffffffffe34, 1) (stack, 0xfffffffffffffe34, 1), (const, 0x71, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6559ec | 197 |
| expr_395 | ExprNode | (unique, 0x10000d3e, 8) (const, 0x845969, 8) | — | — |
| stmt_396 | StmtNode | call | 0x6559f4 | 198 |
| expr_397 | ExprNode | None (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6559f4 | 199 |
| expr_399 | ExprNode | (stack, 0xfffffffffffffe04, 4) (stack, 0xfffffffffffffe04, 4), (const, 0x74, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6559f4 | 200 |
| expr_401 | ExprNode | (stack, 0xfffffffffffffe08, 4) (stack, 0xfffffffffffffe08, 4), (const, 0x74, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6559f4 | 201 |
| expr_403 | ExprNode | (stack, 0xfffffffffffffe0c, 4) (stack, 0xfffffffffffffe0c, 4), (const, 0x74, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6559f4 | 202 |
| expr_405 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x74, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6559f4 | 203 |
| expr_407 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x74, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6559f4 | 204 |
| expr_409 | ExprNode | (stack, 0xfffffffffffffe18, 4) (stack, 0xfffffffffffffe18, 4), (const, 0x74, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6559f4 | 205 |
| expr_411 | ExprNode | (stack, 0xfffffffffffffe1c, 4) (stack, 0xfffffffffffffe1c, 4), (const, 0x74, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6559f4 | 206 |
| expr_413 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (const, 0x74, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6559f4 | 207 |
| expr_415 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0x74, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6559f4 | 208 |
| expr_417 | ExprNode | (stack, 0xfffffffffffffe28, 4) (stack, 0xfffffffffffffe28, 4), (const, 0x74, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6559f4 | 209 |
| expr_419 | ExprNode | (stack, 0xfffffffffffffe2c, 4) (stack, 0xfffffffffffffe2c, 4), (const, 0x74, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6559f4 | 210 |
| expr_421 | ExprNode | (stack, 0xfffffffffffffe30, 4) (stack, 0xfffffffffffffe30, 4), (const, 0x74, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6559f4 | 211 |
| expr_423 | ExprNode | (stack, 0xfffffffffffffe38, 4) (stack, 0xfffffffffffffe38, 4), (const, 0x74, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6559f4 | 212 |
| expr_425 | ExprNode | (stack, 0xfffffffffffffe3c, 4) (stack, 0xfffffffffffffe3c, 4), (const, 0x74, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6559f4 | 213 |
| expr_427 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (const, 0x74, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6559f4 | 214 |
| expr_429 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (const, 0x74, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6559f4 | 215 |
| expr_431 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (const, 0x74, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6559f4 | 216 |
| expr_433 | ExprNode | (stack, 0xfffffffffffffe4c, 4) (stack, 0xfffffffffffffe4c, 4), (const, 0x74, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6559f4 | 217 |
| expr_435 | ExprNode | (stack, 0xfffffffffffffe50, 4) (stack, 0xfffffffffffffe50, 4), (const, 0x74, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6559f4 | 218 |
| expr_437 | ExprNode | (stack, 0xfffffffffffffe54, 4) (stack, 0xfffffffffffffe54, 4), (const, 0x74, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6559f4 | 219 |
| expr_439 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (const, 0x74, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6559f4 | 220 |
| expr_441 | ExprNode | (stack, 0xfffffffffffffe5c, 4) (stack, 0xfffffffffffffe5c, 4), (const, 0x74, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6559f4 | 221 |
| expr_443 | ExprNode | (stack, 0xfffffffffffffe60, 4) (stack, 0xfffffffffffffe60, 4), (const, 0x74, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6559f4 | 222 |
| expr_445 | ExprNode | (stack, 0xfffffffffffffe64, 4) (stack, 0xfffffffffffffe64, 4), (const, 0x74, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6559f4 | 223 |
| expr_447 | ExprNode | (stack, 0xfffffffffffffe68, 4) (stack, 0xfffffffffffffe68, 4), (const, 0x74, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6559f4 | 224 |
| expr_449 | ExprNode | (stack, 0xfffffffffffffe6c, 4) (stack, 0xfffffffffffffe6c, 4), (const, 0x74, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6559f4 | 225 |
| expr_451 | ExprNode | (stack, 0xfffffffffffffe70, 4) (stack, 0xfffffffffffffe70, 4), (const, 0x74, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6559f4 | 226 |
| expr_453 | ExprNode | (stack, 0xfffffffffffffe74, 4) (stack, 0xfffffffffffffe74, 4), (const, 0x74, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6559f4 | 227 |
| expr_455 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x74, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6559f4 | 228 |
| expr_457 | ExprNode | (stack, 0xfffffffffffffe7c, 4) (stack, 0xfffffffffffffe7c, 4), (const, 0x74, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6559f4 | 229 |
| expr_459 | ExprNode | (stack, 0xfffffffffffffe80, 4) (stack, 0xfffffffffffffe80, 4), (const, 0x74, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x6559f4 | 230 |
| expr_461 | ExprNode | (stack, 0xfffffffffffffe84, 4) (stack, 0xfffffffffffffe84, 4), (const, 0x74, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x6559f4 | 231 |
| expr_463 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (const, 0x74, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x6559f4 | 232 |
| expr_465 | ExprNode | (stack, 0xfffffffffffffe8c, 4) (stack, 0xfffffffffffffe8c, 4), (const, 0x74, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x6559f4 | 233 |
| expr_467 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0x74, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x6559f4 | 234 |
| expr_469 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x74, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x6559f4 | 235 |
| expr_471 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x74, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x6559f4 | 236 |
| expr_473 | ExprNode | (stack, 0xfffffffffffffe9c, 4) (stack, 0xfffffffffffffe9c, 4), (const, 0x74, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6559ac | (unique, 0x100005c7, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100005c7, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x6559b0 | (unique, 0x100035c8, 8) = (unique, 0x100005c7, 8) + (const, 0x28, 8) | (unique, 0x100035c8, 8) | (unique, 0x100005c7, 8), (const, 0x28, 8) | exact |
| 2 | 0x6559b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6559b0 | (unique, 0xc200, 8) = cast((unique, 0x100035c8, 8)) | (unique, 0xc200, 8) | (unique, 0x100035c8, 8) | inferred |
| 4 | 0x6559c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe9c, 8) | inferred |
| 5 | 0x6559c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe94, 8) | inferred |
| 6 | 0x6559c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | inferred |
| 7 | 0x6559cc | (unique, 0x1000227f, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe88, 8)) | (unique, 0x1000227f, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | inferred |
| 8 | 0x6559cc | (unique, 0x23700, 8) = ptradd((unique, 0x1000227f, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000227f, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 9 | 0x6559d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 10 | 0x6559dc | (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x10000d4e, 8), (unique, 0x23700, 8), (unique, 0x100035d0, 8), (unique, 0x100035d8, 8), (unique, 0x100035e0, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000d4e, 8),... | inferred |
| 11 | 0x6559dc | (stack, 0xfffffffffffffe04, 4) = indirect((stack, 0xfffffffffffffe04, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffe04, 4) | (stack, 0xfffffffffffffe04, 4), (const, 0x65, 4) | inferred |
| 12 | 0x6559dc | (stack, 0xfffffffffffffe08, 4) = indirect((stack, 0xfffffffffffffe08, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffe08, 4) | (stack, 0xfffffffffffffe08, 4), (const, 0x65, 4) | inferred |
| 13 | 0x6559dc | (stack, 0xfffffffffffffe0c, 4) = indirect((stack, 0xfffffffffffffe0c, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffe0c, 4) | (stack, 0xfffffffffffffe0c, 4), (const, 0x65, 4) | inferred |
| 14 | 0x6559dc | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x65, 4) | inferred |
| 15 | 0x6559dc | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x65, 4) | inferred |
| 16 | 0x6559dc | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0x65, 4) | inferred |
| 17 | 0x6559dc | (stack, 0xfffffffffffffe1c, 4) = indirect((stack, 0xfffffffffffffe1c, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffe1c, 4) | (stack, 0xfffffffffffffe1c, 4), (const, 0x65, 4) | inferred |
| 18 | 0x6559dc | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0x65, 4) | inferred |
| 19 | 0x6559dc | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x65, 4) | inferred |
| 20 | 0x6559dc | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0x65, 4) | inferred |
| 21 | 0x6559dc | (stack, 0xfffffffffffffe2c, 4) = indirect((stack, 0xfffffffffffffe2c, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffe2c, 4) | (stack, 0xfffffffffffffe2c, 4), (const, 0x65, 4) | inferred |
| 22 | 0x6559dc | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0x65, 4) | inferred |
| 23 | 0x6559dc | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x65, 4) | inferred |
| 24 | 0x6559dc | (stack, 0xfffffffffffffe3c, 4) = indirect((stack, 0xfffffffffffffe3c, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffe3c, 4) | (stack, 0xfffffffffffffe3c, 4), (const, 0x65, 4) | inferred |
| 25 | 0x6559dc | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x65, 4) | inferred |
| 26 | 0x6559dc | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x65, 4) | inferred |
| 27 | 0x6559dc | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x65, 4) | inferred |
| 28 | 0x6559dc | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x65, 4) | inferred |
| 29 | 0x6559dc | (stack, 0xfffffffffffffe50, 4) = indirect((stack, 0xfffffffffffffe50, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (const, 0x65, 4) | inferred |
| 30 | 0x6559dc | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0x65, 4) | inferred |
| 31 | 0x6559dc | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x65, 4) | inferred |
| 32 | 0x6559dc | (stack, 0xfffffffffffffe5c, 4) = indirect((stack, 0xfffffffffffffe5c, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (const, 0x65, 4) | inferred |
| 33 | 0x6559dc | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x65, 4) | inferred |
| 34 | 0x6559dc | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x65, 4) | inferred |
| 35 | 0x6559dc | (stack, 0xfffffffffffffe68, 4) = indirect((stack, 0xfffffffffffffe68, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (const, 0x65, 4) | inferred |
| 36 | 0x6559dc | (stack, 0xfffffffffffffe6c, 4) = indirect((stack, 0xfffffffffffffe6c, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffe6c, 4) | (stack, 0xfffffffffffffe6c, 4), (const, 0x65, 4) | inferred |
| 37 | 0x6559dc | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0x65, 4) | inferred |
| 38 | 0x6559dc | (stack, 0xfffffffffffffe74, 4) = indirect((stack, 0xfffffffffffffe74, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffe74, 4) | (stack, 0xfffffffffffffe74, 4), (const, 0x65, 4) | inferred |
| 39 | 0x6559dc | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x65, 4) | inferred |
| 40 | 0x6559dc | (stack, 0xfffffffffffffe7c, 4) = indirect((stack, 0xfffffffffffffe7c, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (const, 0x65, 4) | inferred |
| 41 | 0x6559dc | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x65, 4) | inferred |
| 42 | 0x6559dc | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0x65, 4) | inferred |
| 43 | 0x6559dc | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x65, 4) | inferred |
| 44 | 0x6559dc | (stack, 0xfffffffffffffe8c, 4) = indirect((stack, 0xfffffffffffffe8c, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (const, 0x65, 4) | inferred |
| 45 | 0x6559dc | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x65, 4) | inferred |
| 46 | 0x6559dc | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x65, 4) | inferred |
| 47 | 0x6559dc | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x65, 4) | inferred |
| 48 | 0x6559dc | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0x65, 4) | inferred |
| 49 | 0x6559dc | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x65, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x65, 4) | inferred |
| 50 | 0x6559dc | (stack, 0xfffffffffffffea8, 8) = indirect((stack, 0xfffffffffffffea8, 8), (const, 0x65, 4)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (const, 0x65, 4) | inferred |
| 51 | 0x6559dc | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x65, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x65, 4) | inferred |
| 52 | 0x6559dc | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0x65, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0x65, 4) | inferred |
| 53 | 0x6559dc | (stack, 0xfffffffffffffec0, 1) = indirect((stack, 0xfffffffffffffec0, 1), (const, 0x65, 4)) | (stack, 0xfffffffffffffec0, 1) | (stack, 0xfffffffffffffec0, 1), (const, 0x65, 4) | inferred |
| 54 | 0x6559dc | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x65, 4) | inferred |
| 55 | 0x6559dc | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x65, 4) | inferred |
| 56 | 0x6559dc | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x65, 4) | inferred |
| 57 | 0x6559dc | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x65, 4) | inferred |
| 58 | 0x6559dc | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0x65, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0x65, 4) | inferred |
| 59 | 0x6559dc | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x65, 4) | inferred |
| 60 | 0x6559dc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x65, 4) | inferred |
| 61 | 0x6559dc | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x65, 4) | inferred |
| 62 | 0x6559dc | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x65, 4) | inferred |
| 63 | 0x6559dc | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x65, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x65, 4) | inferred |
| 64 | 0x6559dc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x65, 4) | inferred |
| 65 | 0x6559dc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x65, 4) | inferred |
| 66 | 0x6559dc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x65, 4) | inferred |
| 67 | 0x6559dc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x65, 4) | inferred |
| 68 | 0x6559dc | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x65, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x65, 4) | inferred |
| 69 | 0x6559dc | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x65, 4) | inferred |
| 70 | 0x6559dc | (stack, 0xfffffffffffffe34, 1) = indirect((stack, 0xfffffffffffffe34, 1), (const, 0x65, 4)) | (stack, 0xfffffffffffffe34, 1) | (stack, 0xfffffffffffffe34, 1), (const, 0x65, 4) | inferred |
| 71 | 0x6559dc | (unique, 0x10000d4e, 8) = copy((const, 0x857b13, 8)) | (unique, 0x10000d4e, 8) | (const, 0x857b13, 8) | inferred |
| 72 | 0x6559dc | (unique, 0x100035d0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100035d0, 8) | (unique, 0x23700, 8) | inferred |
| 73 | 0x6559dc | (unique, 0x100035d8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100035d8, 8) | (unique, 0x23700, 8) | inferred |
| 74 | 0x6559dc | (unique, 0x100035e0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100035e0, 8) | (unique, 0x23700, 8) | inferred |
| 75 | 0x6559e0 | (ram, 0x31ac40, 8)() |  | (ram, 0x31ac40, 8) | inferred |
| 76 | 0x6559e0 | (stack, 0xfffffffffffffe04, 4) = indirect((stack, 0xfffffffffffffe04, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe04, 4) | (stack, 0xfffffffffffffe04, 4), (const, 0x67, 4) | inferred |
| 77 | 0x6559e0 | (stack, 0xfffffffffffffe08, 4) = indirect((stack, 0xfffffffffffffe08, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe08, 4) | (stack, 0xfffffffffffffe08, 4), (const, 0x67, 4) | inferred |
| 78 | 0x6559e0 | (stack, 0xfffffffffffffe0c, 4) = indirect((stack, 0xfffffffffffffe0c, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe0c, 4) | (stack, 0xfffffffffffffe0c, 4), (const, 0x67, 4) | inferred |
| 79 | 0x6559e0 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x67, 4) | inferred |
| 80 | 0x6559e0 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x67, 4) | inferred |
| 81 | 0x6559e0 | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0x67, 4) | inferred |
| 82 | 0x6559e0 | (stack, 0xfffffffffffffe1c, 4) = indirect((stack, 0xfffffffffffffe1c, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe1c, 4) | (stack, 0xfffffffffffffe1c, 4), (const, 0x67, 4) | inferred |
| 83 | 0x6559e0 | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0x67, 4) | inferred |
| 84 | 0x6559e0 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x67, 4) | inferred |
| 85 | 0x6559e0 | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0x67, 4) | inferred |
| 86 | 0x6559e0 | (stack, 0xfffffffffffffe2c, 4) = indirect((stack, 0xfffffffffffffe2c, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe2c, 4) | (stack, 0xfffffffffffffe2c, 4), (const, 0x67, 4) | inferred |
| 87 | 0x6559e0 | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0x67, 4) | inferred |
| 88 | 0x6559e0 | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x67, 4) | inferred |
| 89 | 0x6559e0 | (stack, 0xfffffffffffffe3c, 4) = indirect((stack, 0xfffffffffffffe3c, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe3c, 4) | (stack, 0xfffffffffffffe3c, 4), (const, 0x67, 4) | inferred |
| 90 | 0x6559e0 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x67, 4) | inferred |
| 91 | 0x6559e0 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x67, 4) | inferred |
| 92 | 0x6559e0 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x67, 4) | inferred |
| 93 | 0x6559e0 | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x67, 4) | inferred |
| 94 | 0x6559e0 | (stack, 0xfffffffffffffe50, 4) = indirect((stack, 0xfffffffffffffe50, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (const, 0x67, 4) | inferred |
| 95 | 0x6559e0 | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0x67, 4) | inferred |
| 96 | 0x6559e0 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x67, 4) | inferred |
| 97 | 0x6559e0 | (stack, 0xfffffffffffffe5c, 4) = indirect((stack, 0xfffffffffffffe5c, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (const, 0x67, 4) | inferred |
| 98 | 0x6559e0 | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x67, 4) | inferred |
| 99 | 0x6559e0 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x67, 4) | inferred |
| 100 | 0x6559e0 | (stack, 0xfffffffffffffe68, 4) = indirect((stack, 0xfffffffffffffe68, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (const, 0x67, 4) | inferred |
| 101 | 0x6559e0 | (stack, 0xfffffffffffffe6c, 4) = indirect((stack, 0xfffffffffffffe6c, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe6c, 4) | (stack, 0xfffffffffffffe6c, 4), (const, 0x67, 4) | inferred |
| 102 | 0x6559e0 | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0x67, 4) | inferred |
| 103 | 0x6559e0 | (stack, 0xfffffffffffffe74, 4) = indirect((stack, 0xfffffffffffffe74, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe74, 4) | (stack, 0xfffffffffffffe74, 4), (const, 0x67, 4) | inferred |
| 104 | 0x6559e0 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x67, 4) | inferred |
| 105 | 0x6559e0 | (stack, 0xfffffffffffffe7c, 4) = indirect((stack, 0xfffffffffffffe7c, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (const, 0x67, 4) | inferred |
| 106 | 0x6559e0 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x67, 4) | inferred |
| 107 | 0x6559e0 | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0x67, 4) | inferred |
| 108 | 0x6559e0 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x67, 4) | inferred |
| 109 | 0x6559e0 | (stack, 0xfffffffffffffe8c, 4) = indirect((stack, 0xfffffffffffffe8c, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (const, 0x67, 4) | inferred |
| 110 | 0x6559e0 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x67, 4) | inferred |
| 111 | 0x6559e0 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x67, 4) | inferred |
| 112 | 0x6559e0 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x67, 4) | inferred |
| 113 | 0x6559e0 | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0x67, 4) | inferred |
| 114 | 0x6559e0 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x67, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x67, 4) | inferred |
| 115 | 0x6559e0 | (stack, 0xfffffffffffffea8, 8) = indirect((stack, 0xfffffffffffffea8, 8), (const, 0x67, 4)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (const, 0x67, 4) | inferred |
| 116 | 0x6559e0 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x67, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x67, 4) | inferred |
| 117 | 0x6559e0 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0x67, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0x67, 4) | inferred |
| 118 | 0x6559e0 | (stack, 0xfffffffffffffec0, 1) = indirect((stack, 0xfffffffffffffec0, 1), (const, 0x67, 4)) | (stack, 0xfffffffffffffec0, 1) | (stack, 0xfffffffffffffec0, 1), (const, 0x67, 4) | inferred |
| 119 | 0x6559e0 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x67, 4) | inferred |
| 120 | 0x6559e0 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x67, 4) | inferred |
| 121 | 0x6559e0 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x67, 4) | inferred |
| 122 | 0x6559e0 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x67, 4) | inferred |
| 123 | 0x6559e0 | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0x67, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0x67, 4) | inferred |
| 124 | 0x6559e0 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x67, 4) | inferred |
| 125 | 0x6559e0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x67, 4) | inferred |
| 126 | 0x6559e0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x67, 4) | inferred |
| 127 | 0x6559e0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x67, 4) | inferred |
| 128 | 0x6559e0 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x67, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x67, 4) | inferred |
| 129 | 0x6559e0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x67, 4) | inferred |
| 130 | 0x6559e0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x67, 4) | inferred |
| 131 | 0x6559e0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x67, 4) | inferred |
| 132 | 0x6559e0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x67, 4) | inferred |
| 133 | 0x6559e0 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x67, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x67, 4) | inferred |
| 134 | 0x6559e0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x67, 4) | inferred |
| 135 | 0x6559e0 | (stack, 0xfffffffffffffe34, 1) = indirect((stack, 0xfffffffffffffe34, 1), (const, 0x67, 4)) | (stack, 0xfffffffffffffe34, 1) | (stack, 0xfffffffffffffe34, 1), (const, 0x67, 4) | inferred |
| 136 | 0x6559ec | (register, 0x4000, 4) = (ram, 0x32fb40, 8)((unique, 0x10000d3e, 8)) | (register, 0x4000, 4) | (ram, 0x32fb40, 8), (unique, 0x10000d3e, 8) | inferred |
| 137 | 0x6559ec | (stack, 0xfffffffffffffe04, 4) = indirect((stack, 0xfffffffffffffe04, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffe04, 4) | (stack, 0xfffffffffffffe04, 4), (const, 0x71, 4) | inferred |
| 138 | 0x6559ec | (stack, 0xfffffffffffffe08, 4) = indirect((stack, 0xfffffffffffffe08, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffe08, 4) | (stack, 0xfffffffffffffe08, 4), (const, 0x71, 4) | inferred |
| 139 | 0x6559ec | (stack, 0xfffffffffffffe0c, 4) = indirect((stack, 0xfffffffffffffe0c, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffe0c, 4) | (stack, 0xfffffffffffffe0c, 4), (const, 0x71, 4) | inferred |
| 140 | 0x6559ec | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x71, 4) | inferred |
| 141 | 0x6559ec | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x71, 4) | inferred |
| 142 | 0x6559ec | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0x71, 4) | inferred |
| 143 | 0x6559ec | (stack, 0xfffffffffffffe1c, 4) = indirect((stack, 0xfffffffffffffe1c, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffe1c, 4) | (stack, 0xfffffffffffffe1c, 4), (const, 0x71, 4) | inferred |
| 144 | 0x6559ec | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0x71, 4) | inferred |
| 145 | 0x6559ec | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x71, 4) | inferred |
| 146 | 0x6559ec | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0x71, 4) | inferred |
| 147 | 0x6559ec | (stack, 0xfffffffffffffe2c, 4) = indirect((stack, 0xfffffffffffffe2c, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffe2c, 4) | (stack, 0xfffffffffffffe2c, 4), (const, 0x71, 4) | inferred |
| 148 | 0x6559ec | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0x71, 4) | inferred |
| 149 | 0x6559ec | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x71, 4) | inferred |
| 150 | 0x6559ec | (stack, 0xfffffffffffffe3c, 4) = indirect((stack, 0xfffffffffffffe3c, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffe3c, 4) | (stack, 0xfffffffffffffe3c, 4), (const, 0x71, 4) | inferred |
| 151 | 0x6559ec | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x71, 4) | inferred |
| 152 | 0x6559ec | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x71, 4) | inferred |
| 153 | 0x6559ec | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x71, 4) | inferred |
| 154 | 0x6559ec | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x71, 4) | inferred |
| 155 | 0x6559ec | (stack, 0xfffffffffffffe50, 4) = indirect((stack, 0xfffffffffffffe50, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (const, 0x71, 4) | inferred |
| 156 | 0x6559ec | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0x71, 4) | inferred |
| 157 | 0x6559ec | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x71, 4) | inferred |
| 158 | 0x6559ec | (stack, 0xfffffffffffffe5c, 4) = indirect((stack, 0xfffffffffffffe5c, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (const, 0x71, 4) | inferred |
| 159 | 0x6559ec | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x71, 4) | inferred |
| 160 | 0x6559ec | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x71, 4) | inferred |
| 161 | 0x6559ec | (stack, 0xfffffffffffffe68, 4) = indirect((stack, 0xfffffffffffffe68, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (const, 0x71, 4) | inferred |
| 162 | 0x6559ec | (stack, 0xfffffffffffffe6c, 4) = indirect((stack, 0xfffffffffffffe6c, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffe6c, 4) | (stack, 0xfffffffffffffe6c, 4), (const, 0x71, 4) | inferred |
| 163 | 0x6559ec | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0x71, 4) | inferred |
| 164 | 0x6559ec | (stack, 0xfffffffffffffe74, 4) = indirect((stack, 0xfffffffffffffe74, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffe74, 4) | (stack, 0xfffffffffffffe74, 4), (const, 0x71, 4) | inferred |
| 165 | 0x6559ec | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x71, 4) | inferred |
| 166 | 0x6559ec | (stack, 0xfffffffffffffe7c, 4) = indirect((stack, 0xfffffffffffffe7c, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (const, 0x71, 4) | inferred |
| 167 | 0x6559ec | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x71, 4) | inferred |
| 168 | 0x6559ec | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0x71, 4) | inferred |
| 169 | 0x6559ec | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x71, 4) | inferred |
| 170 | 0x6559ec | (stack, 0xfffffffffffffe8c, 4) = indirect((stack, 0xfffffffffffffe8c, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (const, 0x71, 4) | inferred |
| 171 | 0x6559ec | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x71, 4) | inferred |
| 172 | 0x6559ec | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x71, 4) | inferred |
| 173 | 0x6559ec | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x71, 4) | inferred |
| 174 | 0x6559ec | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0x71, 4) | inferred |
| 175 | 0x6559ec | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x71, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x71, 4) | inferred |
| 176 | 0x6559ec | (stack, 0xfffffffffffffea8, 8) = indirect((stack, 0xfffffffffffffea8, 8), (const, 0x71, 4)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (const, 0x71, 4) | inferred |
| 177 | 0x6559ec | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x71, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x71, 4) | inferred |
| 178 | 0x6559ec | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0x71, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0x71, 4) | inferred |
| 179 | 0x6559ec | (stack, 0xfffffffffffffec0, 1) = indirect((stack, 0xfffffffffffffec0, 1), (const, 0x71, 4)) | (stack, 0xfffffffffffffec0, 1) | (stack, 0xfffffffffffffec0, 1), (const, 0x71, 4) | inferred |
| 180 | 0x6559ec | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x71, 4) | inferred |
| 181 | 0x6559ec | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x71, 4) | inferred |
| 182 | 0x6559ec | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x71, 4) | inferred |
| 183 | 0x6559ec | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x71, 4) | inferred |
| 184 | 0x6559ec | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0x71, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0x71, 4) | inferred |
| 185 | 0x6559ec | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x71, 4) | inferred |
| 186 | 0x6559ec | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x71, 4) | inferred |
| 187 | 0x6559ec | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x71, 4) | inferred |
| 188 | 0x6559ec | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x71, 4) | inferred |
| 189 | 0x6559ec | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x71, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x71, 4) | inferred |
| 190 | 0x6559ec | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x71, 4) | inferred |
| 191 | 0x6559ec | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x71, 4) | inferred |
| 192 | 0x6559ec | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x71, 4) | inferred |
| 193 | 0x6559ec | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x71, 4) | inferred |
| 194 | 0x6559ec | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x71, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x71, 4) | inferred |
| 195 | 0x6559ec | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x71, 4) | inferred |
| 196 | 0x6559ec | (stack, 0xfffffffffffffe34, 1) = indirect((stack, 0xfffffffffffffe34, 1), (const, 0x71, 4)) | (stack, 0xfffffffffffffe34, 1) | (stack, 0xfffffffffffffe34, 1), (const, 0x71, 4) | inferred |
| 197 | 0x6559ec | (unique, 0x10000d3e, 8) = copy((const, 0x845969, 8)) | (unique, 0x10000d3e, 8) | (const, 0x845969, 8) | inferred |
| 198 | 0x6559f4 | (ram, 0x32e7f0, 8)((register, 0x4000, 4), (const, 0x0, 8)) |  | (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | inferred |
| 199 | 0x6559f4 | (stack, 0xfffffffffffffe04, 4) = indirect((stack, 0xfffffffffffffe04, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe04, 4) | (stack, 0xfffffffffffffe04, 4), (const, 0x74, 4) | inferred |
| 200 | 0x6559f4 | (stack, 0xfffffffffffffe08, 4) = indirect((stack, 0xfffffffffffffe08, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe08, 4) | (stack, 0xfffffffffffffe08, 4), (const, 0x74, 4) | inferred |
| 201 | 0x6559f4 | (stack, 0xfffffffffffffe0c, 4) = indirect((stack, 0xfffffffffffffe0c, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe0c, 4) | (stack, 0xfffffffffffffe0c, 4), (const, 0x74, 4) | inferred |
| 202 | 0x6559f4 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x74, 4) | inferred |
| 203 | 0x6559f4 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x74, 4) | inferred |
| 204 | 0x6559f4 | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0x74, 4) | inferred |
| 205 | 0x6559f4 | (stack, 0xfffffffffffffe1c, 4) = indirect((stack, 0xfffffffffffffe1c, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe1c, 4) | (stack, 0xfffffffffffffe1c, 4), (const, 0x74, 4) | inferred |
| 206 | 0x6559f4 | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0x74, 4) | inferred |
| 207 | 0x6559f4 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x74, 4) | inferred |
| 208 | 0x6559f4 | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0x74, 4) | inferred |
| 209 | 0x6559f4 | (stack, 0xfffffffffffffe2c, 4) = indirect((stack, 0xfffffffffffffe2c, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe2c, 4) | (stack, 0xfffffffffffffe2c, 4), (const, 0x74, 4) | inferred |
| 210 | 0x6559f4 | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0x74, 4) | inferred |
| 211 | 0x6559f4 | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x74, 4) | inferred |
| 212 | 0x6559f4 | (stack, 0xfffffffffffffe3c, 4) = indirect((stack, 0xfffffffffffffe3c, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe3c, 4) | (stack, 0xfffffffffffffe3c, 4), (const, 0x74, 4) | inferred |
| 213 | 0x6559f4 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x74, 4) | inferred |
| 214 | 0x6559f4 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x74, 4) | inferred |
| 215 | 0x6559f4 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x74, 4) | inferred |
| 216 | 0x6559f4 | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x74, 4) | inferred |
| 217 | 0x6559f4 | (stack, 0xfffffffffffffe50, 4) = indirect((stack, 0xfffffffffffffe50, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (const, 0x74, 4) | inferred |
| 218 | 0x6559f4 | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0x74, 4) | inferred |
| 219 | 0x6559f4 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x74, 4) | inferred |
| 220 | 0x6559f4 | (stack, 0xfffffffffffffe5c, 4) = indirect((stack, 0xfffffffffffffe5c, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (const, 0x74, 4) | inferred |
| 221 | 0x6559f4 | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x74, 4) | inferred |
| 222 | 0x6559f4 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x74, 4) | inferred |
| 223 | 0x6559f4 | (stack, 0xfffffffffffffe68, 4) = indirect((stack, 0xfffffffffffffe68, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (const, 0x74, 4) | inferred |
| 224 | 0x6559f4 | (stack, 0xfffffffffffffe6c, 4) = indirect((stack, 0xfffffffffffffe6c, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe6c, 4) | (stack, 0xfffffffffffffe6c, 4), (const, 0x74, 4) | inferred |
| 225 | 0x6559f4 | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0x74, 4) | inferred |
| 226 | 0x6559f4 | (stack, 0xfffffffffffffe74, 4) = indirect((stack, 0xfffffffffffffe74, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe74, 4) | (stack, 0xfffffffffffffe74, 4), (const, 0x74, 4) | inferred |
| 227 | 0x6559f4 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x74, 4) | inferred |
| 228 | 0x6559f4 | (stack, 0xfffffffffffffe7c, 4) = indirect((stack, 0xfffffffffffffe7c, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (const, 0x74, 4) | inferred |
| 229 | 0x6559f4 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x74, 4) | inferred |
| 230 | 0x6559f4 | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0x74, 4) | inferred |
| 231 | 0x6559f4 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x74, 4) | inferred |
| 232 | 0x6559f4 | (stack, 0xfffffffffffffe8c, 4) = indirect((stack, 0xfffffffffffffe8c, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (const, 0x74, 4) | inferred |
| 233 | 0x6559f4 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x74, 4) | inferred |
| 234 | 0x6559f4 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x74, 4) | inferred |
| 235 | 0x6559f4 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x74, 4) | inferred |
| 236 | 0x6559f4 | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0x74, 4) | inferred |
| 237 | 0x6559f4 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x74, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x74, 4) | inferred |
| 238 | 0x6559f4 | (stack, 0xfffffffffffffea8, 8) = indirect((stack, 0xfffffffffffffea8, 8), (const, 0x74, 4)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (const, 0x74, 4) | inferred |
| 239 | 0x6559f4 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x74, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x74, 4) | inferred |
| 240 | 0x6559f4 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0x74, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0x74, 4) | inferred |
| 241 | 0x6559f4 | (stack, 0xfffffffffffffec0, 1) = indirect((stack, 0xfffffffffffffec0, 1), (const, 0x74, 4)) | (stack, 0xfffffffffffffec0, 1) | (stack, 0xfffffffffffffec0, 1), (const, 0x74, 4) | inferred |
| 242 | 0x6559f4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x74, 4) | inferred |
| 243 | 0x6559f4 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x74, 4) | inferred |
| 244 | 0x6559f4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x74, 4) | inferred |
| 245 | 0x6559f4 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x74, 4) | inferred |
| 246 | 0x6559f4 | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0x74, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0x74, 4) | inferred |
| 247 | 0x6559f4 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x74, 4) | inferred |
| 248 | 0x6559f4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x74, 4) | inferred |
| 249 | 0x6559f4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x74, 4) | inferred |
| 250 | 0x6559f4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x74, 4) | inferred |
| 251 | 0x6559f4 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x74, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x74, 4) | inferred |
| 252 | 0x6559f4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x74, 4) | inferred |
| 253 | 0x6559f4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x74, 4) | inferred |
| 254 | 0x6559f4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x74, 4) | inferred |
| 255 | 0x6559f4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x74, 4) | inferred |
| 256 | 0x6559f4 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x74, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x74, 4) | inferred |
| 257 | 0x6559f4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x74, 4) | inferred |
| 258 | 0x6559f4 | (stack, 0xfffffffffffffe34, 1) = indirect((stack, 0xfffffffffffffe34, 1), (const, 0x74, 4)) | (stack, 0xfffffffffffffe34, 1) | (stack, 0xfffffffffffffe34, 1), (const, 0x74, 4) | inferred |
| 259 | 0x6559fc | (register, 0x4040, 8) = int_sext((stack, 0xfffffffffffffe9c, 4)) | (register, 0x4040, 8) | (stack, 0xfffffffffffffe9c, 4) | inferred |
| 260 | 0x655a04 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 261 | 0x655a04 | (unique, 0x10000da6, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000da6, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 262 | 0x655a04 | (unique, 0xe300, 8) = ptradd((unique, 0x10000da6, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000da6, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 263 | 0x655a08 | (register, 0x4000, 8) = (ram, 0x32a700, 8)() | (register, 0x4000, 8) | (ram, 0x32a700, 8) | inferred |
| 264 | 0x655a08 | (stack, 0xfffffffffffffe04, 4) = indirect((stack, 0xfffffffffffffe04, 4), (const, 0x81, 4)) | (stack, 0xfffffffffffffe04, 4) | (stack, 0xfffffffffffffe04, 4), (const, 0x81, 4) | inferred |
| 265 | 0x655a08 | (stack, 0xfffffffffffffe08, 4) = indirect((stack, 0xfffffffffffffe08, 4), (const, 0x81, 4)) | (stack, 0xfffffffffffffe08, 4) | (stack, 0xfffffffffffffe08, 4), (const, 0x81, 4) | inferred |
| 266 | 0x655a08 | (stack, 0xfffffffffffffe0c, 4) = indirect((stack, 0xfffffffffffffe0c, 4), (const, 0x81, 4)) | (stack, 0xfffffffffffffe0c, 4) | (stack, 0xfffffffffffffe0c, 4), (const, 0x81, 4) | inferred |
| 267 | 0x655a08 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x81, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x81, 4) | inferred |
| 268 | 0x655a08 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x81, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x81, 4) | inferred |
| 269 | 0x655a08 | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0x81, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0x81, 4) | inferred |
| 270 | 0x655a08 | (stack, 0xfffffffffffffe1c, 4) = indirect((stack, 0xfffffffffffffe1c, 4), (const, 0x81, 4)) | (stack, 0xfffffffffffffe1c, 4) | (stack, 0xfffffffffffffe1c, 4), (const, 0x81, 4) | inferred |
| 271 | 0x655a08 | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0x81, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0x81, 4) | inferred |
| 272 | 0x655a08 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x81, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x81, 4) | inferred |
| 273 | 0x655a08 | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0x81, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0x81, 4) | inferred |
| 274 | 0x655a08 | (stack, 0xfffffffffffffe2c, 4) = indirect((stack, 0xfffffffffffffe2c, 4), (const, 0x81, 4)) | (stack, 0xfffffffffffffe2c, 4) | (stack, 0xfffffffffffffe2c, 4), (const, 0x81, 4) | inferred |
| 275 | 0x655a08 | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0x81, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0x81, 4) | inferred |
| 276 | 0x655a08 | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x81, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x81, 4) | inferred |
| 277 | 0x655a08 | (stack, 0xfffffffffffffe3c, 4) = indirect((stack, 0xfffffffffffffe3c, 4), (const, 0x81, 4)) | (stack, 0xfffffffffffffe3c, 4) | (stack, 0xfffffffffffffe3c, 4), (const, 0x81, 4) | inferred |
| 278 | 0x655a08 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x81, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x81, 4) | inferred |
| 279 | 0x655a08 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x81, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x81, 4) | inferred |
| 280 | 0x655a08 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x81, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x81, 4) | inferred |
| 281 | 0x655a08 | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x81, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x81, 4) | inferred |
| 282 | 0x655a08 | (stack, 0xfffffffffffffe50, 4) = indirect((stack, 0xfffffffffffffe50, 4), (const, 0x81, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (const, 0x81, 4) | inferred |
| 283 | 0x655a08 | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0x81, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0x81, 4) | inferred |
| 284 | 0x655a08 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x81, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x81, 4) | inferred |
| 285 | 0x655a08 | (stack, 0xfffffffffffffe5c, 4) = indirect((stack, 0xfffffffffffffe5c, 4), (const, 0x81, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (const, 0x81, 4) | inferred |
| 286 | 0x655a08 | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x81, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x81, 4) | inferred |
| 287 | 0x655a08 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x81, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x81, 4) | inferred |
| 288 | 0x655a08 | (stack, 0xfffffffffffffe68, 4) = indirect((stack, 0xfffffffffffffe68, 4), (const, 0x81, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (const, 0x81, 4) | inferred |
| 289 | 0x655a08 | (stack, 0xfffffffffffffe6c, 4) = indirect((stack, 0xfffffffffffffe6c, 4), (const, 0x81, 4)) | (stack, 0xfffffffffffffe6c, 4) | (stack, 0xfffffffffffffe6c, 4), (const, 0x81, 4) | inferred |
| 290 | 0x655a08 | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0x81, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0x81, 4) | inferred |
| 291 | 0x655a08 | (stack, 0xfffffffffffffe74, 4) = indirect((stack, 0xfffffffffffffe74, 4), (const, 0x81, 4)) | (stack, 0xfffffffffffffe74, 4) | (stack, 0xfffffffffffffe74, 4), (const, 0x81, 4) | inferred |
| 292 | 0x655a08 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x81, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x81, 4) | inferred |
| 293 | 0x655a08 | (stack, 0xfffffffffffffe7c, 4) = indirect((stack, 0xfffffffffffffe7c, 4), (const, 0x81, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (const, 0x81, 4) | inferred |
| 294 | 0x655a08 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x81, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x81, 4) | inferred |
| 295 | 0x655a08 | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0x81, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0x81, 4) | inferred |
| 296 | 0x655a08 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x81, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x81, 4) | inferred |
| 297 | 0x655a08 | (stack, 0xfffffffffffffe8c, 4) = indirect((stack, 0xfffffffffffffe8c, 4), (const, 0x81, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (const, 0x81, 4) | inferred |
| 298 | 0x655a08 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x81, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x81, 4) | inferred |
| 299 | 0x655a08 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x81, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x81, 4) | inferred |
| 300 | 0x655a08 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x81, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x81, 4) | inferred |
| 301 | 0x655a08 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x81, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x81, 4) | inferred |
| 302 | 0x655a08 | (stack, 0xfffffffffffffea8, 8) = indirect((stack, 0xfffffffffffffea8, 8), (const, 0x81, 4)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (const, 0x81, 4) | inferred |
| 303 | 0x655a08 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x81, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x81, 4) | inferred |
| 304 | 0x655a08 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0x81, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0x81, 4) | inferred |
| 305 | 0x655a08 | (stack, 0xfffffffffffffec0, 1) = indirect((stack, 0xfffffffffffffec0, 1), (const, 0x81, 4)) | (stack, 0xfffffffffffffec0, 1) | (stack, 0xfffffffffffffec0, 1), (const, 0x81, 4) | inferred |
| 306 | 0x655a08 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x81, 4) | inferred |
| 307 | 0x655a08 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x81, 4) | inferred |
| 308 | 0x655a08 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x81, 4) | inferred |
| 309 | 0x655a08 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x81, 4) | inferred |
| 310 | 0x655a08 | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0x81, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0x81, 4) | inferred |
| 311 | 0x655a08 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x81, 4) | inferred |
| 312 | 0x655a08 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x81, 4) | inferred |
| 313 | 0x655a08 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x81, 4) | inferred |
| 314 | 0x655a08 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x81, 4) | inferred |
| 315 | 0x655a08 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x81, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x81, 4) | inferred |
| 316 | 0x655a08 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x81, 4) | inferred |
| 317 | 0x655a08 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x81, 4) | inferred |
| 318 | 0x655a08 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x81, 4) | inferred |
| 319 | 0x655a08 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x81, 4) | inferred |
| 320 | 0x655a08 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x81, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x81, 4) | inferred |
| 321 | 0x655a08 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x81, 4) | inferred |
| 322 | 0x655a08 | (stack, 0xfffffffffffffe34, 1) = indirect((stack, 0xfffffffffffffe34, 1), (const, 0x81, 4)) | (stack, 0xfffffffffffffe34, 1) | (stack, 0xfffffffffffffe34, 1), (const, 0x81, 4) | inferred |
| 323 | 0x655a10 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x10000dde, 8) | exact |
| 324 | 0x655a10 | (unique, 0x10000dde, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000dde, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 325 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 326 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 327 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 328 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 329 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 330 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 331 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 332 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 333 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 334 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 335 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 336 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 337 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 338 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 339 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 340 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 341 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 342 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 343 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 344 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 345 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 346 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 347 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 348 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 349 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 350 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 351 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 352 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 353 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 354 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 355 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 356 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 357 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 358 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 359 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 360 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 361 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 362 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 363 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 364 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 365 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 366 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 367 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 368 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 369 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 370 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 371 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 372 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 373 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 374 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 375 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 376 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 377 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 378 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 379 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 380 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 381 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 382 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 383 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 384 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 385 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 386 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 387 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 388 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 389 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 390 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 391 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 392 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 393 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 394 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 395 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 396 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 397 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 398 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 399 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 400 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 401 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 402 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 403 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 404 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 405 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 406 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 407 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 408 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 409 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 410 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 411 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 412 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 413 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 414 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 415 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 416 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 417 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 418 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 419 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 420 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 421 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 422 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 423 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 424 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 425 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 426 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 427 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 428 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 429 | 0x655a10 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 430 | 0x655a1c | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 431 | 0x655a20 | (unique, 0x10000e3e, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000e3e, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 432 | 0x655a20 | (unique, 0x23700, 8) = ptradd((unique, 0x10000e3e, 8), (register, 0x40c0, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (unique, 0x10000e3e, 8), (register, 0x40c0, 8), (const, 0x40, 8) | inferred |
| 433 | 0x655a24 | *((unique, 0x10000e4e, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e4e, 8), (unique, 0x22f00, 4) | exact |
| 434 | 0x655a24 | (unique, 0x10000e4e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000e4e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 435 | 0x655a28 | (ram, 0x3236a0, 8)((register, 0x40a8, 8), (unique, 0x23700, 8)) |  | (ram, 0x3236a0, 8), (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 436 | 0x655a28 | (stack, 0xfffffffffffffe04, 4) = indirect((stack, 0xfffffffffffffe04, 4), (const, 0xa0, 4)) | (stack, 0xfffffffffffffe04, 4) | (stack, 0xfffffffffffffe04, 4), (const, 0xa0, 4) | inferred |
| 437 | 0x655a28 | (stack, 0xfffffffffffffe08, 4) = indirect((stack, 0xfffffffffffffe08, 4), (const, 0xa0, 4)) | (stack, 0xfffffffffffffe08, 4) | (stack, 0xfffffffffffffe08, 4), (const, 0xa0, 4) | inferred |
| 438 | 0x655a28 | (stack, 0xfffffffffffffe0c, 4) = indirect((stack, 0xfffffffffffffe0c, 4), (const, 0xa0, 4)) | (stack, 0xfffffffffffffe0c, 4) | (stack, 0xfffffffffffffe0c, 4), (const, 0xa0, 4) | inferred |
| 439 | 0x655a28 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0xa0, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0xa0, 4) | inferred |
| 440 | 0x655a28 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0xa0, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0xa0, 4) | inferred |
| 441 | 0x655a28 | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0xa0, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0xa0, 4) | inferred |
| 442 | 0x655a28 | (stack, 0xfffffffffffffe1c, 4) = indirect((stack, 0xfffffffffffffe1c, 4), (const, 0xa0, 4)) | (stack, 0xfffffffffffffe1c, 4) | (stack, 0xfffffffffffffe1c, 4), (const, 0xa0, 4) | inferred |
| 443 | 0x655a28 | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0xa0, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0xa0, 4) | inferred |
| 444 | 0x655a28 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0xa0, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0xa0, 4) | inferred |
| 445 | 0x655a28 | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0xa0, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0xa0, 4) | inferred |
| 446 | 0x655a28 | (stack, 0xfffffffffffffe2c, 4) = indirect((stack, 0xfffffffffffffe2c, 4), (const, 0xa0, 4)) | (stack, 0xfffffffffffffe2c, 4) | (stack, 0xfffffffffffffe2c, 4), (const, 0xa0, 4) | inferred |
| 447 | 0x655a28 | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0xa0, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0xa0, 4) | inferred |
| 448 | 0x655a28 | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0xa0, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0xa0, 4) | inferred |
| 449 | 0x655a28 | (stack, 0xfffffffffffffe3c, 4) = indirect((stack, 0xfffffffffffffe3c, 4), (const, 0xa0, 4)) | (stack, 0xfffffffffffffe3c, 4) | (stack, 0xfffffffffffffe3c, 4), (const, 0xa0, 4) | inferred |
| 450 | 0x655a28 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0xa0, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0xa0, 4) | inferred |
| 451 | 0x655a28 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0xa0, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0xa0, 4) | inferred |
| 452 | 0x655a28 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0xa0, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0xa0, 4) | inferred |
| 453 | 0x655a28 | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0xa0, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0xa0, 4) | inferred |
| 454 | 0x655a28 | (stack, 0xfffffffffffffe50, 4) = indirect((stack, 0xfffffffffffffe50, 4), (const, 0xa0, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (const, 0xa0, 4) | inferred |
| 455 | 0x655a28 | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0xa0, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0xa0, 4) | inferred |
| 456 | 0x655a28 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0xa0, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0xa0, 4) | inferred |
| 457 | 0x655a28 | (stack, 0xfffffffffffffe5c, 4) = indirect((stack, 0xfffffffffffffe5c, 4), (const, 0xa0, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (const, 0xa0, 4) | inferred |
| 458 | 0x655a28 | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0xa0, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0xa0, 4) | inferred |
| 459 | 0x655a28 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0xa0, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0xa0, 4) | inferred |
| 460 | 0x655a28 | (stack, 0xfffffffffffffe68, 4) = indirect((stack, 0xfffffffffffffe68, 4), (const, 0xa0, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (const, 0xa0, 4) | inferred |
| 461 | 0x655a28 | (stack, 0xfffffffffffffe6c, 4) = indirect((stack, 0xfffffffffffffe6c, 4), (const, 0xa0, 4)) | (stack, 0xfffffffffffffe6c, 4) | (stack, 0xfffffffffffffe6c, 4), (const, 0xa0, 4) | inferred |
| 462 | 0x655a28 | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0xa0, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0xa0, 4) | inferred |
| 463 | 0x655a28 | (stack, 0xfffffffffffffe74, 4) = indirect((stack, 0xfffffffffffffe74, 4), (const, 0xa0, 4)) | (stack, 0xfffffffffffffe74, 4) | (stack, 0xfffffffffffffe74, 4), (const, 0xa0, 4) | inferred |
| 464 | 0x655a28 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0xa0, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0xa0, 4) | inferred |
| 465 | 0x655a28 | (stack, 0xfffffffffffffe7c, 4) = indirect((stack, 0xfffffffffffffe7c, 4), (const, 0xa0, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (const, 0xa0, 4) | inferred |
| 466 | 0x655a28 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0xa0, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0xa0, 4) | inferred |
| 467 | 0x655a28 | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0xa0, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0xa0, 4) | inferred |
| 468 | 0x655a28 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0xa0, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0xa0, 4) | inferred |
| 469 | 0x655a28 | (stack, 0xfffffffffffffe8c, 4) = indirect((stack, 0xfffffffffffffe8c, 4), (const, 0xa0, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (const, 0xa0, 4) | inferred |
| 470 | 0x655a28 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0xa0, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0xa0, 4) | inferred |
| 471 | 0x655a28 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0xa0, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0xa0, 4) | inferred |
| 472 | 0x655a28 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0xa0, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0xa0, 4) | inferred |
| 473 | 0x655a28 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0xa0, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0xa0, 4) | inferred |
| 474 | 0x655a28 | (stack, 0xfffffffffffffea8, 8) = indirect((stack, 0xfffffffffffffea8, 8), (const, 0xa0, 4)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (const, 0xa0, 4) | inferred |
| 475 | 0x655a28 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0xa0, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0xa0, 4) | inferred |
| 476 | 0x655a28 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0xa0, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0xa0, 4) | inferred |
| 477 | 0x655a28 | (stack, 0xfffffffffffffec0, 1) = indirect((stack, 0xfffffffffffffec0, 1), (const, 0xa0, 4)) | (stack, 0xfffffffffffffec0, 1) | (stack, 0xfffffffffffffec0, 1), (const, 0xa0, 4) | inferred |
| 478 | 0x655a28 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xa0, 4) | inferred |
| 479 | 0x655a28 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0xa0, 4) | inferred |
| 480 | 0x655a28 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xa0, 4) | inferred |
| 481 | 0x655a28 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0xa0, 4) | inferred |
| 482 | 0x655a28 | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0xa0, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0xa0, 4) | inferred |
| 483 | 0x655a28 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xa0, 4) | inferred |
| 484 | 0x655a28 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xa0, 4) | inferred |
| 485 | 0x655a28 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xa0, 4) | inferred |
| 486 | 0x655a28 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xa0, 4) | inferred |
| 487 | 0x655a28 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0xa0, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0xa0, 4) | inferred |
| 488 | 0x655a28 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xa0, 4) | inferred |
| 489 | 0x655a28 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xa0, 4) | inferred |
| 490 | 0x655a28 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xa0, 4) | inferred |
| 491 | 0x655a28 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xa0, 4) | inferred |
| 492 | 0x655a28 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0xa0, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0xa0, 4) | inferred |
| 493 | 0x655a28 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xa0, 4) | inferred |
| 494 | 0x655a28 | (stack, 0xfffffffffffffe34, 1) = indirect((stack, 0xfffffffffffffe34, 1), (const, 0xa0, 4)) | (stack, 0xfffffffffffffe34, 1) | (stack, 0xfffffffffffffe34, 1), (const, 0xa0, 4) | inferred |
| 495 | 0x655a30 | *((unique, 0x10003350, 8)) = (stack, 0xfffffffffffffe94, 4) |  | (const, 0x1b1, 4), (unique, 0x10003350, 8), (stack, 0xfffffffffffff... | exact |
| 496 | 0x655a30 | (unique, 0x10000e5e, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000e5e, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 497 | 0x655a30 | (unique, 0xc000, 8) = ptradd((unique, 0x10000e5e, 8), (register, 0x40c0, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e5e, 8), (register, 0x40c0, 8), (const, 0x40, 8) | inferred |
| 498 | 0x655a30 | (unique, 0x10002e48, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10002e48, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 499 | 0x655a30 | (unique, 0x10003300, 8) = ptrsub((unique, 0x10002e48, 8), (const, 0x0, 8)) | (unique, 0x10003300, 8) | (unique, 0x10002e48, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -784 | local_310 | undefined8 | local | 0 | 0 | 0 |
| -776 | local_308 | undefined8 | local | 0 | 0 | 0 |
| -768 | local_300 | undefined8 | local | 0 | 0 | 0 |
| -760 | local_2f8 | undefined8 | local | 0 | 0 | 0 |
| -752 | local_2f0 | undefined8 | local | 0 | 0 | 0 |
| -744 | local_2e8 | undefined8 | local | 0 | 0 | 0 |
| -736 | local_2e0 | undefined8 | local | 0 | 0 | 0 |
| -728 | local_2d8 | undefined8 | local | 0 | 0 | 0 |
| -720 | local_2d0 | undefined8 | local | 0 | 0 | 0 |
| -704 | local_2c0 | undefined8 | local | 0 | 0 | 0 |
| -688 | local_2b0 | undefined8 | local | 0 | 0 | 0 |
| -672 | local_2a0 | undefined8 | local | 0 | 0 | 0 |
| -656 | local_290 | undefined8 | local | 0 | 0 | 0 |
| -640 | local_280 | undefined8 | local | 0 | 0 | 0 |
| -624 | local_270 | undefined8 | local | 0 | 0 | 0 |
| -608 | local_260 | undefined8 | local | 0 | 0 | 0 |
| -592 | local_250 | undefined8 | local | 0 | 0 | 0 |
| -576 | local_240 | undefined8 | local | 0 | 0 | 0 |
| -560 | local_230 | undefined8 | local | 0 | 0 | 0 |
| -544 | local_220 | undefined8 | local | 0 | 0 | 0 |
| -508 | local_1fc | undefined4 | local | 0 | 0 | 0 |
| -504 | local_1f8 | undefined4 | local | 0 | 0 | 0 |
| -500 | local_1f4 | undefined4 | local | 0 | 0 | 0 |
| -496 | local_1f0 | undefined4 | local | 0 | 0 | 0 |
| -492 | local_1ec | undefined4 | local | 0 | 0 | 0 |
| -488 | local_1e8 | undefined4 | local | 0 | 0 | 0 |
| -484 | local_1e4 | undefined4 | local | 0 | 0 | 0 |
| -480 | local_1e0 | undefined4 | local | 0 | 0 | 0 |
| -476 | local_1dc | undefined4 | local | 0 | 0 | 0 |
| -472 | local_1d8 | undefined4 | local | 0 | 0 | 0 |
| -468 | local_1d4 | undefined4 | local | 0 | 0 | 0 |
| -464 | local_1d0 | undefined4 | local | 0 | 0 | 0 |
| -460 | local_1cc | undefined4 | local | 0 | 0 | 0 |
| -456 | local_1c8 | undefined4 | local | 0 | 0 | 0 |
| -452 | local_1c4 | undefined4 | local | 0 | 0 | 0 |
| -448 | local_1c0 | undefined4 | local | 0 | 0 | 0 |
| -444 | local_1bc | undefined4 | local | 0 | 0 | 0 |
| -440 | local_1b8 | undefined4 | local | 0 | 0 | 0 |
| -436 | local_1b4 | undefined4 | local | 0 | 0 | 0 |
| -432 | local_1b0 | undefined4 | local | 0 | 0 | 0 |
| -428 | local_1ac | undefined4 | local | 0 | 0 | 0 |
| -424 | local_1a8 | undefined4 | local | 0 | 0 | 0 |
| -420 | local_1a4 | undefined4 | local | 0 | 0 | 0 |
| -416 | local_1a0 | undefined4 | local | 0 | 0 | 0 |
| -412 | local_19c | undefined4 | local | 0 | 0 | 0 |
| -408 | local_198 | undefined4 | local | 0 | 0 | 0 |
| -404 | local_194 | undefined4 | local | 0 | 0 | 0 |
| -400 | local_190 | undefined4 | local | 0 | 0 | 0 |
| -396 | local_18c | undefined4 | local | 0 | 0 | 0 |
| -392 | local_188 | undefined4 | local | 0 | 0 | 0 |
| -388 | local_184 | undefined4 | local | 0 | 0 | 0 |
| -384 | local_180 | undefined4 | local | 0 | 0 | 0 |
| -380 | local_17c | undefined4 | local | 0 | 0 | 0 |
| -376 | local_178 | undefined4 | local | 0 | 0 | 0 |
| -372 | local_174 | undefined4 | local | 0 | 0 | 0 |
| -368 | local_170 | undefined4 | local | 0 | 0 | 0 |
| -364 | local_16c | undefined4 | local | 0 | 0 | 0 |
| -360 | local_168 | undefined4 | local | 0 | 0 | 0 |
| -356 | local_164 | undefined4 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined1[16] | local | 0 | 0 | 0 |
| -336 | local_150 | undefined1[16] | local | 0 | 0 | 0 |
| -320 | local_140 | undefined1 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined1[16] | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined1[16] | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined1 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined1[16] | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined1[16] | local | 0 | 0 | 0 |
| -152 | local_98 | undefined1 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined1[16] | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1[16] | local | 0 | 0 | 0 |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x65598c\n0x655a64"]
    BB1["Block 1\n0x65618c\n0x656244"]
    BB2["Block 2\n0x656138\n0x656188"]
    BB3["Block 3\n0x656100\n0x656134"]
    BB4["Block 4\n0x655ff0\n0x6560fc"]
    BB5["Block 5\n0x655f5c\n0x655fec"]
    BB6["Block 6\n0x655cf8\n0x655f58"]
    BB7["Block 7\n0x655c5c\n0x655cf4"]
    BB8["Block 8\n0x655c2c\n0x655c58"]
    BB9["Block 9\n0x655a68\n0x655aa4"]
    BB10["Block 10\n0x655aa8\n0x655ab4"]
    BB11["Block 11\n0x655ab8\n0x655ac4"]
    BB12["Block 12\n0x655ac8\n0x655ac8"]
    BB13["Block 13\n0x655acc\n0x655adc"]
    BB14["Block 14\n0x655ae0\n0x655ae8"]
    BB15["Block 15\n0x655aec\n0x655af4"]
    BB16["Block 16\n0x655af8\n0x655b00"]
    BB17["Block 17\n0x655b04\n0x655b10"]
    BB18["Block 18\n0x655b10\n0x655b10"]
    BB19["Block 19\n0x655b14\n0x655b24"]
    BB20["Block 20\n0x655b28\n0x655c10"]
    BB21["Block 21\n0x655c14\n0x655c28"]
    BB22["Block 22\n0x656248\n0x656258"]
    BB23["Block 23\n0x65625c\n0x656278"]
    BB24["Block 24\n0x65627c\n0x65627c"]
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB22
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB22
    BB2 -->|"fallthrough"| BB22
    BB3 -->|"fallthrough"| BB22
    BB4 -->|"fallthrough"| BB22
    BB5 -->|"fallthrough"| BB22
    BB6 -->|"fallthrough"| BB22
    BB7 -->|"fallthrough"| BB22
    BB8 -->|"fallthrough"| BB22
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB18
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65598c | 0x655a64 | 0 | 10 |
| 1 | 0x65618c | 0x656244 | 1 | 1 |
| 2 | 0x656138 | 0x656188 | 1 | 1 |
| 3 | 0x656100 | 0x656134 | 1 | 1 |
| 4 | 0x655ff0 | 0x6560fc | 1 | 1 |
| 5 | 0x655f5c | 0x655fec | 1 | 1 |
| 6 | 0x655cf8 | 0x655f58 | 1 | 1 |
| 7 | 0x655c5c | 0x655cf4 | 1 | 1 |
| 8 | 0x655c2c | 0x655c58 | 1 | 1 |
| 9 | 0x655a68 | 0x655aa4 | 1 | 1 |
| 10 | 0x655aa8 | 0x655ab4 | 2 | 2 |
| 11 | 0x655ab8 | 0x655ac4 | 1 | 2 |
| 12 | 0x655ac8 | 0x655ac8 | 1 | 1 |
| 13 | 0x655acc | 0x655adc | 2 | 2 |
| 14 | 0x655ae0 | 0x655ae8 | 1 | 1 |
| 15 | 0x655aec | 0x655af4 | 2 | 1 |
| 16 | 0x655af8 | 0x655b00 | 2 | 2 |
| 17 | 0x655b04 | 0x655b10 | 1 | 1 |
| 18 | 0x655b10 | 0x655b10 | 2 | 2 |
| 19 | 0x655b14 | 0x655b24 | 1 | 1 |
| 20 | 0x655b28 | 0x655c10 | 1 | 2 |
| 21 | 0x655c14 | 0x655c28 | 1 | 1 |
| 22 | 0x656248 | 0x656258 | 11 | 2 |
| 23 | 0x65625c | 0x656278 | 1 | 0 |
| 24 | 0x65627c | 0x65627c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 37 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x65598c\n0x6559db"]
    BB1["Block 1\n0x6559dc\n0x655a53"]
    BB2["Block 2\n0x655a54\n0x655a63"]
    BB3["Block 3\n0x655a64\n0x655a67"]
    BB4["Block 4\n0x655a68\n0x655a9f"]
    BB5["Block 5\n0x655aa0\n0x655aa7"]
    BB6["Block 6\n0x655aa8\n0x655ab7"]
    BB7["Block 7\n0x655ab8\n0x655ac7"]
    BB8["Block 8\n0x655ac8\n0x655acb"]
    BB9["Block 9\n0x655acc\n0x655adf"]
    BB10["Block 10\n0x655ae0\n0x655aeb"]
    BB11["Block 11\n0x655aec\n0x655af7"]
    BB12["Block 12\n0x655af8\n0x655b03"]
    BB13["Block 13\n0x655b04\n0x655b13"]
    BB14["Block 14\n0x655b14\n0x655b27"]
    BB15["Block 15\n0x655b28\n0x655b7f"]
    BB16["Block 16\n0x655b80\n0x655c13"]
    BB17["Block 17\n0x655c14\n0x655c2b"]
    BB18["Block 18\n0x655c2c\n0x655c53"]
    BB19["Block 19\n0x655c54\n0x655c5b"]
    BB20["Block 20\n0x655c5c\n0x655ccb"]
    BB21["Block 21\n0x655ccc\n0x655cf7"]
    BB22["Block 22\n0x655cf8\n0x655e47"]
    BB23["Block 23\n0x655e48\n0x655f5b"]
    BB24["Block 24\n0x655f5c\n0x655fbf"]
    BB25["Block 25\n0x655fc0\n0x655fef"]
    BB26["Block 26\n0x655ff0\n0x656093"]
    BB27["Block 27\n0x656094\n0x6560ff"]
    BB28["Block 28\n0x656100\n0x656123"]
    BB29["Block 29\n0x656124\n0x656137"]
    BB30["Block 30\n0x656138\n0x656167"]
    BB31["Block 31\n0x656168\n0x65618b"]
    BB32["Block 32\n0x65618c\n0x6561e7"]
    BB33["Block 33\n0x6561e8\n0x656247"]
    BB34["Block 34\n0x656248\n0x65625b"]
    BB35["Block 35\n0x65625c\n0x65627b"]
    BB36["Block 36\n0x65627c\n0x65627f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB34
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB18
    BB3 -->|"COMPUTED JUMP"| BB34
    BB3 -->|"COMPUTED JUMP"| BB20
    BB3 -->|"COMPUTED JUMP"| BB22
    BB3 -->|"COMPUTED JUMP"| BB24
    BB3 -->|"COMPUTED JUMP"| BB26
    BB3 -->|"COMPUTED JUMP"| BB28
    BB3 -->|"COMPUTED JUMP"| BB30
    BB3 -->|"COMPUTED JUMP"| BB32
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB34
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB34
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB34
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB34
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB34
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB34
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB34
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x65598c | 0x6559db | 20 |
| 1 | 0x6559dc | 0x655a53 | 30 |
| 2 | 0x655a54 | 0x655a63 | 4 |
| 3 | 0x655a64 | 0x655a67 | 1 |
| 4 | 0x655a68 | 0x655a9f | 14 |
| 5 | 0x655aa0 | 0x655aa7 | 2 |
| 6 | 0x655aa8 | 0x655ab7 | 4 |
| 7 | 0x655ab8 | 0x655ac7 | 4 |
| 8 | 0x655ac8 | 0x655acb | 1 |
| 9 | 0x655acc | 0x655adf | 5 |
| 10 | 0x655ae0 | 0x655aeb | 3 |
| 11 | 0x655aec | 0x655af7 | 3 |
| 12 | 0x655af8 | 0x655b03 | 3 |
| 13 | 0x655b04 | 0x655b13 | 4 |
| 14 | 0x655b14 | 0x655b27 | 5 |
| 15 | 0x655b28 | 0x655b7f | 22 |
| 16 | 0x655b80 | 0x655c13 | 37 |
| 17 | 0x655c14 | 0x655c2b | 6 |
| 18 | 0x655c2c | 0x655c53 | 10 |
| 19 | 0x655c54 | 0x655c5b | 2 |
| 20 | 0x655c5c | 0x655ccb | 28 |
| 21 | 0x655ccc | 0x655cf7 | 11 |
| 22 | 0x655cf8 | 0x655e47 | 84 |
| 23 | 0x655e48 | 0x655f5b | 69 |
| 24 | 0x655f5c | 0x655fbf | 25 |
| 25 | 0x655fc0 | 0x655fef | 12 |
| 26 | 0x655ff0 | 0x656093 | 41 |
| 27 | 0x656094 | 0x6560ff | 27 |
| 28 | 0x656100 | 0x656123 | 9 |
| 29 | 0x656124 | 0x656137 | 5 |
| 30 | 0x656138 | 0x656167 | 12 |
| 31 | 0x656168 | 0x65618b | 9 |
| 32 | 0x65618c | 0x6561e7 | 23 |
| 33 | 0x6561e8 | 0x656247 | 24 |
| 34 | 0x656248 | 0x65625b | 5 |
| 35 | 0x65625c | 0x65627b | 8 |
| 36 | 0x65627c | 0x65627f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |
| 0 | 8 |
| 0 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 11 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 0 | 22 |
| 22 | 23 |
| 22 | 24 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 10 | 0..9 | 9, 8, 22, 7, 6, 5, 4, 3, 2, 1 | out_edges=10 |
| jump_table_candidate | 0 | 0x655a64 | None | unknown |  | PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pLine | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x31ac40, 8) |
| call_arg | callee: (ram, 0x32fb40, 8) |
| call_arg | callee: (ram, 0x32e7f0, 8) |
| call_arg | callee: (ram, 0x32a700, 8) |
| global_write | addr: (unique, 0x10000e4e, 8) |
| call_arg | callee: (ram, 0x3236a0, 8) |
| global_write | addr: (unique, 0x10003350, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10003d1c, 8) |
| global_write | addr: (unique, 0x10000d0b, 8) |
| global_write | addr: (unique, 0x10000d0b, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| global_write | addr: (unique, 0x10002ec0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    Load2dEffect["Load2dEffect"]
    None_callee[""]
    Load2dEffect -->|"call"| None_callee
    sscanf_callee["sscanf"]
    Load2dEffect -->|"call"| sscanf_callee
    PushCurrentTxd_callee["PushCurrentTxd"]
    Load2dEffect -->|"call"| PushCurrentTxd_callee
    FindTxdSlot_callee["FindTxdSlot"]
    Load2dEffect -->|"call"| FindTxdSlot_callee
    SetCurrentTxd_callee["SetCurrentTxd"]
    Load2dEffect -->|"call"| SetCurrentTxd_callee
    Get2dEffectStore_callee["Get2dEffectStore"]
    Load2dEffect -->|"call"| Get2dEffectStore_callee
    Add2dEffect_callee["Add2dEffect"]
    Load2dEffect -->|"call"| Add2dEffect_callee
    sscanf_callee["sscanf"]
    Load2dEffect -->|"call"| sscanf_callee
    sscanf_callee["sscanf"]
    Load2dEffect -->|"call"| sscanf_callee
    RwTextureRead_callee["RwTextureRead"]
    Load2dEffect -->|"call"| RwTextureRead_callee
    RwTextureRead_callee["RwTextureRead"]
    Load2dEffect -->|"call"| RwTextureRead_callee
    sscanf_callee["sscanf"]
    Load2dEffect -->|"call"| sscanf_callee
    sscanf_callee["sscanf"]
    Load2dEffect -->|"call"| sscanf_callee
    strcpy_callee["strcpy"]
    Load2dEffect -->|"call"| strcpy_callee
    sscanf_callee["sscanf"]
    Load2dEffect -->|"call"| sscanf_callee
    sscanf_callee["sscanf"]
    Load2dEffect -->|"call"| sscanf_callee
    strncpy_callee["strncpy"]
    Load2dEffect -->|"call"| strncpy_callee
    sscanf_callee["sscanf"]
    Load2dEffect -->|"call"| sscanf_callee
    Malloc_callee["Malloc"]
    Load2dEffect -->|"call"| Malloc_callee
    sscanf_callee["sscanf"]
    Load2dEffect -->|"call"| sscanf_callee
    sscanf_callee["sscanf"]
    Load2dEffect -->|"call"| sscanf_callee
    sscanf_callee["sscanf"]
    Load2dEffect -->|"call"| sscanf_callee
    PopCurrentTxd_callee["PopCurrentTxd"]
    Load2dEffect -->|"call"| PopCurrentTxd_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    Load2dEffect -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x6559ac` | No | No |  |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x6559dc` | No | Yes | sscanf |
| `PushCurrentTxd` | `CTxdStore` | `0x31ac40` | `0x6559e0` | No | Yes | PushCurrentTxd |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x6559ec` | No | Yes | FindTxdSlot |
| `SetCurrentTxd` | `CTxdStore` | `0x32e7f0` | `0x6559f4` | No | Yes | SetCurrentTxd |
| `Get2dEffectStore` | `CModelInfo` | `0x32a700` | `0x655a08` | No | Yes | Get2dEffectStore |
| `Add2dEffect` | `CBaseModelInfo` | `0x3236a0` | `0x655a28` | No | Yes | Add2dEffect |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x655aa0` | No | Yes | sscanf |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x655b80` | No | Yes | sscanf |
| `RwTextureRead` | `—` | `0x318f90` | `0x655bf4` | No | Yes | RwTextureRead |
| `RwTextureRead` | `—` | `0x318f90` | `0x655c04` | No | Yes | RwTextureRead |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x655c54` | No | Yes | sscanf |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x655ccc` | No | Yes | sscanf |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x655ce0` | No | Yes | strcpy |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x655e48` | No | Yes | sscanf |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x655fc0` | No | Yes | sscanf |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x655fe8` | No | Yes | strncpy |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x656094` | No | Yes | sscanf |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x6560d0` | No | Yes | Malloc |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x656124` | No | Yes | sscanf |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x656168` | No | Yes | sscanf |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x6561e8` | No | Yes | sscanf |
| `PopCurrentTxd` | `CTxdStore` | `0x327560` | `0x656248` | No | Yes | PopCurrentTxd |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x65627c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b450` | — | — | INDIRECTION | No | Yes |
| `0x8dbf50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CFileLoader::Load2dEffect | CFileLoader | WRITE | Yes | Yes |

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

