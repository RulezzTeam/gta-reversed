_Part 1 of 2_ | [Next part](CTempColModels_Initialise_0x65c464_2.md)

---

# Function: `Initialise`

> **Qualified Name:** `CTempColModels::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65c464` |
| **Signature** | `void Initialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTempColModels` |
| **Class** | `CTempColModels` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 989 |
| **Body Range** | `0x65c464` .. `0x65d3d7` |

## Function Metadata

**Comment:**

Init_overlay.cpp:1896
DWARF DIE: c31763
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65c464
 * Qualified namespace: CTempColModels
 * Class / struct (namespace): CTempColModels
 * Signature: void Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Set @ 0x319ee0 | CSphere
 * CALLEE: Set @ 0x31f5c0 | CBox
 * CALLEE: AllocateData @ 0x323c00 | CColModel
 * CALLEE: Set @ 0x32b450 | CColSphere
 * CALLEE: Set @ 0x331980 | CColLine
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
 * TYPE: CCollisionData * | CCollisionData
 */

/* Init_overlay.cpp:1896
   DWARF DIE: c31763
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTempColModels::Initialise(void)

{
  CCollisionData *pCVar1;
  RwV3d local_a0;
  RwV3d local_90;
  
                    /* Unresolved local var: CCollisionData * pColData@[???] */
  local_90.x = 0.0;
  local_90.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.z = 0.0;
  CSphere::Set(&ms_colModelBBox.super_CBoundingBox.m_sphereBound,2.0,(CVector *)&local_90);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = -2.0;
  local_90.y = -2.0;
  local_90.z = -2.0;
  local_a0.x = 2.0;
  local_a0.y = 2.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_a0.z = 2.0;
  CBox::Set((CBox *)&ms_colModelBBox,(CVector *)&local_90,(CVector *)&local_a0);
  ms_colModelBBox.m_level = '\0';
  local_90.x = 0.0;
  local_90.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.z = 0.0;
  CSphere::Set(&ms_colModelCutObj[0].super_CBoundingBox.m_sphereBound,2.0,(CVector *)&local_90);
  local_90.x = -2.0;
  local_90.y = -2.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.z = -2.0;
  local_a0.x = 2.0;
  local_a0.y = 2.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_a0.z = 2.0;
  CBox::Set((CBox *)ms_colModelCutObj,(CVector *)&local_90,(CVector *)&local_a0);
  ms_colModelCutObj[0].m_level = '\0';
  local_90.x = 0.0;
  local_90.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.z = 0.0;
  CSphere::Set(&ms_colModelCutObj[1].super_CBoundingBox.m_sphereBound,2.0,(CVector *)&local_90);
  local_90.x = -2.0;
  local_90.y = -2.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.z = -2.0;
  local_a0.x = 2.0;
  local_a0.y = 2.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_a0.z = 2.0;
  CBox::Set((CBox *)(ms_colModelCutObj + 1),(CVector *)&local_90,(CVector *)&local_a0);
  ms_colModelCutObj[1].m_level = '\0';
  local_90.x = 0.0;
  local_90.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.z = 0.0;
  CSphere::Set(&ms_colModelCutObj[2].super_CBoundingBox.m_sphereBound,2.0,(CVector *)&local_90);
  local_90.x = -2.0;
  local_90.y = -2.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.z = -2.0;
  local_a0.x = 2.0;
  local_a0.y = 2.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_a0.z = 2.0;
  CBox::Set((CBox *)(ms_colModelCutObj + 2),(CVector *)&local_90,(CVector *)&local_a0);
  ms_colModelCutObj[2].m_level = '\0';
  local_90.x = 0.0;
  local_90.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.z = 0.0;
  CSphere::Set(&ms_colModelCutObj[3].super_CBoundingBox.m_sphereBound,2.0,(CVector *)&local_90);
  local_90.x = -2.0;
  local_90.y = -2.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.z = -2.0;
  local_a0.x = 2.0;
  local_a0.y = 2.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_a0.z = 2.0;
  CBox::Set((CBox *)(ms_colModelCutObj + 3),(CVector *)&local_90,(CVector *)&local_a0);
  ms_colModelCutObj[3].m_level = '\0';
  local_90.x = 0.0;
  local_90.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.z = 0.0;
  CSphere::Set(&ms_colModelCutObj[4].super_CBoundingBox.m_sphereBound,2.0,(CVector *)&local_90);
  local_90.x = -2.0;
  local_90.y = -2.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.z = -2.0;
  local_a0.x = 2.0;
  local_a0.y = 2.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_a0.z = 2.0;
  CBox::Set((CBox *)(ms_colModelCutObj + 4),(CVector *)&local_90,(CVector *)&local_a0);
  ms_colModelCutObj[4].m_level = '\0';
  CColModel::AllocateData(&ms_colModelPed1,3,0,2,0,0,false);
  pCVar1 = ms_colModelPed1.m_pColData;
                    /* Begin: inline CCollisionData * GetCollisionData(CColModel * this) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = 0.0;
  local_90.y = 0.0;
  local_90.z = -0.19999999;
  CColSphere::Set((ms_colModelPed1.m_pColData)->m_pSphereArray,0.35,(CVector *)&local_90,'>','\0',
                  0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = 0.0;
  local_90.y = 0.0;
  local_90.z = 0.20000005;
  CColSphere::Set(pCVar1->m_pSphereArray + 1,0.35,(CVector *)&local_90,'>','\x01',0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = 0.0;
  local_90.y = 0.0;
  local_90.z = 0.6;
  CColSphere::Set(pCVar1->m_pSphereArray + 2,0.35,(CVector *)&local_90,'>','\x02',0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = 0.0;
  local_90.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.z = 0.0;
  local_a0.x = 0.0;
  local_a0.y = 0.0;
  local_a0.z = -1.0;
  CColLine::Set((pCVar1->field_9).m_pLineArray,(CVector *)&local_90,(CVector *)&local_a0);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = 0.0;
  local_90.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.z = 0.0;
  local_a0.x = 0.0;
  local_a0.y = 0.0;
  local_a0.z = 1.0;
  CColLine::Set((CColLine *)&((pCVar1->field_9).m_pDiskArray)->m_fThickness,(CVector *)&local_90,
                (CVector *)&local_a0);
  (pCVar1->field_3).m_nNoOfLines = '\0';
  local_90.x = 0.0;
  local_90.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.z = 0.0;
  CSphere::Set(&ms_colModelPed1.super_CBoundingBox.m_sphereBound,1.0,(CVector *)&local_90);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = -0.35;
  local_90.y = -0.35;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.z = -1.0;
  local_a0.x = 0.35;
  local_a0.y = 0.35;
  local_a0.z = 0.95;
  CBox::Set((CBox *)&ms_colModelPed1,(CVector *)&local_90,(CVector *)&local_a0);
  ms_colModelPed1.m_level = '\0';
  CColModel::AllocateData(&ms_colModelPed2,9,0,2,0,0,false);
  pCVar1 = ms_colModelPed2.m_pColData;
  local_90.x = 0.0;
  local_90.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.z = -0.19999999;
  CColSphere::Set((ms_colModelPed2.m_pColData)->m_pSphereArray,0.35,(CVector *)&local_90,'>','\0',
                  0xff);
  local_90.x = 0.0;
  local_90.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.z = 0.20000005;
  CColSphere::Set(pCVar1->m_pSphereArray + 1,0.35,(CVector *)&local_90,'>','\x01',0xff);
  local_90.x = 0.0;
  local_90.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.z = 0.6;
  CColSphere::Set(pCVar1->m_pSphereArray + 2,0.35,(CVector *)&local_90,'>','\x02',0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = 0.18;
  local_90.y = 0.35;
  local_90.z = 0.75;
  CColSphere::Set(pCVar1->m_pSphereArray + 3,0.13,(CVector *)&local_90,'>','\x06',0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = 0.18;
  local_90.y = 0.5;
  local_90.z = 0.75;
  CColSphere::Set(pCVar1->m_pSphereArray + 4,0.13,(CVector *)&local_90,'>','\x06',0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = -0.18;
  local_90.y = 0.35;
  local_90.z = 0.75;
  CColSphere::Set(pCVar1->m_pSphereArray + 5,0.13,(CVector *)&local_90,'>','\x05',0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = -0.18;
  local_90.y = 0.5;
  local_90.z = 0.75;
  CColSphere::Set(pCVar1->m_pSphereArray + 6,0.13,(CVector *)&local_90,'>','\x05',0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = 0.0;
  local_90.y = 0.5;
  local_90.z = 0.45000005;
  CColSphere::Set(pCVar1->m_pSphereArray + 7,0.2,(CVector *)&local_90,'>','\b',0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = 0.0;
  local_90.y = 0.55;
  local_90.z = 0.20000005;
  CColSphere::Set(pCVar1->m_pSphereArray + 8,0.35,(CVector *)&local_90,'>','\x04',0xff);
  local_90.x = 0.0;
  local_90.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.z = 0.0;
  local_a0.x = 0.0;
  local_a0.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_a0.z = -1.0;
  CColLine::Set((pCVar1->field_9).m_pLineArray,(CVector *)&local_90,(CVector *)&local_a0);
  local_90.x = 0.0;
  local_90.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.z = 0.0;
  local_a0.x = 0.0;
  local_a0.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_a0.z = 1.0;
  CColLine::Set((CColLine *)&((pCVar1->field_9).m_pDiskArray)->m_fThickness,(CVector *)&local_90,
                (CVector *)&local_a0);
  (pCVar1->field_3).m_nNoOfLines = '\0';
  local_90.x = 0.0;
  local_90.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.z = 0.0;
  CSphere::Set(&ms_colModelPed2.super_CBoundingBox.m_sphereBound,1.0,(CVector *)&local_90);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = -0.35;
  local_90.y = -0.35;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.z = -1.0;
  local_a0.x = 0.35;
  local_a0.y = 0.9;
  local_a0.z = 0.95;
  CBox::Set((CBox *)&ms_colModelPed2,(CVector *)&local_90,(CVector *)&local_a0);
  ms_colModelPed2.m_level = '\0';
  CColModel::AllocateData(&ms_colModelDoor1,3,0,0,0,0,false);
  pCVar1 = ms_colModelDoor1.m_pColData;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = 0.0;
  local_90.y = -0.25;
  local_90.z = -0.35;
  CColSphere::Set((ms_colModelDoor1.m_pColData)->m_pSphereArray,0.15,(CVector *)&local_90,'@','\0',
                  0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = 0.0;
  local_90.y = -0.95;
  local_90.z = -0.35;
  CColSphere::Set(pCVar1->m_pSphereArray + 1,0.15,(CVector *)&local_90,'@','\0',0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = 0.0;
  local_90.y = -0.6;
  local_90.z = 0.25;
  CColSphere::Set(pCVar1->m_pSphereArray + 2,0.25,(CVector *)&local_90,'@','\0',0xff);
  local_90.x = 0.0;
  local_90.y = -0.6;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.z = 0.0;
  CSphere::Set(&ms_colModelDoor1.super_CBoundingBox.m_sphereBound,1.5,(CVector *)&local_90);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = -0.3;
  local_90.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.z = -0.6;
  local_a0.x = 0.3;
  local_a0.y = -1.2;
  local_a0.z = 0.6;
  CBox::Set((CBox *)&ms_colModelDoor1,(CVector *)&local_90,(CVector *)&local_a0);
  ms_colModelDoor1.m_level = '\0';
  CColModel::AllocateData(&ms_colModelBumper1,4,0,0,0,0,false);
  pCVar1 = ms_colModelBumper1.m_pColData;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = 0.85;
  local_90.y = -0.05;
  local_90.z = 0.0;
  CColSphere::Set((ms_colModelBumper1.m_pColData)->m_pSphereArray,0.15,(CVector *)&local_90,'@','\0'
                  ,0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = 0.4;
  local_90.y = 0.05;
  local_90.z = 0.0;
  CColSphere::Set(pCVar1->m_pSphereArray + 1,0.15,(CVector *)&local_90,'@','\0',0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = -0.4;
  local_90.y = 0.05;
  local_90.z = 0.0;
  CColSphere::Set(pCVar1->m_pSphereArray + 2,0.15,(CVector *)&local_90,'@','\0',0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = -0.85;
  local_90.y = -0.05;
  local_90.z = 0.0;
  CColSphere::Set(pCVar1->m_pSphereArray + 3,0.15,(CVector *)&local_90,'@','\0',0xff);
  local_90.x = 0.0;
  local_90.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.z = 0.0;
  CSphere::Set(&ms_colModelBumper1.super_CBoundingBox.m_sphereBound,2.2,(CVector *)&local_90);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = -1.2;
  local_90.y = -0.3;
  local_90.z = -0.2;
  local_a0.x = 1.2;
  local_a0.y = 0.3;
  local_a0.z = 0.2;
  CBox::Set((CBox *)&ms_colModelBumper1,(CVector *)&local_90,(CVector *)&local_a0);
  ms_colModelBumper1.m_level = '\0';
  CColModel::AllocateData(&ms_colModelPanel1,4,0,0,0,0,false);
  pCVar1 = ms_colModelPanel1.m_pColData;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = 0.15;
  local_90.y = 0.45;
  local_90.z = 0.0;
  CColSphere::Set((ms_colModelPanel1.m_pColData)->m_pSphereArray,0.15,(CVector *)&local_90,'@','\0',
                  0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = 0.15;
  local_90.y = -0.45;
  local_90.z = 0.0;
  CColSphere::Set(pCVar1->m_pSphereArray + 1,0.15,(CVector *)&local_90,'@','\0',0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = -0.15;
  local_90.y = -0.45;
  local_90.z = 0.0;
  CColSphere::Set(pCVar1->m_pSphereArray + 2,0.15,(CVector *)&local_90,'@','\0',0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = -0.15;
  local_90.y = 0.45;
  local_90.z = 0.0;
  CColSphere::Set(pCVar1->m_pSphereArray + 3,0.15,(CVector *)&local_90,'@','\0',0xff);
  local_90.x = 0.0;
  local_90.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.z = 0.0;
  CSphere::Set(&ms_colModelPanel1.super_CBoundingBox.m_sphereBound,1.4,(CVector *)&local_90);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = -0.3;
  local_90.y = -0.6;
  local_90.z = -0.15;
  local_a0.x = 0.3;
  local_a0.y = 0.6;
  local_a0.z = 0.15;
  CBox::Set((CBox *)&ms_colModelPanel1,(CVector *)&local_90,(CVector *)&local_a0);
  ms_colModelPanel1.m_level = '\0';
  CColModel::AllocateData(&ms_colModelBonnet1,4,0,0,0,0,false);
  pCVar1 = ms_colModelBonnet1.m_pColData;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = -0.4;
  local_90.y = 0.1;
  local_90.z = 0.0;
  CColSphere::Set((ms_colModelBonnet1.m_pColData)->m_pSphereArray,0.2,(CVector *)&local_90,'@','\0',
                  0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = -0.4;
  local_90.y = 0.9;
  local_90.z = 0.0;
  CColSphere::Set(pCVar1->m_pSphereArray + 1,0.2,(CVector *)&local_90,'@','\0',0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = 0.4;
  local_90.y = 0.1;
  local_90.z = 0.0;
  CColSphere::Set(pCVar1->m_pSphereArray + 2,0.2,(CVector *)&local_90,'@','\0',0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = 0.4;
  local_90.y = 0.9;
  local_90.z = 0.0;
  CColSphere::Set(pCVar1->m_pSphereArray + 3,0.2,(CVector *)&local_90,'@','\0',0xff);
  local_90.x = 0.0;
  local_90.y = 0.5;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.z = 0.0;
  CSphere::Set(&ms_colModelBonnet1.super_CBoundingBox.m_sphereBound,1.7,(CVector *)&local_90);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = -0.7;
  local_90.y = -0.2;
  local_90.z = -0.3;
  local_a0.x = 0.7;
  local_a0.y = 1.2;
  local_a0.z = 0.3;
  CBox::Set((CBox *)&ms_colModelBonnet1,(CVector *)&local_90,(CVector *)&local_a0);
  ms_colModelBonnet1.m_level = '\0';
  CColModel::AllocateData(&ms_colModelBoot1,4,0,0,0,0,false);
  pCVar1 = ms_colModelBoot1.m_pColData;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = -0.4;
  local_90.y = -0.1;
  local_90.z = 0.0;
  CColSphere::Set((ms_colModelBoot1.m_pColData)->m_pSphereArray,0.2,(CVector *)&local_90,'@','\0',
                  0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = -0.4;
  local_90.y = -0.6;
  local_90.z = 0.0;
  CColSphere::Set(pCVar1->m_pSphereArray + 1,0.2,(CVector *)&local_90,'@','\0',0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = 0.4;
  local_90.y = -0.1;
  local_90.z = 0.0;
  CColSphere::Set(pCVar1->m_pSphereArray + 2,0.2,(CVector *)&local_90,'@','\0',0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = 0.4;
  local_90.y = -0.6;
  local_90.z = 0.0;
  CColSphere::Set(pCVar1->m_pSphereArray + 3,0.2,(CVector *)&local_90,'@','\0',0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = 0.0;
  local_90.y = -0.4;
  local_90.z = 0.0;
  CSphere::Set(&ms_colModelBoot1.super_CBoundingBox.m_sphereBound,1.4,(CVector *)&local_90);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = -0.7;
  local_90.y = -0.9;
  local_90.z = -0.3;
  local_a0.x = 0.7;
  local_a0.y = 0.2;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_a0.z = 0.3;
  CBox::Set((CBox *)&ms_colModelBoot1,(CVector *)&local_90,(CVector *)&local_a0);
  ms_colModelBoot1.m_level = '\0';
  CColModel::AllocateData(&ms_colModelWheel1,2,0,0,0,0,false);
  pCVar1 = ms_colModelWheel1.m_pColData;
  local_90.x = -0.3;
  local_90.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.z = 0.0;
  CColSphere::Set((ms_colModelWheel1.m_pColData)->m_pSphereArray,0.35,(CVector *)&local_90,'<','\0',
                  0xff);
  local_90.x = 0.3;
  local_90.y = 0.0;
  local_90.z = 0.0;
  CColSphere::Set(pCVar1->m_pSphereArray + 1,0.35,(CVector *)&local_90,'<','\0',0xff);
  local_90.x = 0.0;
  local_90.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.z = 0.0;
  CSphere::Set(&ms_colModelWheel1.super_CBoundingBox.m_sphereBound,1.4,(CVector *)&local_90);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = -0.7;
  local_90.y = -0.4;
  local_90.z = -0.4;
  local_a0.x = 0.7;
  local_a0.y = 0.4;
  local_a0.z = 0.4;
  CBox::Set((CBox *)&ms_colModelWheel1,(CVector *)&local_90,(CVector *)&local_a0);
  ms_colModelWheel1.m_level = '\0';
  CColModel::AllocateData(&ms_colModelBodyPart1,2,0,0,0,0,false);
  pCVar1 = ms_colModelBodyPart1.m_pColData;
  local_90.x = 0.0;
  local_90.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.z = 0.0;
  CColSphere::Set((ms_colModelBodyPart1.m_pColData)->m_pSphereArray,0.2,(CVector *)&local_90,'>',
                  '\0',0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = 0.8;
  local_90.y = 0.0;
  local_90.z = 0.0;
  CColSphere::Set(pCVar1->m_pSphereArray + 1,0.2,(CVector *)&local_90,'>','\0',0xff);
  local_90.x = 0.4;
  local_90.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.z = 0.0;
  CSphere::Set(&ms_colModelBodyPart1.super_CBoundingBox.m_sphereBound,0.7,(CVector *)&local_90);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = -0.3;
  local_90.y = -0.3;
  local_90.z = -0.3;
  local_a0.x = 1.1;
  local_a0.y = 0.3;
  local_a0.z = 0.3;
  CBox::Set((CBox *)&ms_colModelBodyPart1,(CVector *)&local_90,(CVector *)&local_a0);
  ms_colModelBodyPart1.m_level = '\0';
  CColModel::AllocateData(&ms_colModelBodyPart2,2,0,0,0,0,false);
  pCVar1 = ms_colModelBodyPart2.m_pColData;
  local_90.x = 0.0;
  local_90.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.z = 0.0;
  CColSphere::Set((ms_colModelBodyPart2.m_pColData)->m_pSphereArray,0.15,(CVector *)&local_90,'>',
                  '\0',0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = 0.5;
  local_90.y = 0.0;
  local_90.z = 0.0;
  CColSphere::Set(pCVar1->m_pSphereArray + 1,0.15,(CVector *)&local_90,'>','\0',0xff);
  local_90.x = 0.25;
  local_90.y = 0.0;
  local_90.z = 0.0;
  CSphere::Set(&ms_colModelBodyPart2.super_CBoundingBox.m_sphereBound,0.5,(CVector *)&local_90);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_a0.x = 0.7;
  local_a0.y = 0.2;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.x = -0.2;
  local_90.y = -0.2;
  local_90.z = -0.2;
  local_a0.z = 0.2;
  CBox::Set((CBox *)&ms_colModelBodyPart2,(CVector *)&local_90,(CVector *)&local_a0);
  ms_colModelBodyPart2.m_level = '\0';
                    /* Begin: inline void SetBoundBoxMin(CBoundingBox * this, CVector * vec) */
                    /* Begin: inline void SetBoundRadius(CBoundingBox * this, float r) */
  ms_colModelWeapon.super_CBoundingBox.m_sphereBound.m_fRadius = 0.25;
  ms_colModelWeapon.super_CBoundingBox.m_boxBound.m_vecMin.super_RwV3d.z = -0.25;
  ms_colModelWeapon.super_CBoundingBox.m_boxBound.m_vecMax.super_RwV3d.x = 0.25;
                    /* Begin: inline void SetBoundBoxMax(CBoundingBox * this, CVector * vec) */
  ms_colModelWeapon.super_CBoundingBox.m_boxBound.m_vecMin.super_RwV3d.x = -0.25;
  ms_colModelWeapon.super_CBoundingBox.m_boxBound.m_vecMin.super_RwV3d.y = -0.25;
  ms_colModelWeapon.super_CBoundingBox.m_boxBound.m_vecMax.super_RwV3d.y = 0.25;
  ms_colModelWeapon.super_CBoundingBox.m_boxBound.m_vecMax.super_RwV3d.z = 0.25;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65c464` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x65c464` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x65c464` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x65c464` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x65c464` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x65c464` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x65c464` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x65c464` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x65c464` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x65c464` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x65c464` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x65c464` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x65c464` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x65c464` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x65c464` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x65c464` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x65c464` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x65c464` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x65c464` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x65c464` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x65c48c` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 21 | `0x65c48c` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x65c48c` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x65c490` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x65c4a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x65c4ac` | **CALL** | `` | `(ram, 0x319ee0, 8), (unique, 0x10000333, 8), (const, 0x40000000, 4), ...` | Direct function call |
| 26 | `0x65c4ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x65c4ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x65c4ac` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x65c4ac` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x65c4ac` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x65c4ac` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x65c4ac` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x65c4ac` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x65c4ac` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x65c4ac` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x65c4ac` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x65c4ac` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x65c4ac` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x65c4ac` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x65c4ac` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x65c4ac` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x65c4ac` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x65c4ac` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x65c4ac` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x65c4ac` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x65c4ac` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x65c4ac` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x65c4ac` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x65c4ac` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x65c4ac` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x65c4ac` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x65c4ac` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x65c4ac` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x65c4ac` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x65c4ac` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x65c4ac` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x65c4ac` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x65c4ac` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(const, 0x0, 8), (const, 0xa760c8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x65c4ac` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(unique, 0x1000032b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x65c4ac` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x100005bb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x65c4ac` | **CAST** | `(unique, 0x10000c4b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 62 | `0x65c4c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x65c4cc` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 64 | `0x65c4cc` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 65 | `0x65c4cc` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 66 | `0x65c4d0` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 67 | `0x65c4d4` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 68 | `0x65c4d4` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 69 | `0x65c4d4` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 70 | `0x65c4d8` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 71 | `0x65c4dc` | **CALL** | `` | `(ram, 0x31f5c0, 8), (unique, 0x10000c53, 8), (unique, 0x10000c5b, 8),...` | Direct function call |
| 72 | `0x65c4dc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x65c4dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x65c4dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x65c4dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x65c4dc` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x65c4dc` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x65c4dc` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x65c4dc` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x65c4dc` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x65c4dc` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x65c4dc` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x65c4dc` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x65c4dc` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x65c4dc` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x65c4dc` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x65c4dc` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x65c4dc` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x65c4dc` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x65c4dc` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x65c4dc` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x65c4dc` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x65c4dc` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x65c4dc` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x65c4dc` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x65c4dc` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x65c4dc` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x65c4dc` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x65c4dc` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x65c4dc` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x65c4dc` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x65c4dc` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x65c4dc` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x65c4dc` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x65c4dc` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x65c4dc` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(const, 0x0, 8), (const, 0xa760c8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x65c4dc` | **CAST** | `(unique, 0x10000c53, 8)` | `(unique, 0x10000323, 8)` | Type cast without changing bit representation |
| 108 | `0x65c4dc` | **CAST** | `(unique, 0x10000c5b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 109 | `0x65c4dc` | **CAST** | `(unique, 0x10000c63, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 110 | `0x65c4e0` | **COPY** | `(ram, 0xa760f0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 111 | `0x65c4e4` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 112 | `0x65c4e4` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 113 | `0x65c4e4` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 114 | `0x65c4e8` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 115 | `0x65c4f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x65c500` | **CALL** | `` | `(ram, 0x319ee0, 8), (unique, 0x1000034b, 8), (const, 0x40000000, 4), ...` | Direct function call |
| 117 | `0x65c500` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x65c500` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x65c500` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x65c500` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x65c500` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x65c500` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x65c500` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x65c500` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x65c500` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x65c500` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x65c500` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x65c500` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x65c500` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x65c500` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x65c500` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x65c500` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x65c500` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x65c500` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x65c500` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x65c500` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x65c500` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x65c500` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x65c500` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x65c500` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x65c500` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x65c500` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x65c500` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x65c500` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x65c500` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x65c500` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x65c500` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x65c500` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x65c500` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x65c500` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x65c500` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x65c500` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(unique, 0x10000343, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x65c500` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0x100005db, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x65c500` | **CAST** | `(unique, 0x10000c6b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 155 | `0x65c504` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x65c510` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 157 | `0x65c510` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 158 | `0x65c510` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 159 | `0x65c514` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 160 | `0x65c518` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 161 | `0x65c518` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 162 | `0x65c518` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 163 | `0x65c51c` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 164 | `0x65c520` | **CALL** | `` | `(ram, 0x31f5c0, 8), (unique, 0x10000c73, 8), (unique, 0x10000c7b, 8),...` | Direct function call |
| 165 | `0x65c520` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x65c520` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x65c520` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x65c520` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x65c520` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x65c520` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x65c520` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x65c520` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x65c520` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x65c520` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x65c520` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x65c520` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x65c520` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x65c520` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x65c520` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x65c520` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x65c520` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x65c520` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x65c520` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x65c520` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x65c520` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x65c520` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x65c520` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x65c520` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x65c520` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x65c520` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x65c520` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x65c520` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x65c520` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x65c520` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x65c520` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x65c520` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x65c520` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x65c520` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x65c520` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x65c520` | **CAST** | `(unique, 0x10000c73, 8)` | `(unique, 0x1000033b, 8)` | Type cast without changing bit representation |
| 201 | `0x65c520` | **CAST** | `(unique, 0x10000c7b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 202 | `0x65c520` | **CAST** | `(unique, 0x10000c83, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 203 | `0x65c528` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x65c530` | **COPY** | `(ram, 0xa76128, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 205 | `0x65c534` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 206 | `0x65c534` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 207 | `0x65c534` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 208 | `0x65c538` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 209 | `0x65c53c` | **CALL** | `` | `(ram, 0x319ee0, 8), (unique, 0x1000036b, 8), (const, 0x40000000, 4), ...` | Direct function call |
| 210 | `0x65c53c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x65c53c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x65c53c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x65c53c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x65c53c` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x65c53c` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x65c53c` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x65c53c` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x65c53c` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x65c53c` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x65c53c` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x65c53c` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x65c53c` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x65c53c` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x65c53c` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x65c53c` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x65c53c` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x65c53c` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x65c53c` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x65c53c` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x65c53c` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x65c53c` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x65c53c` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x65c53c` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x65c53c` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x65c53c` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x65c53c` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x65c53c` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x65c53c` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x65c53c` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x65c53c` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x65c53c` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x65c53c` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x65c53c` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x65c53c` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x65c53c` | **PTRADD** | `(unique, 0x100005fb, 8)` | `(unique, 0x10000363, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x65c53c` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(unique, 0x100005fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x65c53c` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0x10000603, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x65c53c` | **CAST** | `(unique, 0x10000c8b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 249 | `0x65c544` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x65c54c` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 251 | `0x65c54c` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 252 | `0x65c54c` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 253 | `0x65c550` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 254 | `0x65c554` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 255 | `0x65c554` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 256 | `0x65c554` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 257 | `0x65c558` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 258 | `0x65c55c` | **CALL** | `` | `(ram, 0x31f5c0, 8), (unique, 0x10000c93, 8), (unique, 0x10000c9b, 8),...` | Direct function call |
| 259 | `0x65c55c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x65c55c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x65c55c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x65c55c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x65c55c` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x65c55c` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x65c55c` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x65c55c` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x65c55c` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x65c55c` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x65c55c` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x65c55c` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x65c55c` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x65c55c` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x65c55c` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x65c55c` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x65c55c` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x65c55c` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x65c55c` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x65c55c` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x65c55c` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x65c55c` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x65c55c` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x65c55c` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x65c55c` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x65c55c` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x65c55c` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x65c55c` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x65c55c` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x65c55c` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x65c55c` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x65c55c` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x65c55c` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x65c55c` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x65c55c` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x65c55c` | **PTRADD** | `(unique, 0x1000035b, 8)` | `(unique, 0x10000353, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x65c55c` | **CAST** | `(unique, 0x10000c93, 8)` | `(unique, 0x1000035b, 8)` | Type cast without changing bit representation |
| 296 | `0x65c55c` | **CAST** | `(unique, 0x10000c9b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 297 | `0x65c55c` | **CAST** | `(unique, 0x10000ca3, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 298 | `0x65c564` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x65c56c` | **COPY** | `(ram, 0xa76160, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 300 | `0x65c570` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 301 | `0x65c570` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 302 | `0x65c570` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 303 | `0x65c574` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 304 | `0x65c578` | **CALL** | `` | `(ram, 0x319ee0, 8), (unique, 0x1000038b, 8), (const, 0x40000000, 4), ...` | Direct function call |
| 305 | `0x65c578` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x65c578` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x65c578` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x65c578` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x65c578` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x65c578` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x65c578` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x65c578` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x65c578` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x65c578` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x65c578` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x65c578` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x65c578` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x65c578` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x65c578` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x65c578` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x65c578` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x65c578` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x65c578` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x65c578` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x65c578` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x65c578` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x65c578` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x65c578` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x65c578` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x65c578` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x65c578` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x65c578` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x65c578` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x65c578` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x65c578` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x65c578` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x65c578` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x65c578` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x65c578` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x65c578` | **PTRADD** | `(unique, 0x1000062b, 8)` | `(unique, 0x10000383, 8), (const, 0x2, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x65c578` | **PTRSUB** | `(unique, 0x10000633, 8)` | `(unique, 0x1000062b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x65c578` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(unique, 0x10000633, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x65c578` | **CAST** | `(unique, 0x10000cab, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 344 | `0x65c580` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x65c588` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 346 | `0x65c588` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 347 | `0x65c588` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 348 | `0x65c58c` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 349 | `0x65c590` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 350 | `0x65c590` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 351 | `0x65c590` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 352 | `0x65c594` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 353 | `0x65c598` | **CALL** | `` | `(ram, 0x31f5c0, 8), (unique, 0x10000cb3, 8), (unique, 0x10000cbb, 8),...` | Direct function call |
| 354 | `0x65c598` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x65c598` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x65c598` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x65c598` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x65c598` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x65c598` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x65c598` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x65c598` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x65c598` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x65c598` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x65c598` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x65c598` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x65c598` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x65c598` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x65c598` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x65c598` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x65c598` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x65c598` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x65c598` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x65c598` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x65c598` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x65c598` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x65c598` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x65c598` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x65c598` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x65c598` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x65c598` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x65c598` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x65c598` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x65c598` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x65c598` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x65c598` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x65c598` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x65c598` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x65c598` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x65c598` | **PTRADD** | `(unique, 0x1000037b, 8)` | `(unique, 0x10000373, 8), (const, 0x2, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x65c598` | **CAST** | `(unique, 0x10000cb3, 8)` | `(unique, 0x1000037b, 8)` | Type cast without changing bit representation |
| 391 | `0x65c598` | **CAST** | `(unique, 0x10000cbb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 392 | `0x65c598` | **CAST** | `(unique, 0x10000cc3, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 393 | `0x65c5a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x65c5a8` | **COPY** | `(ram, 0xa76198, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 395 | `0x65c5ac` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 396 | `0x65c5ac` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 397 | `0x65c5ac` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 398 | `0x65c5b0` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 399 | `0x65c5b4` | **CALL** | `` | `(ram, 0x319ee0, 8), (unique, 0x100003ab, 8), (const, 0x40000000, 4), ...` | Direct function call |
| 400 | `0x65c5b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x65c5b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x65c5b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x65c5b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x65c5b4` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x65c5b4` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x65c5b4` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x65c5b4` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x65c5b4` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x65c5b4` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x65c5b4` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x65c5b4` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x65c5b4` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x65c5b4` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x65c5b4` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x65c5b4` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x65c5b4` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x65c5b4` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x65c5b4` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x65c5b4` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x65c5b4` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x65c5b4` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x65c5b4` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x65c5b4` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x65c5b4` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x65c5b4` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x65c5b4` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x65c5b4` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x65c5b4` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x65c5b4` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x65c5b4` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x65c5b4` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x65c5b4` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x65c5b4` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x65c5b4` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x65c5b4` | **PTRADD** | `(unique, 0x1000065b, 8)` | `(unique, 0x100003a3, 8), (const, 0x3, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 436 | `0x65c5b4` | **PTRSUB** | `(unique, 0x10000663, 8)` | `(unique, 0x1000065b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x65c5b4` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(unique, 0x10000663, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x65c5b4` | **CAST** | `(unique, 0x10000ccb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 439 | `0x65c5bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x65c5c4` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 441 | `0x65c5c4` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 442 | `0x65c5c4` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 443 | `0x65c5c8` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 444 | `0x65c5cc` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 445 | `0x65c5cc` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 446 | `0x65c5cc` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 447 | `0x65c5d0` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 448 | `0x65c5d4` | **CALL** | `` | `(ram, 0x31f5c0, 8), (unique, 0x10000cd3, 8), (unique, 0x10000cdb, 8),...` | Direct function call |
| 449 | `0x65c5d4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x65c5d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x65c5d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x65c5d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x65c5d4` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x65c5d4` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x65c5d4` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x65c5d4` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x65c5d4` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x65c5d4` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x65c5d4` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x65c5d4` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x65c5d4` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x65c5d4` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x65c5d4` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x65c5d4` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x65c5d4` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x65c5d4` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x65c5d4` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x65c5d4` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x65c5d4` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x65c5d4` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x65c5d4` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x65c5d4` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x65c5d4` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x65c5d4` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x65c5d4` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x65c5d4` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x65c5d4` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x65c5d4` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x65c5d4` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x65c5d4` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x65c5d4` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x65c5d4` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x65c5d4` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x65c5d4` | **PTRADD** | `(unique, 0x1000039b, 8)` | `(unique, 0x10000393, 8), (const, 0x3, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 485 | `0x65c5d4` | **CAST** | `(unique, 0x10000cd3, 8)` | `(unique, 0x1000039b, 8)` | Type cast without changing bit representation |
| 486 | `0x65c5d4` | **CAST** | `(unique, 0x10000cdb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 487 | `0x65c5d4` | **CAST** | `(unique, 0x10000ce3, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 488 | `0x65c5dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x65c5e4` | **COPY** | `(ram, 0xa761d0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 490 | `0x65c5e8` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 491 | `0x65c5e8` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 492 | `0x65c5e8` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 493 | `0x65c5ec` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 494 | `0x65c5f0` | **CALL** | `` | `(ram, 0x319ee0, 8), (unique, 0x100003cb, 8), (const, 0x40000000, 4), ...` | Direct function call |
| 495 | `0x65c5f0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x65c5f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x65c5f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x65c5f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x65c5f0` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x65c5f0` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x65c5f0` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x65c5f0` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x65c5f0` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x65c5f0` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x65c5f0` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x65c5f0` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x65c5f0` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x65c5f0` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x65c5f0` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x65c5f0` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x65c5f0` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x65c5f0` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x65c5f0` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x65c5f0` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x65c5f0` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x65c5f0` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x65c5f0` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x65c5f0` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x65c5f0` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x65c5f0` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x65c5f0` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x65c5f0` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x65c5f0` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x65c5f0` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x65c5f0` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x65c5f0` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x65c5f0` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x65c5f0` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x65c5f0` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x65c5f0` | **PTRADD** | `(unique, 0x1000068b, 8)` | `(unique, 0x100003c3, 8), (const, 0x4, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x65c5f0` | **PTRSUB** | `(unique, 0x10000693, 8)` | `(unique, 0x1000068b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x65c5f0` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0x10000693, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x65c5f0` | **CAST** | `(unique, 0x10000ceb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 534 | `0x65c5f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x65c600` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 536 | `0x65c600` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 537 | `0x65c600` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 538 | `0x65c604` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 539 | `0x65c608` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 540 | `0x65c608` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 541 | `0x65c608` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 542 | `0x65c60c` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 543 | `0x65c610` | **CALL** | `` | `(ram, 0x31f5c0, 8), (unique, 0x10000cf3, 8), (unique, 0x10000cfb, 8),...` | Direct function call |
| 544 | `0x65c610` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x65c610` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x65c610` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x65c610` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x65c610` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x65c610` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x65c610` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x65c610` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x65c610` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x65c610` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x65c610` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x65c610` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x65c610` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x65c610` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x65c610` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x65c610` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x65c610` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x65c610` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x65c610` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x65c610` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x65c610` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x65c610` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x65c610` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x65c610` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x65c610` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x65c610` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x65c610` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x65c610` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x65c610` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x65c610` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x65c610` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x65c610` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x65c610` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x65c610` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x65c610` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x65c610` | **PTRADD** | `(unique, 0x100003bb, 8)` | `(unique, 0x100003b3, 8), (const, 0x4, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 580 | `0x65c610` | **CAST** | `(unique, 0x10000cf3, 8)` | `(unique, 0x100003bb, 8)` | Type cast without changing bit representation |
| 581 | `0x65c610` | **CAST** | `(unique, 0x10000cfb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 582 | `0x65c610` | **CAST** | `(unique, 0x10000d03, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 583 | `0x65c614` | **COPY** | `(ram, 0xa76208, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 584 | `0x65c63c` | **CALL** | `` | `(ram, 0x323c00, 8), (unique, 0x100003d3, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 585 | `0x65c63c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x65c63c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x65c63c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x65c63c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x65c63c` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x65c63c` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x65c63c` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x65c63c` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x65c63c` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x65c63c` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x65c63c` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x65c63c` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x65c63c` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x65c63c` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x65c63c` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x65c63c` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x65c63c` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x65c63c` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x65c63c` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x65c63c` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x65c63c` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x65c63c` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x65c63c` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x65c63c` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x65c63c` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x65c63c` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x65c63c` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x65c63c` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x65c63c` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x65c63c` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x65c63c` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x65c63c` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x65c63c` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x65c63c` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x65c63c` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(const, 0x0, 8), (const, 0xa76560, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x65c63c` | **COPY** | `(unique, 0x10000bfb, 8)` | `(ram, 0xa76590, 8)` | Direct copy/assignment of a value |
| 621 | `0x65c650` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 622 | `0x65c650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa76590, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x65c658` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x65c66c` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 625 | `0x65c66c` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 626 | `0x65c66c` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 627 | `0x65c670` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0xbe4ccccc, 4)` | Direct copy/assignment of a value |
| 628 | `0x65c674` | **CALL** | `` | `(ram, 0x32b450, 8), (register, 0x4000, 8), (const, 0x3eb33333, 4), (u...` | Direct function call |
| 629 | `0x65c674` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x65c674` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x65c674` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x65c674` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x65c674` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x65c674` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x65c674` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x65c674` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x65c674` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x65c674` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x65c674` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x65c674` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x65c674` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x65c674` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x65c674` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x65c674` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x65c674` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x65c674` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x65c674` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x65c674` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x65c674` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x65c674` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x65c674` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x65c674` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x65c674` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x65c674` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x65c674` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x65c674` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x65c674` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x65c674` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x65c674` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x65c674` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x65c674` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x65c674` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x65c674` | **CAST** | `(unique, 0x10000d0b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 664 | `0x65c678` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 665 | `0x65c678` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bfb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x65c684` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x65c688` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 668 | `0x65c69c` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 669 | `0x65c69c` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 670 | `0x65c69c` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 671 | `0x65c6a0` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x3e4cccd0, 4)` | Direct copy/assignment of a value |
| 672 | `0x65c6a4` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3eb33333, 4), (un...` | Direct function call |
| 673 | `0x65c6a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x65c6a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x65c6a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x65c6a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x65c6a4` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x65c6a4` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x65c6a4` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x65c6a4` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x65c6a4` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x65c6a4` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x65c6a4` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x65c6a4` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x65c6a4` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x65c6a4` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x65c6a4` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x65c6a4` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x65c6a4` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x65c6a4` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x65c6a4` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x65c6a4` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x65c6a4` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x65c6a4` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x65c6a4` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x65c6a4` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x65c6a4` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x65c6a4` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x65c6a4` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x65c6a4` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x65c6a4` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x65c6a4` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x65c6a4` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x65c6a4` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x65c6a4` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x65c6a4` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x65c6a4` | **CAST** | `(unique, 0x10000d13, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 708 | `0x65c6a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 709 | `0x65c6a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bfb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x65c6b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x65c6b8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 712 | `0x65c6cc` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 713 | `0x65c6cc` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 714 | `0x65c6cc` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 715 | `0x65c6d0` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 716 | `0x65c6d4` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3eb33333, 4), (un...` | Direct function call |
| 717 | `0x65c6d4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x65c6d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x65c6d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x65c6d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x65c6d4` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x65c6d4` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x65c6d4` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x65c6d4` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x65c6d4` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x65c6d4` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x65c6d4` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x65c6d4` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x65c6d4` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x65c6d4` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x65c6d4` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x65c6d4` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x65c6d4` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x65c6d4` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x65c6d4` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x65c6d4` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x65c6d4` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x65c6d4` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x65c6d4` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x65c6d4` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x65c6d4` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x65c6d4` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x65c6d4` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x65c6d4` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x65c6d4` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x65c6d4` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x65c6d4` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x65c6d4` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x65c6d4` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x65c6d4` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x65c6d4` | **CAST** | `(unique, 0x10000d1b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 752 | `0x65c6d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d23, 8)` | Load value from memory address |
| 753 | `0x65c6d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bfb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x65c6d8` | **PTRSUB** | `(unique, 0x10000d23, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 755 | `0x65c6e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x65c6e8` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 757 | `0x65c6e8` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 758 | `0x65c6e8` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 759 | `0x65c6ec` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 760 | `0x65c6f0` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 761 | `0x65c6f0` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 762 | `0x65c6f0` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 763 | `0x65c6f4` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 764 | `0x65c6f8` | **CALL** | `` | `(ram, 0x331980, 8), (register, 0x4000, 8), (unique, 0x10000d2b, 8), (...` | Direct function call |
| 765 | `0x65c6f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x65c6f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x65c6f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x65c6f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x65c6f8` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x65c6f8` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x65c6f8` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x65c6f8` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x65c6f8` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x65c6f8` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x65c6f8` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x65c6f8` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x65c6f8` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x65c6f8` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x65c6f8` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x65c6f8` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x65c6f8` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x65c6f8` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x65c6f8` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x65c6f8` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x65c6f8` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x65c6f8` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x65c6f8` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x65c6f8` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x65c6f8` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x65c6f8` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x65c6f8` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x65c6f8` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x65c6f8` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x65c6f8` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x65c6f8` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x65c6f8` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x65c6f8` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x65c6f8` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x65c6f8` | **CAST** | `(unique, 0x10000d2b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 800 | `0x65c6f8` | **CAST** | `(unique, 0x10000d33, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 801 | `0x65c6fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d3b, 8)` | Load value from memory address |
| 802 | `0x65c6fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bfb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x65c6fc` | **PTRSUB** | `(unique, 0x10000d3b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 804 | `0x65c704` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x65c70c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x65c710` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 807 | `0x65c710` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 808 | `0x65c710` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 809 | `0x65c714` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 810 | `0x65c718` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 811 | `0x65c718` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 812 | `0x65c718` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 813 | `0x65c71c` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 814 | `0x65c720` | **CALL** | `` | `(ram, 0x331980, 8), (unique, 0x10000d43, 8), (unique, 0x10000d4b, 8),...` | Direct function call |
| 815 | `0x65c720` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x65c720` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x65c720` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x65c720` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x65c720` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x65c720` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x65c720` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x65c720` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x65c720` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x65c720` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x65c720` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x65c720` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x65c720` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x65c720` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x65c720` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x65c720` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x65c720` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x65c720` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x65c720` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x65c720` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x65c720` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x65c720` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x65c720` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x65c720` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x65c720` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x65c720` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x65c720` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x65c720` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x65c720` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x65c720` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x65c720` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x65c720` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x65c720` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x65c720` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x65c720` | **CAST** | `(unique, 0x10000d43, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 850 | `0x65c720` | **CAST** | `(unique, 0x10000d4b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 851 | `0x65c720` | **CAST** | `(unique, 0x10000d53, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 852 | `0x65c72c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x65c734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d5b, 8), (const, 0x0, 1)` | Store value to memory address |
| 854 | `0x65c734` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x65c734` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x65c734` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x65c734` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x65c734` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x65c734` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x65c734` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x65c734` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x65c734` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x65c734` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x65c734` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x65c734` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x65c734` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x65c734` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x65c734` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x65c734` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x65c734` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x65c734` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x65c734` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x65c734` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x65c734` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x65c734` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x65c734` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x65c734` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x65c734` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x65c734` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x65c734` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x65c734` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x65c734` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x65c734` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x65c734` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bfb, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x65c734` | **PTRSUB** | `(unique, 0x10000d5b, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 886 | `0x65c738` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 887 | `0x65c738` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 888 | `0x65c738` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 889 | `0x65c73c` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 890 | `0x65c740` | **CALL** | `` | `(ram, 0x319ee0, 8), (unique, 0x100003eb, 8), (const, 0x3f800000, 4), ...` | Direct function call |
| 891 | `0x65c740` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x65c740` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x65c740` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x65c740` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x65c740` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x65c740` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x65c740` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x65c740` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x65c740` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x65c740` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x65c740` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x65c740` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x65c740` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x65c740` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x65c740` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x65c740` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x65c740` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x65c740` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x65c740` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x65c740` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x65c740` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x65c740` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x65c740` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x65c740` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x65c740` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x65c740` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x65c740` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x65c740` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x65c740` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x65c740` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x65c740` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x65c740` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x65c740` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x65c740` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x65c740` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(const, 0x0, 8), (const, 0xa76560, 8)` | Pointer subtraction or struct field offset access |
| 926 | `0x65c740` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(unique, 0x100003e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 927 | `0x65c740` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x1000072b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x65c740` | **CAST** | `(unique, 0x10000d63, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 929 | `0x65c764` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x65c770` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 931 | `0x65c770` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0xbeb33333, 4)` | Direct copy/assignment of a value |
| 932 | `0x65c770` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0xbeb33333, 4)` | Direct copy/assignment of a value |
| 933 | `0x65c774` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 934 | `0x65c778` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 935 | `0x65c778` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x3eb33333, 4)` | Direct copy/assignment of a value |
| 936 | `0x65c778` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x3eb33333, 4)` | Direct copy/assignment of a value |
| 937 | `0x65c77c` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x3f733333, 4)` | Direct copy/assignment of a value |
| 938 | `0x65c780` | **CALL** | `` | `(ram, 0x31f5c0, 8), (unique, 0x10000d6b, 8), (unique, 0x10000d73, 8),...` | Direct function call |
| 939 | `0x65c780` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x65c780` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x65c780` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x65c780` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x65c780` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x65c780` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x65c780` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x65c780` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x65c780` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x65c780` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x65c780` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x65c780` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x65c780` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x65c780` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x65c780` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x65c780` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x65c780` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x65c780` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x65c780` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x65c780` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x65c780` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x65c780` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x65c780` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x65c780` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x65c780` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x65c780` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x65c780` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x65c780` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x65c780` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x65c780` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x65c780` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x65c780` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x65c780` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x65c780` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x65c780` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(const, 0x0, 8), (const, 0xa76560, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x65c780` | **CAST** | `(unique, 0x10000d6b, 8)` | `(unique, 0x100003db, 8)` | Type cast without changing bit representation |
| 975 | `0x65c780` | **CAST** | `(unique, 0x10000d73, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 976 | `0x65c780` | **CAST** | `(unique, 0x10000d7b, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 977 | `0x65c784` | **COPY** | `(ram, 0xa76588, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 978 | `0x65c7ac` | **CALL** | `` | `(ram, 0x323c00, 8), (unique, 0x100003f3, 8), (const, 0x9, 4), (const,...` | Direct function call |
| 979 | `0x65c7ac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x65c7ac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x65c7ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x65c7ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x65c7ac` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x65c7ac` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x65c7ac` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x65c7ac` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x65c7ac` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x65c7ac` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x65c7ac` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x65c7ac` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x65c7ac` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x65c7ac` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x65c7ac` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x65c7ac` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x65c7ac` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x65c7ac` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x65c7ac` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x65c7ac` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x65c7ac` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x65c7ac` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x65c7ac` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x65c7ac` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x65c7ac` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x65c7ac` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x65c7ac` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x65c7ac` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x65c7ac` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x65c7ac` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x65c7ac` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x65c7ac` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x65c7ac` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x65c7ac` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x65c7ac` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(const, 0x0, 8), (const, 0xa76598, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x65c7ac` | **COPY** | `(unique, 0x10000c03, 8)` | `(ram, 0xa765c8, 8)` | Direct copy/assignment of a value |
| 1015 | `0x65c7b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1016 | `0x65c7c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1017 | `0x65c7c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa765c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x65c7cc` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 1019 | `0x65c7cc` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1020 | `0x65c7cc` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1021 | `0x65c7d0` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0xbe4ccccc, 4)` | Direct copy/assignment of a value |
| 1022 | `0x65c7d4` | **CALL** | `` | `(ram, 0x32b450, 8), (register, 0x4000, 8), (const, 0x3eb33333, 4), (u...` | Direct function call |
| 1023 | `0x65c7d4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x65c7d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x65c7d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x65c7d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x65c7d4` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x65c7d4` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x65c7d4` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x65c7d4` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x65c7d4` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x65c7d4` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x65c7d4` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x65c7d4` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x65c7d4` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x65c7d4` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x65c7d4` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x65c7d4` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x65c7d4` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x65c7d4` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x65c7d4` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x65c7d4` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x65c7d4` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x65c7d4` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x65c7d4` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x65c7d4` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x65c7d4` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x65c7d4` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x65c7d4` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x65c7d4` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x65c7d4` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x65c7d4` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x65c7d4` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x65c7d4` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x65c7d4` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x65c7d4` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x65c7d4` | **CAST** | `(unique, 0x10000d83, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1058 | `0x65c7d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1059 | `0x65c7d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c03, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1060 | `0x65c7dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1061 | `0x65c7e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1062 | `0x65c7f4` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 1063 | `0x65c7f4` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1064 | `0x65c7f4` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1065 | `0x65c7f8` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x3e4cccd0, 4)` | Direct copy/assignment of a value |
| 1066 | `0x65c7fc` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3eb33333, 4), (un...` | Direct function call |
| 1067 | `0x65c7fc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x65c7fc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x65c7fc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x65c7fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x65c7fc` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x65c7fc` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x65c7fc` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x65c7fc` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x65c7fc` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x65c7fc` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x65c7fc` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x65c7fc` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x65c7fc` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x65c7fc` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x65c7fc` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x65c7fc` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x65c7fc` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x65c7fc` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x65c7fc` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x65c7fc` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x65c7fc` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x65c7fc` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x65c7fc` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x65c7fc` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x65c7fc` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x65c7fc` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x65c7fc` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x65c7fc` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x65c7fc` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x65c7fc` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x65c7fc` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x65c7fc` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x65c7fc` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x65c7fc` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x65c7fc` | **CAST** | `(unique, 0x10000d8b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1102 | `0x65c800` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1103 | `0x65c800` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c03, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x65c804` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1105 | `0x65c810` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1106 | `0x65c81c` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 1107 | `0x65c81c` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1108 | `0x65c81c` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1109 | `0x65c820` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 1110 | `0x65c824` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3eb33333, 4), (un...` | Direct function call |
| 1111 | `0x65c824` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x65c824` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x65c824` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x65c824` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x65c824` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x65c824` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x65c824` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x65c824` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x65c824` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x65c824` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x65c824` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x65c824` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x65c824` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x65c824` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x65c824` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x65c824` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x65c824` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x65c824` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x65c824` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x65c824` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x65c824` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x65c824` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x65c824` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x65c824` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x65c824` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x65c824` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x65c824` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x65c824` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x65c824` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x65c824` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x65c824` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x65c824` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x65c824` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x65c824` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x65c824` | **CAST** | `(unique, 0x10000d93, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1146 | `0x65c828` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1147 | `0x65c828` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c03, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1148 | `0x65c838` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1149 | `0x65c84c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1150 | `0x65c860` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 1151 | `0x65c860` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x3e3851ec, 4)` | Direct copy/assignment of a value |
| 1152 | `0x65c860` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x3eb33333, 4)` | Direct copy/assignment of a value |
| 1153 | `0x65c864` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| 1154 | `0x65c868` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e051eb8, 4), (un...` | Direct function call |
| 1155 | `0x65c868` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x65c868` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x65c868` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x65c868` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x65c868` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x65c868` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x65c868` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x65c868` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x65c868` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x65c868` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x65c868` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x65c868` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x65c868` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x65c868` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x65c868` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x65c868` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x65c868` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x65c868` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x65c868` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x65c868` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x65c868` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x65c868` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x65c868` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x65c868` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x65c868` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x65c868` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x65c868` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x65c868` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x65c868` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x65c868` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x65c868` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x65c868` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x65c868` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x65c868` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x65c868` | **CAST** | `(unique, 0x10000d9b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1190 | `0x65c86c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1191 | `0x65c86c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c03, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1192 | `0x65c87c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1193 | `0x65c880` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1194 | `0x65c894` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 1195 | `0x65c894` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x3e3851ec, 4)` | Direct copy/assignment of a value |
| 1196 | `0x65c894` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 1197 | `0x65c898` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| 1198 | `0x65c89c` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e051eb8, 4), (un...` | Direct function call |
| 1199 | `0x65c89c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x65c89c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x65c89c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x65c89c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x65c89c` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x65c89c` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x65c89c` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x65c89c` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x65c89c` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x65c89c` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x65c89c` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x65c89c` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x65c89c` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x65c89c` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x65c89c` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x65c89c` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x65c89c` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x65c89c` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x65c89c` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x65c89c` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x65c89c` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x65c89c` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x65c89c` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x65c89c` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x65c89c` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x65c89c` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x65c89c` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x65c89c` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x65c89c` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x65c89c` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x65c89c` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x65c89c` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x65c89c` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x65c89c` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x65c89c` | **CAST** | `(unique, 0x10000da3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1234 | `0x65c8a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1235 | `0x65c8a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c03, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1236 | `0x65c8b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1237 | `0x65c8b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1238 | `0x65c8cc` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 1239 | `0x65c8cc` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0xbe3851ec, 4)` | Direct copy/assignment of a value |
| 1240 | `0x65c8cc` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x3eb33333, 4)` | Direct copy/assignment of a value |
| 1241 | `0x65c8d0` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| 1242 | `0x65c8d4` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e051eb8, 4), (un...` | Direct function call |
| 1243 | `0x65c8d4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x65c8d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x65c8d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x65c8d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x65c8d4` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x65c8d4` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x65c8d4` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x65c8d4` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x65c8d4` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x65c8d4` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x65c8d4` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x65c8d4` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x65c8d4` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x65c8d4` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x65c8d4` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x65c8d4` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x65c8d4` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x65c8d4` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x65c8d4` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x65c8d4` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x65c8d4` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x65c8d4` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x65c8d4` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x65c8d4` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x65c8d4` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x65c8d4` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x65c8d4` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x65c8d4` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x65c8d4` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x65c8d4` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x65c8d4` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x65c8d4` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x65c8d4` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x65c8d4` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x65c8d4` | **CAST** | `(unique, 0x10000dab, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1278 | `0x65c8d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1279 | `0x65c8d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c03, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1280 | `0x65c8e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1281 | `0x65c8ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1282 | `0x65c900` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 1283 | `0x65c900` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0xbe3851ec, 4)` | Direct copy/assignment of a value |
| 1284 | `0x65c900` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 1285 | `0x65c904` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| 1286 | `0x65c908` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e051eb8, 4), (un...` | Direct function call |
| 1287 | `0x65c908` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x65c908` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x65c908` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x65c908` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x65c908` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x65c908` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x65c908` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x65c908` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x65c908` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x65c908` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x65c908` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x65c908` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x65c908` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x65c908` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x65c908` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x65c908` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x65c908` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x65c908` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x65c908` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x65c908` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x65c908` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x65c908` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x65c908` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x65c908` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x65c908` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x65c908` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x65c908` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x65c908` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x65c908` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x65c908` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x65c908` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x65c908` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x65c908` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x65c908` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x65c908` | **CAST** | `(unique, 0x10000db3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1322 | `0x65c90c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1323 | `0x65c90c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c03, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1324 | `0x65c91c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1325 | `0x65c928` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1326 | `0x65c93c` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 1327 | `0x65c93c` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1328 | `0x65c93c` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 1329 | `0x65c940` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x3ee66668, 4)` | Direct copy/assignment of a value |
| 1330 | `0x65c944` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e4ccccd, 4), (un...` | Direct function call |
| 1331 | `0x65c944` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x65c944` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x65c944` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x65c944` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x65c944` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x65c944` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x65c944` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x65c944` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x65c944` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x65c944` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x65c944` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x65c944` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x65c944` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x65c944` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x65c944` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x65c944` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x65c944` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x65c944` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x65c944` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x65c944` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x65c944` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x65c944` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x65c944` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x65c944` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x65c944` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x65c944` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x65c944` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x65c944` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x65c944` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x65c944` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x65c944` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x65c944` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x65c944` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x65c944` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x65c944` | **CAST** | `(unique, 0x10000dbb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1366 | `0x65c948` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1367 | `0x65c948` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c03, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1368 | `0x65c954` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1369 | `0x65c958` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1370 | `0x65c96c` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 1371 | `0x65c96c` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1372 | `0x65c96c` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x3f0ccccd, 4)` | Direct copy/assignment of a value |
| 1373 | `0x65c970` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x3e4cccd0, 4)` | Direct copy/assignment of a value |
| 1374 | `0x65c974` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3eb33333, 4), (un...` | Direct function call |
| 1375 | `0x65c974` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x65c974` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x65c974` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x65c974` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x65c974` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x65c974` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x65c974` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x65c974` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x65c974` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x65c974` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x65c974` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x65c974` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x65c974` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x65c974` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x65c974` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x65c974` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x65c974` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x65c974` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x65c974` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x65c974` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x65c974` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x65c974` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x65c974` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x65c974` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x65c974` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x65c974` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x65c974` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x65c974` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x65c974` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x65c974` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x65c974` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x65c974` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x65c974` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x65c974` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x65c974` | **CAST** | `(unique, 0x10000dc3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1410 | `0x65c978` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000dcb, 8)` | Load value from memory address |
| 1411 | `0x65c978` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c03, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1412 | `0x65c978` | **PTRSUB** | `(unique, 0x10000dcb, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1413 | `0x65c97c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1414 | `0x65c984` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 1415 | `0x65c984` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1416 | `0x65c984` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1417 | `0x65c988` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1418 | `0x65c98c` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 1419 | `0x65c98c` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1420 | `0x65c98c` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1421 | `0x65c990` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 1422 | `0x65c994` | **CALL** | `` | `(ram, 0x331980, 8), (register, 0x4000, 8), (unique, 0x10000dd3, 8), (...` | Direct function call |
| 1423 | `0x65c994` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x65c994` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x65c994` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x65c994` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x65c994` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x65c994` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x65c994` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x65c994` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x65c994` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x65c994` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x65c994` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x65c994` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x65c994` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x65c994` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x65c994` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x65c994` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x65c994` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x65c994` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x65c994` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x65c994` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x65c994` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x65c994` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x65c994` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x65c994` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x65c994` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x65c994` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x65c994` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x65c994` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x65c994` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x65c994` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x65c994` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x65c994` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x65c994` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x65c994` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x65c994` | **CAST** | `(unique, 0x10000dd3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1458 | `0x65c994` | **CAST** | `(unique, 0x10000ddb, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 1459 | `0x65c998` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000de3, 8)` | Load value from memory address |
| 1460 | `0x65c998` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c03, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1461 | `0x65c998` | **PTRSUB** | `(unique, 0x10000de3, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1462 | `0x65c99c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1463 | `0x65c9a4` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 1464 | `0x65c9a4` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1465 | `0x65c9a4` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1466 | `0x65c9a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1467 | `0x65c9ac` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1468 | `0x65c9b0` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 1469 | `0x65c9b0` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1470 | `0x65c9b0` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1471 | `0x65c9b4` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1472 | `0x65c9b8` | **CALL** | `` | `(ram, 0x331980, 8), (unique, 0x10000deb, 8), (unique, 0x10000df3, 8),...` | Direct function call |
| 1473 | `0x65c9b8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x65c9b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x65c9b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x65c9b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x65c9b8` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x65c9b8` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x65c9b8` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x65c9b8` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x65c9b8` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x65c9b8` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x65c9b8` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x65c9b8` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x65c9b8` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x65c9b8` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x65c9b8` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x65c9b8` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x65c9b8` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x65c9b8` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x65c9b8` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x65c9b8` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x65c9b8` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x65c9b8` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x65c9b8` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x65c9b8` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x65c9b8` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x65c9b8` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x65c9b8` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x65c9b8` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x65c9b8` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x65c9b8` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x65c9b8` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x65c9b8` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x65c9b8` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x65c9b8` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x65c9b8` | **CAST** | `(unique, 0x10000deb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1508 | `0x65c9b8` | **CAST** | `(unique, 0x10000df3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1509 | `0x65c9b8` | **CAST** | `(unique, 0x10000dfb, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 1510 | `0x65c9c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1511 | `0x65c9c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e03, 8), (const, 0x0, 1)` | Store value to memory address |
| 1512 | `0x65c9c8` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x65c9c8` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x65c9c8` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x65c9c8` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x65c9c8` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x65c9c8` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x65c9c8` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x65c9c8` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x65c9c8` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x65c9c8` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x65c9c8` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x65c9c8` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x65c9c8` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x65c9c8` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x65c9c8` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x65c9c8` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x65c9c8` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x65c9c8` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x65c9c8` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x65c9c8` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x65c9c8` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x65c9c8` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x65c9c8` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x65c9c8` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x65c9c8` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x65c9c8` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x65c9c8` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x65c9c8` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x65c9c8` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x65c9c8` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x65c9c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c03, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 1543 | `0x65c9c8` | **PTRSUB** | `(unique, 0x10000e03, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1544 | `0x65c9cc` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 1545 | `0x65c9cc` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1546 | `0x65c9cc` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1547 | `0x65c9d0` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1548 | `0x65c9d4` | **CALL** | `` | `(ram, 0x319ee0, 8), (unique, 0x1000040b, 8), (const, 0x3f800000, 4), ...` | Direct function call |
| 1549 | `0x65c9d4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x65c9d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x65c9d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x65c9d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x65c9d4` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x65c9d4` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x65c9d4` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x65c9d4` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x65c9d4` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x65c9d4` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x65c9d4` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x65c9d4` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x65c9d4` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x65c9d4` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x65c9d4` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x65c9d4` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x65c9d4` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x65c9d4` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x65c9d4` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x65c9d4` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x65c9d4` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x65c9d4` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x65c9d4` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x65c9d4` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x65c9d4` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x65c9d4` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x65c9d4` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x65c9d4` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x65c9d4` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x65c9d4` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x65c9d4` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x65c9d4` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x65c9d4` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x65c9d4` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x65c9d4` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(const, 0x0, 8), (const, 0xa76598, 8)` | Pointer subtraction or struct field offset access |
| 1584 | `0x65c9d4` | **PTRSUB** | `(unique, 0x1000084b, 8)` | `(unique, 0x10000403, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1585 | `0x65c9d4` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x1000084b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1586 | `0x65c9d4` | **CAST** | `(unique, 0x10000e0b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1587 | `0x65c9e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1588 | `0x65c9f4` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 1589 | `0x65c9f4` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0xbeb33333, 4)` | Direct copy/assignment of a value |
| 1590 | `0x65c9f4` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0xbeb33333, 4)` | Direct copy/assignment of a value |
| 1591 | `0x65c9f8` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 1592 | `0x65c9fc` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 1593 | `0x65c9fc` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x3eb33333, 4)` | Direct copy/assignment of a value |
| 1594 | `0x65c9fc` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| 1595 | `0x65ca00` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x3f733333, 4)` | Direct copy/assignment of a value |
| 1596 | `0x65ca04` | **CALL** | `` | `(ram, 0x31f5c0, 8), (unique, 0x10000e13, 8), (unique, 0x10000e1b, 8),...` | Direct function call |
| 1597 | `0x65ca04` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x65ca04` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x65ca04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x65ca04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x65ca04` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x65ca04` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x65ca04` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x65ca04` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x65ca04` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x65ca04` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x65ca04` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x65ca04` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x65ca04` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x65ca04` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x65ca04` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x65ca04` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x65ca04` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x65ca04` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x65ca04` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x65ca04` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x65ca04` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x65ca04` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x65ca04` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x65ca04` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x65ca04` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x65ca04` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x65ca04` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x65ca04` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x65ca04` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x65ca04` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x65ca04` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x65ca04` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x65ca04` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x65ca04` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x65ca04` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(const, 0x0, 8), (const, 0xa76598, 8)` | Pointer subtraction or struct field offset access |
| 1632 | `0x65ca04` | **CAST** | `(unique, 0x10000e13, 8)` | `(unique, 0x100003fb, 8)` | Type cast without changing bit representation |
| 1633 | `0x65ca04` | **CAST** | `(unique, 0x10000e1b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1634 | `0x65ca04` | **CAST** | `(unique, 0x10000e23, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 1635 | `0x65ca08` | **COPY** | `(ram, 0xa765c0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1636 | `0x65ca30` | **CALL** | `` | `(ram, 0x323c00, 8), (unique, 0x10000413, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 1637 | `0x65ca30` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x65ca30` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x65ca30` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x65ca30` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x65ca30` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x65ca30` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x65ca30` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x65ca30` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x65ca30` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x65ca30` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x65ca30` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x65ca30` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x65ca30` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x65ca30` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x65ca30` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x65ca30` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x65ca30` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x65ca30` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x65ca30` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x65ca30` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x65ca30` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x65ca30` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x65ca30` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x65ca30` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x65ca30` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x65ca30` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x65ca30` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x65ca30` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x65ca30` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x65ca30` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x65ca30` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x65ca30` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x65ca30` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x65ca30` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x65ca30` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(const, 0x0, 8), (const, 0xa765d0, 8)` | Pointer subtraction or struct field offset access |
| 1672 | `0x65ca30` | **COPY** | `(unique, 0x10000c0b, 8)` | `(ram, 0xa76600, 8)` | Direct copy/assignment of a value |
| 1673 | `0x65ca44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1674 | `0x65ca44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa76600, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1675 | `0x65ca48` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 1676 | `0x65ca48` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1677 | `0x65ca48` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0xbe800000, 4)` | Direct copy/assignment of a value |
| 1678 | `0x65ca54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1679 | `0x65ca68` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0xbeb33333, 4)` | Direct copy/assignment of a value |
| 1680 | `0x65ca6c` | **CALL** | `` | `(ram, 0x32b450, 8), (register, 0x4000, 8), (const, 0x3e19999a, 4), (u...` | Direct function call |
| 1681 | `0x65ca6c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x65ca6c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x65ca6c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x65ca6c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x65ca6c` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x65ca6c` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x65ca6c` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x65ca6c` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x65ca6c` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x65ca6c` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x65ca6c` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x65ca6c` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x65ca6c` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x65ca6c` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x65ca6c` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x65ca6c` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x65ca6c` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x65ca6c` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x65ca6c` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x65ca6c` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x65ca6c` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x65ca6c` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x65ca6c` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x65ca6c` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x65ca6c` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x65ca6c` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x65ca6c` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x65ca6c` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x65ca6c` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x65ca6c` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x65ca6c` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x65ca6c` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x65ca6c` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x65ca6c` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x65ca6c` | **CAST** | `(unique, 0x10000e2b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1716 | `0x65ca70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1717 | `0x65ca70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c0b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1718 | `0x65ca7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1719 | `0x65ca80` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1720 | `0x65ca94` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 1721 | `0x65ca94` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1722 | `0x65ca94` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0xbf733333, 4)` | Direct copy/assignment of a value |
| 1723 | `0x65ca98` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0xbeb33333, 4)` | Direct copy/assignment of a value |
| 1724 | `0x65ca9c` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e19999a, 4), (un...` | Direct function call |
| 1725 | `0x65ca9c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x65ca9c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x65ca9c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x65ca9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x65ca9c` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x65ca9c` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x65ca9c` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x65ca9c` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x65ca9c` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x65ca9c` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x65ca9c` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x65ca9c` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x65ca9c` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x65ca9c` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x65ca9c` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x65ca9c` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x65ca9c` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x65ca9c` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x65ca9c` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x65ca9c` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x65ca9c` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x65ca9c` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x65ca9c` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x65ca9c` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x65ca9c` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x65ca9c` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x65ca9c` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x65ca9c` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x65ca9c` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x65ca9c` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x65ca9c` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x65ca9c` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x65ca9c` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x65ca9c` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x65ca9c` | **CAST** | `(unique, 0x10000e33, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1760 | `0x65caa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1761 | `0x65caa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c0b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1762 | `0x65cab0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1763 | `0x65cab8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1764 | `0x65cac8` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 1765 | `0x65cac8` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1766 | `0x65cac8` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0xbf19999a, 4)` | Direct copy/assignment of a value |
| 1767 | `0x65cacc` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| 1768 | `0x65cad0` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e800000, 4), (un...` | Direct function call |
| 1769 | `0x65cad0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x65cad0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x65cad0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x65cad0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x65cad0` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x65cad0` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x65cad0` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x65cad0` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x65cad0` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x65cad0` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x65cad0` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x65cad0` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x65cad0` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x65cad0` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x65cad0` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x65cad0` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x65cad0` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x65cad0` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x65cad0` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x65cad0` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x65cad0` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x65cad0` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x65cad0` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x65cad0` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x65cad0` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x65cad0` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x65cad0` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x65cad0` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x65cad0` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x65cad0` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x65cad0` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x65cad0` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x65cad0` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x65cad0` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x65cad0` | **CAST** | `(unique, 0x10000e3b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1804 | `0x65cadc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1805 | `0x65cae0` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 1806 | `0x65cae0` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1807 | `0x65cae0` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0xbf19999a, 4)` | Direct copy/assignment of a value |
| 1808 | `0x65cae4` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1809 | `0x65cae8` | **CALL** | `` | `(ram, 0x319ee0, 8), (unique, 0x1000042b, 8), (const, 0x3fc00000, 4), ...` | Direct function call |
| 1810 | `0x65cae8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x65cae8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x65cae8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x65cae8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x65cae8` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x65cae8` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x65cae8` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x65cae8` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x65cae8` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x65cae8` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x65cae8` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x65cae8` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x65cae8` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x65cae8` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x65cae8` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x65cae8` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x65cae8` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x65cae8` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x65cae8` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x65cae8` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x65cae8` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x65cae8` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x65cae8` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x65cae8` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x65cae8` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x65cae8` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x65cae8` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x65cae8` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x65cae8` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x65cae8` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x65cae8` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x65cae8` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x65cae8` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x65cae8` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x65cae8` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(const, 0x0, 8), (const, 0xa765d0, 8)` | Pointer subtraction or struct field offset access |
| 1845 | `0x65cae8` | **PTRSUB** | `(unique, 0x100008ab, 8)` | `(unique, 0x10000423, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1846 | `0x65cae8` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(unique, 0x100008ab, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1847 | `0x65cae8` | **CAST** | `(unique, 0x10000e43, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1848 | `0x65cb0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1849 | `0x65cb18` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 1850 | `0x65cb18` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0xbe99999a, 4)` | Direct copy/assignment of a value |
| 1851 | `0x65cb18` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1852 | `0x65cb1c` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0xbf19999a, 4)` | Direct copy/assignment of a value |
| 1853 | `0x65cb20` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 1854 | `0x65cb20` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 1855 | `0x65cb20` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0xbf99999a, 4)` | Direct copy/assignment of a value |
| 1856 | `0x65cb24` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 1857 | `0x65cb28` | **CALL** | `` | `(ram, 0x31f5c0, 8), (unique, 0x10000e4b, 8), (unique, 0x10000e53, 8),...` | Direct function call |
| 1858 | `0x65cb28` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x65cb28` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x65cb28` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x65cb28` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x65cb28` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x65cb28` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x65cb28` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x65cb28` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x65cb28` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x65cb28` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x65cb28` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x65cb28` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x65cb28` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x65cb28` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x65cb28` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x65cb28` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x65cb28` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x65cb28` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x65cb28` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x65cb28` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x65cb28` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x65cb28` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x65cb28` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x65cb28` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x65cb28` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x65cb28` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x65cb28` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x65cb28` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x65cb28` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x65cb28` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x65cb28` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x65cb28` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x65cb28` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x65cb28` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x65cb28` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(const, 0x0, 8), (const, 0xa765d0, 8)` | Pointer subtraction or struct field offset access |
| 1893 | `0x65cb28` | **CAST** | `(unique, 0x10000e4b, 8)` | `(unique, 0x1000041b, 8)` | Type cast without changing bit representation |
| 1894 | `0x65cb28` | **CAST** | `(unique, 0x10000e53, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1895 | `0x65cb28` | **CAST** | `(unique, 0x10000e5b, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 1896 | `0x65cb2c` | **COPY** | `(ram, 0xa765f8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1897 | `0x65cb54` | **CALL** | `` | `(ram, 0x323c00, 8), (unique, 0x10000433, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 1898 | `0x65cb54` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x65cb54` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x65cb54` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x65cb54` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x65cb54` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x65cb54` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x65cb54` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x65cb54` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x65cb54` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x65cb54` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x65cb54` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x65cb54` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x65cb54` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x65cb54` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x65cb54` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x65cb54` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x65cb54` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x65cb54` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x65cb54` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x65cb54` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x65cb54` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x65cb54` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x65cb54` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x65cb54` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x65cb54` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x65cb54` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x65cb54` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x65cb54` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x65cb54` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x65cb54` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x65cb54` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x65cb54` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x65cb54` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x65cb54` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x65cb54` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(const, 0x0, 8), (const, 0xa76608, 8)` | Pointer subtraction or struct field offset access |
| 1933 | `0x65cb54` | **COPY** | `(unique, 0x10000c13, 8)` | `(ram, 0xa76638, 8)` | Direct copy/assignment of a value |
| 1934 | `0x65cb68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1935 | `0x65cb68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa76638, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1936 | `0x65cb70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1937 | `0x65cb84` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 1938 | `0x65cb84` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x3f59999a, 4)` | Direct copy/assignment of a value |
| 1939 | `0x65cb84` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0xbd4ccccd, 4)` | Direct copy/assignment of a value |
| 1940 | `0x65cb88` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1941 | `0x65cb8c` | **CALL** | `` | `(ram, 0x32b450, 8), (register, 0x4000, 8), (const, 0x3e19999a, 4), (u...` | Direct function call |
| 1942 | `0x65cb8c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x65cb8c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x65cb8c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x65cb8c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x65cb8c` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x65cb8c` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x65cb8c` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x65cb8c` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x65cb8c` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x65cb8c` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x65cb8c` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x65cb8c` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x65cb8c` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x65cb8c` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x65cb8c` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x65cb8c` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x65cb8c` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x65cb8c` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x65cb8c` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x65cb8c` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x65cb8c` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x65cb8c` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x65cb8c` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x65cb8c` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x65cb8c` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x65cb8c` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x65cb8c` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x65cb8c` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x65cb8c` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x65cb8c` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x65cb8c` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x65cb8c` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x65cb8c` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x65cb8c` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x65cb8c` | **CAST** | `(unique, 0x10000e63, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1977 | `0x65cb90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1978 | `0x65cb90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c13, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1979 | `0x65cba4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1980 | `0x65cba8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1981 | `0x65cbbc` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 1982 | `0x65cbbc` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| 1983 | `0x65cbbc` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| 1984 | `0x65cbc0` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1985 | `0x65cbc4` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e19999a, 4), (un...` | Direct function call |
| 1986 | `0x65cbc4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x65cbc4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x65cbc4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x65cbc4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x65cbc4` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x65cbc4` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x65cbc4` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x65cbc4` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x65cbc4` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x65cbc4` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x65cbc4` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x65cbc4` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x65cbc4` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x65cbc4` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x65cbc4` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x65cbc4` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x65cbc4` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x65cbc4` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x65cbc4` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x65cbc4` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x65cbc4` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x65cbc4` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x65cbc4` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x65cbc4` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x65cbc4` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x65cbc4` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x65cbc4` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x65cbc4` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x65cbc4` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x65cbc4` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x65cbc4` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x65cbc4` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x65cbc4` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x65cbc4` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x65cbc4` | **CAST** | `(unique, 0x10000e6b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2021 | `0x65cbc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2022 | `0x65cbc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c13, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2023 | `0x65cbdc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 2024 | `0x65cbe0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2025 | `0x65cbf4` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 2026 | `0x65cbf4` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0xbecccccd, 4)` | Direct copy/assignment of a value |
| 2027 | `0x65cbf4` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| 2028 | `0x65cbf8` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2029 | `0x65cbfc` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e19999a, 4), (un...` | Direct function call |
| 2030 | `0x65cbfc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x65cbfc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x65cbfc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x65cbfc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x65cbfc` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x65cbfc` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x65cbfc` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x65cbfc` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x65cbfc` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x65cbfc` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x65cbfc` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x65cbfc` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x65cbfc` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x65cbfc` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x65cbfc` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x65cbfc` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x65cbfc` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x65cbfc` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x65cbfc` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x65cbfc` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x65cbfc` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x65cbfc` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x65cbfc` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x65cbfc` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x65cbfc` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x65cbfc` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x65cbfc` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x65cbfc` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x65cbfc` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x65cbfc` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x65cbfc` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x65cbfc` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x65cbfc` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x65cbfc` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x65cbfc` | **CAST** | `(unique, 0x10000e73, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2065 | `0x65cc00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2066 | `0x65cc00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c13, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2067 | `0x65cc14` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 2068 | `0x65cc18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2069 | `0x65cc2c` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 2070 | `0x65cc2c` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0xbf59999a, 4)` | Direct copy/assignment of a value |
| 2071 | `0x65cc2c` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0xbd4ccccd, 4)` | Direct copy/assignment of a value |
| 2072 | `0x65cc30` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2073 | `0x65cc34` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e19999a, 4), (un...` | Direct function call |
| 2074 | `0x65cc34` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x65cc34` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x65cc34` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x65cc34` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x65cc34` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x65cc34` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x65cc34` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x65cc34` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x65cc34` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x65cc34` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x65cc34` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x65cc34` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x65cc34` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x65cc34` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x65cc34` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x65cc34` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x65cc34` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x65cc34` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x65cc34` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x65cc34` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x65cc34` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x65cc34` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x65cc34` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x65cc34` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x65cc34` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x65cc34` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x65cc34` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x65cc34` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x65cc34` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x65cc34` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x65cc34` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x65cc34` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x65cc34` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x65cc34` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x65cc34` | **CAST** | `(unique, 0x10000e7b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2109 | `0x65cc44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2110 | `0x65cc48` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 2111 | `0x65cc48` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2112 | `0x65cc48` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2113 | `0x65cc4c` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2114 | `0x65cc50` | **CALL** | `` | `(ram, 0x319ee0, 8), (unique, 0x1000044b, 8), (const, 0x400ccccd, 4), ...` | Direct function call |
| 2115 | `0x65cc50` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x65cc50` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x65cc50` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x65cc50` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x65cc50` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x65cc50` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x65cc50` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x65cc50` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x65cc50` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x65cc50` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x65cc50` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x65cc50` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x65cc50` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x65cc50` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x65cc50` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x65cc50` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x65cc50` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x65cc50` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x65cc50` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x65cc50` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x65cc50` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x65cc50` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x65cc50` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x65cc50` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x65cc50` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x65cc50` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x65cc50` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x65cc50` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x65cc50` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x65cc50` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x65cc50` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x65cc50` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x65cc50` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x65cc50` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x65cc50` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(const, 0x0, 8), (const, 0xa76608, 8)` | Pointer subtraction or struct field offset access |
| 2150 | `0x65cc50` | **PTRSUB** | `(unique, 0x10000923, 8)` | `(unique, 0x10000443, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2151 | `0x65cc50` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(unique, 0x10000923, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2152 | `0x65cc50` | **CAST** | `(unique, 0x10000e83, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2153 | `0x65cc84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2154 | `0x65cc90` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 2155 | `0x65cc90` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0xbf99999a, 4)` | Direct copy/assignment of a value |
| 2156 | `0x65cc90` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0xbe99999a, 4)` | Direct copy/assignment of a value |
| 2157 | `0x65cc94` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0xbe4ccccd, 4)` | Direct copy/assignment of a value |
| 2158 | `0x65cc98` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 2159 | `0x65cc98` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x3f99999a, 4)` | Direct copy/assignment of a value |
| 2160 | `0x65cc98` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 2161 | `0x65cc9c` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 2162 | `0x65cca0` | **CALL** | `` | `(ram, 0x31f5c0, 8), (unique, 0x10000e8b, 8), (unique, 0x10000e93, 8),...` | Direct function call |
| 2163 | `0x65cca0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x65cca0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x65cca0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x65cca0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x65cca0` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x65cca0` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x65cca0` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x65cca0` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x65cca0` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x65cca0` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x65cca0` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x65cca0` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x65cca0` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x65cca0` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x65cca0` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x65cca0` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x65cca0` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x65cca0` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x65cca0` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x65cca0` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x65cca0` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x65cca0` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x65cca0` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x65cca0` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x65cca0` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x65cca0` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x65cca0` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x65cca0` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x65cca0` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x65cca0` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x65cca0` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x65cca0` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x65cca0` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x65cca0` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x65cca0` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(const, 0x0, 8), (const, 0xa76608, 8)` | Pointer subtraction or struct field offset access |
| 2198 | `0x65cca0` | **CAST** | `(unique, 0x10000e8b, 8)` | `(unique, 0x1000043b, 8)` | Type cast without changing bit representation |
| 2199 | `0x65cca0` | **CAST** | `(unique, 0x10000e93, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2200 | `0x65cca0` | **CAST** | `(unique, 0x10000e9b, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 2201 | `0x65cca4` | **COPY** | `(ram, 0xa76630, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2202 | `0x65cccc` | **CALL** | `` | `(ram, 0x323c00, 8), (unique, 0x10000453, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 2203 | `0x65cccc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x65cccc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x65cccc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x65cccc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x65cccc` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x65cccc` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x65cccc` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x65cccc` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x65cccc` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x65cccc` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x65cccc` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x65cccc` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x65cccc` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x65cccc` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x65cccc` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x65cccc` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x65cccc` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x65cccc` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x65cccc` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x65cccc` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x65cccc` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x65cccc` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x65cccc` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x65cccc` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x65cccc` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x65cccc` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x65cccc` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x65cccc` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x65cccc` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x65cccc` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x65cccc` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x65cccc` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x65cccc` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x65cccc` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x65cccc` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(const, 0x0, 8), (const, 0xa76640, 8)` | Pointer subtraction or struct field offset access |
| 2238 | `0x65cccc` | **COPY** | `(unique, 0x10000c1b, 8)` | `(ram, 0xa76670, 8)` | Direct copy/assignment of a value |
| 2239 | `0x65cce0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2240 | `0x65cce0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa76670, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2241 | `0x65cce8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2242 | `0x65ccfc` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 2243 | `0x65ccfc` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x3e19999a, 4)` | Direct copy/assignment of a value |
| 2244 | `0x65ccfc` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x3ee66666, 4)` | Direct copy/assignment of a value |
| 2245 | `0x65cd00` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2246 | `0x65cd04` | **CALL** | `` | `(ram, 0x32b450, 8), (register, 0x4000, 8), (const, 0x3e19999a, 4), (u...` | Direct function call |
| 2247 | `0x65cd04` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x65cd04` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x65cd04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x65cd04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x65cd04` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x65cd04` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x65cd04` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x65cd04` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x65cd04` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x65cd04` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x65cd04` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x65cd04` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x65cd04` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x65cd04` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x65cd04` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x65cd04` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x65cd04` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x65cd04` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x65cd04` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x65cd04` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x65cd04` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x65cd04` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x65cd04` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x65cd04` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x65cd04` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x65cd04` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x65cd04` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x65cd04` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x65cd04` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x65cd04` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x65cd04` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x65cd04` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x65cd04` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x65cd04` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x65cd04` | **CAST** | `(unique, 0x10000ea3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2282 | `0x65cd08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2283 | `0x65cd08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c1b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2284 | `0x65cd1c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 2285 | `0x65cd20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2286 | `0x65cd34` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 2287 | `0x65cd34` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x3e19999a, 4)` | Direct copy/assignment of a value |
| 2288 | `0x65cd34` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0xbee66666, 4)` | Direct copy/assignment of a value |
| 2289 | `0x65cd38` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2290 | `0x65cd3c` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e19999a, 4), (un...` | Direct function call |
| 2291 | `0x65cd3c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x65cd3c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x65cd3c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x65cd3c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x65cd3c` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x65cd3c` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x65cd3c` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x65cd3c` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x65cd3c` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x65cd3c` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x65cd3c` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x65cd3c` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x65cd3c` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x65cd3c` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x65cd3c` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x65cd3c` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x65cd3c` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x65cd3c` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x65cd3c` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x65cd3c` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x65cd3c` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x65cd3c` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x65cd3c` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x65cd3c` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x65cd3c` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x65cd3c` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x65cd3c` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x65cd3c` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x65cd3c` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x65cd3c` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x65cd3c` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x65cd3c` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x65cd3c` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x65cd3c` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x65cd3c` | **CAST** | `(unique, 0x10000eab, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2326 | `0x65cd40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2327 | `0x65cd40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c1b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2328 | `0x65cd54` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 2329 | `0x65cd58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2330 | `0x65cd6c` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 2331 | `0x65cd6c` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0xbe19999a, 4)` | Direct copy/assignment of a value |
| 2332 | `0x65cd6c` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0xbee66666, 4)` | Direct copy/assignment of a value |
| 2333 | `0x65cd70` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2334 | `0x65cd74` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e19999a, 4), (un...` | Direct function call |
| 2335 | `0x65cd74` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x65cd74` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x65cd74` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x65cd74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x65cd74` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x65cd74` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x65cd74` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x65cd74` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x65cd74` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x65cd74` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x65cd74` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x65cd74` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x65cd74` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x65cd74` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x65cd74` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x65cd74` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x65cd74` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x65cd74` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x65cd74` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x65cd74` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x65cd74` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x65cd74` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x65cd74` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x65cd74` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x65cd74` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x65cd74` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x65cd74` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x65cd74` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x65cd74` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x65cd74` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x65cd74` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x65cd74` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x65cd74` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x65cd74` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x65cd74` | **CAST** | `(unique, 0x10000eb3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2370 | `0x65cd78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2371 | `0x65cd78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c1b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2372 | `0x65cd8c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 2373 | `0x65cd90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2374 | `0x65cda4` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 2375 | `0x65cda4` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0xbe19999a, 4)` | Direct copy/assignment of a value |
| 2376 | `0x65cda4` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x3ee66666, 4)` | Direct copy/assignment of a value |
| 2377 | `0x65cda8` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2378 | `0x65cdac` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e19999a, 4), (un...` | Direct function call |
| 2379 | `0x65cdac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x65cdac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x65cdac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x65cdac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x65cdac` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x65cdac` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x65cdac` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x65cdac` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x65cdac` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x65cdac` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x65cdac` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x65cdac` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x65cdac` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x65cdac` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x65cdac` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x65cdac` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x65cdac` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x65cdac` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x65cdac` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x65cdac` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x65cdac` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x65cdac` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x65cdac` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x65cdac` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x65cdac` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x65cdac` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x65cdac` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x65cdac` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x65cdac` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x65cdac` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x65cdac` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x65cdac` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x65cdac` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x65cdac` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x65cdac` | **CAST** | `(unique, 0x10000ebb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2414 | `0x65cdbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2415 | `0x65cdc0` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 2416 | `0x65cdc0` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2417 | `0x65cdc0` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2418 | `0x65cdc8` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2419 | `0x65cdcc` | **CALL** | `` | `(ram, 0x319ee0, 8), (unique, 0x1000046b, 8), (const, 0x3fb33333, 4), ...` | Direct function call |
| 2420 | `0x65cdcc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x65cdcc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x65cdcc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x65cdcc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x65cdcc` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x65cdcc` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x65cdcc` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x65cdcc` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x65cdcc` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x65cdcc` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x65cdcc` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x65cdcc` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x65cdcc` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x65cdcc` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x65cdcc` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x65cdcc` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x65cdcc` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x65cdcc` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x65cdcc` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x65cdcc` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x65cdcc` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x65cdcc` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x65cdcc` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x65cdcc` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x65cdcc` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x65cdcc` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x65cdcc` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x65cdcc` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x65cdcc` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x65cdcc` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x65cdcc` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x65cdcc` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x65cdcc` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x65cdcc` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x65cdcc` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(const, 0x0, 8), (const, 0xa76640, 8)` | Pointer subtraction or struct field offset access |
| 2455 | `0x65cdcc` | **PTRSUB** | `(unique, 0x1000099b, 8)` | `(unique, 0x10000463, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2456 | `0x65cdcc` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(unique, 0x1000099b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2457 | `0x65cdcc` | **CAST** | `(unique, 0x10000ec3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2458 | `0x65ce00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2459 | `0x65ce0c` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 2460 | `0x65ce0c` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0xbe99999a, 4)` | Direct copy/assignment of a value |
| 2461 | `0x65ce0c` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0xbf19999a, 4)` | Direct copy/assignment of a value |
| 2462 | `0x65ce10` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0xbe19999a, 4)` | Direct copy/assignment of a value |
| 2463 | `0x65ce14` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 2464 | `0x65ce14` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 2465 | `0x65ce14` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 2466 | `0x65ce18` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x3e19999a, 4)` | Direct copy/assignment of a value |
| 2467 | `0x65ce1c` | **CALL** | `` | `(ram, 0x31f5c0, 8), (unique, 0x10000ecb, 8), (unique, 0x10000ed3, 8),...` | Direct function call |
| 2468 | `0x65ce1c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x65ce1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x65ce1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x65ce1c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x65ce1c` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x65ce1c` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x65ce1c` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x65ce1c` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x65ce1c` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x65ce1c` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x65ce1c` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x65ce1c` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x65ce1c` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x65ce1c` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x65ce1c` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x65ce1c` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x65ce1c` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x65ce1c` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x65ce1c` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x65ce1c` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x65ce1c` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x65ce1c` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x65ce1c` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x65ce1c` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x65ce1c` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x65ce1c` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x65ce1c` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x65ce1c` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x65ce1c` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x65ce1c` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x65ce1c` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x65ce1c` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x65ce1c` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x65ce1c` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x65ce1c` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(const, 0x0, 8), (const, 0xa76640, 8)` | Pointer subtraction or struct field offset access |
| 2503 | `0x65ce1c` | **CAST** | `(unique, 0x10000ecb, 8)` | `(unique, 0x1000045b, 8)` | Type cast without changing bit representation |
| 2504 | `0x65ce1c` | **CAST** | `(unique, 0x10000ed3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2505 | `0x65ce1c` | **CAST** | `(unique, 0x10000edb, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 2506 | `0x65ce20` | **COPY** | `(ram, 0xa76668, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2507 | `0x65ce48` | **CALL** | `` | `(ram, 0x323c00, 8), (unique, 0x10000473, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 2508 | `0x65ce48` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x65ce48` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x65ce48` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x65ce48` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x65ce48` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x65ce48` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x65ce48` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x65ce48` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x65ce48` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x65ce48` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x65ce48` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x65ce48` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x65ce48` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x65ce48` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x65ce48` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x65ce48` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x65ce48` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x65ce48` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x65ce48` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x65ce48` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x65ce48` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x65ce48` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x65ce48` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x65ce48` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x65ce48` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x65ce48` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x65ce48` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x65ce48` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x65ce48` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x65ce48` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x65ce48` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x65ce48` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x65ce48` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x65ce48` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x65ce48` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(const, 0x0, 8), (const, 0xa76678, 8)` | Pointer subtraction or struct field offset access |
| 2543 | `0x65ce48` | **COPY** | `(unique, 0x10000c23, 8)` | `(ram, 0xa766a8, 8)` | Direct copy/assignment of a value |
| 2544 | `0x65ce5c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2545 | `0x65ce5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa766a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2546 | `0x65ce64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2547 | `0x65ce78` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 2548 | `0x65ce78` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0xbecccccd, 4)` | Direct copy/assignment of a value |
| 2549 | `0x65ce78` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 2550 | `0x65ce7c` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2551 | `0x65ce80` | **CALL** | `` | `(ram, 0x32b450, 8), (register, 0x4000, 8), (const, 0x3e4ccccd, 4), (u...` | Direct function call |
| 2552 | `0x65ce80` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x65ce80` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x65ce80` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x65ce80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x65ce80` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x65ce80` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x65ce80` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x65ce80` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x65ce80` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x65ce80` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x65ce80` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x65ce80` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x65ce80` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x65ce80` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x65ce80` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x65ce80` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x65ce80` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x65ce80` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x65ce80` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x65ce80` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x65ce80` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x65ce80` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x65ce80` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x65ce80` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x65ce80` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x65ce80` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x65ce80` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x65ce80` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x65ce80` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x65ce80` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x65ce80` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x65ce80` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x65ce80` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x65ce80` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x65ce80` | **CAST** | `(unique, 0x10000ee3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2587 | `0x65ce84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2588 | `0x65ce84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c23, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2589 | `0x65ce98` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 2590 | `0x65ce9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2591 | `0x65ceb0` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 2592 | `0x65ceb0` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0xbecccccd, 4)` | Direct copy/assignment of a value |
| 2593 | `0x65ceb0` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| 2594 | `0x65ceb4` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2595 | `0x65ceb8` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e4ccccd, 4), (un...` | Direct function call |
| 2596 | `0x65ceb8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x65ceb8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x65ceb8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x65ceb8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x65ceb8` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x65ceb8` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x65ceb8` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x65ceb8` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x65ceb8` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x65ceb8` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x65ceb8` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x65ceb8` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x65ceb8` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x65ceb8` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x65ceb8` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x65ceb8` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x65ceb8` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x65ceb8` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x65ceb8` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x65ceb8` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x65ceb8` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x65ceb8` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x65ceb8` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x65ceb8` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x65ceb8` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x65ceb8` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x65ceb8` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x65ceb8` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x65ceb8` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x65ceb8` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x65ceb8` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x65ceb8` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x65ceb8` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x65ceb8` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x65ceb8` | **CAST** | `(unique, 0x10000eeb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2631 | `0x65cebc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2632 | `0x65cebc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c23, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2633 | `0x65ced0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 2634 | `0x65ced4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2635 | `0x65cee8` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 2636 | `0x65cee8` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| 2637 | `0x65cee8` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 2638 | `0x65ceec` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2639 | `0x65cef0` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e4ccccd, 4), (un...` | Direct function call |
| 2640 | `0x65cef0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x65cef0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x65cef0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x65cef0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x65cef0` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x65cef0` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x65cef0` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x65cef0` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x65cef0` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x65cef0` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x65cef0` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x65cef0` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x65cef0` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x65cef0` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x65cef0` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x65cef0` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x65cef0` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x65cef0` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x65cef0` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x65cef0` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x65cef0` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x65cef0` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x65cef0` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x65cef0` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x65cef0` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x65cef0` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x65cef0` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x65cef0` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x65cef0` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x65cef0` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x65cef0` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x65cef0` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x65cef0` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x65cef0` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x65cef0` | **CAST** | `(unique, 0x10000ef3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2675 | `0x65cef4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2676 | `0x65cef4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c23, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2677 | `0x65cf08` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 2678 | `0x65cf0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2679 | `0x65cf20` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 2680 | `0x65cf20` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| 2681 | `0x65cf20` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| 2682 | `0x65cf24` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2683 | `0x65cf28` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e4ccccd, 4), (un...` | Direct function call |
| 2684 | `0x65cf28` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x65cf28` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x65cf28` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x65cf28` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x65cf28` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x65cf28` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x65cf28` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x65cf28` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x65cf28` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x65cf28` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x65cf28` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x65cf28` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x65cf28` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x65cf28` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x65cf28` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x65cf28` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x65cf28` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x65cf28` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x65cf28` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x65cf28` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x65cf28` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x65cf28` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x65cf28` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x65cf28` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x65cf28` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x65cf28` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x65cf28` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x65cf28` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x65cf28` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x65cf28` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x65cf28` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x65cf28` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x65cf28` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x65cf28` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x65cf28` | **CAST** | `(unique, 0x10000efb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2719 | `0x65cf38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2720 | `0x65cf3c` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 2721 | `0x65cf3c` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2722 | `0x65cf3c` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 2723 | `0x65cf40` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2724 | `0x65cf44` | **CALL** | `` | `(ram, 0x319ee0, 8), (unique, 0x1000048b, 8), (const, 0x3fd9999a, 4), ...` | Direct function call |
| 2725 | `0x65cf44` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x65cf44` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x65cf44` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x65cf44` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x65cf44` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x65cf44` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x65cf44` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x65cf44` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x65cf44` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x65cf44` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x65cf44` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x65cf44` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x65cf44` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x65cf44` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x65cf44` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x65cf44` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x65cf44` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x65cf44` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x65cf44` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x65cf44` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x65cf44` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x65cf44` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x65cf44` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x65cf44` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x65cf44` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x65cf44` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x65cf44` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x65cf44` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x65cf44` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x65cf44` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x65cf44` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x65cf44` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x65cf44` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x65cf44` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x65cf44` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(const, 0x0, 8), (const, 0xa76678, 8)` | Pointer subtraction or struct field offset access |
| 2760 | `0x65cf44` | **PTRSUB** | `(unique, 0x10000a13, 8)` | `(unique, 0x10000483, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2761 | `0x65cf44` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(unique, 0x10000a13, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2762 | `0x65cf44` | **CAST** | `(unique, 0x10000f03, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2763 | `0x65cf70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2764 | `0x65cf7c` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 2765 | `0x65cf7c` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0xbf333333, 4)` | Direct copy/assignment of a value |
| 2766 | `0x65cf7c` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0xbe4ccccd, 4)` | Direct copy/assignment of a value |
| 2767 | `0x65cf80` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0xbe99999a, 4)` | Direct copy/assignment of a value |
| 2768 | `0x65cf84` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 2769 | `0x65cf84` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| 2770 | `0x65cf84` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x3f99999a, 4)` | Direct copy/assignment of a value |
| 2771 | `0x65cf88` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 2772 | `0x65cf8c` | **CALL** | `` | `(ram, 0x31f5c0, 8), (unique, 0x10000f0b, 8), (unique, 0x10000f13, 8),...` | Direct function call |
| 2773 | `0x65cf8c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x65cf8c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x65cf8c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x65cf8c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x65cf8c` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x65cf8c` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x65cf8c` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x65cf8c` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x65cf8c` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x65cf8c` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x65cf8c` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x65cf8c` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x65cf8c` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x65cf8c` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x65cf8c` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x65cf8c` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x65cf8c` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x65cf8c` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x65cf8c` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x65cf8c` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x65cf8c` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x65cf8c` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x65cf8c` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x65cf8c` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x65cf8c` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x65cf8c` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x65cf8c` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x65cf8c` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x65cf8c` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x65cf8c` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x65cf8c` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x65cf8c` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x65cf8c` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x65cf8c` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x65cf8c` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(const, 0x0, 8), (const, 0xa76678, 8)` | Pointer subtraction or struct field offset access |
| 2808 | `0x65cf8c` | **CAST** | `(unique, 0x10000f0b, 8)` | `(unique, 0x1000047b, 8)` | Type cast without changing bit representation |
| 2809 | `0x65cf8c` | **CAST** | `(unique, 0x10000f13, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2810 | `0x65cf8c` | **CAST** | `(unique, 0x10000f1b, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 2811 | `0x65cf90` | **COPY** | `(ram, 0xa766a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2812 | `0x65cfb8` | **CALL** | `` | `(ram, 0x323c00, 8), (unique, 0x10000493, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 2813 | `0x65cfb8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x65cfb8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x65cfb8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x65cfb8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x65cfb8` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x65cfb8` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x65cfb8` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x65cfb8` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x65cfb8` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x65cfb8` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x65cfb8` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x65cfb8` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x65cfb8` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x65cfb8` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x65cfb8` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x65cfb8` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x65cfb8` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x65cfb8` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x65cfb8` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x65cfb8` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x65cfb8` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x65cfb8` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x65cfb8` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x65cfb8` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x65cfb8` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x65cfb8` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x65cfb8` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x65cfb8` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x65cfb8` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x65cfb8` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x65cfb8` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x65cfb8` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x65cfb8` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x65cfb8` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x65cfb8` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(const, 0x0, 8), (const, 0xa766b0, 8)` | Pointer subtraction or struct field offset access |
| 2848 | `0x65cfb8` | **COPY** | `(unique, 0x10000c2b, 8)` | `(ram, 0xa766e0, 8)` | Direct copy/assignment of a value |
| 2849 | `0x65cfcc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2850 | `0x65cfcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa766e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2851 | `0x65cfd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2852 | `0x65cfe8` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 2853 | `0x65cfe8` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0xbecccccd, 4)` | Direct copy/assignment of a value |
| 2854 | `0x65cfe8` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0xbdcccccd, 4)` | Direct copy/assignment of a value |
| 2855 | `0x65cfec` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2856 | `0x65cff0` | **CALL** | `` | `(ram, 0x32b450, 8), (register, 0x4000, 8), (const, 0x3e4ccccd, 4), (u...` | Direct function call |
| 2857 | `0x65cff0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x65cff0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x65cff0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x65cff0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x65cff0` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x65cff0` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x65cff0` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x65cff0` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x65cff0` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x65cff0` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x65cff0` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x65cff0` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x65cff0` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x65cff0` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x65cff0` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x65cff0` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x65cff0` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x65cff0` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x65cff0` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x65cff0` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x65cff0` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x65cff0` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x65cff0` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x65cff0` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x65cff0` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x65cff0` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x65cff0` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x65cff0` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x65cff0` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x65cff0` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x65cff0` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x65cff0` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x65cff0` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x65cff0` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x65cff0` | **CAST** | `(unique, 0x10000f23, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2892 | `0x65cff4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2893 | `0x65cff4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c2b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2894 | `0x65d008` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 2895 | `0x65d00c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2896 | `0x65d020` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 2897 | `0x65d020` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0xbecccccd, 4)` | Direct copy/assignment of a value |
| 2898 | `0x65d020` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0xbf19999a, 4)` | Direct copy/assignment of a value |
| 2899 | `0x65d024` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2900 | `0x65d028` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e4ccccd, 4), (un...` | Direct function call |
| 2901 | `0x65d028` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x65d028` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x65d028` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x65d028` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x65d028` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x65d028` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x65d028` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x65d028` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x65d028` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x65d028` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x65d028` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x65d028` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x65d028` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x65d028` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x65d028` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x65d028` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x65d028` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x65d028` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x65d028` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x65d028` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x65d028` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x65d028` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x65d028` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x65d028` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x65d028` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x65d028` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x65d028` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x65d028` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x65d028` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x65d028` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x65d028` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x65d028` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x65d028` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x65d028` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x65d028` | **CAST** | `(unique, 0x10000f2b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2936 | `0x65d02c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2937 | `0x65d02c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c2b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2938 | `0x65d040` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 2939 | `0x65d044` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2940 | `0x65d058` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 2941 | `0x65d058` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| 2942 | `0x65d058` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0xbdcccccd, 4)` | Direct copy/assignment of a value |
| 2943 | `0x65d05c` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2944 | `0x65d060` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e4ccccd, 4), (un...` | Direct function call |
| 2945 | `0x65d060` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x65d060` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x65d060` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x65d060` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x65d060` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x65d060` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x65d060` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x65d060` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x65d060` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x65d060` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x65d060` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x65d060` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x65d060` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x65d060` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x65d060` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x65d060` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x65d060` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x65d060` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x65d060` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x65d060` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x65d060` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x65d060` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x65d060` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x65d060` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x65d060` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x65d060` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x65d060` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x65d060` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x65d060` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x65d060` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x65d060` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x65d060` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x65d060` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x65d060` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x65d060` | **CAST** | `(unique, 0x10000f33, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2980 | `0x65d064` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2981 | `0x65d064` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c2b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2982 | `0x65d078` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 2983 | `0x65d07c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2984 | `0x65d090` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 2985 | `0x65d090` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| 2986 | `0x65d090` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0xbf19999a, 4)` | Direct copy/assignment of a value |
| 2987 | `0x65d094` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2988 | `0x65d098` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e4ccccd, 4), (un...` | Direct function call |
| 2989 | `0x65d098` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x65d098` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x65d098` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x65d098` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x65d098` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x65d098` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x65d098` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x65d098` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x65d098` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x65d098` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x65d098` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x65d098` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x65d098` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x65d098` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x65d098` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x65d098` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x65d098` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x65d098` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x65d098` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x65d098` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x65d098` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x65d098` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x65d098` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x65d098` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x65d098` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x65d098` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x65d098` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x65d098` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x65d098` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x65d098` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x65d098` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x65d098` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x65d098` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x65d098` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x65d098` | **CAST** | `(unique, 0x10000f3b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3024 | `0x65d0a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3025 | `0x65d0b0` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 3026 | `0x65d0b0` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3027 | `0x65d0b0` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0xbecccccd, 4)` | Direct copy/assignment of a value |
| 3028 | `0x65d0b4` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3029 | `0x65d0b8` | **CALL** | `` | `(ram, 0x319ee0, 8), (unique, 0x100004ab, 8), (const, 0x3fb33333, 4), ...` | Direct function call |
| 3030 | `0x65d0b8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x65d0b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x65d0b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x65d0b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x65d0b8` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x65d0b8` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x65d0b8` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x65d0b8` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x65d0b8` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x65d0b8` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x65d0b8` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x65d0b8` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x65d0b8` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x65d0b8` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x65d0b8` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x65d0b8` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x65d0b8` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x65d0b8` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x65d0b8` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x65d0b8` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x65d0b8` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x65d0b8` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x65d0b8` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x65d0b8` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x65d0b8` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x65d0b8` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x65d0b8` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x65d0b8` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x65d0b8` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x65d0b8` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x65d0b8` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x65d0b8` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x65d0b8` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x65d0b8` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x65d0b8` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(const, 0x0, 8), (const, 0xa766b0, 8)` | Pointer subtraction or struct field offset access |
| 3065 | `0x65d0b8` | **PTRSUB** | `(unique, 0x10000a8b, 8)` | `(unique, 0x100004a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3066 | `0x65d0b8` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(unique, 0x10000a8b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3067 | `0x65d0b8` | **CAST** | `(unique, 0x10000f43, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3068 | `0x65d0dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3069 | `0x65d0e8` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 3070 | `0x65d0e8` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0xbf333333, 4)` | Direct copy/assignment of a value |
| 3071 | `0x65d0e8` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0xbf666666, 4)` | Direct copy/assignment of a value |
| 3072 | `0x65d0ec` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0xbe99999a, 4)` | Direct copy/assignment of a value |
| 3073 | `0x65d0f0` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 3074 | `0x65d0f0` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| 3075 | `0x65d0f0` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 3076 | `0x65d0f4` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 3077 | `0x65d0f8` | **CALL** | `` | `(ram, 0x31f5c0, 8), (unique, 0x10000f4b, 8), (unique, 0x10000f53, 8),...` | Direct function call |
| 3078 | `0x65d0f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x65d0f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x65d0f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x65d0f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x65d0f8` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x65d0f8` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x65d0f8` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x65d0f8` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x65d0f8` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x65d0f8` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x65d0f8` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x65d0f8` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x65d0f8` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x65d0f8` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x65d0f8` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x65d0f8` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x65d0f8` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x65d0f8` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x65d0f8` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x65d0f8` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x65d0f8` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x65d0f8` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x65d0f8` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x65d0f8` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x65d0f8` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x65d0f8` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x65d0f8` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x65d0f8` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x65d0f8` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x65d0f8` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x65d0f8` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x65d0f8` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x65d0f8` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x65d0f8` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x65d0f8` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(const, 0x0, 8), (const, 0xa766b0, 8)` | Pointer subtraction or struct field offset access |
| 3113 | `0x65d0f8` | **CAST** | `(unique, 0x10000f4b, 8)` | `(unique, 0x1000049b, 8)` | Type cast without changing bit representation |
| 3114 | `0x65d0f8` | **CAST** | `(unique, 0x10000f53, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3115 | `0x65d0f8` | **CAST** | `(unique, 0x10000f5b, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 3116 | `0x65d0fc` | **COPY** | `(ram, 0xa766d8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3117 | `0x65d124` | **CALL** | `` | `(ram, 0x323c00, 8), (unique, 0x100004b3, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 3118 | `0x65d124` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x65d124` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x65d124` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x65d124` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x65d124` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x65d124` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x65d124` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x65d124` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x65d124` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x65d124` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x65d124` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x65d124` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x65d124` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x65d124` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x65d124` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x65d124` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x65d124` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x65d124` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x65d124` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x65d124` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x65d124` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x65d124` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x65d124` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x65d124` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x65d124` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x65d124` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x65d124` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x65d124` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x65d124` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x65d124` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x65d124` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x65d124` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x65d124` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x65d124` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x65d124` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(const, 0x0, 8), (const, 0xa766e8, 8)` | Pointer subtraction or struct field offset access |
| 3153 | `0x65d124` | **COPY** | `(unique, 0x10000c33, 8)` | `(ram, 0xa76718, 8)` | Direct copy/assignment of a value |
| 3154 | `0x65d12c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3155 | `0x65d138` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3156 | `0x65d138` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa76718, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3157 | `0x65d144` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 3158 | `0x65d144` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0xbe99999a, 4)` | Direct copy/assignment of a value |
| 3159 | `0x65d144` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3160 | `0x65d148` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3161 | `0x65d14c` | **CALL** | `` | `(ram, 0x32b450, 8), (register, 0x4000, 8), (const, 0x3eb33333, 4), (u...` | Direct function call |
| 3162 | `0x65d14c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x65d14c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x65d14c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x65d14c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x65d14c` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x65d14c` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x65d14c` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x65d14c` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x65d14c` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x65d14c` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x65d14c` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x65d14c` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x65d14c` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x65d14c` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x65d14c` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x65d14c` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x65d14c` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x65d14c` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x65d14c` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x65d14c` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x65d14c` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x65d14c` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x65d14c` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x65d14c` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x65d14c` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x65d14c` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x65d14c` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x65d14c` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x65d14c` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x65d14c` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x65d14c` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x65d14c` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x65d14c` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x65d14c` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x65d14c` | **CAST** | `(unique, 0x10000f63, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3197 | `0x65d150` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3198 | `0x65d150` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c33, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3199 | `0x65d154` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3200 | `0x65d160` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 3201 | `0x65d16c` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 3202 | `0x65d16c` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 3203 | `0x65d16c` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3204 | `0x65d170` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3205 | `0x65d174` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3eb33333, 4), (un...` | Direct function call |
| 3206 | `0x65d174` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x65d174` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x65d174` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x65d174` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x65d174` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x65d174` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x65d174` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x65d174` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x65d174` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x65d174` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x65d174` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x65d174` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x65d174` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x65d174` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x65d174` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x65d174` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x65d174` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x65d174` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x65d174` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x65d174` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x65d174` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x65d174` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x65d174` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x65d174` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x65d174` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x65d174` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x65d174` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x65d174` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x65d174` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x65d174` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x65d174` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x65d174` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x65d174` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x65d174` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x65d174` | **CAST** | `(unique, 0x10000f6b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3241 | `0x65d17c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3242 | `0x65d184` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 3243 | `0x65d184` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3244 | `0x65d184` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3245 | `0x65d188` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3246 | `0x65d18c` | **CALL** | `` | `(ram, 0x319ee0, 8), (unique, 0x100004cb, 8), (const, 0x3fb33333, 4), ...` | Direct function call |
| 3247 | `0x65d18c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x65d18c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x65d18c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x65d18c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x65d18c` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x65d18c` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x65d18c` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x65d18c` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x65d18c` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x65d18c` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x65d18c` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x65d18c` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x65d18c` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x65d18c` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x65d18c` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x65d18c` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x65d18c` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x65d18c` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x65d18c` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x65d18c` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x65d18c` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x65d18c` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x65d18c` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x65d18c` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x65d18c` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x65d18c` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x65d18c` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x65d18c` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x65d18c` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x65d18c` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x65d18c` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x65d18c` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x65d18c` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x65d18c` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x65d18c` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(const, 0x0, 8), (const, 0xa766e8, 8)` | Pointer subtraction or struct field offset access |
| 3282 | `0x65d18c` | **PTRSUB** | `(unique, 0x10000ad3, 8)` | `(unique, 0x100004c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3283 | `0x65d18c` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(unique, 0x10000ad3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3284 | `0x65d18c` | **CAST** | `(unique, 0x10000f73, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3285 | `0x65d1c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3286 | `0x65d1cc` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 3287 | `0x65d1cc` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0xbf333333, 4)` | Direct copy/assignment of a value |
| 3288 | `0x65d1cc` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0xbecccccd, 4)` | Direct copy/assignment of a value |
| 3289 | `0x65d1d0` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0xbecccccd, 4)` | Direct copy/assignment of a value |
| 3290 | `0x65d1d4` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 3291 | `0x65d1d4` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| 3292 | `0x65d1d4` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| 3293 | `0x65d1d8` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| 3294 | `0x65d1dc` | **CALL** | `` | `(ram, 0x31f5c0, 8), (unique, 0x10000f7b, 8), (unique, 0x10000f83, 8),...` | Direct function call |
| 3295 | `0x65d1dc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x65d1dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x65d1dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x65d1dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x65d1dc` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x65d1dc` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x65d1dc` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x65d1dc` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x65d1dc` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x65d1dc` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x65d1dc` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x65d1dc` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x65d1dc` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x65d1dc` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x65d1dc` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x65d1dc` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x65d1dc` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x65d1dc` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x65d1dc` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x65d1dc` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x65d1dc` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x65d1dc` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x65d1dc` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x65d1dc` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x65d1dc` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x65d1dc` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x65d1dc` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x65d1dc` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x65d1dc` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x65d1dc` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x65d1dc` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x65d1dc` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x65d1dc` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x65d1dc` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x65d1dc` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(const, 0x0, 8), (const, 0xa766e8, 8)` | Pointer subtraction or struct field offset access |
| 3330 | `0x65d1dc` | **CAST** | `(unique, 0x10000f7b, 8)` | `(unique, 0x100004bb, 8)` | Type cast without changing bit representation |
| 3331 | `0x65d1dc` | **CAST** | `(unique, 0x10000f83, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3332 | `0x65d1dc` | **CAST** | `(unique, 0x10000f8b, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 3333 | `0x65d1e0` | **COPY** | `(ram, 0xa76710, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3334 | `0x65d208` | **CALL** | `` | `(ram, 0x323c00, 8), (unique, 0x100004d3, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 3335 | `0x65d208` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x65d208` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x65d208` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x65d208` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x65d208` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x65d208` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x65d208` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x65d208` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x65d208` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x65d208` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x65d208` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x65d208` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x65d208` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x65d208` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x65d208` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x65d208` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x65d208` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x65d208` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x65d208` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x65d208` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x65d208` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x65d208` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x65d208` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x65d208` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x65d208` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x65d208` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x65d208` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x65d208` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x65d208` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x65d208` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x65d208` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x65d208` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x65d208` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x65d208` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x65d208` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(const, 0x0, 8), (const, 0xa76720, 8)` | Pointer subtraction or struct field offset access |
| 3370 | `0x65d208` | **COPY** | `(unique, 0x10000c3b, 8)` | `(ram, 0xa76750, 8)` | Direct copy/assignment of a value |
| 3371 | `0x65d210` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3372 | `0x65d21c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3373 | `0x65d21c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa76750, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3374 | `0x65d228` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 3375 | `0x65d228` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3376 | `0x65d228` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3377 | `0x65d22c` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3378 | `0x65d230` | **CALL** | `` | `(ram, 0x32b450, 8), (register, 0x4000, 8), (const, 0x3e4ccccd, 4), (u...` | Direct function call |
| 3379 | `0x65d230` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x65d230` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x65d230` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x65d230` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x65d230` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x65d230` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x65d230` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x65d230` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x65d230` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x65d230` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x65d230` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x65d230` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x65d230` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x65d230` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x65d230` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x65d230` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x65d230` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x65d230` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x65d230` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x65d230` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x65d230` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x65d230` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x65d230` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x65d230` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x65d230` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x65d230` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x65d230` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x65d230` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x65d230` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x65d230` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x65d230` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x65d230` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x65d230` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x65d230` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x65d230` | **CAST** | `(unique, 0x10000f93, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3414 | `0x65d234` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3415 | `0x65d234` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c3b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3416 | `0x65d240` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3417 | `0x65d244` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 3418 | `0x65d258` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 3419 | `0x65d258` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x3f4ccccd, 4)` | Direct copy/assignment of a value |
| 3420 | `0x65d258` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3421 | `0x65d25c` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3422 | `0x65d260` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e4ccccd, 4), (un...` | Direct function call |
| 3423 | `0x65d260` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x65d260` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x65d260` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x65d260` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x65d260` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x65d260` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x65d260` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x65d260` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x65d260` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x65d260` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x65d260` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x65d260` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x65d260` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x65d260` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x65d260` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x65d260` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x65d260` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x65d260` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x65d260` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x65d260` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x65d260` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x65d260` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x65d260` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x65d260` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x65d260` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x65d260` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x65d260` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x65d260` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x65d260` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x65d260` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x65d260` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x65d260` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x65d260` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x65d260` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x65d260` | **CAST** | `(unique, 0x10000f9b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3458 | `0x65d270` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3459 | `0x65d274` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 3460 | `0x65d274` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| 3461 | `0x65d274` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3462 | `0x65d278` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3463 | `0x65d27c` | **CALL** | `` | `(ram, 0x319ee0, 8), (unique, 0x100004eb, 8), (const, 0x3f333333, 4), ...` | Direct function call |
| 3464 | `0x65d27c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x65d27c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x65d27c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x65d27c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x65d27c` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x65d27c` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x65d27c` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x65d27c` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x65d27c` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x65d27c` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x65d27c` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x65d27c` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x65d27c` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x65d27c` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x65d27c` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x65d27c` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x65d27c` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x65d27c` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x65d27c` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x65d27c` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x65d27c` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x65d27c` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x65d27c` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x65d27c` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x65d27c` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x65d27c` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x65d27c` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x65d27c` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x65d27c` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x65d27c` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x65d27c` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x65d27c` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x65d27c` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x65d27c` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x65d27c` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(const, 0x0, 8), (const, 0xa76720, 8)` | Pointer subtraction or struct field offset access |
| 3499 | `0x65d27c` | **PTRSUB** | `(unique, 0x10000b1b, 8)` | `(unique, 0x100004e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3500 | `0x65d27c` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(unique, 0x10000b1b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3501 | `0x65d27c` | **CAST** | `(unique, 0x10000fa3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3502 | `0x65d2a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3503 | `0x65d2ac` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 3504 | `0x65d2ac` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0xbe99999a, 4)` | Direct copy/assignment of a value |
| 3505 | `0x65d2ac` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0xbe99999a, 4)` | Direct copy/assignment of a value |
| 3506 | `0x65d2b0` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0xbe99999a, 4)` | Direct copy/assignment of a value |
| 3507 | `0x65d2b4` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 3508 | `0x65d2b4` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x3f8ccccd, 4)` | Direct copy/assignment of a value |
| 3509 | `0x65d2b4` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 3510 | `0x65d2b8` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 3511 | `0x65d2bc` | **CALL** | `` | `(ram, 0x31f5c0, 8), (unique, 0x10000fab, 8), (unique, 0x10000fb3, 8),...` | Direct function call |
| 3512 | `0x65d2bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x65d2bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x65d2bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x65d2bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x65d2bc` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x65d2bc` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x65d2bc` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x65d2bc` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x65d2bc` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x65d2bc` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x65d2bc` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x65d2bc` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x65d2bc` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x65d2bc` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x65d2bc` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x65d2bc` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x65d2bc` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x65d2bc` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x65d2bc` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x65d2bc` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x65d2bc` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x65d2bc` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x65d2bc` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x65d2bc` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x65d2bc` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x65d2bc` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x65d2bc` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x65d2bc` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x65d2bc` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x65d2bc` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x65d2bc` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x65d2bc` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x65d2bc` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x65d2bc` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x65d2bc` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(const, 0x0, 8), (const, 0xa76720, 8)` | Pointer subtraction or struct field offset access |
| 3547 | `0x65d2bc` | **CAST** | `(unique, 0x10000fab, 8)` | `(unique, 0x100004db, 8)` | Type cast without changing bit representation |
| 3548 | `0x65d2bc` | **CAST** | `(unique, 0x10000fb3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3549 | `0x65d2bc` | **CAST** | `(unique, 0x10000fbb, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 3550 | `0x65d2c0` | **COPY** | `(ram, 0xa76748, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3551 | `0x65d2e8` | **CALL** | `` | `(ram, 0x323c00, 8), (unique, 0x100004f3, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 3552 | `0x65d2e8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x65d2e8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x65d2e8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x65d2e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x65d2e8` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x65d2e8` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x65d2e8` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x65d2e8` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x65d2e8` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x65d2e8` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x65d2e8` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x65d2e8` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x65d2e8` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x65d2e8` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x65d2e8` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x65d2e8` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x65d2e8` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x65d2e8` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x65d2e8` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x65d2e8` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x65d2e8` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x65d2e8` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x65d2e8` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x65d2e8` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x65d2e8` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x65d2e8` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x65d2e8` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x65d2e8` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x65d2e8` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x65d2e8` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x65d2e8` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x65d2e8` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x65d2e8` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x65d2e8` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x65d2e8` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(const, 0x0, 8), (const, 0xa76758, 8)` | Pointer subtraction or struct field offset access |
| 3587 | `0x65d2e8` | **COPY** | `(unique, 0x10000c43, 8)` | `(ram, 0xa76788, 8)` | Direct copy/assignment of a value |
| 3588 | `0x65d2f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3589 | `0x65d2fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3590 | `0x65d2fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa76788, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3591 | `0x65d308` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 3592 | `0x65d308` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3593 | `0x65d308` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3594 | `0x65d30c` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3595 | `0x65d310` | **CALL** | `` | `(ram, 0x32b450, 8), (register, 0x4000, 8), (const, 0x3e19999a, 4), (u...` | Direct function call |
| 3596 | `0x65d310` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x65d310` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x65d310` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x65d310` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x65d310` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x65d310` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x65d310` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x65d310` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x65d310` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x65d310` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x65d310` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x65d310` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x65d310` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x65d310` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x65d310` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x65d310` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x65d310` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x65d310` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x65d310` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x65d310` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x65d310` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x65d310` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x65d310` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x65d310` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x65d310` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x65d310` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x65d310` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x65d310` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x65d310` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x65d310` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x65d310` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x65d310` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x65d310` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x65d310` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x65d310` | **CAST** | `(unique, 0x10000fc3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3631 | `0x65d314` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3632 | `0x65d314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c43, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3633 | `0x65d31c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3634 | `0x65d324` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 3635 | `0x65d334` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 3636 | `0x65d334` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 3637 | `0x65d334` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3638 | `0x65d338` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3639 | `0x65d33c` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e19999a, 4), (un...` | Direct function call |
| 3640 | `0x65d33c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x65d33c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3642 | `0x65d33c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x65d33c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x65d33c` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3645 | `0x65d33c` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3646 | `0x65d33c` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3647 | `0x65d33c` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3648 | `0x65d33c` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3649 | `0x65d33c` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3650 | `0x65d33c` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3651 | `0x65d33c` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x65d33c` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3653 | `0x65d33c` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x65d33c` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3655 | `0x65d33c` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3656 | `0x65d33c` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3657 | `0x65d33c` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3658 | `0x65d33c` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3659 | `0x65d33c` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3660 | `0x65d33c` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3661 | `0x65d33c` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3662 | `0x65d33c` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x65d33c` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3664 | `0x65d33c` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3665 | `0x65d33c` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3666 | `0x65d33c` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x65d33c` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x65d33c` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x65d33c` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x65d33c` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x65d33c` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x65d33c` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3673 | `0x65d33c` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x65d33c` | **CAST** | `(unique, 0x10000fcb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3675 | `0x65d348` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3676 | `0x65d34c` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 3677 | `0x65d34c` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| 3678 | `0x65d34c` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3679 | `0x65d350` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3680 | `0x65d354` | **CALL** | `` | `(ram, 0x319ee0, 8), (unique, 0x1000050b, 8), (const, 0x3f000000, 4), ...` | Direct function call |
| 3681 | `0x65d354` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x65d354` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x65d354` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x65d354` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x65d354` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x65d354` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x65d354` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x65d354` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x65d354` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x65d354` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x65d354` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x65d354` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x65d354` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x65d354` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x65d354` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x65d354` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x65d354` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x65d354` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x65d354` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x65d354` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x65d354` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x65d354` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x65d354` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x65d354` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x65d354` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x65d354` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x65d354` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x65d354` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x65d354` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x65d354` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x65d354` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x65d354` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x65d354` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x65d354` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x65d354` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(const, 0x0, 8), (const, 0xa76758, 8)` | Pointer subtraction or struct field offset access |
| 3716 | `0x65d354` | **PTRSUB** | `(unique, 0x10000b63, 8)` | `(unique, 0x10000503, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3717 | `0x65d354` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(unique, 0x10000b63, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3718 | `0x65d354` | **CAST** | `(unique, 0x10000fd3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3719 | `0x65d368` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3720 | `0x65d374` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 3721 | `0x65d374` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| 3722 | `0x65d374` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 3723 | `0x65d378` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 3724 | `0x65d378` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0xbe4ccccd, 4)` | Direct copy/assignment of a value |
| 3725 | `0x65d378` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0xbe4ccccd, 4)` | Direct copy/assignment of a value |
| 3726 | `0x65d37c` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0xbe4ccccd, 4)` | Direct copy/assignment of a value |
| 3727 | `0x65d380` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 3728 | `0x65d384` | **CALL** | `` | `(ram, 0x31f5c0, 8), (unique, 0x10000fdb, 8), (unique, 0x10000fe3, 8),...` | Direct function call |
| 3729 | `0x65d384` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xa82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x65d384` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x65d384` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xa82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x65d384` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x65d384` | **INDIRECT** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1), (const, 0xa82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x65d384` | **INDIRECT** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1), (const, 0xa82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x65d384` | **INDIRECT** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1), (const, 0xa82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x65d384` | **INDIRECT** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1), (const, 0xa82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x65d384` | **INDIRECT** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1), (const, 0xa82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x65d384` | **INDIRECT** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1), (const, 0xa82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x65d384` | **INDIRECT** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1), (const, 0xa82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x65d384` | **INDIRECT** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8), (const, 0xa82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x65d384` | **INDIRECT** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1), (const, 0xa82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x65d384` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xa82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x65d384` | **INDIRECT** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1), (const, 0xa82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x65d384` | **INDIRECT** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8), (const, 0xa82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x65d384` | **INDIRECT** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1), (const, 0xa82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x65d384` | **INDIRECT** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8), (const, 0xa82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x65d384` | **INDIRECT** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1), (const, 0xa82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x65d384` | **INDIRECT** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8), (const, 0xa82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x65d384` | **INDIRECT** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1), (const, 0xa82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x65d384` | **INDIRECT** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8), (const, 0xa82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x65d384` | **INDIRECT** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1), (const, 0xa82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x65d384` | **INDIRECT** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8), (const, 0xa82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x65d384` | **INDIRECT** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1), (const, 0xa82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x65d384` | **INDIRECT** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8), (const, 0xa82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x65d384` | **INDIRECT** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1), (const, 0xa82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x65d384` | **INDIRECT** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8), (const, 0xa82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x65d384` | **INDIRECT** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1), (const, 0xa82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x65d384` | **INDIRECT** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8), (const, 0xa82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x65d384` | **INDIRECT** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8), (const, 0xa82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x65d384` | **INDIRECT** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8), (const, 0xa82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x65d384` | **INDIRECT** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8), (const, 0xa82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x65d384` | **INDIRECT** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4), (const, 0xa82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x65d384` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(const, 0x0, 8), (const, 0xa76758, 8)` | Pointer subtraction or struct field offset access |
| 3764 | `0x65d384` | **CAST** | `(unique, 0x10000fdb, 8)` | `(unique, 0x100004fb, 8)` | Type cast without changing bit representation |
| 3765 | `0x65d384` | **CAST** | `(unique, 0x10000fe3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3766 | `0x65d384` | **CAST** | `(unique, 0x10000feb, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 3767 | `0x65d38c` | **COPY** | `(ram, 0xa76780, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3768 | `0x65d3a8` | **COPY** | `(ram, 0xa767b4, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| 3769 | `0x65d3c8` | **PIECE** | `(ram, 0xa76798, 8)` | `(ram, 0xa7679c, 4), (ram, 0xa76798, 4)` | Concatenate two values into a larger one |
| 3770 | `0x65d3c8` | **COPY** | `(ram, 0xa76798, 4)` | `(const, 0xbe800000, 4)` | Direct copy/assignment of a value |
| 3771 | `0x65d3c8` | **COPY** | `(ram, 0xa7679c, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| 3772 | `0x65d3c8` | **PIECE** | `(ram, 0xa76790, 8)` | `(ram, 0xa76794, 4), (ram, 0xa76790, 4)` | Concatenate two values into a larger one |
| 3773 | `0x65d3c8` | **COPY** | `(ram, 0xa76790, 4)` | `(const, 0xbe800000, 4)` | Direct copy/assignment of a value |
| 3774 | `0x65d3c8` | **COPY** | `(ram, 0xa76794, 4)` | `(const, 0xbe800000, 4)` | Direct copy/assignment of a value |
| 3775 | `0x65d3cc` | **PIECE** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a4, 4), (ram, 0xa767a0, 4)` | Concatenate two values into a larger one |
| 3776 | `0x65d3cc` | **COPY** | `(ram, 0xa767a0, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| 3777 | `0x65d3cc` | **COPY** | `(ram, 0xa767a4, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| 3778 | `0x65d3d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3779 | `0x65d3d4` | **COPY** | `(ram, 0xa760f0, 1)` | `(ram, 0xa760f0, 1)` | Direct copy/assignment of a value |
| 3780 | `0x65d3d4` | **COPY** | `(ram, 0xa76128, 1)` | `(ram, 0xa76128, 1)` | Direct copy/assignment of a value |
| 3781 | `0x65d3d4` | **COPY** | `(ram, 0xa76160, 1)` | `(ram, 0xa76160, 1)` | Direct copy/assignment of a value |
| 3782 | `0x65d3d4` | **COPY** | `(ram, 0xa76198, 1)` | `(ram, 0xa76198, 1)` | Direct copy/assignment of a value |
| 3783 | `0x65d3d4` | **COPY** | `(ram, 0xa761d0, 1)` | `(ram, 0xa761d0, 1)` | Direct copy/assignment of a value |
| 3784 | `0x65d3d4` | **COPY** | `(ram, 0xa76208, 1)` | `(ram, 0xa76208, 1)` | Direct copy/assignment of a value |
| 3785 | `0x65d3d4` | **COPY** | `(ram, 0xa76588, 1)` | `(ram, 0xa76588, 1)` | Direct copy/assignment of a value |
| 3786 | `0x65d3d4` | **COPY** | `(ram, 0xa76590, 8)` | `(ram, 0xa76590, 8)` | Direct copy/assignment of a value |
| 3787 | `0x65d3d4` | **COPY** | `(ram, 0xa765c0, 1)` | `(ram, 0xa765c0, 1)` | Direct copy/assignment of a value |
| 3788 | `0x65d3d4` | **COPY** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8)` | Direct copy/assignment of a value |
| 3789 | `0x65d3d4` | **COPY** | `(ram, 0xa765f8, 1)` | `(ram, 0xa765f8, 1)` | Direct copy/assignment of a value |
| 3790 | `0x65d3d4` | **COPY** | `(ram, 0xa76600, 8)` | `(ram, 0xa76600, 8)` | Direct copy/assignment of a value |
| 3791 | `0x65d3d4` | **COPY** | `(ram, 0xa76630, 1)` | `(ram, 0xa76630, 1)` | Direct copy/assignment of a value |
| 3792 | `0x65d3d4` | **COPY** | `(ram, 0xa76638, 8)` | `(ram, 0xa76638, 8)` | Direct copy/assignment of a value |
| 3793 | `0x65d3d4` | **COPY** | `(ram, 0xa76668, 1)` | `(ram, 0xa76668, 1)` | Direct copy/assignment of a value |
| 3794 | `0x65d3d4` | **COPY** | `(ram, 0xa76670, 8)` | `(ram, 0xa76670, 8)` | Direct copy/assignment of a value |
| 3795 | `0x65d3d4` | **COPY** | `(ram, 0xa766a0, 1)` | `(ram, 0xa766a0, 1)` | Direct copy/assignment of a value |
| 3796 | `0x65d3d4` | **COPY** | `(ram, 0xa766a8, 8)` | `(ram, 0xa766a8, 8)` | Direct copy/assignment of a value |
| 3797 | `0x65d3d4` | **COPY** | `(ram, 0xa766d8, 1)` | `(ram, 0xa766d8, 1)` | Direct copy/assignment of a value |
| 3798 | `0x65d3d4` | **COPY** | `(ram, 0xa766e0, 8)` | `(ram, 0xa766e0, 8)` | Direct copy/assignment of a value |
| 3799 | `0x65d3d4` | **COPY** | `(ram, 0xa76710, 1)` | `(ram, 0xa76710, 1)` | Direct copy/assignment of a value |
| 3800 | `0x65d3d4` | **COPY** | `(ram, 0xa76718, 8)` | `(ram, 0xa76718, 8)` | Direct copy/assignment of a value |
| 3801 | `0x65d3d4` | **COPY** | `(ram, 0xa76748, 1)` | `(ram, 0xa76748, 1)` | Direct copy/assignment of a value |
| 3802 | `0x65d3d4` | **COPY** | `(ram, 0xa76750, 8)` | `(ram, 0xa76750, 8)` | Direct copy/assignment of a value |
| 3803 | `0x65d3d4` | **COPY** | `(ram, 0xa76780, 1)` | `(ram, 0xa76780, 1)` | Direct copy/assignment of a value |
| 3804 | `0x65d3d4` | **COPY** | `(ram, 0xa76788, 8)` | `(ram, 0xa76788, 8)` | Direct copy/assignment of a value |
| 3805 | `0x65d3d4` | **COPY** | `(ram, 0xa76790, 8)` | `(ram, 0xa76790, 8)` | Direct copy/assignment of a value |
| 3806 | `0x65d3d4` | **COPY** | `(ram, 0xa76798, 8)` | `(ram, 0xa76798, 8)` | Direct copy/assignment of a value |
| 3807 | `0x65d3d4` | **COPY** | `(ram, 0xa767a0, 8)` | `(ram, 0xa767a0, 8)` | Direct copy/assignment of a value |
| 3808 | `0x65d3d4` | **COPY** | `(ram, 0xa767b4, 4)` | `(ram, 0xa767b4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6279 | 10744 | 4465 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6279 | 6280 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6280 | 6280 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6281 | 10753 | 4472 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6281 | 6282 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6282 | 6282 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6283 | 10762 | 4479 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6283 | 6284 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6284 | 6284 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6285 | 10771 | 4486 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6285 | 6286 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6286 | 6286 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6287 | 10780 | 4493 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6287 | 6288 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6288 | 6288 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6289 | 10789 | 4500 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6289 | 6290 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6290 | 6291 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6291 | 6292 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6292 | 6293 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6293 | 6293 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6294 | 10804 | 4510 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6294 | 6294 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6295 | 10810 | 4515 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6295 | 6296 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6296 | 6296 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6297 | 10819 | 4522 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6297 | 6298 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6298 | 6299 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6299 | 6300 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6300 | 6301 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6301 | 6302 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6302 | 6303 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6303 | 6304 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6304 | 6305 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6305 | 6306 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6306 | 6307 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6307 | 6307 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6308 | 10852 | 4544 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6308 | 6308 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6309 | 10858 | 4549 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6309 | 6310 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6310 | 6310 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6311 | 10867 | 4556 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6311 | 6312 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6312 | 6313 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6313 | 6314 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6314 | 6315 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6315 | 6316 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6316 | 6316 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6317 | 10885 | 4568 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6317 | 6318 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6318 | 6319 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6319 | 6320 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6320 | 6321 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6321 | 6322 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6322 | 6323 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6323 | 6323 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6324 | 10906 | 4582 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6324 | 6325 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6325 | 6326 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6326 | 6327 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6327 | 6328 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6328 | 6329 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6329 | 6330 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6330 | 6330 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6331 | 10927 | 4596 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6331 | 6332 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6332 | 6333 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6333 | 6334 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6334 | 6335 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6335 | 6336 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6336 | 6337 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6337 | 6337 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6338 | 10948 | 4610 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6338 | 6339 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6339 | 6340 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6340 | 6341 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6341 | 6342 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6342 | 6343 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6343 | 6344 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6344 | 6344 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6345 | 10969 | 4624 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6345 | 6346 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6346 | 6347 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6347 | 6348 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6348 | 6349 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6349 | 6349 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6350 | 10984 | 4634 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6350 | 6351 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6351 | 6352 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6352 | 6353 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6353 | 6354 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6354 | 6354 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6355 | 10999 | 4644 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6355 | 6356 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6356 | 6357 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6357 | 6358 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6358 | 6359 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6359 | 6359 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6360 | 11011 | 4651 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6360 | 6360 | 0 |
| pCVar1 | (unique, 0x10000bfb, 8) | ? | — | 10571 | 11026 | 455 |
| pCVar1 | (unique, 0x10000c03, 8) | ? | — | 10589 | 11027 | 438 |
| pCVar1 | (unique, 0x10000c0b, 8) | ? | — | 10625 | 11028 | 403 |
| pCVar1 | (unique, 0x10000c13, 8) | ? | — | 10637 | 11029 | 392 |
| pCVar1 | (unique, 0x10000c1b, 8) | ? | — | 10652 | 11030 | 378 |
| pCVar1 | (unique, 0x10000c23, 8) | ? | — | 10667 | 11031 | 364 |
| pCVar1 | (unique, 0x10000c2b, 8) | ? | — | 10682 | 11032 | 350 |
| pCVar1 | (unique, 0x10000c33, 8) | ? | — | 10697 | 11033 | 336 |
| pCVar1 | (unique, 0x10000c3b, 8) | ? | — | 10706 | 11034 | 328 |
| pCVar1 | (unique, 0x10000c43, 8) | ? | — | 10715 | 11035 | 320 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6444 | 10738 | 4294 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6444 | 6444 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6445 | 10741 | 4296 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6445 | 6445 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6446 | 10747 | 4301 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6446 | 6446 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6447 | 10750 | 4303 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6447 | 6447 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6448 | 10756 | 4308 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6448 | 6448 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6449 | 10759 | 4310 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6449 | 6449 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6450 | 10765 | 4315 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6450 | 6450 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6451 | 10768 | 4317 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6451 | 6451 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6452 | 10774 | 4322 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6452 | 6452 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6453 | 10777 | 4324 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6453 | 6453 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6454 | 10783 | 4329 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6454 | 6454 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6455 | 10786 | 4331 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6455 | 6456 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6456 | 6456 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6457 | 10792 | 4335 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6457 | 6457 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6458 | 10795 | 4337 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6458 | 6458 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6459 | 10798 | 4339 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6459 | 6459 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6460 | 10801 | 4341 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6460 | 6460 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6461 | 10807 | 4346 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6461 | 6461 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6462 | 10813 | 4351 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6462 | 6462 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6463 | 10816 | 4353 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6463 | 6464 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6464 | 6464 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6465 | 10822 | 4357 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6465 | 6465 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6466 | 10825 | 4359 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6466 | 6466 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6467 | 10828 | 4361 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6467 | 6467 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6468 | 10831 | 4363 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6468 | 6468 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6469 | 10834 | 4365 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6469 | 6469 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6470 | 10837 | 4367 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6470 | 6470 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6471 | 10840 | 4369 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6471 | 6471 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6472 | 10843 | 4371 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6472 | 6472 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6473 | 10846 | 4373 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6473 | 6473 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6474 | 10849 | 4375 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6474 | 6474 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6475 | 10855 | 4380 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6475 | 6475 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6476 | 10861 | 4385 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6476 | 6476 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6477 | 10864 | 4387 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6477 | 6478 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6478 | 6478 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6479 | 10870 | 4391 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6479 | 6479 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6480 | 10873 | 4393 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6480 | 6480 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6481 | 10876 | 4395 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6481 | 6481 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6482 | 10879 | 4397 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6482 | 6482 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6483 | 10882 | 4399 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6483 | 6484 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6484 | 6484 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6485 | 10888 | 4403 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6485 | 6485 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6486 | 10891 | 4405 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6486 | 6486 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6487 | 10894 | 4407 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6487 | 6487 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6488 | 10897 | 4409 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6488 | 6488 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6489 | 10900 | 4411 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6489 | 6489 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6490 | 10903 | 4413 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6490 | 6491 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6491 | 6491 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6492 | 10909 | 4417 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6492 | 6492 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6493 | 10912 | 4419 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6493 | 6493 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6494 | 10915 | 4421 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6494 | 6494 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6495 | 10918 | 4423 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6495 | 6495 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6496 | 10921 | 4425 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6496 | 6496 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6497 | 10924 | 4427 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6497 | 6498 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6498 | 6498 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6499 | 10930 | 4431 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6499 | 6499 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6500 | 10933 | 4433 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6500 | 6500 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6501 | 10936 | 4435 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6501 | 6501 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6502 | 10939 | 4437 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6502 | 6502 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6503 | 10942 | 4439 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6503 | 6503 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6504 | 10945 | 4441 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6504 | 6505 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6505 | 6505 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6506 | 10951 | 4445 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6506 | 6506 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6507 | 10954 | 4447 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6507 | 6507 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6508 | 10957 | 4449 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6508 | 6508 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6509 | 10960 | 4451 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6509 | 6509 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6510 | 10963 | 4453 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6510 | 6510 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6511 | 10966 | 4455 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6511 | 6512 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6512 | 6512 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6513 | 10972 | 4459 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6513 | 6513 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6514 | 10975 | 4461 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6514 | 6514 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6515 | 10978 | 4463 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6515 | 6515 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6516 | 10981 | 4465 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6516 | 6517 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6517 | 6517 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6518 | 10987 | 4469 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6518 | 6518 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6519 | 10990 | 4471 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6519 | 6519 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6520 | 10993 | 4473 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6520 | 6520 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6521 | 10996 | 4475 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6521 | 6522 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6522 | 6522 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6523 | 11002 | 4479 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6523 | 6523 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6524 | 11005 | 4481 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6524 | 6524 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6525 | 11008 | 4483 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6525 | 6525 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6526 | 11014 | 4488 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6526 | 6526 | 0 |

### SSA Def-Use Graph

Nodes: 268 | Edges: 466

## Decompiler AST

Nodes: 7620 | Edges: 7619

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65c464 | — |
| stmt_0 | StmtNode | assignment | 0x65c464 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x65c464 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x65c464 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x65c464 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x65c464 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x65c464 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x65c464 | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x65c464 | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x65c464 | 8 |
| expr_17 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x65c464 | 9 |
| expr_19 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x65c464 | 10 |
| expr_21 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x65c464 | 11 |
| expr_23 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x65c464 | 12 |
| expr_25 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x65c464 | 13 |
| expr_27 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x65c464 | 14 |
| expr_29 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x65c464 | 15 |
| expr_31 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x65c464 | 16 |
| expr_33 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x65c464 | 17 |
| expr_35 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x65c464 | 18 |
| expr_37 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x65c464 | 19 |
| expr_39 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x65c48c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x65c48c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff70, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x65c48c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff74, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x65c490 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x65c4a0 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_50 | StmtNode | call | 0x65c4ac | 25 |
| expr_51 | ExprNode | None (ram, 0x319ee0, 8), (unique, 0x10000333, 8), (const, 0x40000000, 4), (un... | — | — |
| stmt_52 | StmtNode | assignment | 0x65c4ac | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x50, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x65c4ac | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x50, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x65c4ac | 28 |
| expr_57 | ExprNode | (ram, 0xa760f0, 1) (ram, 0xa760f0, 1), (const, 0x50, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x65c4ac | 29 |
| expr_59 | ExprNode | (ram, 0xa76128, 1) (ram, 0xa76128, 1), (const, 0x50, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x65c4ac | 30 |
| expr_61 | ExprNode | (ram, 0xa76160, 1) (ram, 0xa76160, 1), (const, 0x50, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x65c4ac | 31 |
| expr_63 | ExprNode | (ram, 0xa76198, 1) (ram, 0xa76198, 1), (const, 0x50, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x65c4ac | 32 |
| expr_65 | ExprNode | (ram, 0xa761d0, 1) (ram, 0xa761d0, 1), (const, 0x50, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x65c4ac | 33 |
| expr_67 | ExprNode | (ram, 0xa76208, 1) (ram, 0xa76208, 1), (const, 0x50, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x65c4ac | 34 |
| expr_69 | ExprNode | (ram, 0xa76588, 1) (ram, 0xa76588, 1), (const, 0x50, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x65c4ac | 35 |
| expr_71 | ExprNode | (ram, 0xa76590, 8) (ram, 0xa76590, 8), (const, 0x50, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x65c4ac | 36 |
| expr_73 | ExprNode | (ram, 0xa765c0, 1) (ram, 0xa765c0, 1), (const, 0x50, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x65c4ac | 37 |
| expr_75 | ExprNode | (ram, 0xa765c8, 8) (ram, 0xa765c8, 8), (const, 0x50, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x65c4ac | 38 |
| expr_77 | ExprNode | (ram, 0xa765f8, 1) (ram, 0xa765f8, 1), (const, 0x50, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x65c4ac | 39 |
| expr_79 | ExprNode | (ram, 0xa76600, 8) (ram, 0xa76600, 8), (const, 0x50, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x65c4ac | 40 |
| expr_81 | ExprNode | (ram, 0xa76630, 1) (ram, 0xa76630, 1), (const, 0x50, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x65c4ac | 41 |
| expr_83 | ExprNode | (ram, 0xa76638, 8) (ram, 0xa76638, 8), (const, 0x50, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x65c4ac | 42 |
| expr_85 | ExprNode | (ram, 0xa76668, 1) (ram, 0xa76668, 1), (const, 0x50, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x65c4ac | 43 |
| expr_87 | ExprNode | (ram, 0xa76670, 8) (ram, 0xa76670, 8), (const, 0x50, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x65c4ac | 44 |
| expr_89 | ExprNode | (ram, 0xa766a0, 1) (ram, 0xa766a0, 1), (const, 0x50, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x65c4ac | 45 |
| expr_91 | ExprNode | (ram, 0xa766a8, 8) (ram, 0xa766a8, 8), (const, 0x50, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x65c4ac | 46 |
| expr_93 | ExprNode | (ram, 0xa766d8, 1) (ram, 0xa766d8, 1), (const, 0x50, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x65c4ac | 47 |
| expr_95 | ExprNode | (ram, 0xa766e0, 8) (ram, 0xa766e0, 8), (const, 0x50, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x65c4ac | 48 |
| expr_97 | ExprNode | (ram, 0xa76710, 1) (ram, 0xa76710, 1), (const, 0x50, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x65c4ac | 49 |
| expr_99 | ExprNode | (ram, 0xa76718, 8) (ram, 0xa76718, 8), (const, 0x50, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x65c4ac | 50 |
| expr_101 | ExprNode | (ram, 0xa76748, 1) (ram, 0xa76748, 1), (const, 0x50, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x65c4ac | 51 |
| expr_103 | ExprNode | (ram, 0xa76750, 8) (ram, 0xa76750, 8), (const, 0x50, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x65c4ac | 52 |
| expr_105 | ExprNode | (ram, 0xa76780, 1) (ram, 0xa76780, 1), (const, 0x50, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x65c4ac | 53 |
| expr_107 | ExprNode | (ram, 0xa76788, 8) (ram, 0xa76788, 8), (const, 0x50, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x65c4ac | 54 |
| expr_109 | ExprNode | (ram, 0xa76790, 8) (ram, 0xa76790, 8), (const, 0x50, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x65c4ac | 55 |
| expr_111 | ExprNode | (ram, 0xa76798, 8) (ram, 0xa76798, 8), (const, 0x50, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x65c4ac | 56 |
| expr_113 | ExprNode | (ram, 0xa767a0, 8) (ram, 0xa767a0, 8), (const, 0x50, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x65c4ac | 57 |
| expr_115 | ExprNode | (ram, 0xa767b4, 4) (ram, 0xa767b4, 4), (const, 0x50, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x65c4ac | 58 |
| expr_117 | ExprNode | (unique, 0x1000032b, 8) (const, 0x0, 8), (const, 0xa760c8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x65c4ac | 59 |
| expr_119 | ExprNode | (unique, 0x100005bb, 8) (unique, 0x1000032b, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x65c4ac | 60 |
| expr_121 | ExprNode | (unique, 0x10000333, 8) (unique, 0x100005bb, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x65c4ac | 61 |
| expr_123 | ExprNode | (unique, 0x10000c4b, 8) (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x65c4c0 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x65c4cc | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x65c4cc | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff70, 4) (const, 0xc0000000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x65c4cc | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff74, 4) (const, 0xc0000000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x65c4d0 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0xc0000000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x65c4d4 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x65c4d4 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff60, 4) (const, 0x40000000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x65c4d4 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff64, 4) (const, 0x40000000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x65c4d8 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff68, 4) (const, 0x40000000, 4) | — | — |
| stmt_142 | StmtNode | call | 0x65c4dc | 71 |
| expr_143 | ExprNode | None (ram, 0x31f5c0, 8), (unique, 0x10000c53, 8), (unique, 0x10000c5b, 8), (u... | — | — |
| stmt_144 | StmtNode | assignment | 0x65c4dc | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x6a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x65c4dc | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x6a, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x65c4dc | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x6a, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x65c4dc | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x6a, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x65c4dc | 76 |
| expr_153 | ExprNode | (ram, 0xa760f0, 1) (ram, 0xa760f0, 1), (const, 0x6a, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x65c4dc | 77 |
| expr_155 | ExprNode | (ram, 0xa76128, 1) (ram, 0xa76128, 1), (const, 0x6a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x65c4dc | 78 |
| expr_157 | ExprNode | (ram, 0xa76160, 1) (ram, 0xa76160, 1), (const, 0x6a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x65c4dc | 79 |
| expr_159 | ExprNode | (ram, 0xa76198, 1) (ram, 0xa76198, 1), (const, 0x6a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x65c4dc | 80 |
| expr_161 | ExprNode | (ram, 0xa761d0, 1) (ram, 0xa761d0, 1), (const, 0x6a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x65c4dc | 81 |
| expr_163 | ExprNode | (ram, 0xa76208, 1) (ram, 0xa76208, 1), (const, 0x6a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x65c4dc | 82 |
| expr_165 | ExprNode | (ram, 0xa76588, 1) (ram, 0xa76588, 1), (const, 0x6a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x65c4dc | 83 |
| expr_167 | ExprNode | (ram, 0xa76590, 8) (ram, 0xa76590, 8), (const, 0x6a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x65c4dc | 84 |
| expr_169 | ExprNode | (ram, 0xa765c0, 1) (ram, 0xa765c0, 1), (const, 0x6a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x65c4dc | 85 |
| expr_171 | ExprNode | (ram, 0xa765c8, 8) (ram, 0xa765c8, 8), (const, 0x6a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x65c4dc | 86 |
| expr_173 | ExprNode | (ram, 0xa765f8, 1) (ram, 0xa765f8, 1), (const, 0x6a, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x65c4dc | 87 |
| expr_175 | ExprNode | (ram, 0xa76600, 8) (ram, 0xa76600, 8), (const, 0x6a, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x65c4dc | 88 |
| expr_177 | ExprNode | (ram, 0xa76630, 1) (ram, 0xa76630, 1), (const, 0x6a, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x65c4dc | 89 |
| expr_179 | ExprNode | (ram, 0xa76638, 8) (ram, 0xa76638, 8), (const, 0x6a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x65c4dc | 90 |
| expr_181 | ExprNode | (ram, 0xa76668, 1) (ram, 0xa76668, 1), (const, 0x6a, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x65c4dc | 91 |
| expr_183 | ExprNode | (ram, 0xa76670, 8) (ram, 0xa76670, 8), (const, 0x6a, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x65c4dc | 92 |
| expr_185 | ExprNode | (ram, 0xa766a0, 1) (ram, 0xa766a0, 1), (const, 0x6a, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x65c4dc | 93 |
| expr_187 | ExprNode | (ram, 0xa766a8, 8) (ram, 0xa766a8, 8), (const, 0x6a, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x65c4dc | 94 |
| expr_189 | ExprNode | (ram, 0xa766d8, 1) (ram, 0xa766d8, 1), (const, 0x6a, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x65c4dc | 95 |
| expr_191 | ExprNode | (ram, 0xa766e0, 8) (ram, 0xa766e0, 8), (const, 0x6a, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x65c4dc | 96 |
| expr_193 | ExprNode | (ram, 0xa76710, 1) (ram, 0xa76710, 1), (const, 0x6a, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x65c4dc | 97 |
| expr_195 | ExprNode | (ram, 0xa76718, 8) (ram, 0xa76718, 8), (const, 0x6a, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x65c4dc | 98 |
| expr_197 | ExprNode | (ram, 0xa76748, 1) (ram, 0xa76748, 1), (const, 0x6a, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x65c4dc | 99 |
| expr_199 | ExprNode | (ram, 0xa76750, 8) (ram, 0xa76750, 8), (const, 0x6a, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x65c4dc | 100 |
| expr_201 | ExprNode | (ram, 0xa76780, 1) (ram, 0xa76780, 1), (const, 0x6a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x65c4dc | 101 |
| expr_203 | ExprNode | (ram, 0xa76788, 8) (ram, 0xa76788, 8), (const, 0x6a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x65c4dc | 102 |
| expr_205 | ExprNode | (ram, 0xa76790, 8) (ram, 0xa76790, 8), (const, 0x6a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x65c4dc | 103 |
| expr_207 | ExprNode | (ram, 0xa76798, 8) (ram, 0xa76798, 8), (const, 0x6a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x65c4dc | 104 |
| expr_209 | ExprNode | (ram, 0xa767a0, 8) (ram, 0xa767a0, 8), (const, 0x6a, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x65c4dc | 105 |
| expr_211 | ExprNode | (ram, 0xa767b4, 4) (ram, 0xa767b4, 4), (const, 0x6a, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x65c4dc | 106 |
| expr_213 | ExprNode | (unique, 0x10000323, 8) (const, 0x0, 8), (const, 0xa760c8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x65c4dc | 107 |
| expr_215 | ExprNode | (unique, 0x10000c53, 8) (unique, 0x10000323, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x65c4dc | 108 |
| expr_217 | ExprNode | (unique, 0x10000c5b, 8) (unique, 0x23700, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x65c4dc | 109 |
| expr_219 | ExprNode | (unique, 0x10000c63, 8) (register, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x65c4e0 | 110 |
| expr_221 | ExprNode | (ram, 0xa760f0, 1) (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x65c4e4 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x65c4e4 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff70, 4) (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x65c4e4 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff74, 4) (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x65c4e8 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x65c4f4 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_232 | StmtNode | call | 0x65c500 | 116 |
| expr_233 | ExprNode | None (ram, 0x319ee0, 8), (unique, 0x1000034b, 8), (const, 0x40000000, 4), (un... | — | — |
| stmt_234 | StmtNode | assignment | 0x65c500 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x8a, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x65c500 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x8a, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x65c500 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x8a, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x65c500 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x8a, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x65c500 | 121 |
| expr_243 | ExprNode | (ram, 0xa760f0, 1) (ram, 0xa760f0, 1), (const, 0x8a, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x65c500 | 122 |
| expr_245 | ExprNode | (ram, 0xa76128, 1) (ram, 0xa76128, 1), (const, 0x8a, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x65c500 | 123 |
| expr_247 | ExprNode | (ram, 0xa76160, 1) (ram, 0xa76160, 1), (const, 0x8a, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x65c500 | 124 |
| expr_249 | ExprNode | (ram, 0xa76198, 1) (ram, 0xa76198, 1), (const, 0x8a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x65c500 | 125 |
| expr_251 | ExprNode | (ram, 0xa761d0, 1) (ram, 0xa761d0, 1), (const, 0x8a, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x65c500 | 126 |
| expr_253 | ExprNode | (ram, 0xa76208, 1) (ram, 0xa76208, 1), (const, 0x8a, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x65c500 | 127 |
| expr_255 | ExprNode | (ram, 0xa76588, 1) (ram, 0xa76588, 1), (const, 0x8a, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x65c500 | 128 |
| expr_257 | ExprNode | (ram, 0xa76590, 8) (ram, 0xa76590, 8), (const, 0x8a, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x65c500 | 129 |
| expr_259 | ExprNode | (ram, 0xa765c0, 1) (ram, 0xa765c0, 1), (const, 0x8a, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x65c500 | 130 |
| expr_261 | ExprNode | (ram, 0xa765c8, 8) (ram, 0xa765c8, 8), (const, 0x8a, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x65c500 | 131 |
| expr_263 | ExprNode | (ram, 0xa765f8, 1) (ram, 0xa765f8, 1), (const, 0x8a, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x65c500 | 132 |
| expr_265 | ExprNode | (ram, 0xa76600, 8) (ram, 0xa76600, 8), (const, 0x8a, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x65c500 | 133 |
| expr_267 | ExprNode | (ram, 0xa76630, 1) (ram, 0xa76630, 1), (const, 0x8a, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x65c500 | 134 |
| expr_269 | ExprNode | (ram, 0xa76638, 8) (ram, 0xa76638, 8), (const, 0x8a, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x65c500 | 135 |
| expr_271 | ExprNode | (ram, 0xa76668, 1) (ram, 0xa76668, 1), (const, 0x8a, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x65c500 | 136 |
| expr_273 | ExprNode | (ram, 0xa76670, 8) (ram, 0xa76670, 8), (const, 0x8a, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x65c500 | 137 |
| expr_275 | ExprNode | (ram, 0xa766a0, 1) (ram, 0xa766a0, 1), (const, 0x8a, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x65c500 | 138 |
| expr_277 | ExprNode | (ram, 0xa766a8, 8) (ram, 0xa766a8, 8), (const, 0x8a, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x65c500 | 139 |
| expr_279 | ExprNode | (ram, 0xa766d8, 1) (ram, 0xa766d8, 1), (const, 0x8a, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x65c500 | 140 |
| expr_281 | ExprNode | (ram, 0xa766e0, 8) (ram, 0xa766e0, 8), (const, 0x8a, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x65c500 | 141 |
| expr_283 | ExprNode | (ram, 0xa76710, 1) (ram, 0xa76710, 1), (const, 0x8a, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x65c500 | 142 |
| expr_285 | ExprNode | (ram, 0xa76718, 8) (ram, 0xa76718, 8), (const, 0x8a, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x65c500 | 143 |
| expr_287 | ExprNode | (ram, 0xa76748, 1) (ram, 0xa76748, 1), (const, 0x8a, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x65c500 | 144 |
| expr_289 | ExprNode | (ram, 0xa76750, 8) (ram, 0xa76750, 8), (const, 0x8a, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x65c500 | 145 |
| expr_291 | ExprNode | (ram, 0xa76780, 1) (ram, 0xa76780, 1), (const, 0x8a, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x65c500 | 146 |
| expr_293 | ExprNode | (ram, 0xa76788, 8) (ram, 0xa76788, 8), (const, 0x8a, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x65c500 | 147 |
| expr_295 | ExprNode | (ram, 0xa76790, 8) (ram, 0xa76790, 8), (const, 0x8a, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x65c500 | 148 |
| expr_297 | ExprNode | (ram, 0xa76798, 8) (ram, 0xa76798, 8), (const, 0x8a, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x65c500 | 149 |
| expr_299 | ExprNode | (ram, 0xa767a0, 8) (ram, 0xa767a0, 8), (const, 0x8a, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x65c500 | 150 |
| expr_301 | ExprNode | (ram, 0xa767b4, 4) (ram, 0xa767b4, 4), (const, 0x8a, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x65c500 | 151 |
| expr_303 | ExprNode | (unique, 0x10000343, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x65c500 | 152 |
| expr_305 | ExprNode | (unique, 0x100005db, 8) (unique, 0x10000343, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x65c500 | 153 |
| expr_307 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x100005db, 8), (const, 0x18, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x65c500 | 154 |
| expr_309 | ExprNode | (unique, 0x10000c6b, 8) (unique, 0x23700, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x65c504 | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x65c510 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x65c510 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff70, 4) (const, 0xc0000000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x65c510 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff74, 4) (const, 0xc0000000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x65c514 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0xc0000000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x65c518 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x65c518 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff60, 4) (const, 0x40000000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x65c518 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff64, 4) (const, 0x40000000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x65c51c | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff68, 4) (const, 0x40000000, 4) | — | — |
| stmt_328 | StmtNode | call | 0x65c520 | 164 |
| expr_329 | ExprNode | None (ram, 0x31f5c0, 8), (unique, 0x10000c73, 8), (unique, 0x10000c7b, 8), (u... | — | — |
| stmt_330 | StmtNode | assignment | 0x65c520 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x9d, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x65c520 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x9d, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x65c520 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x9d, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x65c520 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x9d, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x65c520 | 169 |
| expr_339 | ExprNode | (ram, 0xa760f0, 1) (ram, 0xa760f0, 1), (const, 0x9d, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x65c520 | 170 |
| expr_341 | ExprNode | (ram, 0xa76128, 1) (ram, 0xa76128, 1), (const, 0x9d, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x65c520 | 171 |
| expr_343 | ExprNode | (ram, 0xa76160, 1) (ram, 0xa76160, 1), (const, 0x9d, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x65c520 | 172 |
| expr_345 | ExprNode | (ram, 0xa76198, 1) (ram, 0xa76198, 1), (const, 0x9d, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x65c520 | 173 |
| expr_347 | ExprNode | (ram, 0xa761d0, 1) (ram, 0xa761d0, 1), (const, 0x9d, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x65c520 | 174 |
| expr_349 | ExprNode | (ram, 0xa76208, 1) (ram, 0xa76208, 1), (const, 0x9d, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x65c520 | 175 |
| expr_351 | ExprNode | (ram, 0xa76588, 1) (ram, 0xa76588, 1), (const, 0x9d, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x65c520 | 176 |
| expr_353 | ExprNode | (ram, 0xa76590, 8) (ram, 0xa76590, 8), (const, 0x9d, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x65c520 | 177 |
| expr_355 | ExprNode | (ram, 0xa765c0, 1) (ram, 0xa765c0, 1), (const, 0x9d, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x65c520 | 178 |
| expr_357 | ExprNode | (ram, 0xa765c8, 8) (ram, 0xa765c8, 8), (const, 0x9d, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x65c520 | 179 |
| expr_359 | ExprNode | (ram, 0xa765f8, 1) (ram, 0xa765f8, 1), (const, 0x9d, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x65c520 | 180 |
| expr_361 | ExprNode | (ram, 0xa76600, 8) (ram, 0xa76600, 8), (const, 0x9d, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x65c520 | 181 |
| expr_363 | ExprNode | (ram, 0xa76630, 1) (ram, 0xa76630, 1), (const, 0x9d, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x65c520 | 182 |
| expr_365 | ExprNode | (ram, 0xa76638, 8) (ram, 0xa76638, 8), (const, 0x9d, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x65c520 | 183 |
| expr_367 | ExprNode | (ram, 0xa76668, 1) (ram, 0xa76668, 1), (const, 0x9d, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x65c520 | 184 |
| expr_369 | ExprNode | (ram, 0xa76670, 8) (ram, 0xa76670, 8), (const, 0x9d, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x65c520 | 185 |
| expr_371 | ExprNode | (ram, 0xa766a0, 1) (ram, 0xa766a0, 1), (const, 0x9d, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x65c520 | 186 |
| expr_373 | ExprNode | (ram, 0xa766a8, 8) (ram, 0xa766a8, 8), (const, 0x9d, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x65c520 | 187 |
| expr_375 | ExprNode | (ram, 0xa766d8, 1) (ram, 0xa766d8, 1), (const, 0x9d, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x65c520 | 188 |
| expr_377 | ExprNode | (ram, 0xa766e0, 8) (ram, 0xa766e0, 8), (const, 0x9d, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x65c520 | 189 |
| expr_379 | ExprNode | (ram, 0xa76710, 1) (ram, 0xa76710, 1), (const, 0x9d, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x65c520 | 190 |
| expr_381 | ExprNode | (ram, 0xa76718, 8) (ram, 0xa76718, 8), (const, 0x9d, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x65c520 | 191 |
| expr_383 | ExprNode | (ram, 0xa76748, 1) (ram, 0xa76748, 1), (const, 0x9d, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x65c520 | 192 |
| expr_385 | ExprNode | (ram, 0xa76750, 8) (ram, 0xa76750, 8), (const, 0x9d, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x65c520 | 193 |
| expr_387 | ExprNode | (ram, 0xa76780, 1) (ram, 0xa76780, 1), (const, 0x9d, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x65c520 | 194 |
| expr_389 | ExprNode | (ram, 0xa76788, 8) (ram, 0xa76788, 8), (const, 0x9d, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x65c520 | 195 |
| expr_391 | ExprNode | (ram, 0xa76790, 8) (ram, 0xa76790, 8), (const, 0x9d, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x65c520 | 196 |
| expr_393 | ExprNode | (ram, 0xa76798, 8) (ram, 0xa76798, 8), (const, 0x9d, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x65c520 | 197 |
| expr_395 | ExprNode | (ram, 0xa767a0, 8) (ram, 0xa767a0, 8), (const, 0x9d, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x65c520 | 198 |
| expr_397 | ExprNode | (ram, 0xa767b4, 4) (ram, 0xa767b4, 4), (const, 0x9d, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x65c520 | 199 |
| expr_399 | ExprNode | (unique, 0x1000033b, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x65c520 | 200 |
| expr_401 | ExprNode | (unique, 0x10000c73, 8) (unique, 0x1000033b, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x65c520 | 201 |
| expr_403 | ExprNode | (unique, 0x10000c7b, 8) (unique, 0x23700, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x65c520 | 202 |
| expr_405 | ExprNode | (unique, 0x10000c83, 8) (register, 0x8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x65c528 | 203 |
| expr_407 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x65c530 | 204 |
| expr_409 | ExprNode | (ram, 0xa76128, 1) (const, 0x0, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x65c534 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x65c534 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff70, 4) (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x65c534 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff74, 4) (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x65c538 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | call | 0x65c53c | 209 |
| expr_419 | ExprNode | None (ram, 0x319ee0, 8), (unique, 0x1000036b, 8), (const, 0x40000000, 4), (un... | — | — |
| stmt_420 | StmtNode | assignment | 0x65c53c | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xba, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x65c53c | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xba, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x65c53c | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xba, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x65c53c | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xba, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x65c53c | 214 |
| expr_429 | ExprNode | (ram, 0xa760f0, 1) (ram, 0xa760f0, 1), (const, 0xba, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x65c53c | 215 |
| expr_431 | ExprNode | (ram, 0xa76128, 1) (ram, 0xa76128, 1), (const, 0xba, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x65c53c | 216 |
| expr_433 | ExprNode | (ram, 0xa76160, 1) (ram, 0xa76160, 1), (const, 0xba, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x65c53c | 217 |
| expr_435 | ExprNode | (ram, 0xa76198, 1) (ram, 0xa76198, 1), (const, 0xba, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x65c53c | 218 |
| expr_437 | ExprNode | (ram, 0xa761d0, 1) (ram, 0xa761d0, 1), (const, 0xba, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x65c53c | 219 |
| expr_439 | ExprNode | (ram, 0xa76208, 1) (ram, 0xa76208, 1), (const, 0xba, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x65c53c | 220 |
| expr_441 | ExprNode | (ram, 0xa76588, 1) (ram, 0xa76588, 1), (const, 0xba, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x65c53c | 221 |
| expr_443 | ExprNode | (ram, 0xa76590, 8) (ram, 0xa76590, 8), (const, 0xba, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x65c53c | 222 |
| expr_445 | ExprNode | (ram, 0xa765c0, 1) (ram, 0xa765c0, 1), (const, 0xba, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x65c53c | 223 |
| expr_447 | ExprNode | (ram, 0xa765c8, 8) (ram, 0xa765c8, 8), (const, 0xba, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x65c53c | 224 |
| expr_449 | ExprNode | (ram, 0xa765f8, 1) (ram, 0xa765f8, 1), (const, 0xba, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x65c53c | 225 |
| expr_451 | ExprNode | (ram, 0xa76600, 8) (ram, 0xa76600, 8), (const, 0xba, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x65c53c | 226 |
| expr_453 | ExprNode | (ram, 0xa76630, 1) (ram, 0xa76630, 1), (const, 0xba, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x65c53c | 227 |
| expr_455 | ExprNode | (ram, 0xa76638, 8) (ram, 0xa76638, 8), (const, 0xba, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x65c53c | 228 |
| expr_457 | ExprNode | (ram, 0xa76668, 1) (ram, 0xa76668, 1), (const, 0xba, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x65c53c | 229 |
| expr_459 | ExprNode | (ram, 0xa76670, 8) (ram, 0xa76670, 8), (const, 0xba, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x65c53c | 230 |
| expr_461 | ExprNode | (ram, 0xa766a0, 1) (ram, 0xa766a0, 1), (const, 0xba, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x65c53c | 231 |
| expr_463 | ExprNode | (ram, 0xa766a8, 8) (ram, 0xa766a8, 8), (const, 0xba, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x65c53c | 232 |
| expr_465 | ExprNode | (ram, 0xa766d8, 1) (ram, 0xa766d8, 1), (const, 0xba, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x65c53c | 233 |
| expr_467 | ExprNode | (ram, 0xa766e0, 8) (ram, 0xa766e0, 8), (const, 0xba, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x65c53c | 234 |
| expr_469 | ExprNode | (ram, 0xa76710, 1) (ram, 0xa76710, 1), (const, 0xba, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x65c53c | 235 |
| expr_471 | ExprNode | (ram, 0xa76718, 8) (ram, 0xa76718, 8), (const, 0xba, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x65c53c | 236 |
| expr_473 | ExprNode | (ram, 0xa76748, 1) (ram, 0xa76748, 1), (const, 0xba, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x65c53c | 237 |
| expr_475 | ExprNode | (ram, 0xa76750, 8) (ram, 0xa76750, 8), (const, 0xba, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x65c53c | 238 |
| expr_477 | ExprNode | (ram, 0xa76780, 1) (ram, 0xa76780, 1), (const, 0xba, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x65c53c | 239 |
| expr_479 | ExprNode | (ram, 0xa76788, 8) (ram, 0xa76788, 8), (const, 0xba, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x65c53c | 240 |
| expr_481 | ExprNode | (ram, 0xa76790, 8) (ram, 0xa76790, 8), (const, 0xba, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x65c53c | 241 |
| expr_483 | ExprNode | (ram, 0xa76798, 8) (ram, 0xa76798, 8), (const, 0xba, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x65c53c | 242 |
| expr_485 | ExprNode | (ram, 0xa767a0, 8) (ram, 0xa767a0, 8), (const, 0xba, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x65c53c | 243 |
| expr_487 | ExprNode | (ram, 0xa767b4, 4) (ram, 0xa767b4, 4), (const, 0xba, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x65c53c | 244 |
| expr_489 | ExprNode | (unique, 0x10000363, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x65c53c | 245 |
| expr_491 | ExprNode | (unique, 0x100005fb, 8) (unique, 0x10000363, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_492 | StmtNode | assignment | 0x65c53c | 246 |
| expr_493 | ExprNode | (unique, 0x10000603, 8) (unique, 0x100005fb, 8), (const, 0x0, 8) | — | — |
| stmt_494 | StmtNode | assignment | 0x65c53c | 247 |
| expr_495 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x10000603, 8), (const, 0x18, 8) | — | — |
| stmt_496 | StmtNode | assignment | 0x65c53c | 248 |
| expr_497 | ExprNode | (unique, 0x10000c8b, 8) (unique, 0x23700, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x65c464 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 1 | 0x65c464 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 2 | 0x65c464 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 3 | 0x65c464 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 4 | 0x65c464 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 5 | 0x65c464 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 6 | 0x65c464 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 7 | 0x65c464 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 8 | 0x65c464 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 9 | 0x65c464 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 10 | 0x65c464 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 11 | 0x65c464 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 12 | 0x65c464 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 13 | 0x65c464 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 14 | 0x65c464 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 15 | 0x65c464 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 16 | 0x65c464 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 17 | 0x65c464 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 18 | 0x65c464 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 19 | 0x65c464 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 20 | 0x65c48c | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 21 | 0x65c48c | (stack, 0xffffffffffffff70, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x65c48c | (stack, 0xffffffffffffff74, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x65c490 | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x65c4a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 25 | 0x65c4ac | (ram, 0x319ee0, 8)((unique, 0x10000333, 8), (const, 0x40000000, 4), (unique, 0x10000c4b, 8)) |  | (ram, 0x319ee0, 8), (unique, 0x10000333, 8), (const, 0x40000000, 4)... | inferred |
| 26 | 0x65c4ac | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x50, 4) | inferred |
| 27 | 0x65c4ac | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x50, 4) | inferred |
| 28 | 0x65c4ac | (ram, 0xa760f0, 1) = indirect((ram, 0xa760f0, 1), (const, 0x50, 4)) | (ram, 0xa760f0, 1) | (ram, 0xa760f0, 1), (const, 0x50, 4) | inferred |
| 29 | 0x65c4ac | (ram, 0xa76128, 1) = indirect((ram, 0xa76128, 1), (const, 0x50, 4)) | (ram, 0xa76128, 1) | (ram, 0xa76128, 1), (const, 0x50, 4) | inferred |
| 30 | 0x65c4ac | (ram, 0xa76160, 1) = indirect((ram, 0xa76160, 1), (const, 0x50, 4)) | (ram, 0xa76160, 1) | (ram, 0xa76160, 1), (const, 0x50, 4) | inferred |
| 31 | 0x65c4ac | (ram, 0xa76198, 1) = indirect((ram, 0xa76198, 1), (const, 0x50, 4)) | (ram, 0xa76198, 1) | (ram, 0xa76198, 1), (const, 0x50, 4) | inferred |
| 32 | 0x65c4ac | (ram, 0xa761d0, 1) = indirect((ram, 0xa761d0, 1), (const, 0x50, 4)) | (ram, 0xa761d0, 1) | (ram, 0xa761d0, 1), (const, 0x50, 4) | inferred |
| 33 | 0x65c4ac | (ram, 0xa76208, 1) = indirect((ram, 0xa76208, 1), (const, 0x50, 4)) | (ram, 0xa76208, 1) | (ram, 0xa76208, 1), (const, 0x50, 4) | inferred |
| 34 | 0x65c4ac | (ram, 0xa76588, 1) = indirect((ram, 0xa76588, 1), (const, 0x50, 4)) | (ram, 0xa76588, 1) | (ram, 0xa76588, 1), (const, 0x50, 4) | inferred |
| 35 | 0x65c4ac | (ram, 0xa76590, 8) = indirect((ram, 0xa76590, 8), (const, 0x50, 4)) | (ram, 0xa76590, 8) | (ram, 0xa76590, 8), (const, 0x50, 4) | inferred |
| 36 | 0x65c4ac | (ram, 0xa765c0, 1) = indirect((ram, 0xa765c0, 1), (const, 0x50, 4)) | (ram, 0xa765c0, 1) | (ram, 0xa765c0, 1), (const, 0x50, 4) | inferred |
| 37 | 0x65c4ac | (ram, 0xa765c8, 8) = indirect((ram, 0xa765c8, 8), (const, 0x50, 4)) | (ram, 0xa765c8, 8) | (ram, 0xa765c8, 8), (const, 0x50, 4) | inferred |
| 38 | 0x65c4ac | (ram, 0xa765f8, 1) = indirect((ram, 0xa765f8, 1), (const, 0x50, 4)) | (ram, 0xa765f8, 1) | (ram, 0xa765f8, 1), (const, 0x50, 4) | inferred |
| 39 | 0x65c4ac | (ram, 0xa76600, 8) = indirect((ram, 0xa76600, 8), (const, 0x50, 4)) | (ram, 0xa76600, 8) | (ram, 0xa76600, 8), (const, 0x50, 4) | inferred |
| 40 | 0x65c4ac | (ram, 0xa76630, 1) = indirect((ram, 0xa76630, 1), (const, 0x50, 4)) | (ram, 0xa76630, 1) | (ram, 0xa76630, 1), (const, 0x50, 4) | inferred |
| 41 | 0x65c4ac | (ram, 0xa76638, 8) = indirect((ram, 0xa76638, 8), (const, 0x50, 4)) | (ram, 0xa76638, 8) | (ram, 0xa76638, 8), (const, 0x50, 4) | inferred |
| 42 | 0x65c4ac | (ram, 0xa76668, 1) = indirect((ram, 0xa76668, 1), (const, 0x50, 4)) | (ram, 0xa76668, 1) | (ram, 0xa76668, 1), (const, 0x50, 4) | inferred |
| 43 | 0x65c4ac | (ram, 0xa76670, 8) = indirect((ram, 0xa76670, 8), (const, 0x50, 4)) | (ram, 0xa76670, 8) | (ram, 0xa76670, 8), (const, 0x50, 4) | inferred |
| 44 | 0x65c4ac | (ram, 0xa766a0, 1) = indirect((ram, 0xa766a0, 1), (const, 0x50, 4)) | (ram, 0xa766a0, 1) | (ram, 0xa766a0, 1), (const, 0x50, 4) | inferred |
| 45 | 0x65c4ac | (ram, 0xa766a8, 8) = indirect((ram, 0xa766a8, 8), (const, 0x50, 4)) | (ram, 0xa766a8, 8) | (ram, 0xa766a8, 8), (const, 0x50, 4) | inferred |
| 46 | 0x65c4ac | (ram, 0xa766d8, 1) = indirect((ram, 0xa766d8, 1), (const, 0x50, 4)) | (ram, 0xa766d8, 1) | (ram, 0xa766d8, 1), (const, 0x50, 4) | inferred |
| 47 | 0x65c4ac | (ram, 0xa766e0, 8) = indirect((ram, 0xa766e0, 8), (const, 0x50, 4)) | (ram, 0xa766e0, 8) | (ram, 0xa766e0, 8), (const, 0x50, 4) | inferred |
| 48 | 0x65c4ac | (ram, 0xa76710, 1) = indirect((ram, 0xa76710, 1), (const, 0x50, 4)) | (ram, 0xa76710, 1) | (ram, 0xa76710, 1), (const, 0x50, 4) | inferred |
| 49 | 0x65c4ac | (ram, 0xa76718, 8) = indirect((ram, 0xa76718, 8), (const, 0x50, 4)) | (ram, 0xa76718, 8) | (ram, 0xa76718, 8), (const, 0x50, 4) | inferred |
| 50 | 0x65c4ac | (ram, 0xa76748, 1) = indirect((ram, 0xa76748, 1), (const, 0x50, 4)) | (ram, 0xa76748, 1) | (ram, 0xa76748, 1), (const, 0x50, 4) | inferred |
| 51 | 0x65c4ac | (ram, 0xa76750, 8) = indirect((ram, 0xa76750, 8), (const, 0x50, 4)) | (ram, 0xa76750, 8) | (ram, 0xa76750, 8), (const, 0x50, 4) | inferred |
| 52 | 0x65c4ac | (ram, 0xa76780, 1) = indirect((ram, 0xa76780, 1), (const, 0x50, 4)) | (ram, 0xa76780, 1) | (ram, 0xa76780, 1), (const, 0x50, 4) | inferred |
| 53 | 0x65c4ac | (ram, 0xa76788, 8) = indirect((ram, 0xa76788, 8), (const, 0x50, 4)) | (ram, 0xa76788, 8) | (ram, 0xa76788, 8), (const, 0x50, 4) | inferred |
| 54 | 0x65c4ac | (ram, 0xa76790, 8) = indirect((ram, 0xa76790, 8), (const, 0x50, 4)) | (ram, 0xa76790, 8) | (ram, 0xa76790, 8), (const, 0x50, 4) | inferred |
| 55 | 0x65c4ac | (ram, 0xa76798, 8) = indirect((ram, 0xa76798, 8), (const, 0x50, 4)) | (ram, 0xa76798, 8) | (ram, 0xa76798, 8), (const, 0x50, 4) | inferred |
| 56 | 0x65c4ac | (ram, 0xa767a0, 8) = indirect((ram, 0xa767a0, 8), (const, 0x50, 4)) | (ram, 0xa767a0, 8) | (ram, 0xa767a0, 8), (const, 0x50, 4) | inferred |
| 57 | 0x65c4ac | (ram, 0xa767b4, 4) = indirect((ram, 0xa767b4, 4), (const, 0x50, 4)) | (ram, 0xa767b4, 4) | (ram, 0xa767b4, 4), (const, 0x50, 4) | inferred |
| 58 | 0x65c4ac | (unique, 0x1000032b, 8) = ptrsub((const, 0x0, 8), (const, 0xa760c8, 8)) | (unique, 0x1000032b, 8) | (const, 0x0, 8), (const, 0xa760c8, 8) | inferred |
| 59 | 0x65c4ac | (unique, 0x100005bb, 8) = ptrsub((unique, 0x1000032b, 8), (const, 0x0, 8)) | (unique, 0x100005bb, 8) | (unique, 0x1000032b, 8), (const, 0x0, 8) | inferred |
| 60 | 0x65c4ac | (unique, 0x10000333, 8) = ptrsub((unique, 0x100005bb, 8), (const, 0x18, 8)) | (unique, 0x10000333, 8) | (unique, 0x100005bb, 8), (const, 0x18, 8) | inferred |
| 61 | 0x65c4ac | (unique, 0x10000c4b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c4b, 8) | (unique, 0x23700, 8) | inferred |
| 62 | 0x65c4c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 63 | 0x65c4cc | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 64 | 0x65c4cc | (stack, 0xffffffffffffff70, 4) = copy((const, 0xc0000000, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0xc0000000, 4) | inferred |
| 65 | 0x65c4cc | (stack, 0xffffffffffffff74, 4) = copy((const, 0xc0000000, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0xc0000000, 4) | inferred |
| 66 | 0x65c4d0 | (stack, 0xffffffffffffff78, 4) = copy((const, 0xc0000000, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0xc0000000, 4) | inferred |
| 67 | 0x65c4d4 | (stack, 0xffffffffffffff60, 8) = piece((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 68 | 0x65c4d4 | (stack, 0xffffffffffffff60, 4) = copy((const, 0x40000000, 4)) | (stack, 0xffffffffffffff60, 4) | (const, 0x40000000, 4) | inferred |
| 69 | 0x65c4d4 | (stack, 0xffffffffffffff64, 4) = copy((const, 0x40000000, 4)) | (stack, 0xffffffffffffff64, 4) | (const, 0x40000000, 4) | inferred |
| 70 | 0x65c4d8 | (stack, 0xffffffffffffff68, 4) = copy((const, 0x40000000, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x40000000, 4) | inferred |
| 71 | 0x65c4dc | (ram, 0x31f5c0, 8)((unique, 0x10000c53, 8), (unique, 0x10000c5b, 8), (unique, 0x10000c63, 8)) |  | (ram, 0x31f5c0, 8), (unique, 0x10000c53, 8), (unique, 0x10000c5b, 8... | inferred |
| 72 | 0x65c4dc | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x6a, 4) | inferred |
| 73 | 0x65c4dc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x6a, 4) | inferred |
| 74 | 0x65c4dc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x6a, 4) | inferred |
| 75 | 0x65c4dc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x6a, 4) | inferred |
| 76 | 0x65c4dc | (ram, 0xa760f0, 1) = indirect((ram, 0xa760f0, 1), (const, 0x6a, 4)) | (ram, 0xa760f0, 1) | (ram, 0xa760f0, 1), (const, 0x6a, 4) | inferred |
| 77 | 0x65c4dc | (ram, 0xa76128, 1) = indirect((ram, 0xa76128, 1), (const, 0x6a, 4)) | (ram, 0xa76128, 1) | (ram, 0xa76128, 1), (const, 0x6a, 4) | inferred |
| 78 | 0x65c4dc | (ram, 0xa76160, 1) = indirect((ram, 0xa76160, 1), (const, 0x6a, 4)) | (ram, 0xa76160, 1) | (ram, 0xa76160, 1), (const, 0x6a, 4) | inferred |
| 79 | 0x65c4dc | (ram, 0xa76198, 1) = indirect((ram, 0xa76198, 1), (const, 0x6a, 4)) | (ram, 0xa76198, 1) | (ram, 0xa76198, 1), (const, 0x6a, 4) | inferred |
| 80 | 0x65c4dc | (ram, 0xa761d0, 1) = indirect((ram, 0xa761d0, 1), (const, 0x6a, 4)) | (ram, 0xa761d0, 1) | (ram, 0xa761d0, 1), (const, 0x6a, 4) | inferred |
| 81 | 0x65c4dc | (ram, 0xa76208, 1) = indirect((ram, 0xa76208, 1), (const, 0x6a, 4)) | (ram, 0xa76208, 1) | (ram, 0xa76208, 1), (const, 0x6a, 4) | inferred |
| 82 | 0x65c4dc | (ram, 0xa76588, 1) = indirect((ram, 0xa76588, 1), (const, 0x6a, 4)) | (ram, 0xa76588, 1) | (ram, 0xa76588, 1), (const, 0x6a, 4) | inferred |
| 83 | 0x65c4dc | (ram, 0xa76590, 8) = indirect((ram, 0xa76590, 8), (const, 0x6a, 4)) | (ram, 0xa76590, 8) | (ram, 0xa76590, 8), (const, 0x6a, 4) | inferred |
| 84 | 0x65c4dc | (ram, 0xa765c0, 1) = indirect((ram, 0xa765c0, 1), (const, 0x6a, 4)) | (ram, 0xa765c0, 1) | (ram, 0xa765c0, 1), (const, 0x6a, 4) | inferred |
| 85 | 0x65c4dc | (ram, 0xa765c8, 8) = indirect((ram, 0xa765c8, 8), (const, 0x6a, 4)) | (ram, 0xa765c8, 8) | (ram, 0xa765c8, 8), (const, 0x6a, 4) | inferred |
| 86 | 0x65c4dc | (ram, 0xa765f8, 1) = indirect((ram, 0xa765f8, 1), (const, 0x6a, 4)) | (ram, 0xa765f8, 1) | (ram, 0xa765f8, 1), (const, 0x6a, 4) | inferred |
| 87 | 0x65c4dc | (ram, 0xa76600, 8) = indirect((ram, 0xa76600, 8), (const, 0x6a, 4)) | (ram, 0xa76600, 8) | (ram, 0xa76600, 8), (const, 0x6a, 4) | inferred |
| 88 | 0x65c4dc | (ram, 0xa76630, 1) = indirect((ram, 0xa76630, 1), (const, 0x6a, 4)) | (ram, 0xa76630, 1) | (ram, 0xa76630, 1), (const, 0x6a, 4) | inferred |
| 89 | 0x65c4dc | (ram, 0xa76638, 8) = indirect((ram, 0xa76638, 8), (const, 0x6a, 4)) | (ram, 0xa76638, 8) | (ram, 0xa76638, 8), (const, 0x6a, 4) | inferred |
| 90 | 0x65c4dc | (ram, 0xa76668, 1) = indirect((ram, 0xa76668, 1), (const, 0x6a, 4)) | (ram, 0xa76668, 1) | (ram, 0xa76668, 1), (const, 0x6a, 4) | inferred |
| 91 | 0x65c4dc | (ram, 0xa76670, 8) = indirect((ram, 0xa76670, 8), (const, 0x6a, 4)) | (ram, 0xa76670, 8) | (ram, 0xa76670, 8), (const, 0x6a, 4) | inferred |
| 92 | 0x65c4dc | (ram, 0xa766a0, 1) = indirect((ram, 0xa766a0, 1), (const, 0x6a, 4)) | (ram, 0xa766a0, 1) | (ram, 0xa766a0, 1), (const, 0x6a, 4) | inferred |
| 93 | 0x65c4dc | (ram, 0xa766a8, 8) = indirect((ram, 0xa766a8, 8), (const, 0x6a, 4)) | (ram, 0xa766a8, 8) | (ram, 0xa766a8, 8), (const, 0x6a, 4) | inferred |
| 94 | 0x65c4dc | (ram, 0xa766d8, 1) = indirect((ram, 0xa766d8, 1), (const, 0x6a, 4)) | (ram, 0xa766d8, 1) | (ram, 0xa766d8, 1), (const, 0x6a, 4) | inferred |
| 95 | 0x65c4dc | (ram, 0xa766e0, 8) = indirect((ram, 0xa766e0, 8), (const, 0x6a, 4)) | (ram, 0xa766e0, 8) | (ram, 0xa766e0, 8), (const, 0x6a, 4) | inferred |
| 96 | 0x65c4dc | (ram, 0xa76710, 1) = indirect((ram, 0xa76710, 1), (const, 0x6a, 4)) | (ram, 0xa76710, 1) | (ram, 0xa76710, 1), (const, 0x6a, 4) | inferred |
| 97 | 0x65c4dc | (ram, 0xa76718, 8) = indirect((ram, 0xa76718, 8), (const, 0x6a, 4)) | (ram, 0xa76718, 8) | (ram, 0xa76718, 8), (const, 0x6a, 4) | inferred |
| 98 | 0x65c4dc | (ram, 0xa76748, 1) = indirect((ram, 0xa76748, 1), (const, 0x6a, 4)) | (ram, 0xa76748, 1) | (ram, 0xa76748, 1), (const, 0x6a, 4) | inferred |
| 99 | 0x65c4dc | (ram, 0xa76750, 8) = indirect((ram, 0xa76750, 8), (const, 0x6a, 4)) | (ram, 0xa76750, 8) | (ram, 0xa76750, 8), (const, 0x6a, 4) | inferred |
| 100 | 0x65c4dc | (ram, 0xa76780, 1) = indirect((ram, 0xa76780, 1), (const, 0x6a, 4)) | (ram, 0xa76780, 1) | (ram, 0xa76780, 1), (const, 0x6a, 4) | inferred |
| 101 | 0x65c4dc | (ram, 0xa76788, 8) = indirect((ram, 0xa76788, 8), (const, 0x6a, 4)) | (ram, 0xa76788, 8) | (ram, 0xa76788, 8), (const, 0x6a, 4) | inferred |
| 102 | 0x65c4dc | (ram, 0xa76790, 8) = indirect((ram, 0xa76790, 8), (const, 0x6a, 4)) | (ram, 0xa76790, 8) | (ram, 0xa76790, 8), (const, 0x6a, 4) | inferred |
| 103 | 0x65c4dc | (ram, 0xa76798, 8) = indirect((ram, 0xa76798, 8), (const, 0x6a, 4)) | (ram, 0xa76798, 8) | (ram, 0xa76798, 8), (const, 0x6a, 4) | inferred |
| 104 | 0x65c4dc | (ram, 0xa767a0, 8) = indirect((ram, 0xa767a0, 8), (const, 0x6a, 4)) | (ram, 0xa767a0, 8) | (ram, 0xa767a0, 8), (const, 0x6a, 4) | inferred |
| 105 | 0x65c4dc | (ram, 0xa767b4, 4) = indirect((ram, 0xa767b4, 4), (const, 0x6a, 4)) | (ram, 0xa767b4, 4) | (ram, 0xa767b4, 4), (const, 0x6a, 4) | inferred |
| 106 | 0x65c4dc | (unique, 0x10000323, 8) = ptrsub((const, 0x0, 8), (const, 0xa760c8, 8)) | (unique, 0x10000323, 8) | (const, 0x0, 8), (const, 0xa760c8, 8) | inferred |
| 107 | 0x65c4dc | (unique, 0x10000c53, 8) = cast((unique, 0x10000323, 8)) | (unique, 0x10000c53, 8) | (unique, 0x10000323, 8) | inferred |
| 108 | 0x65c4dc | (unique, 0x10000c5b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c5b, 8) | (unique, 0x23700, 8) | inferred |
| 109 | 0x65c4dc | (unique, 0x10000c63, 8) = cast((register, 0x8, 8)) | (unique, 0x10000c63, 8) | (register, 0x8, 8) | inferred |
| 110 | 0x65c4e0 | (ram, 0xa760f0, 1) = copy((const, 0x0, 1)) | (ram, 0xa760f0, 1) | (const, 0x0, 1) | inferred |
| 111 | 0x65c4e4 | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 112 | 0x65c4e4 | (stack, 0xffffffffffffff70, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0x0, 4) | inferred |
| 113 | 0x65c4e4 | (stack, 0xffffffffffffff74, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0x0, 4) | inferred |
| 114 | 0x65c4e8 | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 115 | 0x65c4f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 116 | 0x65c500 | (ram, 0x319ee0, 8)((unique, 0x1000034b, 8), (const, 0x40000000, 4), (unique, 0x10000c6b, 8)) |  | (ram, 0x319ee0, 8), (unique, 0x1000034b, 8), (const, 0x40000000, 4)... | inferred |
| 117 | 0x65c500 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x8a, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x8a, 4) | inferred |
| 118 | 0x65c500 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x8a, 4) | inferred |
| 119 | 0x65c500 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x8a, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x8a, 4) | inferred |
| 120 | 0x65c500 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x8a, 4) | inferred |
| 121 | 0x65c500 | (ram, 0xa760f0, 1) = indirect((ram, 0xa760f0, 1), (const, 0x8a, 4)) | (ram, 0xa760f0, 1) | (ram, 0xa760f0, 1), (const, 0x8a, 4) | inferred |
| 122 | 0x65c500 | (ram, 0xa76128, 1) = indirect((ram, 0xa76128, 1), (const, 0x8a, 4)) | (ram, 0xa76128, 1) | (ram, 0xa76128, 1), (const, 0x8a, 4) | inferred |
| 123 | 0x65c500 | (ram, 0xa76160, 1) = indirect((ram, 0xa76160, 1), (const, 0x8a, 4)) | (ram, 0xa76160, 1) | (ram, 0xa76160, 1), (const, 0x8a, 4) | inferred |
| 124 | 0x65c500 | (ram, 0xa76198, 1) = indirect((ram, 0xa76198, 1), (const, 0x8a, 4)) | (ram, 0xa76198, 1) | (ram, 0xa76198, 1), (const, 0x8a, 4) | inferred |
| 125 | 0x65c500 | (ram, 0xa761d0, 1) = indirect((ram, 0xa761d0, 1), (const, 0x8a, 4)) | (ram, 0xa761d0, 1) | (ram, 0xa761d0, 1), (const, 0x8a, 4) | inferred |
| 126 | 0x65c500 | (ram, 0xa76208, 1) = indirect((ram, 0xa76208, 1), (const, 0x8a, 4)) | (ram, 0xa76208, 1) | (ram, 0xa76208, 1), (const, 0x8a, 4) | inferred |
| 127 | 0x65c500 | (ram, 0xa76588, 1) = indirect((ram, 0xa76588, 1), (const, 0x8a, 4)) | (ram, 0xa76588, 1) | (ram, 0xa76588, 1), (const, 0x8a, 4) | inferred |
| 128 | 0x65c500 | (ram, 0xa76590, 8) = indirect((ram, 0xa76590, 8), (const, 0x8a, 4)) | (ram, 0xa76590, 8) | (ram, 0xa76590, 8), (const, 0x8a, 4) | inferred |
| 129 | 0x65c500 | (ram, 0xa765c0, 1) = indirect((ram, 0xa765c0, 1), (const, 0x8a, 4)) | (ram, 0xa765c0, 1) | (ram, 0xa765c0, 1), (const, 0x8a, 4) | inferred |
| 130 | 0x65c500 | (ram, 0xa765c8, 8) = indirect((ram, 0xa765c8, 8), (const, 0x8a, 4)) | (ram, 0xa765c8, 8) | (ram, 0xa765c8, 8), (const, 0x8a, 4) | inferred |
| 131 | 0x65c500 | (ram, 0xa765f8, 1) = indirect((ram, 0xa765f8, 1), (const, 0x8a, 4)) | (ram, 0xa765f8, 1) | (ram, 0xa765f8, 1), (const, 0x8a, 4) | inferred |
| 132 | 0x65c500 | (ram, 0xa76600, 8) = indirect((ram, 0xa76600, 8), (const, 0x8a, 4)) | (ram, 0xa76600, 8) | (ram, 0xa76600, 8), (const, 0x8a, 4) | inferred |
| 133 | 0x65c500 | (ram, 0xa76630, 1) = indirect((ram, 0xa76630, 1), (const, 0x8a, 4)) | (ram, 0xa76630, 1) | (ram, 0xa76630, 1), (const, 0x8a, 4) | inferred |
| 134 | 0x65c500 | (ram, 0xa76638, 8) = indirect((ram, 0xa76638, 8), (const, 0x8a, 4)) | (ram, 0xa76638, 8) | (ram, 0xa76638, 8), (const, 0x8a, 4) | inferred |
| 135 | 0x65c500 | (ram, 0xa76668, 1) = indirect((ram, 0xa76668, 1), (const, 0x8a, 4)) | (ram, 0xa76668, 1) | (ram, 0xa76668, 1), (const, 0x8a, 4) | inferred |
| 136 | 0x65c500 | (ram, 0xa76670, 8) = indirect((ram, 0xa76670, 8), (const, 0x8a, 4)) | (ram, 0xa76670, 8) | (ram, 0xa76670, 8), (const, 0x8a, 4) | inferred |
| 137 | 0x65c500 | (ram, 0xa766a0, 1) = indirect((ram, 0xa766a0, 1), (const, 0x8a, 4)) | (ram, 0xa766a0, 1) | (ram, 0xa766a0, 1), (const, 0x8a, 4) | inferred |
| 138 | 0x65c500 | (ram, 0xa766a8, 8) = indirect((ram, 0xa766a8, 8), (const, 0x8a, 4)) | (ram, 0xa766a8, 8) | (ram, 0xa766a8, 8), (const, 0x8a, 4) | inferred |
| 139 | 0x65c500 | (ram, 0xa766d8, 1) = indirect((ram, 0xa766d8, 1), (const, 0x8a, 4)) | (ram, 0xa766d8, 1) | (ram, 0xa766d8, 1), (const, 0x8a, 4) | inferred |
| 140 | 0x65c500 | (ram, 0xa766e0, 8) = indirect((ram, 0xa766e0, 8), (const, 0x8a, 4)) | (ram, 0xa766e0, 8) | (ram, 0xa766e0, 8), (const, 0x8a, 4) | inferred |
| 141 | 0x65c500 | (ram, 0xa76710, 1) = indirect((ram, 0xa76710, 1), (const, 0x8a, 4)) | (ram, 0xa76710, 1) | (ram, 0xa76710, 1), (const, 0x8a, 4) | inferred |
| 142 | 0x65c500 | (ram, 0xa76718, 8) = indirect((ram, 0xa76718, 8), (const, 0x8a, 4)) | (ram, 0xa76718, 8) | (ram, 0xa76718, 8), (const, 0x8a, 4) | inferred |
| 143 | 0x65c500 | (ram, 0xa76748, 1) = indirect((ram, 0xa76748, 1), (const, 0x8a, 4)) | (ram, 0xa76748, 1) | (ram, 0xa76748, 1), (const, 0x8a, 4) | inferred |
| 144 | 0x65c500 | (ram, 0xa76750, 8) = indirect((ram, 0xa76750, 8), (const, 0x8a, 4)) | (ram, 0xa76750, 8) | (ram, 0xa76750, 8), (const, 0x8a, 4) | inferred |
| 145 | 0x65c500 | (ram, 0xa76780, 1) = indirect((ram, 0xa76780, 1), (const, 0x8a, 4)) | (ram, 0xa76780, 1) | (ram, 0xa76780, 1), (const, 0x8a, 4) | inferred |
| 146 | 0x65c500 | (ram, 0xa76788, 8) = indirect((ram, 0xa76788, 8), (const, 0x8a, 4)) | (ram, 0xa76788, 8) | (ram, 0xa76788, 8), (const, 0x8a, 4) | inferred |
| 147 | 0x65c500 | (ram, 0xa76790, 8) = indirect((ram, 0xa76790, 8), (const, 0x8a, 4)) | (ram, 0xa76790, 8) | (ram, 0xa76790, 8), (const, 0x8a, 4) | inferred |
| 148 | 0x65c500 | (ram, 0xa76798, 8) = indirect((ram, 0xa76798, 8), (const, 0x8a, 4)) | (ram, 0xa76798, 8) | (ram, 0xa76798, 8), (const, 0x8a, 4) | inferred |
| 149 | 0x65c500 | (ram, 0xa767a0, 8) = indirect((ram, 0xa767a0, 8), (const, 0x8a, 4)) | (ram, 0xa767a0, 8) | (ram, 0xa767a0, 8), (const, 0x8a, 4) | inferred |
| 150 | 0x65c500 | (ram, 0xa767b4, 4) = indirect((ram, 0xa767b4, 4), (const, 0x8a, 4)) | (ram, 0xa767b4, 4) | (ram, 0xa767b4, 4), (const, 0x8a, 4) | inferred |
| 151 | 0x65c500 | (unique, 0x10000343, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x10000343, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 152 | 0x65c500 | (unique, 0x100005db, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x0, 8)) | (unique, 0x100005db, 8) | (unique, 0x10000343, 8), (const, 0x0, 8) | inferred |
| 153 | 0x65c500 | (unique, 0x1000034b, 8) = ptrsub((unique, 0x100005db, 8), (const, 0x18, 8)) | (unique, 0x1000034b, 8) | (unique, 0x100005db, 8), (const, 0x18, 8) | inferred |
| 154 | 0x65c500 | (unique, 0x10000c6b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c6b, 8) | (unique, 0x23700, 8) | inferred |
| 155 | 0x65c504 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 156 | 0x65c510 | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 157 | 0x65c510 | (stack, 0xffffffffffffff70, 4) = copy((const, 0xc0000000, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0xc0000000, 4) | inferred |
| 158 | 0x65c510 | (stack, 0xffffffffffffff74, 4) = copy((const, 0xc0000000, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0xc0000000, 4) | inferred |
| 159 | 0x65c514 | (stack, 0xffffffffffffff78, 4) = copy((const, 0xc0000000, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0xc0000000, 4) | inferred |
| 160 | 0x65c518 | (stack, 0xffffffffffffff60, 8) = piece((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 161 | 0x65c518 | (stack, 0xffffffffffffff60, 4) = copy((const, 0x40000000, 4)) | (stack, 0xffffffffffffff60, 4) | (const, 0x40000000, 4) | inferred |
| 162 | 0x65c518 | (stack, 0xffffffffffffff64, 4) = copy((const, 0x40000000, 4)) | (stack, 0xffffffffffffff64, 4) | (const, 0x40000000, 4) | inferred |
| 163 | 0x65c51c | (stack, 0xffffffffffffff68, 4) = copy((const, 0x40000000, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x40000000, 4) | inferred |
| 164 | 0x65c520 | (ram, 0x31f5c0, 8)((unique, 0x10000c73, 8), (unique, 0x10000c7b, 8), (unique, 0x10000c83, 8)) |  | (ram, 0x31f5c0, 8), (unique, 0x10000c73, 8), (unique, 0x10000c7b, 8... | inferred |
| 165 | 0x65c520 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x9d, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x9d, 4) | inferred |
| 166 | 0x65c520 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x9d, 4) | inferred |
| 167 | 0x65c520 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x9d, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x9d, 4) | inferred |
| 168 | 0x65c520 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x9d, 4) | inferred |
| 169 | 0x65c520 | (ram, 0xa760f0, 1) = indirect((ram, 0xa760f0, 1), (const, 0x9d, 4)) | (ram, 0xa760f0, 1) | (ram, 0xa760f0, 1), (const, 0x9d, 4) | inferred |
| 170 | 0x65c520 | (ram, 0xa76128, 1) = indirect((ram, 0xa76128, 1), (const, 0x9d, 4)) | (ram, 0xa76128, 1) | (ram, 0xa76128, 1), (const, 0x9d, 4) | inferred |
| 171 | 0x65c520 | (ram, 0xa76160, 1) = indirect((ram, 0xa76160, 1), (const, 0x9d, 4)) | (ram, 0xa76160, 1) | (ram, 0xa76160, 1), (const, 0x9d, 4) | inferred |
| 172 | 0x65c520 | (ram, 0xa76198, 1) = indirect((ram, 0xa76198, 1), (const, 0x9d, 4)) | (ram, 0xa76198, 1) | (ram, 0xa76198, 1), (const, 0x9d, 4) | inferred |
| 173 | 0x65c520 | (ram, 0xa761d0, 1) = indirect((ram, 0xa761d0, 1), (const, 0x9d, 4)) | (ram, 0xa761d0, 1) | (ram, 0xa761d0, 1), (const, 0x9d, 4) | inferred |
| 174 | 0x65c520 | (ram, 0xa76208, 1) = indirect((ram, 0xa76208, 1), (const, 0x9d, 4)) | (ram, 0xa76208, 1) | (ram, 0xa76208, 1), (const, 0x9d, 4) | inferred |
| 175 | 0x65c520 | (ram, 0xa76588, 1) = indirect((ram, 0xa76588, 1), (const, 0x9d, 4)) | (ram, 0xa76588, 1) | (ram, 0xa76588, 1), (const, 0x9d, 4) | inferred |
| 176 | 0x65c520 | (ram, 0xa76590, 8) = indirect((ram, 0xa76590, 8), (const, 0x9d, 4)) | (ram, 0xa76590, 8) | (ram, 0xa76590, 8), (const, 0x9d, 4) | inferred |
| 177 | 0x65c520 | (ram, 0xa765c0, 1) = indirect((ram, 0xa765c0, 1), (const, 0x9d, 4)) | (ram, 0xa765c0, 1) | (ram, 0xa765c0, 1), (const, 0x9d, 4) | inferred |
| 178 | 0x65c520 | (ram, 0xa765c8, 8) = indirect((ram, 0xa765c8, 8), (const, 0x9d, 4)) | (ram, 0xa765c8, 8) | (ram, 0xa765c8, 8), (const, 0x9d, 4) | inferred |
| 179 | 0x65c520 | (ram, 0xa765f8, 1) = indirect((ram, 0xa765f8, 1), (const, 0x9d, 4)) | (ram, 0xa765f8, 1) | (ram, 0xa765f8, 1), (const, 0x9d, 4) | inferred |
| 180 | 0x65c520 | (ram, 0xa76600, 8) = indirect((ram, 0xa76600, 8), (const, 0x9d, 4)) | (ram, 0xa76600, 8) | (ram, 0xa76600, 8), (const, 0x9d, 4) | inferred |
| 181 | 0x65c520 | (ram, 0xa76630, 1) = indirect((ram, 0xa76630, 1), (const, 0x9d, 4)) | (ram, 0xa76630, 1) | (ram, 0xa76630, 1), (const, 0x9d, 4) | inferred |
| 182 | 0x65c520 | (ram, 0xa76638, 8) = indirect((ram, 0xa76638, 8), (const, 0x9d, 4)) | (ram, 0xa76638, 8) | (ram, 0xa76638, 8), (const, 0x9d, 4) | inferred |
| 183 | 0x65c520 | (ram, 0xa76668, 1) = indirect((ram, 0xa76668, 1), (const, 0x9d, 4)) | (ram, 0xa76668, 1) | (ram, 0xa76668, 1), (const, 0x9d, 4) | inferred |
| 184 | 0x65c520 | (ram, 0xa76670, 8) = indirect((ram, 0xa76670, 8), (const, 0x9d, 4)) | (ram, 0xa76670, 8) | (ram, 0xa76670, 8), (const, 0x9d, 4) | inferred |
| 185 | 0x65c520 | (ram, 0xa766a0, 1) = indirect((ram, 0xa766a0, 1), (const, 0x9d, 4)) | (ram, 0xa766a0, 1) | (ram, 0xa766a0, 1), (const, 0x9d, 4) | inferred |
| 186 | 0x65c520 | (ram, 0xa766a8, 8) = indirect((ram, 0xa766a8, 8), (const, 0x9d, 4)) | (ram, 0xa766a8, 8) | (ram, 0xa766a8, 8), (const, 0x9d, 4) | inferred |
| 187 | 0x65c520 | (ram, 0xa766d8, 1) = indirect((ram, 0xa766d8, 1), (const, 0x9d, 4)) | (ram, 0xa766d8, 1) | (ram, 0xa766d8, 1), (const, 0x9d, 4) | inferred |
| 188 | 0x65c520 | (ram, 0xa766e0, 8) = indirect((ram, 0xa766e0, 8), (const, 0x9d, 4)) | (ram, 0xa766e0, 8) | (ram, 0xa766e0, 8), (const, 0x9d, 4) | inferred |
| 189 | 0x65c520 | (ram, 0xa76710, 1) = indirect((ram, 0xa76710, 1), (const, 0x9d, 4)) | (ram, 0xa76710, 1) | (ram, 0xa76710, 1), (const, 0x9d, 4) | inferred |
| 190 | 0x65c520 | (ram, 0xa76718, 8) = indirect((ram, 0xa76718, 8), (const, 0x9d, 4)) | (ram, 0xa76718, 8) | (ram, 0xa76718, 8), (const, 0x9d, 4) | inferred |
| 191 | 0x65c520 | (ram, 0xa76748, 1) = indirect((ram, 0xa76748, 1), (const, 0x9d, 4)) | (ram, 0xa76748, 1) | (ram, 0xa76748, 1), (const, 0x9d, 4) | inferred |
| 192 | 0x65c520 | (ram, 0xa76750, 8) = indirect((ram, 0xa76750, 8), (const, 0x9d, 4)) | (ram, 0xa76750, 8) | (ram, 0xa76750, 8), (const, 0x9d, 4) | inferred |
| 193 | 0x65c520 | (ram, 0xa76780, 1) = indirect((ram, 0xa76780, 1), (const, 0x9d, 4)) | (ram, 0xa76780, 1) | (ram, 0xa76780, 1), (const, 0x9d, 4) | inferred |
| 194 | 0x65c520 | (ram, 0xa76788, 8) = indirect((ram, 0xa76788, 8), (const, 0x9d, 4)) | (ram, 0xa76788, 8) | (ram, 0xa76788, 8), (const, 0x9d, 4) | inferred |
| 195 | 0x65c520 | (ram, 0xa76790, 8) = indirect((ram, 0xa76790, 8), (const, 0x9d, 4)) | (ram, 0xa76790, 8) | (ram, 0xa76790, 8), (const, 0x9d, 4) | inferred |
| 196 | 0x65c520 | (ram, 0xa76798, 8) = indirect((ram, 0xa76798, 8), (const, 0x9d, 4)) | (ram, 0xa76798, 8) | (ram, 0xa76798, 8), (const, 0x9d, 4) | inferred |
| 197 | 0x65c520 | (ram, 0xa767a0, 8) = indirect((ram, 0xa767a0, 8), (const, 0x9d, 4)) | (ram, 0xa767a0, 8) | (ram, 0xa767a0, 8), (const, 0x9d, 4) | inferred |
| 198 | 0x65c520 | (ram, 0xa767b4, 4) = indirect((ram, 0xa767b4, 4), (const, 0x9d, 4)) | (ram, 0xa767b4, 4) | (ram, 0xa767b4, 4), (const, 0x9d, 4) | inferred |
| 199 | 0x65c520 | (unique, 0x1000033b, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x1000033b, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 200 | 0x65c520 | (unique, 0x10000c73, 8) = cast((unique, 0x1000033b, 8)) | (unique, 0x10000c73, 8) | (unique, 0x1000033b, 8) | inferred |
| 201 | 0x65c520 | (unique, 0x10000c7b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c7b, 8) | (unique, 0x23700, 8) | inferred |
| 202 | 0x65c520 | (unique, 0x10000c83, 8) = cast((register, 0x8, 8)) | (unique, 0x10000c83, 8) | (register, 0x8, 8) | inferred |
| 203 | 0x65c528 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 204 | 0x65c530 | (ram, 0xa76128, 1) = copy((const, 0x0, 1)) | (ram, 0xa76128, 1) | (const, 0x0, 1) | inferred |
| 205 | 0x65c534 | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 206 | 0x65c534 | (stack, 0xffffffffffffff70, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0x0, 4) | inferred |
| 207 | 0x65c534 | (stack, 0xffffffffffffff74, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0x0, 4) | inferred |
| 208 | 0x65c538 | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 209 | 0x65c53c | (ram, 0x319ee0, 8)((unique, 0x1000036b, 8), (const, 0x40000000, 4), (unique, 0x10000c8b, 8)) |  | (ram, 0x319ee0, 8), (unique, 0x1000036b, 8), (const, 0x40000000, 4)... | inferred |
| 210 | 0x65c53c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xba, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xba, 4) | inferred |
| 211 | 0x65c53c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xba, 4) | inferred |
| 212 | 0x65c53c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xba, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xba, 4) | inferred |
| 213 | 0x65c53c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xba, 4) | inferred |
| 214 | 0x65c53c | (ram, 0xa760f0, 1) = indirect((ram, 0xa760f0, 1), (const, 0xba, 4)) | (ram, 0xa760f0, 1) | (ram, 0xa760f0, 1), (const, 0xba, 4) | inferred |
| 215 | 0x65c53c | (ram, 0xa76128, 1) = indirect((ram, 0xa76128, 1), (const, 0xba, 4)) | (ram, 0xa76128, 1) | (ram, 0xa76128, 1), (const, 0xba, 4) | inferred |
| 216 | 0x65c53c | (ram, 0xa76160, 1) = indirect((ram, 0xa76160, 1), (const, 0xba, 4)) | (ram, 0xa76160, 1) | (ram, 0xa76160, 1), (const, 0xba, 4) | inferred |
| 217 | 0x65c53c | (ram, 0xa76198, 1) = indirect((ram, 0xa76198, 1), (const, 0xba, 4)) | (ram, 0xa76198, 1) | (ram, 0xa76198, 1), (const, 0xba, 4) | inferred |
| 218 | 0x65c53c | (ram, 0xa761d0, 1) = indirect((ram, 0xa761d0, 1), (const, 0xba, 4)) | (ram, 0xa761d0, 1) | (ram, 0xa761d0, 1), (const, 0xba, 4) | inferred |
| 219 | 0x65c53c | (ram, 0xa76208, 1) = indirect((ram, 0xa76208, 1), (const, 0xba, 4)) | (ram, 0xa76208, 1) | (ram, 0xa76208, 1), (const, 0xba, 4) | inferred |
| 220 | 0x65c53c | (ram, 0xa76588, 1) = indirect((ram, 0xa76588, 1), (const, 0xba, 4)) | (ram, 0xa76588, 1) | (ram, 0xa76588, 1), (const, 0xba, 4) | inferred |
| 221 | 0x65c53c | (ram, 0xa76590, 8) = indirect((ram, 0xa76590, 8), (const, 0xba, 4)) | (ram, 0xa76590, 8) | (ram, 0xa76590, 8), (const, 0xba, 4) | inferred |
| 222 | 0x65c53c | (ram, 0xa765c0, 1) = indirect((ram, 0xa765c0, 1), (const, 0xba, 4)) | (ram, 0xa765c0, 1) | (ram, 0xa765c0, 1), (const, 0xba, 4) | inferred |
| 223 | 0x65c53c | (ram, 0xa765c8, 8) = indirect((ram, 0xa765c8, 8), (const, 0xba, 4)) | (ram, 0xa765c8, 8) | (ram, 0xa765c8, 8), (const, 0xba, 4) | inferred |
| 224 | 0x65c53c | (ram, 0xa765f8, 1) = indirect((ram, 0xa765f8, 1), (const, 0xba, 4)) | (ram, 0xa765f8, 1) | (ram, 0xa765f8, 1), (const, 0xba, 4) | inferred |
| 225 | 0x65c53c | (ram, 0xa76600, 8) = indirect((ram, 0xa76600, 8), (const, 0xba, 4)) | (ram, 0xa76600, 8) | (ram, 0xa76600, 8), (const, 0xba, 4) | inferred |
| 226 | 0x65c53c | (ram, 0xa76630, 1) = indirect((ram, 0xa76630, 1), (const, 0xba, 4)) | (ram, 0xa76630, 1) | (ram, 0xa76630, 1), (const, 0xba, 4) | inferred |
| 227 | 0x65c53c | (ram, 0xa76638, 8) = indirect((ram, 0xa76638, 8), (const, 0xba, 4)) | (ram, 0xa76638, 8) | (ram, 0xa76638, 8), (const, 0xba, 4) | inferred |
| 228 | 0x65c53c | (ram, 0xa76668, 1) = indirect((ram, 0xa76668, 1), (const, 0xba, 4)) | (ram, 0xa76668, 1) | (ram, 0xa76668, 1), (const, 0xba, 4) | inferred |
| 229 | 0x65c53c | (ram, 0xa76670, 8) = indirect((ram, 0xa76670, 8), (const, 0xba, 4)) | (ram, 0xa76670, 8) | (ram, 0xa76670, 8), (const, 0xba, 4) | inferred |
| 230 | 0x65c53c | (ram, 0xa766a0, 1) = indirect((ram, 0xa766a0, 1), (const, 0xba, 4)) | (ram, 0xa766a0, 1) | (ram, 0xa766a0, 1), (const, 0xba, 4) | inferred |
| 231 | 0x65c53c | (ram, 0xa766a8, 8) = indirect((ram, 0xa766a8, 8), (const, 0xba, 4)) | (ram, 0xa766a8, 8) | (ram, 0xa766a8, 8), (const, 0xba, 4) | inferred |
| 232 | 0x65c53c | (ram, 0xa766d8, 1) = indirect((ram, 0xa766d8, 1), (const, 0xba, 4)) | (ram, 0xa766d8, 1) | (ram, 0xa766d8, 1), (const, 0xba, 4) | inferred |
| 233 | 0x65c53c | (ram, 0xa766e0, 8) = indirect((ram, 0xa766e0, 8), (const, 0xba, 4)) | (ram, 0xa766e0, 8) | (ram, 0xa766e0, 8), (const, 0xba, 4) | inferred |
| 234 | 0x65c53c | (ram, 0xa76710, 1) = indirect((ram, 0xa76710, 1), (const, 0xba, 4)) | (ram, 0xa76710, 1) | (ram, 0xa76710, 1), (const, 0xba, 4) | inferred |
| 235 | 0x65c53c | (ram, 0xa76718, 8) = indirect((ram, 0xa76718, 8), (const, 0xba, 4)) | (ram, 0xa76718, 8) | (ram, 0xa76718, 8), (const, 0xba, 4) | inferred |
| 236 | 0x65c53c | (ram, 0xa76748, 1) = indirect((ram, 0xa76748, 1), (const, 0xba, 4)) | (ram, 0xa76748, 1) | (ram, 0xa76748, 1), (const, 0xba, 4) | inferred |
| 237 | 0x65c53c | (ram, 0xa76750, 8) = indirect((ram, 0xa76750, 8), (const, 0xba, 4)) | (ram, 0xa76750, 8) | (ram, 0xa76750, 8), (const, 0xba, 4) | inferred |
| 238 | 0x65c53c | (ram, 0xa76780, 1) = indirect((ram, 0xa76780, 1), (const, 0xba, 4)) | (ram, 0xa76780, 1) | (ram, 0xa76780, 1), (const, 0xba, 4) | inferred |
| 239 | 0x65c53c | (ram, 0xa76788, 8) = indirect((ram, 0xa76788, 8), (const, 0xba, 4)) | (ram, 0xa76788, 8) | (ram, 0xa76788, 8), (const, 0xba, 4) | inferred |
| 240 | 0x65c53c | (ram, 0xa76790, 8) = indirect((ram, 0xa76790, 8), (const, 0xba, 4)) | (ram, 0xa76790, 8) | (ram, 0xa76790, 8), (const, 0xba, 4) | inferred |
| 241 | 0x65c53c | (ram, 0xa76798, 8) = indirect((ram, 0xa76798, 8), (const, 0xba, 4)) | (ram, 0xa76798, 8) | (ram, 0xa76798, 8), (const, 0xba, 4) | inferred |
| 242 | 0x65c53c | (ram, 0xa767a0, 8) = indirect((ram, 0xa767a0, 8), (const, 0xba, 4)) | (ram, 0xa767a0, 8) | (ram, 0xa767a0, 8), (const, 0xba, 4) | inferred |
| 243 | 0x65c53c | (ram, 0xa767b4, 4) = indirect((ram, 0xa767b4, 4), (const, 0xba, 4)) | (ram, 0xa767b4, 4) | (ram, 0xa767b4, 4), (const, 0xba, 4) | inferred |
| 244 | 0x65c53c | (unique, 0x10000363, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x10000363, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 245 | 0x65c53c | (unique, 0x100005fb, 8) = ptradd((unique, 0x10000363, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100005fb, 8) | (unique, 0x10000363, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 246 | 0x65c53c | (unique, 0x10000603, 8) = ptrsub((unique, 0x100005fb, 8), (const, 0x0, 8)) | (unique, 0x10000603, 8) | (unique, 0x100005fb, 8), (const, 0x0, 8) | inferred |
| 247 | 0x65c53c | (unique, 0x1000036b, 8) = ptrsub((unique, 0x10000603, 8), (const, 0x18, 8)) | (unique, 0x1000036b, 8) | (unique, 0x10000603, 8), (const, 0x18, 8) | inferred |
| 248 | 0x65c53c | (unique, 0x10000c8b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c8b, 8) | (unique, 0x23700, 8) | inferred |
| 249 | 0x65c544 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 250 | 0x65c54c | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 251 | 0x65c54c | (stack, 0xffffffffffffff70, 4) = copy((const, 0xc0000000, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0xc0000000, 4) | inferred |
| 252 | 0x65c54c | (stack, 0xffffffffffffff74, 4) = copy((const, 0xc0000000, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0xc0000000, 4) | inferred |
| 253 | 0x65c550 | (stack, 0xffffffffffffff78, 4) = copy((const, 0xc0000000, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0xc0000000, 4) | inferred |
| 254 | 0x65c554 | (stack, 0xffffffffffffff60, 8) = piece((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 255 | 0x65c554 | (stack, 0xffffffffffffff60, 4) = copy((const, 0x40000000, 4)) | (stack, 0xffffffffffffff60, 4) | (const, 0x40000000, 4) | inferred |
| 256 | 0x65c554 | (stack, 0xffffffffffffff64, 4) = copy((const, 0x40000000, 4)) | (stack, 0xffffffffffffff64, 4) | (const, 0x40000000, 4) | inferred |
| 257 | 0x65c558 | (stack, 0xffffffffffffff68, 4) = copy((const, 0x40000000, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x40000000, 4) | inferred |
| 258 | 0x65c55c | (ram, 0x31f5c0, 8)((unique, 0x10000c93, 8), (unique, 0x10000c9b, 8), (unique, 0x10000ca3, 8)) |  | (ram, 0x31f5c0, 8), (unique, 0x10000c93, 8), (unique, 0x10000c9b, 8... | inferred |
| 259 | 0x65c55c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xd3, 4) | inferred |
| 260 | 0x65c55c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xd3, 4) | inferred |
| 261 | 0x65c55c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xd3, 4) | inferred |
| 262 | 0x65c55c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xd3, 4) | inferred |
| 263 | 0x65c55c | (ram, 0xa760f0, 1) = indirect((ram, 0xa760f0, 1), (const, 0xd3, 4)) | (ram, 0xa760f0, 1) | (ram, 0xa760f0, 1), (const, 0xd3, 4) | inferred |
| 264 | 0x65c55c | (ram, 0xa76128, 1) = indirect((ram, 0xa76128, 1), (const, 0xd3, 4)) | (ram, 0xa76128, 1) | (ram, 0xa76128, 1), (const, 0xd3, 4) | inferred |
| 265 | 0x65c55c | (ram, 0xa76160, 1) = indirect((ram, 0xa76160, 1), (const, 0xd3, 4)) | (ram, 0xa76160, 1) | (ram, 0xa76160, 1), (const, 0xd3, 4) | inferred |
| 266 | 0x65c55c | (ram, 0xa76198, 1) = indirect((ram, 0xa76198, 1), (const, 0xd3, 4)) | (ram, 0xa76198, 1) | (ram, 0xa76198, 1), (const, 0xd3, 4) | inferred |
| 267 | 0x65c55c | (ram, 0xa761d0, 1) = indirect((ram, 0xa761d0, 1), (const, 0xd3, 4)) | (ram, 0xa761d0, 1) | (ram, 0xa761d0, 1), (const, 0xd3, 4) | inferred |
| 268 | 0x65c55c | (ram, 0xa76208, 1) = indirect((ram, 0xa76208, 1), (const, 0xd3, 4)) | (ram, 0xa76208, 1) | (ram, 0xa76208, 1), (const, 0xd3, 4) | inferred |
| 269 | 0x65c55c | (ram, 0xa76588, 1) = indirect((ram, 0xa76588, 1), (const, 0xd3, 4)) | (ram, 0xa76588, 1) | (ram, 0xa76588, 1), (const, 0xd3, 4) | inferred |
| 270 | 0x65c55c | (ram, 0xa76590, 8) = indirect((ram, 0xa76590, 8), (const, 0xd3, 4)) | (ram, 0xa76590, 8) | (ram, 0xa76590, 8), (const, 0xd3, 4) | inferred |
| 271 | 0x65c55c | (ram, 0xa765c0, 1) = indirect((ram, 0xa765c0, 1), (const, 0xd3, 4)) | (ram, 0xa765c0, 1) | (ram, 0xa765c0, 1), (const, 0xd3, 4) | inferred |
| 272 | 0x65c55c | (ram, 0xa765c8, 8) = indirect((ram, 0xa765c8, 8), (const, 0xd3, 4)) | (ram, 0xa765c8, 8) | (ram, 0xa765c8, 8), (const, 0xd3, 4) | inferred |
| 273 | 0x65c55c | (ram, 0xa765f8, 1) = indirect((ram, 0xa765f8, 1), (const, 0xd3, 4)) | (ram, 0xa765f8, 1) | (ram, 0xa765f8, 1), (const, 0xd3, 4) | inferred |
| 274 | 0x65c55c | (ram, 0xa76600, 8) = indirect((ram, 0xa76600, 8), (const, 0xd3, 4)) | (ram, 0xa76600, 8) | (ram, 0xa76600, 8), (const, 0xd3, 4) | inferred |
| 275 | 0x65c55c | (ram, 0xa76630, 1) = indirect((ram, 0xa76630, 1), (const, 0xd3, 4)) | (ram, 0xa76630, 1) | (ram, 0xa76630, 1), (const, 0xd3, 4) | inferred |
| 276 | 0x65c55c | (ram, 0xa76638, 8) = indirect((ram, 0xa76638, 8), (const, 0xd3, 4)) | (ram, 0xa76638, 8) | (ram, 0xa76638, 8), (const, 0xd3, 4) | inferred |
| 277 | 0x65c55c | (ram, 0xa76668, 1) = indirect((ram, 0xa76668, 1), (const, 0xd3, 4)) | (ram, 0xa76668, 1) | (ram, 0xa76668, 1), (const, 0xd3, 4) | inferred |
| 278 | 0x65c55c | (ram, 0xa76670, 8) = indirect((ram, 0xa76670, 8), (const, 0xd3, 4)) | (ram, 0xa76670, 8) | (ram, 0xa76670, 8), (const, 0xd3, 4) | inferred |
| 279 | 0x65c55c | (ram, 0xa766a0, 1) = indirect((ram, 0xa766a0, 1), (const, 0xd3, 4)) | (ram, 0xa766a0, 1) | (ram, 0xa766a0, 1), (const, 0xd3, 4) | inferred |
| 280 | 0x65c55c | (ram, 0xa766a8, 8) = indirect((ram, 0xa766a8, 8), (const, 0xd3, 4)) | (ram, 0xa766a8, 8) | (ram, 0xa766a8, 8), (const, 0xd3, 4) | inferred |
| 281 | 0x65c55c | (ram, 0xa766d8, 1) = indirect((ram, 0xa766d8, 1), (const, 0xd3, 4)) | (ram, 0xa766d8, 1) | (ram, 0xa766d8, 1), (const, 0xd3, 4) | inferred |
| 282 | 0x65c55c | (ram, 0xa766e0, 8) = indirect((ram, 0xa766e0, 8), (const, 0xd3, 4)) | (ram, 0xa766e0, 8) | (ram, 0xa766e0, 8), (const, 0xd3, 4) | inferred |
| 283 | 0x65c55c | (ram, 0xa76710, 1) = indirect((ram, 0xa76710, 1), (const, 0xd3, 4)) | (ram, 0xa76710, 1) | (ram, 0xa76710, 1), (const, 0xd3, 4) | inferred |
| 284 | 0x65c55c | (ram, 0xa76718, 8) = indirect((ram, 0xa76718, 8), (const, 0xd3, 4)) | (ram, 0xa76718, 8) | (ram, 0xa76718, 8), (const, 0xd3, 4) | inferred |
| 285 | 0x65c55c | (ram, 0xa76748, 1) = indirect((ram, 0xa76748, 1), (const, 0xd3, 4)) | (ram, 0xa76748, 1) | (ram, 0xa76748, 1), (const, 0xd3, 4) | inferred |
| 286 | 0x65c55c | (ram, 0xa76750, 8) = indirect((ram, 0xa76750, 8), (const, 0xd3, 4)) | (ram, 0xa76750, 8) | (ram, 0xa76750, 8), (const, 0xd3, 4) | inferred |
| 287 | 0x65c55c | (ram, 0xa76780, 1) = indirect((ram, 0xa76780, 1), (const, 0xd3, 4)) | (ram, 0xa76780, 1) | (ram, 0xa76780, 1), (const, 0xd3, 4) | inferred |
| 288 | 0x65c55c | (ram, 0xa76788, 8) = indirect((ram, 0xa76788, 8), (const, 0xd3, 4)) | (ram, 0xa76788, 8) | (ram, 0xa76788, 8), (const, 0xd3, 4) | inferred |
| 289 | 0x65c55c | (ram, 0xa76790, 8) = indirect((ram, 0xa76790, 8), (const, 0xd3, 4)) | (ram, 0xa76790, 8) | (ram, 0xa76790, 8), (const, 0xd3, 4) | inferred |
| 290 | 0x65c55c | (ram, 0xa76798, 8) = indirect((ram, 0xa76798, 8), (const, 0xd3, 4)) | (ram, 0xa76798, 8) | (ram, 0xa76798, 8), (const, 0xd3, 4) | inferred |
| 291 | 0x65c55c | (ram, 0xa767a0, 8) = indirect((ram, 0xa767a0, 8), (const, 0xd3, 4)) | (ram, 0xa767a0, 8) | (ram, 0xa767a0, 8), (const, 0xd3, 4) | inferred |
| 292 | 0x65c55c | (ram, 0xa767b4, 4) = indirect((ram, 0xa767b4, 4), (const, 0xd3, 4)) | (ram, 0xa767b4, 4) | (ram, 0xa767b4, 4), (const, 0xd3, 4) | inferred |
| 293 | 0x65c55c | (unique, 0x10000353, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x10000353, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 294 | 0x65c55c | (unique, 0x1000035b, 8) = ptradd((unique, 0x10000353, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x1000035b, 8) | (unique, 0x10000353, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 295 | 0x65c55c | (unique, 0x10000c93, 8) = cast((unique, 0x1000035b, 8)) | (unique, 0x10000c93, 8) | (unique, 0x1000035b, 8) | inferred |
| 296 | 0x65c55c | (unique, 0x10000c9b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c9b, 8) | (unique, 0x23700, 8) | inferred |
| 297 | 0x65c55c | (unique, 0x10000ca3, 8) = cast((register, 0x8, 8)) | (unique, 0x10000ca3, 8) | (register, 0x8, 8) | inferred |
| 298 | 0x65c564 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 299 | 0x65c56c | (ram, 0xa76160, 1) = copy((const, 0x0, 1)) | (ram, 0xa76160, 1) | (const, 0x0, 1) | inferred |
| 300 | 0x65c570 | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 301 | 0x65c570 | (stack, 0xffffffffffffff70, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0x0, 4) | inferred |
| 302 | 0x65c570 | (stack, 0xffffffffffffff74, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0x0, 4) | inferred |
| 303 | 0x65c574 | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 304 | 0x65c578 | (ram, 0x319ee0, 8)((unique, 0x1000038b, 8), (const, 0x40000000, 4), (unique, 0x10000cab, 8)) |  | (ram, 0x319ee0, 8), (unique, 0x1000038b, 8), (const, 0x40000000, 4)... | inferred |
| 305 | 0x65c578 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xf0, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xf0, 4) | inferred |
| 306 | 0x65c578 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xf0, 4) | inferred |
| 307 | 0x65c578 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xf0, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xf0, 4) | inferred |
| 308 | 0x65c578 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xf0, 4) | inferred |
| 309 | 0x65c578 | (ram, 0xa760f0, 1) = indirect((ram, 0xa760f0, 1), (const, 0xf0, 4)) | (ram, 0xa760f0, 1) | (ram, 0xa760f0, 1), (const, 0xf0, 4) | inferred |
| 310 | 0x65c578 | (ram, 0xa76128, 1) = indirect((ram, 0xa76128, 1), (const, 0xf0, 4)) | (ram, 0xa76128, 1) | (ram, 0xa76128, 1), (const, 0xf0, 4) | inferred |
| 311 | 0x65c578 | (ram, 0xa76160, 1) = indirect((ram, 0xa76160, 1), (const, 0xf0, 4)) | (ram, 0xa76160, 1) | (ram, 0xa76160, 1), (const, 0xf0, 4) | inferred |
| 312 | 0x65c578 | (ram, 0xa76198, 1) = indirect((ram, 0xa76198, 1), (const, 0xf0, 4)) | (ram, 0xa76198, 1) | (ram, 0xa76198, 1), (const, 0xf0, 4) | inferred |
| 313 | 0x65c578 | (ram, 0xa761d0, 1) = indirect((ram, 0xa761d0, 1), (const, 0xf0, 4)) | (ram, 0xa761d0, 1) | (ram, 0xa761d0, 1), (const, 0xf0, 4) | inferred |
| 314 | 0x65c578 | (ram, 0xa76208, 1) = indirect((ram, 0xa76208, 1), (const, 0xf0, 4)) | (ram, 0xa76208, 1) | (ram, 0xa76208, 1), (const, 0xf0, 4) | inferred |
| 315 | 0x65c578 | (ram, 0xa76588, 1) = indirect((ram, 0xa76588, 1), (const, 0xf0, 4)) | (ram, 0xa76588, 1) | (ram, 0xa76588, 1), (const, 0xf0, 4) | inferred |
| 316 | 0x65c578 | (ram, 0xa76590, 8) = indirect((ram, 0xa76590, 8), (const, 0xf0, 4)) | (ram, 0xa76590, 8) | (ram, 0xa76590, 8), (const, 0xf0, 4) | inferred |
| 317 | 0x65c578 | (ram, 0xa765c0, 1) = indirect((ram, 0xa765c0, 1), (const, 0xf0, 4)) | (ram, 0xa765c0, 1) | (ram, 0xa765c0, 1), (const, 0xf0, 4) | inferred |
| 318 | 0x65c578 | (ram, 0xa765c8, 8) = indirect((ram, 0xa765c8, 8), (const, 0xf0, 4)) | (ram, 0xa765c8, 8) | (ram, 0xa765c8, 8), (const, 0xf0, 4) | inferred |
| 319 | 0x65c578 | (ram, 0xa765f8, 1) = indirect((ram, 0xa765f8, 1), (const, 0xf0, 4)) | (ram, 0xa765f8, 1) | (ram, 0xa765f8, 1), (const, 0xf0, 4) | inferred |
| 320 | 0x65c578 | (ram, 0xa76600, 8) = indirect((ram, 0xa76600, 8), (const, 0xf0, 4)) | (ram, 0xa76600, 8) | (ram, 0xa76600, 8), (const, 0xf0, 4) | inferred |
| 321 | 0x65c578 | (ram, 0xa76630, 1) = indirect((ram, 0xa76630, 1), (const, 0xf0, 4)) | (ram, 0xa76630, 1) | (ram, 0xa76630, 1), (const, 0xf0, 4) | inferred |
| 322 | 0x65c578 | (ram, 0xa76638, 8) = indirect((ram, 0xa76638, 8), (const, 0xf0, 4)) | (ram, 0xa76638, 8) | (ram, 0xa76638, 8), (const, 0xf0, 4) | inferred |
| 323 | 0x65c578 | (ram, 0xa76668, 1) = indirect((ram, 0xa76668, 1), (const, 0xf0, 4)) | (ram, 0xa76668, 1) | (ram, 0xa76668, 1), (const, 0xf0, 4) | inferred |
| 324 | 0x65c578 | (ram, 0xa76670, 8) = indirect((ram, 0xa76670, 8), (const, 0xf0, 4)) | (ram, 0xa76670, 8) | (ram, 0xa76670, 8), (const, 0xf0, 4) | inferred |
| 325 | 0x65c578 | (ram, 0xa766a0, 1) = indirect((ram, 0xa766a0, 1), (const, 0xf0, 4)) | (ram, 0xa766a0, 1) | (ram, 0xa766a0, 1), (const, 0xf0, 4) | inferred |
| 326 | 0x65c578 | (ram, 0xa766a8, 8) = indirect((ram, 0xa766a8, 8), (const, 0xf0, 4)) | (ram, 0xa766a8, 8) | (ram, 0xa766a8, 8), (const, 0xf0, 4) | inferred |
| 327 | 0x65c578 | (ram, 0xa766d8, 1) = indirect((ram, 0xa766d8, 1), (const, 0xf0, 4)) | (ram, 0xa766d8, 1) | (ram, 0xa766d8, 1), (const, 0xf0, 4) | inferred |
| 328 | 0x65c578 | (ram, 0xa766e0, 8) = indirect((ram, 0xa766e0, 8), (const, 0xf0, 4)) | (ram, 0xa766e0, 8) | (ram, 0xa766e0, 8), (const, 0xf0, 4) | inferred |
| 329 | 0x65c578 | (ram, 0xa76710, 1) = indirect((ram, 0xa76710, 1), (const, 0xf0, 4)) | (ram, 0xa76710, 1) | (ram, 0xa76710, 1), (const, 0xf0, 4) | inferred |
| 330 | 0x65c578 | (ram, 0xa76718, 8) = indirect((ram, 0xa76718, 8), (const, 0xf0, 4)) | (ram, 0xa76718, 8) | (ram, 0xa76718, 8), (const, 0xf0, 4) | inferred |
| 331 | 0x65c578 | (ram, 0xa76748, 1) = indirect((ram, 0xa76748, 1), (const, 0xf0, 4)) | (ram, 0xa76748, 1) | (ram, 0xa76748, 1), (const, 0xf0, 4) | inferred |
| 332 | 0x65c578 | (ram, 0xa76750, 8) = indirect((ram, 0xa76750, 8), (const, 0xf0, 4)) | (ram, 0xa76750, 8) | (ram, 0xa76750, 8), (const, 0xf0, 4) | inferred |
| 333 | 0x65c578 | (ram, 0xa76780, 1) = indirect((ram, 0xa76780, 1), (const, 0xf0, 4)) | (ram, 0xa76780, 1) | (ram, 0xa76780, 1), (const, 0xf0, 4) | inferred |
| 334 | 0x65c578 | (ram, 0xa76788, 8) = indirect((ram, 0xa76788, 8), (const, 0xf0, 4)) | (ram, 0xa76788, 8) | (ram, 0xa76788, 8), (const, 0xf0, 4) | inferred |
| 335 | 0x65c578 | (ram, 0xa76790, 8) = indirect((ram, 0xa76790, 8), (const, 0xf0, 4)) | (ram, 0xa76790, 8) | (ram, 0xa76790, 8), (const, 0xf0, 4) | inferred |
| 336 | 0x65c578 | (ram, 0xa76798, 8) = indirect((ram, 0xa76798, 8), (const, 0xf0, 4)) | (ram, 0xa76798, 8) | (ram, 0xa76798, 8), (const, 0xf0, 4) | inferred |
| 337 | 0x65c578 | (ram, 0xa767a0, 8) = indirect((ram, 0xa767a0, 8), (const, 0xf0, 4)) | (ram, 0xa767a0, 8) | (ram, 0xa767a0, 8), (const, 0xf0, 4) | inferred |
| 338 | 0x65c578 | (ram, 0xa767b4, 4) = indirect((ram, 0xa767b4, 4), (const, 0xf0, 4)) | (ram, 0xa767b4, 4) | (ram, 0xa767b4, 4), (const, 0xf0, 4) | inferred |
| 339 | 0x65c578 | (unique, 0x10000383, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x10000383, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 340 | 0x65c578 | (unique, 0x1000062b, 8) = ptradd((unique, 0x10000383, 8), (const, 0x2, 8), (const, 0x38, 8)) | (unique, 0x1000062b, 8) | (unique, 0x10000383, 8), (const, 0x2, 8), (const, 0x38, 8) | inferred |
| 341 | 0x65c578 | (unique, 0x10000633, 8) = ptrsub((unique, 0x1000062b, 8), (const, 0x0, 8)) | (unique, 0x10000633, 8) | (unique, 0x1000062b, 8), (const, 0x0, 8) | inferred |
| 342 | 0x65c578 | (unique, 0x1000038b, 8) = ptrsub((unique, 0x10000633, 8), (const, 0x18, 8)) | (unique, 0x1000038b, 8) | (unique, 0x10000633, 8), (const, 0x18, 8) | inferred |
| 343 | 0x65c578 | (unique, 0x10000cab, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000cab, 8) | (unique, 0x23700, 8) | inferred |
| 344 | 0x65c580 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 345 | 0x65c588 | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 346 | 0x65c588 | (stack, 0xffffffffffffff70, 4) = copy((const, 0xc0000000, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0xc0000000, 4) | inferred |
| 347 | 0x65c588 | (stack, 0xffffffffffffff74, 4) = copy((const, 0xc0000000, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0xc0000000, 4) | inferred |
| 348 | 0x65c58c | (stack, 0xffffffffffffff78, 4) = copy((const, 0xc0000000, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0xc0000000, 4) | inferred |
| 349 | 0x65c590 | (stack, 0xffffffffffffff60, 8) = piece((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 350 | 0x65c590 | (stack, 0xffffffffffffff60, 4) = copy((const, 0x40000000, 4)) | (stack, 0xffffffffffffff60, 4) | (const, 0x40000000, 4) | inferred |
| 351 | 0x65c590 | (stack, 0xffffffffffffff64, 4) = copy((const, 0x40000000, 4)) | (stack, 0xffffffffffffff64, 4) | (const, 0x40000000, 4) | inferred |
| 352 | 0x65c594 | (stack, 0xffffffffffffff68, 4) = copy((const, 0x40000000, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x40000000, 4) | inferred |
| 353 | 0x65c598 | (ram, 0x31f5c0, 8)((unique, 0x10000cb3, 8), (unique, 0x10000cbb, 8), (unique, 0x10000cc3, 8)) |  | (ram, 0x31f5c0, 8), (unique, 0x10000cb3, 8), (unique, 0x10000cbb, 8... | inferred |
| 354 | 0x65c598 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x109, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x109, 4) | inferred |
| 355 | 0x65c598 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x109, 4) | inferred |
| 356 | 0x65c598 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x109, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x109, 4) | inferred |
| 357 | 0x65c598 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x109, 4) | inferred |
| 358 | 0x65c598 | (ram, 0xa760f0, 1) = indirect((ram, 0xa760f0, 1), (const, 0x109, 4)) | (ram, 0xa760f0, 1) | (ram, 0xa760f0, 1), (const, 0x109, 4) | inferred |
| 359 | 0x65c598 | (ram, 0xa76128, 1) = indirect((ram, 0xa76128, 1), (const, 0x109, 4)) | (ram, 0xa76128, 1) | (ram, 0xa76128, 1), (const, 0x109, 4) | inferred |
| 360 | 0x65c598 | (ram, 0xa76160, 1) = indirect((ram, 0xa76160, 1), (const, 0x109, 4)) | (ram, 0xa76160, 1) | (ram, 0xa76160, 1), (const, 0x109, 4) | inferred |
| 361 | 0x65c598 | (ram, 0xa76198, 1) = indirect((ram, 0xa76198, 1), (const, 0x109, 4)) | (ram, 0xa76198, 1) | (ram, 0xa76198, 1), (const, 0x109, 4) | inferred |
| 362 | 0x65c598 | (ram, 0xa761d0, 1) = indirect((ram, 0xa761d0, 1), (const, 0x109, 4)) | (ram, 0xa761d0, 1) | (ram, 0xa761d0, 1), (const, 0x109, 4) | inferred |
| 363 | 0x65c598 | (ram, 0xa76208, 1) = indirect((ram, 0xa76208, 1), (const, 0x109, 4)) | (ram, 0xa76208, 1) | (ram, 0xa76208, 1), (const, 0x109, 4) | inferred |
| 364 | 0x65c598 | (ram, 0xa76588, 1) = indirect((ram, 0xa76588, 1), (const, 0x109, 4)) | (ram, 0xa76588, 1) | (ram, 0xa76588, 1), (const, 0x109, 4) | inferred |
| 365 | 0x65c598 | (ram, 0xa76590, 8) = indirect((ram, 0xa76590, 8), (const, 0x109, 4)) | (ram, 0xa76590, 8) | (ram, 0xa76590, 8), (const, 0x109, 4) | inferred |
| 366 | 0x65c598 | (ram, 0xa765c0, 1) = indirect((ram, 0xa765c0, 1), (const, 0x109, 4)) | (ram, 0xa765c0, 1) | (ram, 0xa765c0, 1), (const, 0x109, 4) | inferred |
| 367 | 0x65c598 | (ram, 0xa765c8, 8) = indirect((ram, 0xa765c8, 8), (const, 0x109, 4)) | (ram, 0xa765c8, 8) | (ram, 0xa765c8, 8), (const, 0x109, 4) | inferred |
| 368 | 0x65c598 | (ram, 0xa765f8, 1) = indirect((ram, 0xa765f8, 1), (const, 0x109, 4)) | (ram, 0xa765f8, 1) | (ram, 0xa765f8, 1), (const, 0x109, 4) | inferred |
| 369 | 0x65c598 | (ram, 0xa76600, 8) = indirect((ram, 0xa76600, 8), (const, 0x109, 4)) | (ram, 0xa76600, 8) | (ram, 0xa76600, 8), (const, 0x109, 4) | inferred |
| 370 | 0x65c598 | (ram, 0xa76630, 1) = indirect((ram, 0xa76630, 1), (const, 0x109, 4)) | (ram, 0xa76630, 1) | (ram, 0xa76630, 1), (const, 0x109, 4) | inferred |
| 371 | 0x65c598 | (ram, 0xa76638, 8) = indirect((ram, 0xa76638, 8), (const, 0x109, 4)) | (ram, 0xa76638, 8) | (ram, 0xa76638, 8), (const, 0x109, 4) | inferred |
| 372 | 0x65c598 | (ram, 0xa76668, 1) = indirect((ram, 0xa76668, 1), (const, 0x109, 4)) | (ram, 0xa76668, 1) | (ram, 0xa76668, 1), (const, 0x109, 4) | inferred |
| 373 | 0x65c598 | (ram, 0xa76670, 8) = indirect((ram, 0xa76670, 8), (const, 0x109, 4)) | (ram, 0xa76670, 8) | (ram, 0xa76670, 8), (const, 0x109, 4) | inferred |
| 374 | 0x65c598 | (ram, 0xa766a0, 1) = indirect((ram, 0xa766a0, 1), (const, 0x109, 4)) | (ram, 0xa766a0, 1) | (ram, 0xa766a0, 1), (const, 0x109, 4) | inferred |
| 375 | 0x65c598 | (ram, 0xa766a8, 8) = indirect((ram, 0xa766a8, 8), (const, 0x109, 4)) | (ram, 0xa766a8, 8) | (ram, 0xa766a8, 8), (const, 0x109, 4) | inferred |
| 376 | 0x65c598 | (ram, 0xa766d8, 1) = indirect((ram, 0xa766d8, 1), (const, 0x109, 4)) | (ram, 0xa766d8, 1) | (ram, 0xa766d8, 1), (const, 0x109, 4) | inferred |
| 377 | 0x65c598 | (ram, 0xa766e0, 8) = indirect((ram, 0xa766e0, 8), (const, 0x109, 4)) | (ram, 0xa766e0, 8) | (ram, 0xa766e0, 8), (const, 0x109, 4) | inferred |
| 378 | 0x65c598 | (ram, 0xa76710, 1) = indirect((ram, 0xa76710, 1), (const, 0x109, 4)) | (ram, 0xa76710, 1) | (ram, 0xa76710, 1), (const, 0x109, 4) | inferred |
| 379 | 0x65c598 | (ram, 0xa76718, 8) = indirect((ram, 0xa76718, 8), (const, 0x109, 4)) | (ram, 0xa76718, 8) | (ram, 0xa76718, 8), (const, 0x109, 4) | inferred |
| 380 | 0x65c598 | (ram, 0xa76748, 1) = indirect((ram, 0xa76748, 1), (const, 0x109, 4)) | (ram, 0xa76748, 1) | (ram, 0xa76748, 1), (const, 0x109, 4) | inferred |
| 381 | 0x65c598 | (ram, 0xa76750, 8) = indirect((ram, 0xa76750, 8), (const, 0x109, 4)) | (ram, 0xa76750, 8) | (ram, 0xa76750, 8), (const, 0x109, 4) | inferred |
| 382 | 0x65c598 | (ram, 0xa76780, 1) = indirect((ram, 0xa76780, 1), (const, 0x109, 4)) | (ram, 0xa76780, 1) | (ram, 0xa76780, 1), (const, 0x109, 4) | inferred |
| 383 | 0x65c598 | (ram, 0xa76788, 8) = indirect((ram, 0xa76788, 8), (const, 0x109, 4)) | (ram, 0xa76788, 8) | (ram, 0xa76788, 8), (const, 0x109, 4) | inferred |
| 384 | 0x65c598 | (ram, 0xa76790, 8) = indirect((ram, 0xa76790, 8), (const, 0x109, 4)) | (ram, 0xa76790, 8) | (ram, 0xa76790, 8), (const, 0x109, 4) | inferred |
| 385 | 0x65c598 | (ram, 0xa76798, 8) = indirect((ram, 0xa76798, 8), (const, 0x109, 4)) | (ram, 0xa76798, 8) | (ram, 0xa76798, 8), (const, 0x109, 4) | inferred |
| 386 | 0x65c598 | (ram, 0xa767a0, 8) = indirect((ram, 0xa767a0, 8), (const, 0x109, 4)) | (ram, 0xa767a0, 8) | (ram, 0xa767a0, 8), (const, 0x109, 4) | inferred |
| 387 | 0x65c598 | (ram, 0xa767b4, 4) = indirect((ram, 0xa767b4, 4), (const, 0x109, 4)) | (ram, 0xa767b4, 4) | (ram, 0xa767b4, 4), (const, 0x109, 4) | inferred |
| 388 | 0x65c598 | (unique, 0x10000373, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x10000373, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 389 | 0x65c598 | (unique, 0x1000037b, 8) = ptradd((unique, 0x10000373, 8), (const, 0x2, 8), (const, 0x38, 8)) | (unique, 0x1000037b, 8) | (unique, 0x10000373, 8), (const, 0x2, 8), (const, 0x38, 8) | inferred |
| 390 | 0x65c598 | (unique, 0x10000cb3, 8) = cast((unique, 0x1000037b, 8)) | (unique, 0x10000cb3, 8) | (unique, 0x1000037b, 8) | inferred |
| 391 | 0x65c598 | (unique, 0x10000cbb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000cbb, 8) | (unique, 0x23700, 8) | inferred |
| 392 | 0x65c598 | (unique, 0x10000cc3, 8) = cast((register, 0x8, 8)) | (unique, 0x10000cc3, 8) | (register, 0x8, 8) | inferred |
| 393 | 0x65c5a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 394 | 0x65c5a8 | (ram, 0xa76198, 1) = copy((const, 0x0, 1)) | (ram, 0xa76198, 1) | (const, 0x0, 1) | inferred |
| 395 | 0x65c5ac | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 396 | 0x65c5ac | (stack, 0xffffffffffffff70, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0x0, 4) | inferred |
| 397 | 0x65c5ac | (stack, 0xffffffffffffff74, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0x0, 4) | inferred |
| 398 | 0x65c5b0 | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 399 | 0x65c5b4 | (ram, 0x319ee0, 8)((unique, 0x100003ab, 8), (const, 0x40000000, 4), (unique, 0x10000ccb, 8)) |  | (ram, 0x319ee0, 8), (unique, 0x100003ab, 8), (const, 0x40000000, 4)... | inferred |
| 400 | 0x65c5b4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x126, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x126, 4) | inferred |
| 401 | 0x65c5b4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x126, 4) | inferred |
| 402 | 0x65c5b4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x126, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x126, 4) | inferred |
| 403 | 0x65c5b4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x126, 4) | inferred |
| 404 | 0x65c5b4 | (ram, 0xa760f0, 1) = indirect((ram, 0xa760f0, 1), (const, 0x126, 4)) | (ram, 0xa760f0, 1) | (ram, 0xa760f0, 1), (const, 0x126, 4) | inferred |
| 405 | 0x65c5b4 | (ram, 0xa76128, 1) = indirect((ram, 0xa76128, 1), (const, 0x126, 4)) | (ram, 0xa76128, 1) | (ram, 0xa76128, 1), (const, 0x126, 4) | inferred |
| 406 | 0x65c5b4 | (ram, 0xa76160, 1) = indirect((ram, 0xa76160, 1), (const, 0x126, 4)) | (ram, 0xa76160, 1) | (ram, 0xa76160, 1), (const, 0x126, 4) | inferred |
| 407 | 0x65c5b4 | (ram, 0xa76198, 1) = indirect((ram, 0xa76198, 1), (const, 0x126, 4)) | (ram, 0xa76198, 1) | (ram, 0xa76198, 1), (const, 0x126, 4) | inferred |
| 408 | 0x65c5b4 | (ram, 0xa761d0, 1) = indirect((ram, 0xa761d0, 1), (const, 0x126, 4)) | (ram, 0xa761d0, 1) | (ram, 0xa761d0, 1), (const, 0x126, 4) | inferred |
| 409 | 0x65c5b4 | (ram, 0xa76208, 1) = indirect((ram, 0xa76208, 1), (const, 0x126, 4)) | (ram, 0xa76208, 1) | (ram, 0xa76208, 1), (const, 0x126, 4) | inferred |
| 410 | 0x65c5b4 | (ram, 0xa76588, 1) = indirect((ram, 0xa76588, 1), (const, 0x126, 4)) | (ram, 0xa76588, 1) | (ram, 0xa76588, 1), (const, 0x126, 4) | inferred |
| 411 | 0x65c5b4 | (ram, 0xa76590, 8) = indirect((ram, 0xa76590, 8), (const, 0x126, 4)) | (ram, 0xa76590, 8) | (ram, 0xa76590, 8), (const, 0x126, 4) | inferred |
| 412 | 0x65c5b4 | (ram, 0xa765c0, 1) = indirect((ram, 0xa765c0, 1), (const, 0x126, 4)) | (ram, 0xa765c0, 1) | (ram, 0xa765c0, 1), (const, 0x126, 4) | inferred |
| 413 | 0x65c5b4 | (ram, 0xa765c8, 8) = indirect((ram, 0xa765c8, 8), (const, 0x126, 4)) | (ram, 0xa765c8, 8) | (ram, 0xa765c8, 8), (const, 0x126, 4) | inferred |
| 414 | 0x65c5b4 | (ram, 0xa765f8, 1) = indirect((ram, 0xa765f8, 1), (const, 0x126, 4)) | (ram, 0xa765f8, 1) | (ram, 0xa765f8, 1), (const, 0x126, 4) | inferred |
| 415 | 0x65c5b4 | (ram, 0xa76600, 8) = indirect((ram, 0xa76600, 8), (const, 0x126, 4)) | (ram, 0xa76600, 8) | (ram, 0xa76600, 8), (const, 0x126, 4) | inferred |
| 416 | 0x65c5b4 | (ram, 0xa76630, 1) = indirect((ram, 0xa76630, 1), (const, 0x126, 4)) | (ram, 0xa76630, 1) | (ram, 0xa76630, 1), (const, 0x126, 4) | inferred |
| 417 | 0x65c5b4 | (ram, 0xa76638, 8) = indirect((ram, 0xa76638, 8), (const, 0x126, 4)) | (ram, 0xa76638, 8) | (ram, 0xa76638, 8), (const, 0x126, 4) | inferred |
| 418 | 0x65c5b4 | (ram, 0xa76668, 1) = indirect((ram, 0xa76668, 1), (const, 0x126, 4)) | (ram, 0xa76668, 1) | (ram, 0xa76668, 1), (const, 0x126, 4) | inferred |
| 419 | 0x65c5b4 | (ram, 0xa76670, 8) = indirect((ram, 0xa76670, 8), (const, 0x126, 4)) | (ram, 0xa76670, 8) | (ram, 0xa76670, 8), (const, 0x126, 4) | inferred |
| 420 | 0x65c5b4 | (ram, 0xa766a0, 1) = indirect((ram, 0xa766a0, 1), (const, 0x126, 4)) | (ram, 0xa766a0, 1) | (ram, 0xa766a0, 1), (const, 0x126, 4) | inferred |
| 421 | 0x65c5b4 | (ram, 0xa766a8, 8) = indirect((ram, 0xa766a8, 8), (const, 0x126, 4)) | (ram, 0xa766a8, 8) | (ram, 0xa766a8, 8), (const, 0x126, 4) | inferred |
| 422 | 0x65c5b4 | (ram, 0xa766d8, 1) = indirect((ram, 0xa766d8, 1), (const, 0x126, 4)) | (ram, 0xa766d8, 1) | (ram, 0xa766d8, 1), (const, 0x126, 4) | inferred |
| 423 | 0x65c5b4 | (ram, 0xa766e0, 8) = indirect((ram, 0xa766e0, 8), (const, 0x126, 4)) | (ram, 0xa766e0, 8) | (ram, 0xa766e0, 8), (const, 0x126, 4) | inferred |
| 424 | 0x65c5b4 | (ram, 0xa76710, 1) = indirect((ram, 0xa76710, 1), (const, 0x126, 4)) | (ram, 0xa76710, 1) | (ram, 0xa76710, 1), (const, 0x126, 4) | inferred |
| 425 | 0x65c5b4 | (ram, 0xa76718, 8) = indirect((ram, 0xa76718, 8), (const, 0x126, 4)) | (ram, 0xa76718, 8) | (ram, 0xa76718, 8), (const, 0x126, 4) | inferred |
| 426 | 0x65c5b4 | (ram, 0xa76748, 1) = indirect((ram, 0xa76748, 1), (const, 0x126, 4)) | (ram, 0xa76748, 1) | (ram, 0xa76748, 1), (const, 0x126, 4) | inferred |
| 427 | 0x65c5b4 | (ram, 0xa76750, 8) = indirect((ram, 0xa76750, 8), (const, 0x126, 4)) | (ram, 0xa76750, 8) | (ram, 0xa76750, 8), (const, 0x126, 4) | inferred |
| 428 | 0x65c5b4 | (ram, 0xa76780, 1) = indirect((ram, 0xa76780, 1), (const, 0x126, 4)) | (ram, 0xa76780, 1) | (ram, 0xa76780, 1), (const, 0x126, 4) | inferred |
| 429 | 0x65c5b4 | (ram, 0xa76788, 8) = indirect((ram, 0xa76788, 8), (const, 0x126, 4)) | (ram, 0xa76788, 8) | (ram, 0xa76788, 8), (const, 0x126, 4) | inferred |
| 430 | 0x65c5b4 | (ram, 0xa76790, 8) = indirect((ram, 0xa76790, 8), (const, 0x126, 4)) | (ram, 0xa76790, 8) | (ram, 0xa76790, 8), (const, 0x126, 4) | inferred |
| 431 | 0x65c5b4 | (ram, 0xa76798, 8) = indirect((ram, 0xa76798, 8), (const, 0x126, 4)) | (ram, 0xa76798, 8) | (ram, 0xa76798, 8), (const, 0x126, 4) | inferred |
| 432 | 0x65c5b4 | (ram, 0xa767a0, 8) = indirect((ram, 0xa767a0, 8), (const, 0x126, 4)) | (ram, 0xa767a0, 8) | (ram, 0xa767a0, 8), (const, 0x126, 4) | inferred |
| 433 | 0x65c5b4 | (ram, 0xa767b4, 4) = indirect((ram, 0xa767b4, 4), (const, 0x126, 4)) | (ram, 0xa767b4, 4) | (ram, 0xa767b4, 4), (const, 0x126, 4) | inferred |
| 434 | 0x65c5b4 | (unique, 0x100003a3, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x100003a3, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 435 | 0x65c5b4 | (unique, 0x1000065b, 8) = ptradd((unique, 0x100003a3, 8), (const, 0x3, 8), (const, 0x38, 8)) | (unique, 0x1000065b, 8) | (unique, 0x100003a3, 8), (const, 0x3, 8), (const, 0x38, 8) | inferred |
| 436 | 0x65c5b4 | (unique, 0x10000663, 8) = ptrsub((unique, 0x1000065b, 8), (const, 0x0, 8)) | (unique, 0x10000663, 8) | (unique, 0x1000065b, 8), (const, 0x0, 8) | inferred |
| 437 | 0x65c5b4 | (unique, 0x100003ab, 8) = ptrsub((unique, 0x10000663, 8), (const, 0x18, 8)) | (unique, 0x100003ab, 8) | (unique, 0x10000663, 8), (const, 0x18, 8) | inferred |
| 438 | 0x65c5b4 | (unique, 0x10000ccb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ccb, 8) | (unique, 0x23700, 8) | inferred |
| 439 | 0x65c5bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 440 | 0x65c5c4 | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 441 | 0x65c5c4 | (stack, 0xffffffffffffff70, 4) = copy((const, 0xc0000000, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0xc0000000, 4) | inferred |
| 442 | 0x65c5c4 | (stack, 0xffffffffffffff74, 4) = copy((const, 0xc0000000, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0xc0000000, 4) | inferred |
| 443 | 0x65c5c8 | (stack, 0xffffffffffffff78, 4) = copy((const, 0xc0000000, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0xc0000000, 4) | inferred |
| 444 | 0x65c5cc | (stack, 0xffffffffffffff60, 8) = piece((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 445 | 0x65c5cc | (stack, 0xffffffffffffff60, 4) = copy((const, 0x40000000, 4)) | (stack, 0xffffffffffffff60, 4) | (const, 0x40000000, 4) | inferred |
| 446 | 0x65c5cc | (stack, 0xffffffffffffff64, 4) = copy((const, 0x40000000, 4)) | (stack, 0xffffffffffffff64, 4) | (const, 0x40000000, 4) | inferred |
| 447 | 0x65c5d0 | (stack, 0xffffffffffffff68, 4) = copy((const, 0x40000000, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x40000000, 4) | inferred |
| 448 | 0x65c5d4 | (ram, 0x31f5c0, 8)((unique, 0x10000cd3, 8), (unique, 0x10000cdb, 8), (unique, 0x10000ce3, 8)) |  | (ram, 0x31f5c0, 8), (unique, 0x10000cd3, 8), (unique, 0x10000cdb, 8... | inferred |
| 449 | 0x65c5d4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x13f, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x13f, 4) | inferred |
| 450 | 0x65c5d4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x13f, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x13f, 4) | inferred |
| 451 | 0x65c5d4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x13f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x13f, 4) | inferred |
| 452 | 0x65c5d4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x13f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x13f, 4) | inferred |
| 453 | 0x65c5d4 | (ram, 0xa760f0, 1) = indirect((ram, 0xa760f0, 1), (const, 0x13f, 4)) | (ram, 0xa760f0, 1) | (ram, 0xa760f0, 1), (const, 0x13f, 4) | inferred |
| 454 | 0x65c5d4 | (ram, 0xa76128, 1) = indirect((ram, 0xa76128, 1), (const, 0x13f, 4)) | (ram, 0xa76128, 1) | (ram, 0xa76128, 1), (const, 0x13f, 4) | inferred |
| 455 | 0x65c5d4 | (ram, 0xa76160, 1) = indirect((ram, 0xa76160, 1), (const, 0x13f, 4)) | (ram, 0xa76160, 1) | (ram, 0xa76160, 1), (const, 0x13f, 4) | inferred |
| 456 | 0x65c5d4 | (ram, 0xa76198, 1) = indirect((ram, 0xa76198, 1), (const, 0x13f, 4)) | (ram, 0xa76198, 1) | (ram, 0xa76198, 1), (const, 0x13f, 4) | inferred |
| 457 | 0x65c5d4 | (ram, 0xa761d0, 1) = indirect((ram, 0xa761d0, 1), (const, 0x13f, 4)) | (ram, 0xa761d0, 1) | (ram, 0xa761d0, 1), (const, 0x13f, 4) | inferred |
| 458 | 0x65c5d4 | (ram, 0xa76208, 1) = indirect((ram, 0xa76208, 1), (const, 0x13f, 4)) | (ram, 0xa76208, 1) | (ram, 0xa76208, 1), (const, 0x13f, 4) | inferred |
| 459 | 0x65c5d4 | (ram, 0xa76588, 1) = indirect((ram, 0xa76588, 1), (const, 0x13f, 4)) | (ram, 0xa76588, 1) | (ram, 0xa76588, 1), (const, 0x13f, 4) | inferred |
| 460 | 0x65c5d4 | (ram, 0xa76590, 8) = indirect((ram, 0xa76590, 8), (const, 0x13f, 4)) | (ram, 0xa76590, 8) | (ram, 0xa76590, 8), (const, 0x13f, 4) | inferred |
| 461 | 0x65c5d4 | (ram, 0xa765c0, 1) = indirect((ram, 0xa765c0, 1), (const, 0x13f, 4)) | (ram, 0xa765c0, 1) | (ram, 0xa765c0, 1), (const, 0x13f, 4) | inferred |
| 462 | 0x65c5d4 | (ram, 0xa765c8, 8) = indirect((ram, 0xa765c8, 8), (const, 0x13f, 4)) | (ram, 0xa765c8, 8) | (ram, 0xa765c8, 8), (const, 0x13f, 4) | inferred |
| 463 | 0x65c5d4 | (ram, 0xa765f8, 1) = indirect((ram, 0xa765f8, 1), (const, 0x13f, 4)) | (ram, 0xa765f8, 1) | (ram, 0xa765f8, 1), (const, 0x13f, 4) | inferred |
| 464 | 0x65c5d4 | (ram, 0xa76600, 8) = indirect((ram, 0xa76600, 8), (const, 0x13f, 4)) | (ram, 0xa76600, 8) | (ram, 0xa76600, 8), (const, 0x13f, 4) | inferred |
| 465 | 0x65c5d4 | (ram, 0xa76630, 1) = indirect((ram, 0xa76630, 1), (const, 0x13f, 4)) | (ram, 0xa76630, 1) | (ram, 0xa76630, 1), (const, 0x13f, 4) | inferred |
| 466 | 0x65c5d4 | (ram, 0xa76638, 8) = indirect((ram, 0xa76638, 8), (const, 0x13f, 4)) | (ram, 0xa76638, 8) | (ram, 0xa76638, 8), (const, 0x13f, 4) | inferred |
| 467 | 0x65c5d4 | (ram, 0xa76668, 1) = indirect((ram, 0xa76668, 1), (const, 0x13f, 4)) | (ram, 0xa76668, 1) | (ram, 0xa76668, 1), (const, 0x13f, 4) | inferred |
| 468 | 0x65c5d4 | (ram, 0xa76670, 8) = indirect((ram, 0xa76670, 8), (const, 0x13f, 4)) | (ram, 0xa76670, 8) | (ram, 0xa76670, 8), (const, 0x13f, 4) | inferred |
| 469 | 0x65c5d4 | (ram, 0xa766a0, 1) = indirect((ram, 0xa766a0, 1), (const, 0x13f, 4)) | (ram, 0xa766a0, 1) | (ram, 0xa766a0, 1), (const, 0x13f, 4) | inferred |
| 470 | 0x65c5d4 | (ram, 0xa766a8, 8) = indirect((ram, 0xa766a8, 8), (const, 0x13f, 4)) | (ram, 0xa766a8, 8) | (ram, 0xa766a8, 8), (const, 0x13f, 4) | inferred |
| 471 | 0x65c5d4 | (ram, 0xa766d8, 1) = indirect((ram, 0xa766d8, 1), (const, 0x13f, 4)) | (ram, 0xa766d8, 1) | (ram, 0xa766d8, 1), (const, 0x13f, 4) | inferred |
| 472 | 0x65c5d4 | (ram, 0xa766e0, 8) = indirect((ram, 0xa766e0, 8), (const, 0x13f, 4)) | (ram, 0xa766e0, 8) | (ram, 0xa766e0, 8), (const, 0x13f, 4) | inferred |
| 473 | 0x65c5d4 | (ram, 0xa76710, 1) = indirect((ram, 0xa76710, 1), (const, 0x13f, 4)) | (ram, 0xa76710, 1) | (ram, 0xa76710, 1), (const, 0x13f, 4) | inferred |
| 474 | 0x65c5d4 | (ram, 0xa76718, 8) = indirect((ram, 0xa76718, 8), (const, 0x13f, 4)) | (ram, 0xa76718, 8) | (ram, 0xa76718, 8), (const, 0x13f, 4) | inferred |
| 475 | 0x65c5d4 | (ram, 0xa76748, 1) = indirect((ram, 0xa76748, 1), (const, 0x13f, 4)) | (ram, 0xa76748, 1) | (ram, 0xa76748, 1), (const, 0x13f, 4) | inferred |
| 476 | 0x65c5d4 | (ram, 0xa76750, 8) = indirect((ram, 0xa76750, 8), (const, 0x13f, 4)) | (ram, 0xa76750, 8) | (ram, 0xa76750, 8), (const, 0x13f, 4) | inferred |
| 477 | 0x65c5d4 | (ram, 0xa76780, 1) = indirect((ram, 0xa76780, 1), (const, 0x13f, 4)) | (ram, 0xa76780, 1) | (ram, 0xa76780, 1), (const, 0x13f, 4) | inferred |
| 478 | 0x65c5d4 | (ram, 0xa76788, 8) = indirect((ram, 0xa76788, 8), (const, 0x13f, 4)) | (ram, 0xa76788, 8) | (ram, 0xa76788, 8), (const, 0x13f, 4) | inferred |
| 479 | 0x65c5d4 | (ram, 0xa76790, 8) = indirect((ram, 0xa76790, 8), (const, 0x13f, 4)) | (ram, 0xa76790, 8) | (ram, 0xa76790, 8), (const, 0x13f, 4) | inferred |
| 480 | 0x65c5d4 | (ram, 0xa76798, 8) = indirect((ram, 0xa76798, 8), (const, 0x13f, 4)) | (ram, 0xa76798, 8) | (ram, 0xa76798, 8), (const, 0x13f, 4) | inferred |
| 481 | 0x65c5d4 | (ram, 0xa767a0, 8) = indirect((ram, 0xa767a0, 8), (const, 0x13f, 4)) | (ram, 0xa767a0, 8) | (ram, 0xa767a0, 8), (const, 0x13f, 4) | inferred |
| 482 | 0x65c5d4 | (ram, 0xa767b4, 4) = indirect((ram, 0xa767b4, 4), (const, 0x13f, 4)) | (ram, 0xa767b4, 4) | (ram, 0xa767b4, 4), (const, 0x13f, 4) | inferred |
| 483 | 0x65c5d4 | (unique, 0x10000393, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x10000393, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 484 | 0x65c5d4 | (unique, 0x1000039b, 8) = ptradd((unique, 0x10000393, 8), (const, 0x3, 8), (const, 0x38, 8)) | (unique, 0x1000039b, 8) | (unique, 0x10000393, 8), (const, 0x3, 8), (const, 0x38, 8) | inferred |
| 485 | 0x65c5d4 | (unique, 0x10000cd3, 8) = cast((unique, 0x1000039b, 8)) | (unique, 0x10000cd3, 8) | (unique, 0x1000039b, 8) | inferred |
| 486 | 0x65c5d4 | (unique, 0x10000cdb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000cdb, 8) | (unique, 0x23700, 8) | inferred |
| 487 | 0x65c5d4 | (unique, 0x10000ce3, 8) = cast((register, 0x8, 8)) | (unique, 0x10000ce3, 8) | (register, 0x8, 8) | inferred |
| 488 | 0x65c5dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 489 | 0x65c5e4 | (ram, 0xa761d0, 1) = copy((const, 0x0, 1)) | (ram, 0xa761d0, 1) | (const, 0x0, 1) | inferred |
| 490 | 0x65c5e8 | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 491 | 0x65c5e8 | (stack, 0xffffffffffffff70, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0x0, 4) | inferred |
| 492 | 0x65c5e8 | (stack, 0xffffffffffffff74, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0x0, 4) | inferred |
| 493 | 0x65c5ec | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 494 | 0x65c5f0 | (ram, 0x319ee0, 8)((unique, 0x100003cb, 8), (const, 0x40000000, 4), (unique, 0x10000ceb, 8)) |  | (ram, 0x319ee0, 8), (unique, 0x100003cb, 8), (const, 0x40000000, 4)... | inferred |
| 495 | 0x65c5f0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x15c, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x15c, 4) | inferred |
| 496 | 0x65c5f0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x15c, 4) | inferred |
| 497 | 0x65c5f0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x15c, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x15c, 4) | inferred |
| 498 | 0x65c5f0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x15c, 4) | inferred |
| 499 | 0x65c5f0 | (ram, 0xa760f0, 1) = indirect((ram, 0xa760f0, 1), (const, 0x15c, 4)) | (ram, 0xa760f0, 1) | (ram, 0xa760f0, 1), (const, 0x15c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x65c464\n0x65d3d4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65c464 | 0x65d3d4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x65c464\n0x65d3d7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x65c464 | 0x65d3d7 | 989 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319ee0, 8) |
| call_arg | callee: (ram, 0x31f5c0, 8) |
| call_arg | callee: (ram, 0x319ee0, 8) |
| call_arg | callee: (ram, 0x31f5c0, 8) |
| call_arg | callee: (ram, 0x319ee0, 8) |
| call_arg | callee: (ram, 0x31f5c0, 8) |
| call_arg | callee: (ram, 0x319ee0, 8) |
| call_arg | callee: (ram, 0x31f5c0, 8) |
| call_arg | callee: (ram, 0x319ee0, 8) |
| call_arg | callee: (ram, 0x31f5c0, 8) |
| call_arg | callee: (ram, 0x319ee0, 8) |
| call_arg | callee: (ram, 0x31f5c0, 8) |
| call_arg | callee: (ram, 0x323c00, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x331980, 8) |
| call_arg | callee: (ram, 0x331980, 8) |
| global_write | addr: (unique, 0x10000d5b, 8) |
| call_arg | callee: (ram, 0x319ee0, 8) |
| call_arg | callee: (ram, 0x31f5c0, 8) |
| call_arg | callee: (ram, 0x323c00, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    InitialiseCoreDataAfterRW_caller["InitialiseCoreDataAfterRW"]
    InitialiseCoreDataAfterRW_caller --> Initialise
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    AllocateData_callee["AllocateData"]
    Initialise -->|"call"| AllocateData_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    AllocateData_callee["AllocateData"]
    Initialise -->|"call"| AllocateData_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    AllocateData_callee["AllocateData"]
    Initialise -->|"call"| AllocateData_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    AllocateData_callee["AllocateData"]
    Initialise -->|"call"| AllocateData_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    AllocateData_callee["AllocateData"]
    Initialise -->|"call"| AllocateData_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    AllocateData_callee["AllocateData"]
    Initialise -->|"call"| AllocateData_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    AllocateData_callee["AllocateData"]
    Initialise -->|"call"| AllocateData_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
    Set_callee["Set"]
    Initialise -->|"call"| Set_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseCoreDataAfterRW` | `CGame` | `0x65c318` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Set` | `CSphere` | `0x319ee0` | `0x65c4ac` | No | Yes | Set |
| `Set` | `CBox` | `0x31f5c0` | `0x65c4dc` | No | Yes | Set |
| `Set` | `CSphere` | `0x319ee0` | `0x65c500` | No | Yes | Set |
| `Set` | `CBox` | `0x31f5c0` | `0x65c520` | No | Yes | Set |
| `Set` | `CSphere` | `0x319ee0` | `0x65c53c` | No | Yes | Set |
| `Set` | `CBox` | `0x31f5c0` | `0x65c55c` | No | Yes | Set |
| `Set` | `CSphere` | `0x319ee0` | `0x65c578` | No | Yes | Set |
| `Set` | `CBox` | `0x31f5c0` | `0x65c598` | No | Yes | Set |
| `Set` | `CSphere` | `0x319ee0` | `0x65c5b4` | No | Yes | Set |
| `Set` | `CBox` | `0x31f5c0` | `0x65c5d4` | No | Yes | Set |
| `Set` | `CSphere` | `0x319ee0` | `0x65c5f0` | No | Yes | Set |
| `Set` | `CBox` | `0x31f5c0` | `0x65c610` | No | Yes | Set |
| `AllocateData` | `CColModel` | `0x323c00` | `0x65c63c` | No | Yes | AllocateData |
| `Set` | `CColSphere` | `0x32b450` | `0x65c674` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x65c6a4` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x65c6d4` | No | Yes | Set |
| `Set` | `CColLine` | `0x331980` | `0x65c6f8` | No | Yes | Set |
| `Set` | `CColLine` | `0x331980` | `0x65c720` | No | Yes | Set |
| `Set` | `CSphere` | `0x319ee0` | `0x65c740` | No | Yes | Set |
| `Set` | `CBox` | `0x31f5c0` | `0x65c780` | No | Yes | Set |
| `AllocateData` | `CColModel` | `0x323c00` | `0x65c7ac` | No | Yes | AllocateData |
| `Set` | `CColSphere` | `0x32b450` | `0x65c7d4` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x65c7fc` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x65c824` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x65c868` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x65c89c` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x65c8d4` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x65c908` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x65c944` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x65c974` | No | Yes | Set |
| `Set` | `CColLine` | `0x331980` | `0x65c994` | No | Yes | Set |
| `Set` | `CColLine` | `0x331980` | `0x65c9b8` | No | Yes | Set |
| `Set` | `CSphere` | `0x319ee0` | `0x65c9d4` | No | Yes | Set |
| `Set` | `CBox` | `0x31f5c0` | `0x65ca04` | No | Yes | Set |
| `AllocateData` | `CColModel` | `0x323c00` | `0x65ca30` | No | Yes | AllocateData |
| `Set` | `CColSphere` | `0x32b450` | `0x65ca6c` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x65ca9c` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x65cad0` | No | Yes | Set |
| `Set` | `CSphere` | `0x319ee0` | `0x65cae8` | No | Yes | Set |
| `Set` | `CBox` | `0x31f5c0` | `0x65cb28` | No | Yes | Set |
| `AllocateData` | `CColModel` | `0x323c00` | `0x65cb54` | No | Yes | AllocateData |
| `Set` | `CColSphere` | `0x32b450` | `0x65cb8c` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x65cbc4` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x65cbfc` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x65cc34` | No | Yes | Set |
| `Set` | `CSphere` | `0x319ee0` | `0x65cc50` | No | Yes | Set |
| `Set` | `CBox` | `0x31f5c0` | `0x65cca0` | No | Yes | Set |
| `AllocateData` | `CColModel` | `0x323c00` | `0x65cccc` | No | Yes | AllocateData |
| `Set` | `CColSphere` | `0x32b450` | `0x65cd04` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x65cd3c` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x65cd74` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x65cdac` | No | Yes | Set |
| `Set` | `CSphere` | `0x319ee0` | `0x65cdcc` | No | Yes | Set |
| `Set` | `CBox` | `0x31f5c0` | `0x65ce1c` | No | Yes | Set |
| `AllocateData` | `CColModel` | `0x323c00` | `0x65ce48` | No | Yes | AllocateData |
| `Set` | `CColSphere` | `0x32b450` | `0x65ce80` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x65ceb8` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x65cef0` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x65cf28` | No | Yes | Set |
| `Set` | `CSphere` | `0x319ee0` | `0x65cf44` | No | Yes | Set |
| `Set` | `CBox` | `0x31f5c0` | `0x65cf8c` | No | Yes | Set |
| `AllocateData` | `CColModel` | `0x323c00` | `0x65cfb8` | No | Yes | AllocateData |
| `Set` | `CColSphere` | `0x32b450` | `0x65cff0` | No | Yes | Set |

---

[Next part →](CTempColModels_Initialise_0x65c464_2.md)