# Function: `CreateColModel`

> **Qualified Name:** `CTaskSimpleClimb::CreateColModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7496e8` |
| **Signature** | `bool CreateColModel(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleClimb` |
| **Class** | `CTaskSimpleClimb` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 746 |
| **Body Range** | `0x7496e8` .. `0x74a28f` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:3397
DWARF DIE: fff2df
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7496e8
 * Qualified namespace: CTaskSimpleClimb
 * Class / struct (namespace): CTaskSimpleClimb
 * Signature: bool CreateColModel(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateData @ 0x323c00 | CColModel
 * CALLEE: Set @ 0x32b450 | CColSphere
 * CALLEE: Set @ 0x319ee0 | CSphere
 * CALLEE: Set @ 0x31f5c0 | CBox
 * TYPE: CCollisionData * | CCollisionData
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
 */

/* TaskJumpFall.cpp:3397
   DWARF DIE: fff2df
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CTaskSimpleClimb::CreateColModel(void)

{
  CCollisionData *pCVar1;
  RwV3d local_90;
  RwV3d local_80;
  
                    /* Unresolved local var: CCollisionData * pColData@[???] */
  CColModel::AllocateData(&ms_ClimbColModel,0x16,0,0,0,0,false);
  pCVar1 = ms_ClimbColModel.m_pColData;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = 1.2;
  local_80.x = 0.0;
  local_80.y = -0.06;
  CColSphere::Set((ms_ClimbColModel.m_pColData)->m_pSphereArray,0.4,(CVector *)&local_80,'\0','\0',
                  0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.x = 0.0;
  local_80.y = -0.06;
  local_80.z = 1.7;
  CColSphere::Set(pCVar1->m_pSphereArray + 1,0.4,(CVector *)&local_80,'\x01','\x01',0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.x = 0.0;
  local_80.y = -0.06;
  local_80.z = 2.2;
  CColSphere::Set(pCVar1->m_pSphereArray + 2,0.4,(CVector *)&local_80,'\x02','\x02',0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.x = 0.0;
  local_80.y = -0.06;
  local_80.z = 2.5;
  CColSphere::Set(pCVar1->m_pSphereArray + 3,0.4,(CVector *)&local_80,'\x03','\x03',0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.x = 0.0;
  local_80.y = 0.5;
  local_80.z = 2.9;
  CColSphere::Set(pCVar1->m_pSphereArray + 4,0.4,(CVector *)&local_80,'\x04','\x04',0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.x = 0.0;
  local_80.y = 0.5;
  local_80.z = 2.4;
  CColSphere::Set(pCVar1->m_pSphereArray + 5,0.4,(CVector *)&local_80,'\x05','\x05',0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.x = 0.0;
  local_80.y = 0.5;
  local_80.z = 1.9;
  CColSphere::Set(pCVar1->m_pSphereArray + 6,0.4,(CVector *)&local_80,'\x06','\x06',0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.x = 0.0;
  local_80.y = 0.5;
  local_80.z = 1.4;
  CColSphere::Set(pCVar1->m_pSphereArray + 7,0.4,(CVector *)&local_80,'\a','\a',0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.x = 0.0;
  local_80.y = 0.5;
  local_80.z = 0.9;
  CColSphere::Set(pCVar1->m_pSphereArray + 8,0.4,(CVector *)&local_80,'\b','\b',0xff);
  local_80.x = 0.0;
  local_80.y = 0.5;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = 0.4;
  CColSphere::Set(pCVar1->m_pSphereArray + 9,0.4,(CVector *)&local_80,'\t','\t',0xff);
  local_80.x = 0.0;
  local_80.y = 1.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = 2.9;
  CColSphere::Set(pCVar1->m_pSphereArray + 10,0.4,(CVector *)&local_80,'\n','\n',0xff);
  local_80.x = 0.0;
  local_80.y = 1.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = 2.4;
  CColSphere::Set(pCVar1->m_pSphereArray + 0xb,0.4,(CVector *)&local_80,'\v','\v',0xff);
  local_80.x = 0.0;
  local_80.y = 1.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = 1.9;
  CColSphere::Set(pCVar1->m_pSphereArray + 0xc,0.4,(CVector *)&local_80,'\f','\f',0xff);
  local_80.x = 0.0;
  local_80.y = 1.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = 1.4;
  CColSphere::Set(pCVar1->m_pSphereArray + 0xd,0.4,(CVector *)&local_80,'\r','\r',0xff);
  local_80.x = 0.0;
  local_80.y = 1.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = 0.9;
  CColSphere::Set(pCVar1->m_pSphereArray + 0xe,0.4,(CVector *)&local_80,'\x0e','\x0e',0xff);
  local_80.x = 0.0;
  local_80.y = 1.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = 0.4;
  CColSphere::Set(pCVar1->m_pSphereArray + 0xf,0.4,(CVector *)&local_80,'\x0f','\x0f',0xff);
  local_80.x = 0.0;
  local_80.y = 1.5;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = 2.9;
  CColSphere::Set(pCVar1->m_pSphereArray + 0x10,0.4,(CVector *)&local_80,'\x10','\x10',0xff);
  local_80.x = 0.0;
  local_80.y = 1.5;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = 2.4;
  CColSphere::Set(pCVar1->m_pSphereArray + 0x11,0.4,(CVector *)&local_80,'\x11','\x11',0xff);
  local_80.x = 0.0;
  local_80.y = 1.5;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = 1.9;
  CColSphere::Set(pCVar1->m_pSphereArray + 0x12,0.4,(CVector *)&local_80,'\x12','\x12',0xff);
  local_80.x = 0.0;
  local_80.y = 1.5;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = 1.4;
  CColSphere::Set(pCVar1->m_pSphereArray + 0x13,0.4,(CVector *)&local_80,'\x13','\x13',0xff);
  local_80.x = 0.0;
  local_80.y = 1.5;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = 0.9;
  CColSphere::Set(pCVar1->m_pSphereArray + 0x14,0.4,(CVector *)&local_80,'\x14','\x14',0xff);
  local_80.x = 0.0;
  local_80.y = 1.5;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = 0.4;
  CColSphere::Set(pCVar1->m_pSphereArray + 0x15,0.4,(CVector *)&local_80,'\x15','\x15',0xff);
  local_80.x = 0.0;
  local_80.y = 0.75;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = 1.65;
  CSphere::Set(&ms_ClimbColModel.super_CBoundingBox.m_sphereBound,2.02,(CVector *)&local_80);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.x = -0.4;
  local_80.y = -0.46;
  local_80.z = 0.0;
  local_90.x = 0.4;
  local_90.y = 1.9;
  local_90.z = 3.3;
  CBox::Set((CBox *)&ms_ClimbColModel,(CVector *)&local_80,(CVector *)&local_90);
  ms_ClimbColModel.m_level = '\0';
  CColModel::AllocateData(&ms_StandupColModel,7,0,0,0,0,false);
  pCVar1 = ms_StandupColModel.m_pColData;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = 1.75;
  local_80.x = 0.0;
  local_80.y = 0.6;
  CColSphere::Set((ms_StandupColModel.m_pColData)->m_pSphereArray,0.35,(CVector *)&local_80,'\0',
                  '\0',0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.x = 0.0;
  local_80.y = 0.6;
  local_80.z = 1.3;
  CColSphere::Set(pCVar1->m_pSphereArray + 1,0.35,(CVector *)&local_80,'\x01','\x01',0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.x = 0.0;
  local_80.y = 0.6;
  local_80.z = 0.85;
  CColSphere::Set(pCVar1->m_pSphereArray + 2,0.35,(CVector *)&local_80,'\x02','\x02',0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.x = 0.0;
  local_80.y = 0.3;
  local_80.z = 0.65;
  CColSphere::Set(pCVar1->m_pSphereArray + 3,0.35,(CVector *)&local_80,'\x03','\x03',0xff);
  local_80.x = 0.0;
  local_80.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = 0.5;
  CColSphere::Set(pCVar1->m_pSphereArray + 4,0.35,(CVector *)&local_80,'\x04','\x04',0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.x = 0.0;
  local_80.y = 0.0;
  local_80.z = 0.1;
  CColSphere::Set(pCVar1->m_pSphereArray + 5,0.35,(CVector *)&local_80,'\x05','\x05',0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.x = 0.0;
  local_80.y = 0.0;
  local_80.z = -0.3;
  CColSphere::Set(pCVar1->m_pSphereArray + 6,0.35,(CVector *)&local_80,'\x06','\x06',0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.x = 0.0;
  local_80.y = 0.3;
  local_80.z = 0.7;
  CSphere::Set(&ms_StandupColModel.super_CBoundingBox.m_sphereBound,1.5,(CVector *)&local_80);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.x = -0.35;
  local_80.y = -0.35;
  local_80.z = -0.65;
  local_90.x = 0.35;
  local_90.y = 0.95;
  local_90.z = 2.1;
  CBox::Set((CBox *)&ms_StandupColModel,(CVector *)&local_80,(CVector *)&local_90);
  ms_StandupColModel.m_level = '\0';
  CColModel::AllocateData(&ms_VaultColModel,6,0,0,0,0,false);
  pCVar1 = ms_VaultColModel.m_pColData;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = -0.2;
  local_80.x = 0.0;
  local_80.y = 1.1;
  CColSphere::Set((ms_VaultColModel.m_pColData)->m_pSphereArray,0.3,(CVector *)&local_80,'\0','\0',
                  0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.x = 0.0;
  local_80.y = 1.1;
  local_80.z = 0.2;
  CColSphere::Set(pCVar1->m_pSphereArray + 1,0.3,(CVector *)&local_80,'\x01','\x01',0xff);
  local_80.x = 0.0;
  local_80.y = 1.1;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = 0.6;
  CColSphere::Set(pCVar1->m_pSphereArray + 2,0.3,(CVector *)&local_80,'\x02','\x02',0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.x = 0.0;
  local_80.y = 0.7;
  local_80.z = 0.6;
  CColSphere::Set(pCVar1->m_pSphereArray + 3,0.3,(CVector *)&local_80,'\x03','\x03',0xff);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.x = 0.0;
  local_80.y = 0.35;
  local_80.z = 0.6;
  CColSphere::Set(pCVar1->m_pSphereArray + 4,0.3,(CVector *)&local_80,'\x04','\x04',0xff);
  local_80.x = 0.0;
  local_80.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = 0.6;
  CColSphere::Set(pCVar1->m_pSphereArray + 5,0.3,(CVector *)&local_80,'\x05','\x05',0xff);
  local_80.x = 0.0;
  local_80.y = 0.5;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = 0.1;
  CSphere::Set(&ms_VaultColModel.super_CBoundingBox.m_sphereBound,1.15,(CVector *)&local_80);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.x = -0.35;
  local_80.y = -0.35;
  local_80.z = -0.6;
  local_90.x = 0.35;
  local_90.y = 1.3;
  local_90.z = 0.85;
  CBox::Set((CBox *)&ms_VaultColModel,(CVector *)&local_80,(CVector *)&local_90);
  ms_VaultColModel.m_level = '\0';
  CColModel::AllocateData(&ms_FindEdgeColModel,0x10,0,0,0,0,false);
  pCVar1 = ms_FindEdgeColModel.m_pColData;
                    /* Begin: inline CCollisionData * GetCollisionData(CColModel * this) */
  local_80.x = 0.0;
  local_80.y = -0.5;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = 0.5;
  CColSphere::Set((ms_FindEdgeColModel.m_pColData)->m_pSphereArray,0.3,(CVector *)&local_80,'\0',
                  '\0',0xff);
  local_80.x = 0.0;
  local_80.y = -0.5;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = 0.3;
  CColSphere::Set(pCVar1->m_pSphereArray + 1,0.3,(CVector *)&local_80,'\x01','\x01',0xff);
  local_80.x = 0.0;
  local_80.y = -0.5;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = 0.1;
  CColSphere::Set(pCVar1->m_pSphereArray + 2,0.3,(CVector *)&local_80,'\x02','\x02',0xff);
  local_80.x = 0.0;
  local_80.y = -0.5;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = -0.1;
  CColSphere::Set(pCVar1->m_pSphereArray + 3,0.3,(CVector *)&local_80,'\x03','\x03',0xff);
  local_80.x = 0.0;
  local_80.y = -0.3;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = 0.5;
  CColSphere::Set(pCVar1->m_pSphereArray + 4,0.3,(CVector *)&local_80,'\x04','\x04',0xff);
  local_80.x = 0.0;
  local_80.y = -0.3;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = 0.3;
  CColSphere::Set(pCVar1->m_pSphereArray + 5,0.3,(CVector *)&local_80,'\x05','\x05',0xff);
  local_80.x = 0.0;
  local_80.y = -0.3;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = 0.1;
  CColSphere::Set(pCVar1->m_pSphereArray + 6,0.3,(CVector *)&local_80,'\x06','\x06',0xff);
  local_80.x = 0.0;
  local_80.y = -0.3;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = -0.1;
  CColSphere::Set(pCVar1->m_pSphereArray + 7,0.3,(CVector *)&local_80,'\a','\a',0xff);
  local_80.x = 0.0;
  local_80.y = -0.1;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = 0.5;
  CColSphere::Set(pCVar1->m_pSphereArray + 8,0.3,(CVector *)&local_80,'\b','\b',0xff);
  local_80.x = 0.0;
  local_80.y = -0.1;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = 0.3;
  CColSphere::Set(pCVar1->m_pSphereArray + 9,0.3,(CVector *)&local_80,'\t','\t',0xff);
  local_80.x = 0.0;
  local_80.y = -0.1;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = 0.1;
  CColSphere::Set(pCVar1->m_pSphereArray + 10,0.3,(CVector *)&local_80,'\n','\n',0xff);
  local_80.x = 0.0;
  local_80.y = -0.1;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = -0.1;
  CColSphere::Set(pCVar1->m_pSphereArray + 0xb,0.3,(CVector *)&local_80,'\v','\v',0xff);
  local_80.x = 0.0;
  local_80.y = 0.1;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = 0.5;
  CColSphere::Set(pCVar1->m_pSphereArray + 0xc,0.3,(CVector *)&local_80,'\f','\f',0xff);
  local_80.x = 0.0;
  local_80.y = 0.1;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = 0.3;
  CColSphere::Set(pCVar1->m_pSphereArray + 0xd,0.3,(CVector *)&local_80,'\r','\r',0xff);
  local_80.x = 0.0;
  local_80.y = 0.1;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = 0.1;
  CColSphere::Set(pCVar1->m_pSphereArray + 0xe,0.3,(CVector *)&local_80,'\x0e','\x0e',0xff);
  local_80.x = 0.0;
  local_80.y = 0.1;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = -0.1;
  CColSphere::Set(pCVar1->m_pSphereArray + 0xf,0.3,(CVector *)&local_80,'\x0f','\x0f',0xff);
  local_80.x = 0.0;
  local_80.y = -0.2;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = 0.2;
  CSphere::Set(&ms_FindEdgeColModel.super_CBoundingBox.m_sphereBound,0.9,(CVector *)&local_80);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.x = -0.3;
  local_80.y = -0.8;
  local_80.z = -0.4;
  local_90.x = 0.3;
  local_90.y = 0.4;
  local_90.z = 0.8;
  CBox::Set((CBox *)&ms_FindEdgeColModel,(CVector *)&local_80,(CVector *)&local_90);
  ms_FindEdgeColModel.m_level = '\0';
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7496e8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7496e8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7496e8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7496e8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x749730` | **CALL** | `` | `(ram, 0x323c00, 8), (unique, 0x1000025f, 8), (const, 0x16, 4), (const...` | Direct function call |
| 5 | `0x749730` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x749730` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x749730` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x749730` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x749730` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x749730` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x749730` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x749730` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x749730` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(const, 0x0, 8), (const, 0xd9f410, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x749730` | **COPY** | `(unique, 0x10000847, 8)` | `(ram, 0xd9f440, 8)` | Direct copy/assignment of a value |
| 15 | `0x749744` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x749744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xd9f440, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x749748` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3f99999a, 4)` | Direct copy/assignment of a value |
| 18 | `0x749758` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x74976c` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 20 | `0x74976c` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x74976c` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0xbd75c28f, 4)` | Direct copy/assignment of a value |
| 22 | `0x749770` | **CALL** | `` | `(ram, 0x32b450, 8), (register, 0x4000, 8), (const, 0x3ecccccd, 4), (u...` | Direct function call |
| 23 | `0x749770` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x749770` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x749770` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x749770` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x749770` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x749770` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x749770` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x749770` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x749770` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x749770` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x749770` | **CAST** | `(unique, 0x10000867, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 34 | `0x749774` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x749774` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000847, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x749780` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x749784` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x749798` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 39 | `0x749798` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x749798` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0xbd75c28f, 4)` | Direct copy/assignment of a value |
| 41 | `0x74979c` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3fd9999a, 4)` | Direct copy/assignment of a value |
| 42 | `0x7497a0` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (un...` | Direct function call |
| 43 | `0x7497a0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7497a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7497a0` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7497a0` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7497a0` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7497a0` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7497a0` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7497a0` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7497a0` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7497a0` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7497a0` | **CAST** | `(unique, 0x1000086f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 54 | `0x7497a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x7497a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000847, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7497b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7497b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x7497c8` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 59 | `0x7497c8` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 60 | `0x7497c8` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0xbd75c28f, 4)` | Direct copy/assignment of a value |
| 61 | `0x7497cc` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x400ccccd, 4)` | Direct copy/assignment of a value |
| 62 | `0x7497d0` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (un...` | Direct function call |
| 63 | `0x7497d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7497d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7497d0` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7497d0` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7497d0` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7497d0` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7497d0` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7497d0` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7497d0` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7497d0` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7497d0` | **CAST** | `(unique, 0x10000877, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 74 | `0x7497d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x7497d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000847, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7497dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7497e4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x7497f4` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 79 | `0x7497f4` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 80 | `0x7497f4` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0xbd75c28f, 4)` | Direct copy/assignment of a value |
| 81 | `0x7497f8` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x40200000, 4)` | Direct copy/assignment of a value |
| 82 | `0x7497fc` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (un...` | Direct function call |
| 83 | `0x7497fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7497fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7497fc` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7497fc` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7497fc` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7497fc` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7497fc` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7497fc` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7497fc` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7497fc` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7497fc` | **CAST** | `(unique, 0x1000087f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 94 | `0x749800` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x749800` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000847, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x749810` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x749814` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x749828` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 99 | `0x749828` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 100 | `0x749828` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 101 | `0x74982c` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x4039999a, 4)` | Direct copy/assignment of a value |
| 102 | `0x749830` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (un...` | Direct function call |
| 103 | `0x749830` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x749830` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x749830` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x749830` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x749830` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x749830` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x749830` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x749830` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x749830` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x749830` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x749830` | **CAST** | `(unique, 0x10000887, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 114 | `0x749834` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x749834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000847, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x749840` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x749844` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x749858` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 119 | `0x749858` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 120 | `0x749858` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 121 | `0x74985c` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x4019999a, 4)` | Direct copy/assignment of a value |
| 122 | `0x749860` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (un...` | Direct function call |
| 123 | `0x749860` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x749860` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x749860` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x749860` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x749860` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x749860` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x749860` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x749860` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x749860` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x749860` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x749860` | **CAST** | `(unique, 0x1000088f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 134 | `0x749864` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x749864` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000847, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x749870` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x749874` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x749888` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 139 | `0x749888` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 140 | `0x749888` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 141 | `0x74988c` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3ff33333, 4)` | Direct copy/assignment of a value |
| 142 | `0x749890` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (un...` | Direct function call |
| 143 | `0x749890` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x749890` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x749890` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x749890` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x749890` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x749890` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x749890` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x749890` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x749890` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x749890` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x749890` | **CAST** | `(unique, 0x10000897, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 154 | `0x749894` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x749894` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000847, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7498a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7498a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x7498b8` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 159 | `0x7498b8` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 160 | `0x7498b8` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 161 | `0x7498bc` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3fb33333, 4)` | Direct copy/assignment of a value |
| 162 | `0x7498c0` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (un...` | Direct function call |
| 163 | `0x7498c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7498c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7498c0` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7498c0` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7498c0` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7498c0` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7498c0` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7498c0` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7498c0` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7498c0` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7498c0` | **CAST** | `(unique, 0x1000089f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 174 | `0x7498c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 175 | `0x7498c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000847, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7498d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7498d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x7498e8` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 179 | `0x7498e8` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 180 | `0x7498e8` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 181 | `0x7498ec` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| 182 | `0x7498f0` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (un...` | Direct function call |
| 183 | `0x7498f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7498f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7498f0` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7498f0` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7498f0` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7498f0` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7498f0` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7498f0` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7498f0` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7498f0` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7498f0` | **CAST** | `(unique, 0x100008a7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 194 | `0x7498f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 195 | `0x7498f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000847, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x749900` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x749904` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x749918` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 199 | `0x749918` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 200 | `0x749918` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 201 | `0x74991c` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| 202 | `0x749920` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (un...` | Direct function call |
| 203 | `0x749920` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x749920` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x749920` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x749920` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x749920` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x749920` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x749920` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x749920` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x749920` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x749920` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x749920` | **CAST** | `(unique, 0x100008af, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 214 | `0x749924` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 215 | `0x749924` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000847, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x74992c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x749934` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x749944` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 219 | `0x749944` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 220 | `0x749944` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 221 | `0x749948` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x4039999a, 4)` | Direct copy/assignment of a value |
| 222 | `0x74994c` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (un...` | Direct function call |
| 223 | `0x74994c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x74994c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x74994c` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x74994c` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x74994c` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x74994c` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x74994c` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x74994c` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x74994c` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x74994c` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x74994c` | **CAST** | `(unique, 0x100008b7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 234 | `0x749950` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 235 | `0x749950` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000847, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x749954` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x749960` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x74996c` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 239 | `0x74996c` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 240 | `0x74996c` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 241 | `0x749970` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x4019999a, 4)` | Direct copy/assignment of a value |
| 242 | `0x749974` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (un...` | Direct function call |
| 243 | `0x749974` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x749974` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x749974` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x749974` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x749974` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x749974` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x749974` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x749974` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x749974` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x749974` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x749974` | **CAST** | `(unique, 0x100008bf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 254 | `0x749978` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 255 | `0x749978` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000847, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x74997c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x749988` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x749994` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 259 | `0x749994` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 260 | `0x749994` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 261 | `0x749998` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3ff33333, 4)` | Direct copy/assignment of a value |
| 262 | `0x74999c` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (un...` | Direct function call |
| 263 | `0x74999c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x74999c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x74999c` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x74999c` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x74999c` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x74999c` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x74999c` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x74999c` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x74999c` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x74999c` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x74999c` | **CAST** | `(unique, 0x100008c7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 274 | `0x7499a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 275 | `0x7499a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000847, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x7499a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x7499b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x7499bc` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 279 | `0x7499bc` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 280 | `0x7499bc` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 281 | `0x7499c0` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3fb33333, 4)` | Direct copy/assignment of a value |
| 282 | `0x7499c4` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (un...` | Direct function call |
| 283 | `0x7499c4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7499c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7499c4` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7499c4` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7499c4` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7499c4` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7499c4` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7499c4` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7499c4` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7499c4` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7499c4` | **CAST** | `(unique, 0x100008cf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 294 | `0x7499c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 295 | `0x7499c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000847, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x7499cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x7499d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x7499e4` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 299 | `0x7499e4` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 300 | `0x7499e4` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 301 | `0x7499e8` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| 302 | `0x7499ec` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (un...` | Direct function call |
| 303 | `0x7499ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7499ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7499ec` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7499ec` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7499ec` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7499ec` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7499ec` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7499ec` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7499ec` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7499ec` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7499ec` | **CAST** | `(unique, 0x100008d7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 314 | `0x7499f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 315 | `0x7499f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000847, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x7499f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x749a00` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x749a0c` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 319 | `0x749a0c` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 320 | `0x749a0c` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 321 | `0x749a10` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| 322 | `0x749a14` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (un...` | Direct function call |
| 323 | `0x749a14` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x749a14` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x749a14` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x749a14` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x749a14` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x749a14` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x749a14` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x749a14` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x749a14` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x749a14` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x749a14` | **CAST** | `(unique, 0x100008df, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 334 | `0x749a18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 335 | `0x749a18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000847, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x749a20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x749a28` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x749a38` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 339 | `0x749a38` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 340 | `0x749a38` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 341 | `0x749a3c` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x4039999a, 4)` | Direct copy/assignment of a value |
| 342 | `0x749a40` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (un...` | Direct function call |
| 343 | `0x749a40` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x749a40` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x749a40` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x749a40` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x749a40` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x749a40` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x749a40` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x749a40` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x749a40` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x749a40` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x749a40` | **CAST** | `(unique, 0x100008e7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 354 | `0x749a44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 355 | `0x749a44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000847, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x749a48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x749a54` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x11, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x749a60` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 359 | `0x749a60` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 360 | `0x749a60` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 361 | `0x749a64` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x4019999a, 4)` | Direct copy/assignment of a value |
| 362 | `0x749a68` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (un...` | Direct function call |
| 363 | `0x749a68` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x749a68` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x749a68` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x749a68` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x749a68` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x749a68` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x749a68` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x749a68` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x749a68` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x749a68` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x749a68` | **CAST** | `(unique, 0x100008ef, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 374 | `0x749a6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 375 | `0x749a6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000847, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x749a70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x749a7c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x12, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x749a88` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 379 | `0x749a88` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 380 | `0x749a88` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 381 | `0x749a8c` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3ff33333, 4)` | Direct copy/assignment of a value |
| 382 | `0x749a90` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (un...` | Direct function call |
| 383 | `0x749a90` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x749a90` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x749a90` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x749a90` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x749a90` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x749a90` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x749a90` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x749a90` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x749a90` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x749a90` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x749a90` | **CAST** | `(unique, 0x100008f7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 394 | `0x749a94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 395 | `0x749a94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000847, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x749a98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x749aa4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x13, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x749ab0` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 399 | `0x749ab0` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 400 | `0x749ab0` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 401 | `0x749ab4` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3fb33333, 4)` | Direct copy/assignment of a value |
| 402 | `0x749ab8` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (un...` | Direct function call |
| 403 | `0x749ab8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x749ab8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x749ab8` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x749ab8` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x749ab8` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x749ab8` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x749ab8` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x749ab8` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x749ab8` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x749ab8` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x749ab8` | **CAST** | `(unique, 0x100008ff, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 414 | `0x749abc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 415 | `0x749abc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000847, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x749ac0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x749acc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 418 | `0x749ad8` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 419 | `0x749ad8` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 420 | `0x749ad8` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 421 | `0x749adc` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| 422 | `0x749ae0` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (un...` | Direct function call |
| 423 | `0x749ae0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x749ae0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x749ae0` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x749ae0` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x749ae0` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x749ae0` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x749ae0` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x749ae0` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x749ae0` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x749ae0` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x749ae0` | **CAST** | `(unique, 0x10000907, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 434 | `0x749ae4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 435 | `0x749ae4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000847, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x749ae8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x749af4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x15, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 438 | `0x749b00` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 439 | `0x749b00` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 440 | `0x749b00` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 441 | `0x749b04` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| 442 | `0x749b08` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (un...` | Direct function call |
| 443 | `0x749b08` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x749b08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x749b08` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x749b08` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x749b08` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x749b08` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x749b08` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x749b08` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x749b08` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x749b08` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x749b08` | **CAST** | `(unique, 0x1000090f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 454 | `0x749b10` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 455 | `0x749b10` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 456 | `0x749b10` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| 457 | `0x749b28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x749b2c` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3fd33333, 4)` | Direct copy/assignment of a value |
| 459 | `0x749b30` | **CALL** | `` | `(ram, 0x319ee0, 8), (unique, 0x10000277, 8), (const, 0x400147ae, 4), ...` | Direct function call |
| 460 | `0x749b30` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x749b30` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x749b30` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x749b30` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x749b30` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x749b30` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x749b30` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x749b30` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x749b30` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x749b30` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x749b30` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(const, 0x0, 8), (const, 0xd9f410, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x749b30` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(unique, 0x1000026f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x749b30` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x1000050f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x749b30` | **CAST** | `(unique, 0x10000917, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 474 | `0x749b5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x749b68` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 476 | `0x749b68` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0xbecccccd, 4)` | Direct copy/assignment of a value |
| 477 | `0x749b68` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0xbeeb851f, 4)` | Direct copy/assignment of a value |
| 478 | `0x749b6c` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 479 | `0x749b70` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 480 | `0x749b70` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| 481 | `0x749b70` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x3ff33333, 4)` | Direct copy/assignment of a value |
| 482 | `0x749b74` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x40533333, 4)` | Direct copy/assignment of a value |
| 483 | `0x749b78` | **CALL** | `` | `(ram, 0x31f5c0, 8), (unique, 0x1000091f, 8), (unique, 0x10000927, 8),...` | Direct function call |
| 484 | `0x749b78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x749b78` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x749b78` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x749b78` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x749b78` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x749b78` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x749b78` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x749b78` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x749b78` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x749b78` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x749b78` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x749b78` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x749b78` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(const, 0x0, 8), (const, 0xd9f410, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x749b78` | **CAST** | `(unique, 0x1000091f, 8)` | `(unique, 0x10000267, 8)` | Type cast without changing bit representation |
| 498 | `0x749b78` | **CAST** | `(unique, 0x10000927, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 499 | `0x749b78` | **CAST** | `(unique, 0x1000092f, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 500 | `0x749b7c` | **COPY** | `(ram, 0xd9f438, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 501 | `0x749ba4` | **CALL** | `` | `(ram, 0x323c00, 8), (unique, 0x1000027f, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 502 | `0x749ba4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x749ba4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x749ba4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x749ba4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x749ba4` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x749ba4` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x749ba4` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x749ba4` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x749ba4` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x749ba4` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x749ba4` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x749ba4` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x749ba4` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(const, 0x0, 8), (const, 0xd9f448, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x749ba4` | **COPY** | `(unique, 0x1000084f, 8)` | `(ram, 0xd9f478, 8)` | Direct copy/assignment of a value |
| 516 | `0x749bb8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 517 | `0x749bb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xd9f478, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x749bbc` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3fe00000, 4)` | Direct copy/assignment of a value |
| 519 | `0x749bc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x749bdc` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 521 | `0x749bdc` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 522 | `0x749bdc` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 523 | `0x749be0` | **CALL** | `` | `(ram, 0x32b450, 8), (register, 0x4000, 8), (const, 0x3eb33333, 4), (u...` | Direct function call |
| 524 | `0x749be0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x749be0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x749be0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x749be0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x749be0` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x749be0` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x749be0` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x749be0` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x749be0` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x749be0` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x749be0` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x749be0` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x749be0` | **CAST** | `(unique, 0x10000937, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 537 | `0x749be4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 538 | `0x749be4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000084f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x749bf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x749bf4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 541 | `0x749c08` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 542 | `0x749c08` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 543 | `0x749c08` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 544 | `0x749c0c` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3fa66666, 4)` | Direct copy/assignment of a value |
| 545 | `0x749c10` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3eb33333, 4), (un...` | Direct function call |
| 546 | `0x749c10` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x749c10` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x749c10` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x749c10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x749c10` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x749c10` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x749c10` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x749c10` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x749c10` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x749c10` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x749c10` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x749c10` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x749c10` | **CAST** | `(unique, 0x1000093f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 559 | `0x749c14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 560 | `0x749c14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000084f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x749c20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x749c24` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 563 | `0x749c38` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 564 | `0x749c38` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 565 | `0x749c38` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 566 | `0x749c3c` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3f59999a, 4)` | Direct copy/assignment of a value |
| 567 | `0x749c40` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3eb33333, 4), (un...` | Direct function call |
| 568 | `0x749c40` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x749c40` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x749c40` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x749c40` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x749c40` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x749c40` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x749c40` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x749c40` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x749c40` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x749c40` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x749c40` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x749c40` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x749c40` | **CAST** | `(unique, 0x10000947, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 581 | `0x749c44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 582 | `0x749c44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000084f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x749c58` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 584 | `0x749c5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x749c70` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 586 | `0x749c70` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 587 | `0x749c70` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 588 | `0x749c74` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3f266666, 4)` | Direct copy/assignment of a value |
| 589 | `0x749c78` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3eb33333, 4), (un...` | Direct function call |
| 590 | `0x749c78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x749c78` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x749c78` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x749c78` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x749c78` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x749c78` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x749c78` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x749c78` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x749c78` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x749c78` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x749c78` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x749c78` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x749c78` | **CAST** | `(unique, 0x1000094f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 603 | `0x749c7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 604 | `0x749c7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000084f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x749c84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x749c8c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 607 | `0x749c9c` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 608 | `0x749c9c` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 609 | `0x749c9c` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 610 | `0x749ca0` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 611 | `0x749ca4` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3eb33333, 4), (un...` | Direct function call |
| 612 | `0x749ca4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x749ca4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x749ca4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x749ca4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x749ca4` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x749ca4` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x749ca4` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x749ca4` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x749ca4` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x749ca4` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x749ca4` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x749ca4` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x749ca4` | **CAST** | `(unique, 0x10000957, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 625 | `0x749ca8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 626 | `0x749ca8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000084f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x749cb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x749cb8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 629 | `0x749ccc` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 630 | `0x749ccc` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 631 | `0x749ccc` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 632 | `0x749cd0` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 633 | `0x749cd4` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3eb33333, 4), (un...` | Direct function call |
| 634 | `0x749cd4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x749cd4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x749cd4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x749cd4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x749cd4` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x749cd4` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x749cd4` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x749cd4` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x749cd4` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x749cd4` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x749cd4` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x749cd4` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x749cd4` | **CAST** | `(unique, 0x1000095f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 647 | `0x749cd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 648 | `0x749cd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000084f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x749ce4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x749ce8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 651 | `0x749cfc` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 652 | `0x749cfc` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 653 | `0x749cfc` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 654 | `0x749d00` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0xbe99999a, 4)` | Direct copy/assignment of a value |
| 655 | `0x749d04` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3eb33333, 4), (un...` | Direct function call |
| 656 | `0x749d04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x749d04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x749d04` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x749d04` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x749d04` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x749d04` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x749d04` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x749d04` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x749d04` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x749d04` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x749d04` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x749d04` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x749d04` | **CAST** | `(unique, 0x10000967, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 669 | `0x749d18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x749d1c` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 671 | `0x749d1c` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 672 | `0x749d1c` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 673 | `0x749d20` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| 674 | `0x749d24` | **CALL** | `` | `(ram, 0x319ee0, 8), (unique, 0x10000297, 8), (const, 0x3fc00000, 4), ...` | Direct function call |
| 675 | `0x749d24` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x749d24` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x749d24` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x749d24` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x749d24` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x749d24` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x749d24` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x749d24` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x749d24` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x749d24` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x749d24` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x749d24` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x749d24` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(const, 0x0, 8), (const, 0xd9f448, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x749d24` | **PTRSUB** | `(unique, 0x100005cf, 8)` | `(unique, 0x1000028f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x749d24` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0x100005cf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x749d24` | **CAST** | `(unique, 0x1000096f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 691 | `0x749d50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x749d5c` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 693 | `0x749d5c` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0xbeb33333, 4)` | Direct copy/assignment of a value |
| 694 | `0x749d5c` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0xbeb33333, 4)` | Direct copy/assignment of a value |
| 695 | `0x749d60` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0xbf266666, 4)` | Direct copy/assignment of a value |
| 696 | `0x749d64` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 697 | `0x749d64` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x3eb33333, 4)` | Direct copy/assignment of a value |
| 698 | `0x749d64` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x3f733333, 4)` | Direct copy/assignment of a value |
| 699 | `0x749d68` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x40066666, 4)` | Direct copy/assignment of a value |
| 700 | `0x749d6c` | **CALL** | `` | `(ram, 0x31f5c0, 8), (unique, 0x10000977, 8), (unique, 0x1000097f, 8),...` | Direct function call |
| 701 | `0x749d6c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x749d6c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x749d6c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x749d6c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x749d6c` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x749d6c` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x749d6c` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x749d6c` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x749d6c` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x749d6c` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x749d6c` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x749d6c` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x749d6c` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(const, 0x0, 8), (const, 0xd9f448, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x749d6c` | **CAST** | `(unique, 0x10000977, 8)` | `(unique, 0x10000287, 8)` | Type cast without changing bit representation |
| 715 | `0x749d6c` | **CAST** | `(unique, 0x1000097f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 716 | `0x749d6c` | **CAST** | `(unique, 0x10000987, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 717 | `0x749d70` | **COPY** | `(ram, 0xd9f470, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 718 | `0x749d98` | **CALL** | `` | `(ram, 0x323c00, 8), (unique, 0x1000029f, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 719 | `0x749d98` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x749d98` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x749d98` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x749d98` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x749d98` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x749d98` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x749d98` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x749d98` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x749d98` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x749d98` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x749d98` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x749d98` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x749d98` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(const, 0x0, 8), (const, 0xd9f480, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x749d98` | **COPY** | `(unique, 0x10000857, 8)` | `(ram, 0xd9f4b0, 8)` | Direct copy/assignment of a value |
| 733 | `0x749dac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 734 | `0x749dac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x749db0` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0xbe4ccccd, 4)` | Direct copy/assignment of a value |
| 736 | `0x749dc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x749dd4` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 738 | `0x749dd4` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 739 | `0x749dd4` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x3f8ccccd, 4)` | Direct copy/assignment of a value |
| 740 | `0x749dd8` | **CALL** | `` | `(ram, 0x32b450, 8), (register, 0x4000, 8), (const, 0x3e99999a, 4), (u...` | Direct function call |
| 741 | `0x749dd8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x749dd8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x749dd8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x749dd8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x749dd8` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x749dd8` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x749dd8` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x749dd8` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x749dd8` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x749dd8` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x749dd8` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x749dd8` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x749dd8` | **CAST** | `(unique, 0x1000098f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 754 | `0x749ddc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 755 | `0x749ddc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000857, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x749de8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x749dec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 758 | `0x749e00` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 759 | `0x749e00` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 760 | `0x749e00` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x3f8ccccd, 4)` | Direct copy/assignment of a value |
| 761 | `0x749e04` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 762 | `0x749e08` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e99999a, 4), (un...` | Direct function call |
| 763 | `0x749e08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x749e08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x749e08` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x749e08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x749e08` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x749e08` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x749e08` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x749e08` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x749e08` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x749e08` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x749e08` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x749e08` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x749e08` | **CAST** | `(unique, 0x10000997, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 776 | `0x749e0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 777 | `0x749e0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000857, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x749e10` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 779 | `0x749e10` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 780 | `0x749e10` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x3f8ccccd, 4)` | Direct copy/assignment of a value |
| 781 | `0x749e1c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 782 | `0x749e20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x749e34` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 784 | `0x749e38` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e99999a, 4), (un...` | Direct function call |
| 785 | `0x749e38` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x749e38` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x749e38` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x749e38` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x749e38` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x749e38` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x749e38` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x749e38` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x749e38` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x749e38` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x749e38` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x749e38` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x749e38` | **CAST** | `(unique, 0x1000099f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 798 | `0x749e3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 799 | `0x749e3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000857, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x749e48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x749e4c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 802 | `0x749e60` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 803 | `0x749e60` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 804 | `0x749e60` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| 805 | `0x749e64` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 806 | `0x749e68` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e99999a, 4), (un...` | Direct function call |
| 807 | `0x749e68` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x749e68` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x749e68` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x749e68` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x749e68` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x749e68` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x749e68` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x749e68` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x749e68` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x749e68` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x749e68` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x749e68` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x749e68` | **CAST** | `(unique, 0x100009a7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 820 | `0x749e6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 821 | `0x749e6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000857, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x749e78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x749e7c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 824 | `0x749e90` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 825 | `0x749e90` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 826 | `0x749e90` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x3eb33333, 4)` | Direct copy/assignment of a value |
| 827 | `0x749e94` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 828 | `0x749e98` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e99999a, 4), (un...` | Direct function call |
| 829 | `0x749e98` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x749e98` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x749e98` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x749e98` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x749e98` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x749e98` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x749e98` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x749e98` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x749e98` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x749e98` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x749e98` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x749e98` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x749e98` | **CAST** | `(unique, 0x100009af, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 842 | `0x749e9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 843 | `0x749e9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000857, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x749ea0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x749eac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 846 | `0x749eb8` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 847 | `0x749eb8` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 848 | `0x749eb8` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 849 | `0x749ebc` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 850 | `0x749ec0` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e99999a, 4), (un...` | Direct function call |
| 851 | `0x749ec0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x749ec0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x749ec0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x749ec0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x749ec0` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x749ec0` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x749ec0` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x749ec0` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x749ec0` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x749ec0` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x749ec0` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x749ec0` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x749ec0` | **CAST** | `(unique, 0x100009b7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 864 | `0x749ed0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x749ed4` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 866 | `0x749ed4` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 867 | `0x749ed4` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 868 | `0x749ed8` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 869 | `0x749edc` | **CALL** | `` | `(ram, 0x319ee0, 8), (unique, 0x100002b7, 8), (const, 0x3f933333, 4), ...` | Direct function call |
| 870 | `0x749edc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x749edc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x749edc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x749edc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x749edc` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x749edc` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x749edc` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x749edc` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x749edc` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x749edc` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x749edc` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x749edc` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x749edc` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(const, 0x0, 8), (const, 0xd9f480, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x749edc` | **PTRSUB** | `(unique, 0x10000677, 8)` | `(unique, 0x100002af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x749edc` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(unique, 0x10000677, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x749edc` | **CAST** | `(unique, 0x100009bf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 886 | `0x749ef8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x749f04` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 888 | `0x749f04` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0xbeb33333, 4)` | Direct copy/assignment of a value |
| 889 | `0x749f04` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0xbeb33333, 4)` | Direct copy/assignment of a value |
| 890 | `0x749f08` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0xbf19999a, 4)` | Direct copy/assignment of a value |
| 891 | `0x749f0c` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 892 | `0x749f0c` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x3eb33333, 4)` | Direct copy/assignment of a value |
| 893 | `0x749f0c` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x3fa66666, 4)` | Direct copy/assignment of a value |
| 894 | `0x749f10` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x3f59999a, 4)` | Direct copy/assignment of a value |
| 895 | `0x749f14` | **CALL** | `` | `(ram, 0x31f5c0, 8), (unique, 0x100009c7, 8), (unique, 0x100009cf, 8),...` | Direct function call |
| 896 | `0x749f14` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x749f14` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x749f14` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x749f14` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x749f14` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x749f14` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x749f14` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x749f14` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x749f14` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x749f14` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x749f14` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x749f14` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x749f14` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(const, 0x0, 8), (const, 0xd9f480, 8)` | Pointer subtraction or struct field offset access |
| 909 | `0x749f14` | **CAST** | `(unique, 0x100009c7, 8)` | `(unique, 0x100002a7, 8)` | Type cast without changing bit representation |
| 910 | `0x749f14` | **CAST** | `(unique, 0x100009cf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 911 | `0x749f14` | **CAST** | `(unique, 0x100009d7, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 912 | `0x749f18` | **COPY** | `(ram, 0xd9f4a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 913 | `0x749f40` | **CALL** | `` | `(ram, 0x323c00, 8), (unique, 0x100002bf, 8), (const, 0x10, 4), (const...` | Direct function call |
| 914 | `0x749f40` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x749f40` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x749f40` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x749f40` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x749f40` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x749f40` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x749f40` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x749f40` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x749f40` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x749f40` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x749f40` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x749f40` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x749f40` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(const, 0x0, 8), (const, 0xd9f4b8, 8)` | Pointer subtraction or struct field offset access |
| 927 | `0x749f40` | **COPY** | `(unique, 0x1000085f, 8)` | `(ram, 0xd9f4e8, 8)` | Direct copy/assignment of a value |
| 928 | `0x749f4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x749f54` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 930 | `0x749f54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x749f64` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 932 | `0x749f64` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 933 | `0x749f64` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 934 | `0x749f68` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 935 | `0x749f6c` | **CALL** | `` | `(ram, 0x32b450, 8), (register, 0x4000, 8), (const, 0x3e99999a, 4), (u...` | Direct function call |
| 936 | `0x749f6c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x749f6c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x749f6c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x749f6c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x749f6c` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x749f6c` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x749f6c` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x749f6c` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x749f6c` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x749f6c` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x749f6c` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x749f6c` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x749f6c` | **CAST** | `(unique, 0x100009df, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 949 | `0x749f70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 950 | `0x749f70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000085f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x749f7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x749f80` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 953 | `0x749f94` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 954 | `0x749f94` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 955 | `0x749f94` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 956 | `0x749f98` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 957 | `0x749f9c` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e99999a, 4), (un...` | Direct function call |
| 958 | `0x749f9c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x749f9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x749f9c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x749f9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x749f9c` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x749f9c` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x749f9c` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x749f9c` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x749f9c` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x749f9c` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x749f9c` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x749f9c` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x749f9c` | **CAST** | `(unique, 0x100009e7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 971 | `0x749fa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 972 | `0x749fa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000085f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x749fa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x749fb0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 975 | `0x749fbc` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 976 | `0x749fbc` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 977 | `0x749fbc` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 978 | `0x749fc0` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 979 | `0x749fc4` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e99999a, 4), (un...` | Direct function call |
| 980 | `0x749fc4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x749fc4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x749fc4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x749fc4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x749fc4` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x749fc4` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x749fc4` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x749fc4` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x749fc4` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x749fc4` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x749fc4` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x749fc4` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x749fc4` | **CAST** | `(unique, 0x100009ef, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 993 | `0x749fc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 994 | `0x749fc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000085f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x749fcc` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 996 | `0x749fcc` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 997 | `0x749fcc` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 998 | `0x749fd8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 999 | `0x749fdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x749ff0` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0xbdcccccd, 4)` | Direct copy/assignment of a value |
| 1001 | `0x749ff4` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e99999a, 4), (un...` | Direct function call |
| 1002 | `0x749ff4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x749ff4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x749ff4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x749ff4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x749ff4` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x749ff4` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x749ff4` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x749ff4` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x749ff4` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x749ff4` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x749ff4` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x749ff4` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x749ff4` | **CAST** | `(unique, 0x100009f7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1015 | `0x749ff8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1016 | `0x749ff8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000085f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1017 | `0x74a004` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x74a008` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1019 | `0x74a01c` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 1020 | `0x74a01c` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1021 | `0x74a01c` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0xbe99999a, 4)` | Direct copy/assignment of a value |
| 1022 | `0x74a020` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 1023 | `0x74a024` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e99999a, 4), (un...` | Direct function call |
| 1024 | `0x74a024` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x74a024` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x74a024` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x74a024` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x74a024` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x74a024` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x74a024` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x74a024` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x74a024` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x74a024` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x74a024` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x74a024` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x74a024` | **CAST** | `(unique, 0x100009ff, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1037 | `0x74a028` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1038 | `0x74a028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000085f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1039 | `0x74a02c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x74a038` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1041 | `0x74a044` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 1042 | `0x74a044` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1043 | `0x74a044` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0xbe99999a, 4)` | Direct copy/assignment of a value |
| 1044 | `0x74a048` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 1045 | `0x74a04c` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e99999a, 4), (un...` | Direct function call |
| 1046 | `0x74a04c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x74a04c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x74a04c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x74a04c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x74a04c` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x74a04c` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x74a04c` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x74a04c` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x74a04c` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x74a04c` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x74a04c` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x74a04c` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x74a04c` | **CAST** | `(unique, 0x10000a07, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1059 | `0x74a050` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1060 | `0x74a050` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000085f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1061 | `0x74a054` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1062 | `0x74a060` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1063 | `0x74a06c` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 1064 | `0x74a06c` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1065 | `0x74a06c` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0xbe99999a, 4)` | Direct copy/assignment of a value |
| 1066 | `0x74a070` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 1067 | `0x74a074` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e99999a, 4), (un...` | Direct function call |
| 1068 | `0x74a074` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x74a074` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x74a074` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x74a074` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x74a074` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x74a074` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x74a074` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x74a074` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x74a074` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x74a074` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x74a074` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x74a074` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x74a074` | **CAST** | `(unique, 0x10000a0f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1081 | `0x74a078` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1082 | `0x74a078` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000085f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x74a07c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1084 | `0x74a088` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1085 | `0x74a094` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 1086 | `0x74a094` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1087 | `0x74a094` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0xbe99999a, 4)` | Direct copy/assignment of a value |
| 1088 | `0x74a098` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0xbdcccccd, 4)` | Direct copy/assignment of a value |
| 1089 | `0x74a09c` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e99999a, 4), (un...` | Direct function call |
| 1090 | `0x74a09c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x74a09c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x74a09c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x74a09c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x74a09c` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x74a09c` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x74a09c` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x74a09c` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x74a09c` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x74a09c` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x74a09c` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x74a09c` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x74a09c` | **CAST** | `(unique, 0x10000a17, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1103 | `0x74a0a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1104 | `0x74a0a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000085f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1105 | `0x74a0ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1106 | `0x74a0b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1107 | `0x74a0c4` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 1108 | `0x74a0c4` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1109 | `0x74a0c4` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0xbdcccccd, 4)` | Direct copy/assignment of a value |
| 1110 | `0x74a0c8` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 1111 | `0x74a0cc` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e99999a, 4), (un...` | Direct function call |
| 1112 | `0x74a0cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x74a0cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x74a0cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x74a0cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x74a0cc` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x74a0cc` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x74a0cc` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x74a0cc` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x74a0cc` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x74a0cc` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x74a0cc` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x74a0cc` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x74a0cc` | **CAST** | `(unique, 0x10000a1f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1125 | `0x74a0d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1126 | `0x74a0d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000085f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1127 | `0x74a0d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1128 | `0x74a0e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1129 | `0x74a0ec` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 1130 | `0x74a0ec` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1131 | `0x74a0ec` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0xbdcccccd, 4)` | Direct copy/assignment of a value |
| 1132 | `0x74a0f0` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 1133 | `0x74a0f4` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e99999a, 4), (un...` | Direct function call |
| 1134 | `0x74a0f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x74a0f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x74a0f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x74a0f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x74a0f4` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x74a0f4` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x74a0f4` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x74a0f4` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x74a0f4` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x74a0f4` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x74a0f4` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x74a0f4` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x74a0f4` | **CAST** | `(unique, 0x10000a27, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1147 | `0x74a0f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1148 | `0x74a0f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000085f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1149 | `0x74a0fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1150 | `0x74a108` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1151 | `0x74a114` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 1152 | `0x74a114` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1153 | `0x74a114` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0xbdcccccd, 4)` | Direct copy/assignment of a value |
| 1154 | `0x74a118` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 1155 | `0x74a11c` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e99999a, 4), (un...` | Direct function call |
| 1156 | `0x74a11c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x74a11c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x74a11c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x74a11c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x74a11c` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x74a11c` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x74a11c` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x74a11c` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x74a11c` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x74a11c` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x74a11c` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x74a11c` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x74a11c` | **CAST** | `(unique, 0x10000a2f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1169 | `0x74a120` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1170 | `0x74a120` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000085f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1171 | `0x74a124` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1172 | `0x74a130` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1173 | `0x74a13c` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 1174 | `0x74a13c` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1175 | `0x74a13c` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0xbdcccccd, 4)` | Direct copy/assignment of a value |
| 1176 | `0x74a140` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0xbdcccccd, 4)` | Direct copy/assignment of a value |
| 1177 | `0x74a144` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e99999a, 4), (un...` | Direct function call |
| 1178 | `0x74a144` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x74a144` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x74a144` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x74a144` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x74a144` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x74a144` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x74a144` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x74a144` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x74a144` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x74a144` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x74a144` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x74a144` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x74a144` | **CAST** | `(unique, 0x10000a37, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1191 | `0x74a148` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1192 | `0x74a148` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000085f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1193 | `0x74a154` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1194 | `0x74a158` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1195 | `0x74a16c` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 1196 | `0x74a16c` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1197 | `0x74a16c` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 1198 | `0x74a170` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 1199 | `0x74a174` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e99999a, 4), (un...` | Direct function call |
| 1200 | `0x74a174` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x74a174` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x74a174` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x74a174` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x74a174` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x74a174` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x74a174` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x74a174` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x74a174` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x74a174` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x74a174` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x74a174` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x74a174` | **CAST** | `(unique, 0x10000a3f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1213 | `0x74a178` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1214 | `0x74a178` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000085f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1215 | `0x74a17c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1216 | `0x74a188` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1217 | `0x74a194` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 1218 | `0x74a194` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1219 | `0x74a194` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 1220 | `0x74a198` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 1221 | `0x74a19c` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e99999a, 4), (un...` | Direct function call |
| 1222 | `0x74a19c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x74a19c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x74a19c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x74a19c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x74a19c` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x74a19c` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x74a19c` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x74a19c` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x74a19c` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x74a19c` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x74a19c` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x74a19c` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x74a19c` | **CAST** | `(unique, 0x10000a47, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1235 | `0x74a1a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1236 | `0x74a1a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000085f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1237 | `0x74a1a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1238 | `0x74a1b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1239 | `0x74a1bc` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 1240 | `0x74a1bc` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1241 | `0x74a1bc` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 1242 | `0x74a1c0` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 1243 | `0x74a1c4` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e99999a, 4), (un...` | Direct function call |
| 1244 | `0x74a1c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x74a1c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x74a1c4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x74a1c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x74a1c4` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x74a1c4` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x74a1c4` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x74a1c4` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x74a1c4` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x74a1c4` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x74a1c4` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x74a1c4` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x74a1c4` | **CAST** | `(unique, 0x10000a4f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1257 | `0x74a1c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1258 | `0x74a1c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000085f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1259 | `0x74a1cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1260 | `0x74a1d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1261 | `0x74a1e4` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 1262 | `0x74a1e4` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1263 | `0x74a1e4` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 1264 | `0x74a1e8` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0xbdcccccd, 4)` | Direct copy/assignment of a value |
| 1265 | `0x74a1ec` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e99999a, 4), (un...` | Direct function call |
| 1266 | `0x74a1ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x74a1ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x74a1ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x74a1ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x74a1ec` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x74a1ec` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x74a1ec` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x74a1ec` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x74a1ec` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x74a1ec` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x74a1ec` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x74a1ec` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x74a1ec` | **CAST** | `(unique, 0x10000a57, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1279 | `0x74a1f8` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 1280 | `0x74a1f8` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1281 | `0x74a1f8` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0xbe4ccccd, 4)` | Direct copy/assignment of a value |
| 1282 | `0x74a208` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1283 | `0x74a20c` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 1284 | `0x74a210` | **CALL** | `` | `(ram, 0x319ee0, 8), (unique, 0x100002d7, 8), (const, 0x3f666666, 4), ...` | Direct function call |
| 1285 | `0x74a210` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x74a210` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x74a210` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x74a210` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x74a210` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x74a210` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x74a210` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x74a210` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x74a210` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x74a210` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x74a210` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x74a210` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x74a210` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(const, 0x0, 8), (const, 0xd9f4b8, 8)` | Pointer subtraction or struct field offset access |
| 1298 | `0x74a210` | **PTRSUB** | `(unique, 0x1000080f, 8)` | `(unique, 0x100002cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1299 | `0x74a210` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(unique, 0x1000080f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1300 | `0x74a210` | **CAST** | `(unique, 0x10000a5f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1301 | `0x74a244` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1302 | `0x74a250` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 1303 | `0x74a250` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0xbe99999a, 4)` | Direct copy/assignment of a value |
| 1304 | `0x74a250` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0xbf4ccccd, 4)` | Direct copy/assignment of a value |
| 1305 | `0x74a254` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0xbecccccd, 4)` | Direct copy/assignment of a value |
| 1306 | `0x74a258` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 1307 | `0x74a258` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 1308 | `0x74a258` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| 1309 | `0x74a25c` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x3f4ccccd, 4)` | Direct copy/assignment of a value |
| 1310 | `0x74a260` | **CALL** | `` | `(ram, 0x31f5c0, 8), (unique, 0x10000a67, 8), (unique, 0x10000a6f, 8),...` | Direct function call |
| 1311 | `0x74a260` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x74a260` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x74a260` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x74a260` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x74a260` | **INDIRECT** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x74a260` | **INDIRECT** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x74a260` | **INDIRECT** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x74a260` | **INDIRECT** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x74a260` | **INDIRECT** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x74a260` | **INDIRECT** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x74a260` | **INDIRECT** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x74a260` | **INDIRECT** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x74a260` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(const, 0x0, 8), (const, 0xd9f4b8, 8)` | Pointer subtraction or struct field offset access |
| 1324 | `0x74a260` | **CAST** | `(unique, 0x10000a67, 8)` | `(unique, 0x100002c7, 8)` | Type cast without changing bit representation |
| 1325 | `0x74a260` | **CAST** | `(unique, 0x10000a6f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1326 | `0x74a260` | **CAST** | `(unique, 0x10000a77, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 1327 | `0x74a264` | **COPY** | `(ram, 0xd9f4e0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1328 | `0x74a28c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1329 | `0x74a28c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1330 | `0x74a28c` | **COPY** | `(ram, 0xd9f438, 1)` | `(ram, 0xd9f438, 1)` | Direct copy/assignment of a value |
| 1331 | `0x74a28c` | **COPY** | `(ram, 0xd9f440, 8)` | `(ram, 0xd9f440, 8)` | Direct copy/assignment of a value |
| 1332 | `0x74a28c` | **COPY** | `(ram, 0xd9f470, 1)` | `(ram, 0xd9f470, 1)` | Direct copy/assignment of a value |
| 1333 | `0x74a28c` | **COPY** | `(ram, 0xd9f478, 8)` | `(ram, 0xd9f478, 8)` | Direct copy/assignment of a value |
| 1334 | `0x74a28c` | **COPY** | `(ram, 0xd9f4a8, 1)` | `(ram, 0xd9f4a8, 1)` | Direct copy/assignment of a value |
| 1335 | `0x74a28c` | **COPY** | `(ram, 0xd9f4b0, 8)` | `(ram, 0xd9f4b0, 8)` | Direct copy/assignment of a value |
| 1336 | `0x74a28c` | **COPY** | `(ram, 0xd9f4e0, 1)` | `(ram, 0xd9f4e0, 1)` | Direct copy/assignment of a value |
| 1337 | `0x74a28c` | **COPY** | `(ram, 0xd9f4e8, 8)` | `(ram, 0xd9f4e8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PIECE | Concatenate two values into a larger one |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x10000847, 8) | ? | — | 6020 | 6376 | 356 |
| pCVar1 | (unique, 0x1000084f, 8) | ? | — | 6089 | 6377 | 288 |
| pCVar1 | (unique, 0x10000857, 8) | ? | — | 6113 | 6378 | 265 |
| pCVar1 | (unique, 0x1000085f, 8) | ? | — | 6134 | 6379 | 245 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4435 | 6259 | 1824 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4435 | 4436 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4436 | 4437 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4437 | 4438 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4438 | 4439 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4439 | 4440 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4440 | 4441 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4441 | 4442 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4442 | 4443 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4443 | 4444 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4444 | 4444 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4445 | 6289 | 1844 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4445 | 4446 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4446 | 4447 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4447 | 4448 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4448 | 4449 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4449 | 4450 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4450 | 4451 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4451 | 4452 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4452 | 4453 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4453 | 4453 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4454 | 6316 | 1862 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4454 | 4455 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4455 | 4456 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4456 | 4457 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4457 | 4458 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4458 | 4459 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4459 | 4460 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4460 | 4461 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4461 | 4462 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4462 | 4463 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4463 | 4464 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4464 | 4465 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4465 | 4466 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4466 | 4467 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4467 | 4468 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4468 | 4469 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4469 | 4470 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4470 | 4471 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4471 | 4472 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4472 | 4472 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4473 | 6373 | 1900 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4473 | 4473 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4538 | 6187 | 1649 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4538 | 4538 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4539 | 6190 | 1651 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4539 | 4539 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4540 | 6193 | 1653 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4540 | 4540 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4541 | 6196 | 1655 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4541 | 4541 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4542 | 6199 | 1657 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4542 | 4542 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4543 | 6202 | 1659 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4543 | 4543 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4544 | 6205 | 1661 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4544 | 4544 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4545 | 6208 | 1663 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4545 | 4545 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4546 | 6211 | 1665 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4546 | 4546 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4547 | 6214 | 1667 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4547 | 4547 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4548 | 6217 | 1669 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4548 | 4548 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4549 | 6220 | 1671 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4549 | 4549 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4550 | 6223 | 1673 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4550 | 4550 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4551 | 6226 | 1675 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4551 | 4551 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4552 | 6229 | 1677 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4552 | 4552 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4553 | 6232 | 1679 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4553 | 4553 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4554 | 6235 | 1681 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4554 | 4554 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4555 | 6238 | 1683 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4555 | 4555 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4556 | 6241 | 1685 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4556 | 4556 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4557 | 6244 | 1687 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4557 | 4557 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4558 | 6247 | 1689 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4558 | 4558 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4559 | 6250 | 1691 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4559 | 4559 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4560 | 6253 | 1693 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4560 | 4560 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4561 | 6256 | 1695 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4561 | 4562 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4562 | 4562 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4563 | 6262 | 1699 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4563 | 4563 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4564 | 6265 | 1701 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4564 | 4564 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4565 | 6268 | 1703 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4565 | 4565 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4566 | 6271 | 1705 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4566 | 4566 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4567 | 6274 | 1707 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4567 | 4567 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4568 | 6277 | 1709 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4568 | 4568 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4569 | 6280 | 1711 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4569 | 4569 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4570 | 6283 | 1713 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4570 | 4570 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4571 | 6286 | 1715 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4571 | 4572 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4572 | 4572 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4573 | 6292 | 1719 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4573 | 4573 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4574 | 6295 | 1721 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4574 | 4574 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4575 | 6298 | 1723 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4575 | 4575 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4576 | 6301 | 1725 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4576 | 4576 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4577 | 6304 | 1727 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4577 | 4577 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4578 | 6307 | 1729 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4578 | 4578 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4579 | 6310 | 1731 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4579 | 4579 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4580 | 6313 | 1733 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4580 | 4581 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4581 | 4581 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4582 | 6319 | 1737 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4582 | 4582 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4583 | 6322 | 1739 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4583 | 4583 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4584 | 6325 | 1741 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4584 | 4584 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4585 | 6328 | 1743 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4585 | 4585 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4586 | 6331 | 1745 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4586 | 4586 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4587 | 6334 | 1747 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4587 | 4587 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4588 | 6337 | 1749 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4588 | 4588 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4589 | 6340 | 1751 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4589 | 4589 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4590 | 6343 | 1753 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4590 | 4590 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4591 | 6346 | 1755 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4591 | 4591 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4592 | 6349 | 1757 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4592 | 4592 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4593 | 6352 | 1759 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4593 | 4593 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4594 | 6355 | 1761 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4594 | 4594 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4595 | 6358 | 1763 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4595 | 4595 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4596 | 6361 | 1765 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4596 | 4596 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4597 | 6364 | 1767 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4597 | 4597 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4598 | 6367 | 1769 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4598 | 4598 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4599 | 6370 | 1771 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4599 | 4599 | 0 |

### SSA Def-Use Graph

Nodes: 168 | Edges: 316

## Decompiler AST

Nodes: 2678 | Edges: 2677

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7496e8 | — |
| stmt_0 | StmtNode | assignment | 0x7496e8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7496e8 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7496e8 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7496e8 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_8 | StmtNode | call | 0x749730 | 4 |
| expr_9 | ExprNode | None (ram, 0x323c00, 8), (unique, 0x1000025f, 8), (const, 0x16, 4), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x749730 | 5 |
| expr_11 | ExprNode | (ram, 0xd9f438, 1) (ram, 0xd9f438, 1), (const, 0x3e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x749730 | 6 |
| expr_13 | ExprNode | (ram, 0xd9f440, 8) (ram, 0xd9f440, 8), (const, 0x3e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x749730 | 7 |
| expr_15 | ExprNode | (ram, 0xd9f470, 1) (ram, 0xd9f470, 1), (const, 0x3e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x749730 | 8 |
| expr_17 | ExprNode | (ram, 0xd9f478, 8) (ram, 0xd9f478, 8), (const, 0x3e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x749730 | 9 |
| expr_19 | ExprNode | (ram, 0xd9f4a8, 1) (ram, 0xd9f4a8, 1), (const, 0x3e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x749730 | 10 |
| expr_21 | ExprNode | (ram, 0xd9f4b0, 8) (ram, 0xd9f4b0, 8), (const, 0x3e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x749730 | 11 |
| expr_23 | ExprNode | (ram, 0xd9f4e0, 1) (ram, 0xd9f4e0, 1), (const, 0x3e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x749730 | 12 |
| expr_25 | ExprNode | (ram, 0xd9f4e8, 8) (ram, 0xd9f4e8, 8), (const, 0x3e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x749730 | 13 |
| expr_27 | ExprNode | (unique, 0x1000025f, 8) (const, 0x0, 8), (const, 0xd9f410, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x749730 | 14 |
| expr_29 | ExprNode | (unique, 0x10000847, 8) (ram, 0xd9f440, 8) | — | — |
| stmt_30 | StmtNode | load | 0x749744 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x749744 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (ram, 0xd9f440, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x749748 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x3f99999a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x749758 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x74976c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x74976c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x74976c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0xbd75c28f, 4) | — | — |
| stmt_44 | StmtNode | call | 0x749770 | 22 |
| expr_45 | ExprNode | None (ram, 0x32b450, 8), (register, 0x4000, 8), (const, 0x3ecccccd, 4), (uniq... | — | — |
| stmt_46 | StmtNode | assignment | 0x749770 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x67, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x749770 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x67, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x749770 | 25 |
| expr_51 | ExprNode | (ram, 0xd9f438, 1) (ram, 0xd9f438, 1), (const, 0x67, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x749770 | 26 |
| expr_53 | ExprNode | (ram, 0xd9f440, 8) (ram, 0xd9f440, 8), (const, 0x67, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x749770 | 27 |
| expr_55 | ExprNode | (ram, 0xd9f470, 1) (ram, 0xd9f470, 1), (const, 0x67, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x749770 | 28 |
| expr_57 | ExprNode | (ram, 0xd9f478, 8) (ram, 0xd9f478, 8), (const, 0x67, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x749770 | 29 |
| expr_59 | ExprNode | (ram, 0xd9f4a8, 1) (ram, 0xd9f4a8, 1), (const, 0x67, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x749770 | 30 |
| expr_61 | ExprNode | (ram, 0xd9f4b0, 8) (ram, 0xd9f4b0, 8), (const, 0x67, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x749770 | 31 |
| expr_63 | ExprNode | (ram, 0xd9f4e0, 1) (ram, 0xd9f4e0, 1), (const, 0x67, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x749770 | 32 |
| expr_65 | ExprNode | (ram, 0xd9f4e8, 8) (ram, 0xd9f4e8, 8), (const, 0x67, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x749770 | 33 |
| expr_67 | ExprNode | (unique, 0x10000867, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | load | 0x749774 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x749774 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000847, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x749780 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x749784 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x14, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x749798 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x749798 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x749798 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0xbd75c28f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x74979c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x3fd9999a, 4) | — | — |
| stmt_84 | StmtNode | call | 0x7497a0 | 42 |
| expr_85 | ExprNode | None (ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (uniqu... | — | — |
| stmt_86 | StmtNode | assignment | 0x7497a0 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x89, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7497a0 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x89, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7497a0 | 45 |
| expr_91 | ExprNode | (ram, 0xd9f438, 1) (ram, 0xd9f438, 1), (const, 0x89, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7497a0 | 46 |
| expr_93 | ExprNode | (ram, 0xd9f440, 8) (ram, 0xd9f440, 8), (const, 0x89, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7497a0 | 47 |
| expr_95 | ExprNode | (ram, 0xd9f470, 1) (ram, 0xd9f470, 1), (const, 0x89, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7497a0 | 48 |
| expr_97 | ExprNode | (ram, 0xd9f478, 8) (ram, 0xd9f478, 8), (const, 0x89, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7497a0 | 49 |
| expr_99 | ExprNode | (ram, 0xd9f4a8, 1) (ram, 0xd9f4a8, 1), (const, 0x89, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7497a0 | 50 |
| expr_101 | ExprNode | (ram, 0xd9f4b0, 8) (ram, 0xd9f4b0, 8), (const, 0x89, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7497a0 | 51 |
| expr_103 | ExprNode | (ram, 0xd9f4e0, 1) (ram, 0xd9f4e0, 1), (const, 0x89, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7497a0 | 52 |
| expr_105 | ExprNode | (ram, 0xd9f4e8, 8) (ram, 0xd9f4e8, 8), (const, 0x89, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7497a0 | 53 |
| expr_107 | ExprNode | (unique, 0x1000086f, 8) (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | load | 0x7497a4 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7497a4 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000847, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7497b0 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7497b4 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x14, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7497c8 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x7497c8 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7497c8 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0xbd75c28f, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7497cc | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x400ccccd, 4) | — | — |
| stmt_124 | StmtNode | call | 0x7497d0 | 62 |
| expr_125 | ExprNode | None (ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (uniqu... | — | — |
| stmt_126 | StmtNode | assignment | 0x7497d0 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xab, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7497d0 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xab, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7497d0 | 65 |
| expr_131 | ExprNode | (ram, 0xd9f438, 1) (ram, 0xd9f438, 1), (const, 0xab, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7497d0 | 66 |
| expr_133 | ExprNode | (ram, 0xd9f440, 8) (ram, 0xd9f440, 8), (const, 0xab, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7497d0 | 67 |
| expr_135 | ExprNode | (ram, 0xd9f470, 1) (ram, 0xd9f470, 1), (const, 0xab, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7497d0 | 68 |
| expr_137 | ExprNode | (ram, 0xd9f478, 8) (ram, 0xd9f478, 8), (const, 0xab, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7497d0 | 69 |
| expr_139 | ExprNode | (ram, 0xd9f4a8, 1) (ram, 0xd9f4a8, 1), (const, 0xab, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7497d0 | 70 |
| expr_141 | ExprNode | (ram, 0xd9f4b0, 8) (ram, 0xd9f4b0, 8), (const, 0xab, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7497d0 | 71 |
| expr_143 | ExprNode | (ram, 0xd9f4e0, 1) (ram, 0xd9f4e0, 1), (const, 0xab, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7497d0 | 72 |
| expr_145 | ExprNode | (ram, 0xd9f4e8, 8) (ram, 0xd9f4e8, 8), (const, 0xab, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7497d0 | 73 |
| expr_147 | ExprNode | (unique, 0x10000877, 8) (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | load | 0x7497d4 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7497d4 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000847, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7497dc | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7497e4 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x14, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7497f4 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x7497f4 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7497f4 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0xbd75c28f, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7497f8 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x40200000, 4) | — | — |
| stmt_164 | StmtNode | call | 0x7497fc | 82 |
| expr_165 | ExprNode | None (ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (uniqu... | — | — |
| stmt_166 | StmtNode | assignment | 0x7497fc | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xce, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7497fc | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xce, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7497fc | 85 |
| expr_171 | ExprNode | (ram, 0xd9f438, 1) (ram, 0xd9f438, 1), (const, 0xce, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7497fc | 86 |
| expr_173 | ExprNode | (ram, 0xd9f440, 8) (ram, 0xd9f440, 8), (const, 0xce, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7497fc | 87 |
| expr_175 | ExprNode | (ram, 0xd9f470, 1) (ram, 0xd9f470, 1), (const, 0xce, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7497fc | 88 |
| expr_177 | ExprNode | (ram, 0xd9f478, 8) (ram, 0xd9f478, 8), (const, 0xce, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7497fc | 89 |
| expr_179 | ExprNode | (ram, 0xd9f4a8, 1) (ram, 0xd9f4a8, 1), (const, 0xce, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7497fc | 90 |
| expr_181 | ExprNode | (ram, 0xd9f4b0, 8) (ram, 0xd9f4b0, 8), (const, 0xce, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7497fc | 91 |
| expr_183 | ExprNode | (ram, 0xd9f4e0, 1) (ram, 0xd9f4e0, 1), (const, 0xce, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7497fc | 92 |
| expr_185 | ExprNode | (ram, 0xd9f4e8, 8) (ram, 0xd9f4e8, 8), (const, 0xce, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7497fc | 93 |
| expr_187 | ExprNode | (unique, 0x1000087f, 8) (unique, 0x23700, 8) | — | — |
| stmt_188 | StmtNode | load | 0x749800 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x749800 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000847, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x749810 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x14, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x749814 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x749828 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x749828 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x749828 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0x3f000000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x74982c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x4039999a, 4) | — | — |
| stmt_204 | StmtNode | call | 0x749830 | 102 |
| expr_205 | ExprNode | None (ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (uniqu... | — | — |
| stmt_206 | StmtNode | assignment | 0x749830 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xf2, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x749830 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xf2, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x749830 | 105 |
| expr_211 | ExprNode | (ram, 0xd9f438, 1) (ram, 0xd9f438, 1), (const, 0xf2, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x749830 | 106 |
| expr_213 | ExprNode | (ram, 0xd9f440, 8) (ram, 0xd9f440, 8), (const, 0xf2, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x749830 | 107 |
| expr_215 | ExprNode | (ram, 0xd9f470, 1) (ram, 0xd9f470, 1), (const, 0xf2, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x749830 | 108 |
| expr_217 | ExprNode | (ram, 0xd9f478, 8) (ram, 0xd9f478, 8), (const, 0xf2, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x749830 | 109 |
| expr_219 | ExprNode | (ram, 0xd9f4a8, 1) (ram, 0xd9f4a8, 1), (const, 0xf2, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x749830 | 110 |
| expr_221 | ExprNode | (ram, 0xd9f4b0, 8) (ram, 0xd9f4b0, 8), (const, 0xf2, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x749830 | 111 |
| expr_223 | ExprNode | (ram, 0xd9f4e0, 1) (ram, 0xd9f4e0, 1), (const, 0xf2, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x749830 | 112 |
| expr_225 | ExprNode | (ram, 0xd9f4e8, 8) (ram, 0xd9f4e8, 8), (const, 0xf2, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x749830 | 113 |
| expr_227 | ExprNode | (unique, 0x10000887, 8) (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | load | 0x749834 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x749834 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000847, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x749840 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x749844 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x14, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x749858 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x749858 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x749858 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0x3f000000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x74985c | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x4019999a, 4) | — | — |
| stmt_244 | StmtNode | call | 0x749860 | 122 |
| expr_245 | ExprNode | None (ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (uniqu... | — | — |
| stmt_246 | StmtNode | assignment | 0x749860 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x114, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x749860 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x114, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x749860 | 125 |
| expr_251 | ExprNode | (ram, 0xd9f438, 1) (ram, 0xd9f438, 1), (const, 0x114, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x749860 | 126 |
| expr_253 | ExprNode | (ram, 0xd9f440, 8) (ram, 0xd9f440, 8), (const, 0x114, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x749860 | 127 |
| expr_255 | ExprNode | (ram, 0xd9f470, 1) (ram, 0xd9f470, 1), (const, 0x114, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x749860 | 128 |
| expr_257 | ExprNode | (ram, 0xd9f478, 8) (ram, 0xd9f478, 8), (const, 0x114, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x749860 | 129 |
| expr_259 | ExprNode | (ram, 0xd9f4a8, 1) (ram, 0xd9f4a8, 1), (const, 0x114, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x749860 | 130 |
| expr_261 | ExprNode | (ram, 0xd9f4b0, 8) (ram, 0xd9f4b0, 8), (const, 0x114, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x749860 | 131 |
| expr_263 | ExprNode | (ram, 0xd9f4e0, 1) (ram, 0xd9f4e0, 1), (const, 0x114, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x749860 | 132 |
| expr_265 | ExprNode | (ram, 0xd9f4e8, 8) (ram, 0xd9f4e8, 8), (const, 0x114, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x749860 | 133 |
| expr_267 | ExprNode | (unique, 0x1000088f, 8) (unique, 0x23700, 8) | — | — |
| stmt_268 | StmtNode | load | 0x749864 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x749864 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000847, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x749870 | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x749874 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x14, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x749888 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x749888 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x749888 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0x3f000000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x74988c | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x3ff33333, 4) | — | — |
| stmt_284 | StmtNode | call | 0x749890 | 142 |
| expr_285 | ExprNode | None (ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (uniqu... | — | — |
| stmt_286 | StmtNode | assignment | 0x749890 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x13a, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x749890 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x13a, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x749890 | 145 |
| expr_291 | ExprNode | (ram, 0xd9f438, 1) (ram, 0xd9f438, 1), (const, 0x13a, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x749890 | 146 |
| expr_293 | ExprNode | (ram, 0xd9f440, 8) (ram, 0xd9f440, 8), (const, 0x13a, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x749890 | 147 |
| expr_295 | ExprNode | (ram, 0xd9f470, 1) (ram, 0xd9f470, 1), (const, 0x13a, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x749890 | 148 |
| expr_297 | ExprNode | (ram, 0xd9f478, 8) (ram, 0xd9f478, 8), (const, 0x13a, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x749890 | 149 |
| expr_299 | ExprNode | (ram, 0xd9f4a8, 1) (ram, 0xd9f4a8, 1), (const, 0x13a, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x749890 | 150 |
| expr_301 | ExprNode | (ram, 0xd9f4b0, 8) (ram, 0xd9f4b0, 8), (const, 0x13a, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x749890 | 151 |
| expr_303 | ExprNode | (ram, 0xd9f4e0, 1) (ram, 0xd9f4e0, 1), (const, 0x13a, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x749890 | 152 |
| expr_305 | ExprNode | (ram, 0xd9f4e8, 8) (ram, 0xd9f4e8, 8), (const, 0x13a, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x749890 | 153 |
| expr_307 | ExprNode | (unique, 0x10000897, 8) (unique, 0x23700, 8) | — | — |
| stmt_308 | StmtNode | load | 0x749894 | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x749894 | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000847, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7498a0 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7498a4 | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x14, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7498b8 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x7498b8 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7498b8 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0x3f000000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7498bc | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x3fb33333, 4) | — | — |
| stmt_324 | StmtNode | call | 0x7498c0 | 162 |
| expr_325 | ExprNode | None (ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (uniqu... | — | — |
| stmt_326 | StmtNode | assignment | 0x7498c0 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x160, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7498c0 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x160, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7498c0 | 165 |
| expr_331 | ExprNode | (ram, 0xd9f438, 1) (ram, 0xd9f438, 1), (const, 0x160, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7498c0 | 166 |
| expr_333 | ExprNode | (ram, 0xd9f440, 8) (ram, 0xd9f440, 8), (const, 0x160, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7498c0 | 167 |
| expr_335 | ExprNode | (ram, 0xd9f470, 1) (ram, 0xd9f470, 1), (const, 0x160, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7498c0 | 168 |
| expr_337 | ExprNode | (ram, 0xd9f478, 8) (ram, 0xd9f478, 8), (const, 0x160, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7498c0 | 169 |
| expr_339 | ExprNode | (ram, 0xd9f4a8, 1) (ram, 0xd9f4a8, 1), (const, 0x160, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7498c0 | 170 |
| expr_341 | ExprNode | (ram, 0xd9f4b0, 8) (ram, 0xd9f4b0, 8), (const, 0x160, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7498c0 | 171 |
| expr_343 | ExprNode | (ram, 0xd9f4e0, 1) (ram, 0xd9f4e0, 1), (const, 0x160, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7498c0 | 172 |
| expr_345 | ExprNode | (ram, 0xd9f4e8, 8) (ram, 0xd9f4e8, 8), (const, 0x160, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7498c0 | 173 |
| expr_347 | ExprNode | (unique, 0x1000089f, 8) (unique, 0x23700, 8) | — | — |
| stmt_348 | StmtNode | load | 0x7498c4 | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7498c4 | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000847, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7498d0 | 176 |
| expr_353 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7498d4 | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x14, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7498e8 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x7498e8 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7498e8 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0x3f000000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7498ec | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x3f666666, 4) | — | — |
| stmt_364 | StmtNode | call | 0x7498f0 | 182 |
| expr_365 | ExprNode | None (ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (uniqu... | — | — |
| stmt_366 | StmtNode | assignment | 0x7498f0 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x182, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7498f0 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x182, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7498f0 | 185 |
| expr_371 | ExprNode | (ram, 0xd9f438, 1) (ram, 0xd9f438, 1), (const, 0x182, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7498f0 | 186 |
| expr_373 | ExprNode | (ram, 0xd9f440, 8) (ram, 0xd9f440, 8), (const, 0x182, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7498f0 | 187 |
| expr_375 | ExprNode | (ram, 0xd9f470, 1) (ram, 0xd9f470, 1), (const, 0x182, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7498f0 | 188 |
| expr_377 | ExprNode | (ram, 0xd9f478, 8) (ram, 0xd9f478, 8), (const, 0x182, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7498f0 | 189 |
| expr_379 | ExprNode | (ram, 0xd9f4a8, 1) (ram, 0xd9f4a8, 1), (const, 0x182, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7498f0 | 190 |
| expr_381 | ExprNode | (ram, 0xd9f4b0, 8) (ram, 0xd9f4b0, 8), (const, 0x182, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7498f0 | 191 |
| expr_383 | ExprNode | (ram, 0xd9f4e0, 1) (ram, 0xd9f4e0, 1), (const, 0x182, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7498f0 | 192 |
| expr_385 | ExprNode | (ram, 0xd9f4e8, 8) (ram, 0xd9f4e8, 8), (const, 0x182, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7498f0 | 193 |
| expr_387 | ExprNode | (unique, 0x100008a7, 8) (unique, 0x23700, 8) | — | — |
| stmt_388 | StmtNode | load | 0x7498f4 | 194 |
| expr_389 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7498f4 | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000847, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x749900 | 196 |
| expr_393 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x749904 | 197 |
| expr_395 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x14, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x749918 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x749918 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x749918 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0x3f000000, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x74991c | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x3ecccccd, 4) | — | — |
| stmt_404 | StmtNode | call | 0x749920 | 202 |
| expr_405 | ExprNode | None (ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (uniqu... | — | — |
| stmt_406 | StmtNode | assignment | 0x749920 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x1a4, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x749920 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1a4, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x749920 | 205 |
| expr_411 | ExprNode | (ram, 0xd9f438, 1) (ram, 0xd9f438, 1), (const, 0x1a4, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x749920 | 206 |
| expr_413 | ExprNode | (ram, 0xd9f440, 8) (ram, 0xd9f440, 8), (const, 0x1a4, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x749920 | 207 |
| expr_415 | ExprNode | (ram, 0xd9f470, 1) (ram, 0xd9f470, 1), (const, 0x1a4, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x749920 | 208 |
| expr_417 | ExprNode | (ram, 0xd9f478, 8) (ram, 0xd9f478, 8), (const, 0x1a4, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x749920 | 209 |
| expr_419 | ExprNode | (ram, 0xd9f4a8, 1) (ram, 0xd9f4a8, 1), (const, 0x1a4, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x749920 | 210 |
| expr_421 | ExprNode | (ram, 0xd9f4b0, 8) (ram, 0xd9f4b0, 8), (const, 0x1a4, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x749920 | 211 |
| expr_423 | ExprNode | (ram, 0xd9f4e0, 1) (ram, 0xd9f4e0, 1), (const, 0x1a4, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x749920 | 212 |
| expr_425 | ExprNode | (ram, 0xd9f4e8, 8) (ram, 0xd9f4e8, 8), (const, 0x1a4, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x749920 | 213 |
| expr_427 | ExprNode | (unique, 0x100008af, 8) (unique, 0x23700, 8) | — | — |
| stmt_428 | StmtNode | load | 0x749924 | 214 |
| expr_429 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x749924 | 215 |
| expr_431 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000847, 8), (const, 0x8, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x74992c | 216 |
| expr_433 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x749934 | 217 |
| expr_435 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x14, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x749944 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_438 | StmtNode | assignment | 0x749944 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x749944 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0x3f800000, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x749948 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x4039999a, 4) | — | — |
| stmt_444 | StmtNode | call | 0x74994c | 222 |
| expr_445 | ExprNode | None (ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (uniqu... | — | — |
| stmt_446 | StmtNode | assignment | 0x74994c | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x1c4, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x74994c | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1c4, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x74994c | 225 |
| expr_451 | ExprNode | (ram, 0xd9f438, 1) (ram, 0xd9f438, 1), (const, 0x1c4, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x74994c | 226 |
| expr_453 | ExprNode | (ram, 0xd9f440, 8) (ram, 0xd9f440, 8), (const, 0x1c4, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x74994c | 227 |
| expr_455 | ExprNode | (ram, 0xd9f470, 1) (ram, 0xd9f470, 1), (const, 0x1c4, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x74994c | 228 |
| expr_457 | ExprNode | (ram, 0xd9f478, 8) (ram, 0xd9f478, 8), (const, 0x1c4, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x74994c | 229 |
| expr_459 | ExprNode | (ram, 0xd9f4a8, 1) (ram, 0xd9f4a8, 1), (const, 0x1c4, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x74994c | 230 |
| expr_461 | ExprNode | (ram, 0xd9f4b0, 8) (ram, 0xd9f4b0, 8), (const, 0x1c4, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x74994c | 231 |
| expr_463 | ExprNode | (ram, 0xd9f4e0, 1) (ram, 0xd9f4e0, 1), (const, 0x1c4, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x74994c | 232 |
| expr_465 | ExprNode | (ram, 0xd9f4e8, 8) (ram, 0xd9f4e8, 8), (const, 0x1c4, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x74994c | 233 |
| expr_467 | ExprNode | (unique, 0x100008b7, 8) (unique, 0x23700, 8) | — | — |
| stmt_468 | StmtNode | load | 0x749950 | 234 |
| expr_469 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x749950 | 235 |
| expr_471 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000847, 8), (const, 0x8, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x749954 | 236 |
| expr_473 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x749960 | 237 |
| expr_475 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x14, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x74996c | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_478 | StmtNode | assignment | 0x74996c | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x0, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x74996c | 240 |
| expr_481 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0x3f800000, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x749970 | 241 |
| expr_483 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x4019999a, 4) | — | — |
| stmt_484 | StmtNode | call | 0x749974 | 242 |
| expr_485 | ExprNode | None (ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (uniqu... | — | — |
| stmt_486 | StmtNode | assignment | 0x749974 | 243 |
| expr_487 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x1e2, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x749974 | 244 |
| expr_489 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1e2, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x749974 | 245 |
| expr_491 | ExprNode | (ram, 0xd9f438, 1) (ram, 0xd9f438, 1), (const, 0x1e2, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x749974 | 246 |
| expr_493 | ExprNode | (ram, 0xd9f440, 8) (ram, 0xd9f440, 8), (const, 0x1e2, 4) | — | — |
| stmt_494 | StmtNode | assignment | 0x749974 | 247 |
| expr_495 | ExprNode | (ram, 0xd9f470, 1) (ram, 0xd9f470, 1), (const, 0x1e2, 4) | — | — |
| stmt_496 | StmtNode | assignment | 0x749974 | 248 |
| expr_497 | ExprNode | (ram, 0xd9f478, 8) (ram, 0xd9f478, 8), (const, 0x1e2, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7496e8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x7496e8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x7496e8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 3 | 0x7496e8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 4 | 0x749730 | (ram, 0x323c00, 8)((unique, 0x1000025f, 8), (const, 0x16, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 1)) |  | (ram, 0x323c00, 8), (unique, 0x1000025f, 8), (const, 0x16, 4), (con... | inferred |
| 5 | 0x749730 | (ram, 0xd9f438, 1) = indirect((ram, 0xd9f438, 1), (const, 0x3e, 4)) | (ram, 0xd9f438, 1) | (ram, 0xd9f438, 1), (const, 0x3e, 4) | inferred |
| 6 | 0x749730 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x3e, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x3e, 4) | inferred |
| 7 | 0x749730 | (ram, 0xd9f470, 1) = indirect((ram, 0xd9f470, 1), (const, 0x3e, 4)) | (ram, 0xd9f470, 1) | (ram, 0xd9f470, 1), (const, 0x3e, 4) | inferred |
| 8 | 0x749730 | (ram, 0xd9f478, 8) = indirect((ram, 0xd9f478, 8), (const, 0x3e, 4)) | (ram, 0xd9f478, 8) | (ram, 0xd9f478, 8), (const, 0x3e, 4) | inferred |
| 9 | 0x749730 | (ram, 0xd9f4a8, 1) = indirect((ram, 0xd9f4a8, 1), (const, 0x3e, 4)) | (ram, 0xd9f4a8, 1) | (ram, 0xd9f4a8, 1), (const, 0x3e, 4) | inferred |
| 10 | 0x749730 | (ram, 0xd9f4b0, 8) = indirect((ram, 0xd9f4b0, 8), (const, 0x3e, 4)) | (ram, 0xd9f4b0, 8) | (ram, 0xd9f4b0, 8), (const, 0x3e, 4) | inferred |
| 11 | 0x749730 | (ram, 0xd9f4e0, 1) = indirect((ram, 0xd9f4e0, 1), (const, 0x3e, 4)) | (ram, 0xd9f4e0, 1) | (ram, 0xd9f4e0, 1), (const, 0x3e, 4) | inferred |
| 12 | 0x749730 | (ram, 0xd9f4e8, 8) = indirect((ram, 0xd9f4e8, 8), (const, 0x3e, 4)) | (ram, 0xd9f4e8, 8) | (ram, 0xd9f4e8, 8), (const, 0x3e, 4) | inferred |
| 13 | 0x749730 | (unique, 0x1000025f, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f410, 8)) | (unique, 0x1000025f, 8) | (const, 0x0, 8), (const, 0xd9f410, 8) | inferred |
| 14 | 0x749730 | (unique, 0x10000847, 8) = copy((ram, 0xd9f440, 8)) | (unique, 0x10000847, 8) | (ram, 0xd9f440, 8) | inferred |
| 15 | 0x749744 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x749744 | (unique, 0xc200, 8) = ptrsub((ram, 0xd9f440, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xd9f440, 8), (const, 0x8, 8) | inferred |
| 17 | 0x749748 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x3f99999a, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x3f99999a, 4) | inferred |
| 18 | 0x749758 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 19 | 0x74976c | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 20 | 0x74976c | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x74976c | (stack, 0xffffffffffffff84, 4) = copy((const, 0xbd75c28f, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0xbd75c28f, 4) | inferred |
| 22 | 0x749770 | (ram, 0x32b450, 8)((register, 0x4000, 8), (const, 0x3ecccccd, 4), (unique, 0x10000867, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (register, 0x4000, 8), (const, 0x3ecccccd, 4), ... | inferred |
| 23 | 0x749770 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x67, 4) | inferred |
| 24 | 0x749770 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x67, 4) | inferred |
| 25 | 0x749770 | (ram, 0xd9f438, 1) = indirect((ram, 0xd9f438, 1), (const, 0x67, 4)) | (ram, 0xd9f438, 1) | (ram, 0xd9f438, 1), (const, 0x67, 4) | inferred |
| 26 | 0x749770 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x67, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x67, 4) | inferred |
| 27 | 0x749770 | (ram, 0xd9f470, 1) = indirect((ram, 0xd9f470, 1), (const, 0x67, 4)) | (ram, 0xd9f470, 1) | (ram, 0xd9f470, 1), (const, 0x67, 4) | inferred |
| 28 | 0x749770 | (ram, 0xd9f478, 8) = indirect((ram, 0xd9f478, 8), (const, 0x67, 4)) | (ram, 0xd9f478, 8) | (ram, 0xd9f478, 8), (const, 0x67, 4) | inferred |
| 29 | 0x749770 | (ram, 0xd9f4a8, 1) = indirect((ram, 0xd9f4a8, 1), (const, 0x67, 4)) | (ram, 0xd9f4a8, 1) | (ram, 0xd9f4a8, 1), (const, 0x67, 4) | inferred |
| 30 | 0x749770 | (ram, 0xd9f4b0, 8) = indirect((ram, 0xd9f4b0, 8), (const, 0x67, 4)) | (ram, 0xd9f4b0, 8) | (ram, 0xd9f4b0, 8), (const, 0x67, 4) | inferred |
| 31 | 0x749770 | (ram, 0xd9f4e0, 1) = indirect((ram, 0xd9f4e0, 1), (const, 0x67, 4)) | (ram, 0xd9f4e0, 1) | (ram, 0xd9f4e0, 1), (const, 0x67, 4) | inferred |
| 32 | 0x749770 | (ram, 0xd9f4e8, 8) = indirect((ram, 0xd9f4e8, 8), (const, 0x67, 4)) | (ram, 0xd9f4e8, 8) | (ram, 0xd9f4e8, 8), (const, 0x67, 4) | inferred |
| 33 | 0x749770 | (unique, 0x10000867, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000867, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x749774 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x749774 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000847, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000847, 8), (const, 0x8, 8) | inferred |
| 36 | 0x749780 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 37 | 0x749784 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x14, 8) | inferred |
| 38 | 0x749798 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 39 | 0x749798 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 40 | 0x749798 | (stack, 0xffffffffffffff84, 4) = copy((const, 0xbd75c28f, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0xbd75c28f, 4) | inferred |
| 41 | 0x74979c | (stack, 0xffffffffffffff88, 4) = copy((const, 0x3fd9999a, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x3fd9999a, 4) | inferred |
| 42 | 0x7497a0 | (ram, 0x32b450, 8)((unique, 0x23700, 8), (const, 0x3ecccccd, 4), (unique, 0x1000086f, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (... | inferred |
| 43 | 0x7497a0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x89, 4) | inferred |
| 44 | 0x7497a0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x89, 4) | inferred |
| 45 | 0x7497a0 | (ram, 0xd9f438, 1) = indirect((ram, 0xd9f438, 1), (const, 0x89, 4)) | (ram, 0xd9f438, 1) | (ram, 0xd9f438, 1), (const, 0x89, 4) | inferred |
| 46 | 0x7497a0 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x89, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x89, 4) | inferred |
| 47 | 0x7497a0 | (ram, 0xd9f470, 1) = indirect((ram, 0xd9f470, 1), (const, 0x89, 4)) | (ram, 0xd9f470, 1) | (ram, 0xd9f470, 1), (const, 0x89, 4) | inferred |
| 48 | 0x7497a0 | (ram, 0xd9f478, 8) = indirect((ram, 0xd9f478, 8), (const, 0x89, 4)) | (ram, 0xd9f478, 8) | (ram, 0xd9f478, 8), (const, 0x89, 4) | inferred |
| 49 | 0x7497a0 | (ram, 0xd9f4a8, 1) = indirect((ram, 0xd9f4a8, 1), (const, 0x89, 4)) | (ram, 0xd9f4a8, 1) | (ram, 0xd9f4a8, 1), (const, 0x89, 4) | inferred |
| 50 | 0x7497a0 | (ram, 0xd9f4b0, 8) = indirect((ram, 0xd9f4b0, 8), (const, 0x89, 4)) | (ram, 0xd9f4b0, 8) | (ram, 0xd9f4b0, 8), (const, 0x89, 4) | inferred |
| 51 | 0x7497a0 | (ram, 0xd9f4e0, 1) = indirect((ram, 0xd9f4e0, 1), (const, 0x89, 4)) | (ram, 0xd9f4e0, 1) | (ram, 0xd9f4e0, 1), (const, 0x89, 4) | inferred |
| 52 | 0x7497a0 | (ram, 0xd9f4e8, 8) = indirect((ram, 0xd9f4e8, 8), (const, 0x89, 4)) | (ram, 0xd9f4e8, 8) | (ram, 0xd9f4e8, 8), (const, 0x89, 4) | inferred |
| 53 | 0x7497a0 | (unique, 0x1000086f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000086f, 8) | (unique, 0x23700, 8) | inferred |
| 54 | 0x7497a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x7497a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000847, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000847, 8), (const, 0x8, 8) | inferred |
| 56 | 0x7497b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 57 | 0x7497b4 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x14, 8) | inferred |
| 58 | 0x7497c8 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 59 | 0x7497c8 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 60 | 0x7497c8 | (stack, 0xffffffffffffff84, 4) = copy((const, 0xbd75c28f, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0xbd75c28f, 4) | inferred |
| 61 | 0x7497cc | (stack, 0xffffffffffffff88, 4) = copy((const, 0x400ccccd, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x400ccccd, 4) | inferred |
| 62 | 0x7497d0 | (ram, 0x32b450, 8)((unique, 0x23700, 8), (const, 0x3ecccccd, 4), (unique, 0x10000877, 8), (const, 0x2, 1), (const, 0x2, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (... | inferred |
| 63 | 0x7497d0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xab, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xab, 4) | inferred |
| 64 | 0x7497d0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xab, 4) | inferred |
| 65 | 0x7497d0 | (ram, 0xd9f438, 1) = indirect((ram, 0xd9f438, 1), (const, 0xab, 4)) | (ram, 0xd9f438, 1) | (ram, 0xd9f438, 1), (const, 0xab, 4) | inferred |
| 66 | 0x7497d0 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0xab, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0xab, 4) | inferred |
| 67 | 0x7497d0 | (ram, 0xd9f470, 1) = indirect((ram, 0xd9f470, 1), (const, 0xab, 4)) | (ram, 0xd9f470, 1) | (ram, 0xd9f470, 1), (const, 0xab, 4) | inferred |
| 68 | 0x7497d0 | (ram, 0xd9f478, 8) = indirect((ram, 0xd9f478, 8), (const, 0xab, 4)) | (ram, 0xd9f478, 8) | (ram, 0xd9f478, 8), (const, 0xab, 4) | inferred |
| 69 | 0x7497d0 | (ram, 0xd9f4a8, 1) = indirect((ram, 0xd9f4a8, 1), (const, 0xab, 4)) | (ram, 0xd9f4a8, 1) | (ram, 0xd9f4a8, 1), (const, 0xab, 4) | inferred |
| 70 | 0x7497d0 | (ram, 0xd9f4b0, 8) = indirect((ram, 0xd9f4b0, 8), (const, 0xab, 4)) | (ram, 0xd9f4b0, 8) | (ram, 0xd9f4b0, 8), (const, 0xab, 4) | inferred |
| 71 | 0x7497d0 | (ram, 0xd9f4e0, 1) = indirect((ram, 0xd9f4e0, 1), (const, 0xab, 4)) | (ram, 0xd9f4e0, 1) | (ram, 0xd9f4e0, 1), (const, 0xab, 4) | inferred |
| 72 | 0x7497d0 | (ram, 0xd9f4e8, 8) = indirect((ram, 0xd9f4e8, 8), (const, 0xab, 4)) | (ram, 0xd9f4e8, 8) | (ram, 0xd9f4e8, 8), (const, 0xab, 4) | inferred |
| 73 | 0x7497d0 | (unique, 0x10000877, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000877, 8) | (unique, 0x23700, 8) | inferred |
| 74 | 0x7497d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x7497d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000847, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000847, 8), (const, 0x8, 8) | inferred |
| 76 | 0x7497dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 77 | 0x7497e4 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x14, 8) | inferred |
| 78 | 0x7497f4 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 79 | 0x7497f4 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 80 | 0x7497f4 | (stack, 0xffffffffffffff84, 4) = copy((const, 0xbd75c28f, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0xbd75c28f, 4) | inferred |
| 81 | 0x7497f8 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x40200000, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x40200000, 4) | inferred |
| 82 | 0x7497fc | (ram, 0x32b450, 8)((unique, 0x23700, 8), (const, 0x3ecccccd, 4), (unique, 0x1000087f, 8), (const, 0x3, 1), (const, 0x3, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (... | inferred |
| 83 | 0x7497fc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xce, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xce, 4) | inferred |
| 84 | 0x7497fc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xce, 4) | inferred |
| 85 | 0x7497fc | (ram, 0xd9f438, 1) = indirect((ram, 0xd9f438, 1), (const, 0xce, 4)) | (ram, 0xd9f438, 1) | (ram, 0xd9f438, 1), (const, 0xce, 4) | inferred |
| 86 | 0x7497fc | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0xce, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0xce, 4) | inferred |
| 87 | 0x7497fc | (ram, 0xd9f470, 1) = indirect((ram, 0xd9f470, 1), (const, 0xce, 4)) | (ram, 0xd9f470, 1) | (ram, 0xd9f470, 1), (const, 0xce, 4) | inferred |
| 88 | 0x7497fc | (ram, 0xd9f478, 8) = indirect((ram, 0xd9f478, 8), (const, 0xce, 4)) | (ram, 0xd9f478, 8) | (ram, 0xd9f478, 8), (const, 0xce, 4) | inferred |
| 89 | 0x7497fc | (ram, 0xd9f4a8, 1) = indirect((ram, 0xd9f4a8, 1), (const, 0xce, 4)) | (ram, 0xd9f4a8, 1) | (ram, 0xd9f4a8, 1), (const, 0xce, 4) | inferred |
| 90 | 0x7497fc | (ram, 0xd9f4b0, 8) = indirect((ram, 0xd9f4b0, 8), (const, 0xce, 4)) | (ram, 0xd9f4b0, 8) | (ram, 0xd9f4b0, 8), (const, 0xce, 4) | inferred |
| 91 | 0x7497fc | (ram, 0xd9f4e0, 1) = indirect((ram, 0xd9f4e0, 1), (const, 0xce, 4)) | (ram, 0xd9f4e0, 1) | (ram, 0xd9f4e0, 1), (const, 0xce, 4) | inferred |
| 92 | 0x7497fc | (ram, 0xd9f4e8, 8) = indirect((ram, 0xd9f4e8, 8), (const, 0xce, 4)) | (ram, 0xd9f4e8, 8) | (ram, 0xd9f4e8, 8), (const, 0xce, 4) | inferred |
| 93 | 0x7497fc | (unique, 0x1000087f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000087f, 8) | (unique, 0x23700, 8) | inferred |
| 94 | 0x749800 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x749800 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000847, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000847, 8), (const, 0x8, 8) | inferred |
| 96 | 0x749810 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x14, 8) | inferred |
| 97 | 0x749814 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 98 | 0x749828 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 99 | 0x749828 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 100 | 0x749828 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x3f000000, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x3f000000, 4) | inferred |
| 101 | 0x74982c | (stack, 0xffffffffffffff88, 4) = copy((const, 0x4039999a, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x4039999a, 4) | inferred |
| 102 | 0x749830 | (ram, 0x32b450, 8)((unique, 0x23700, 8), (const, 0x3ecccccd, 4), (unique, 0x10000887, 8), (const, 0x4, 1), (const, 0x4, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (... | inferred |
| 103 | 0x749830 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xf2, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xf2, 4) | inferred |
| 104 | 0x749830 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xf2, 4) | inferred |
| 105 | 0x749830 | (ram, 0xd9f438, 1) = indirect((ram, 0xd9f438, 1), (const, 0xf2, 4)) | (ram, 0xd9f438, 1) | (ram, 0xd9f438, 1), (const, 0xf2, 4) | inferred |
| 106 | 0x749830 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0xf2, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0xf2, 4) | inferred |
| 107 | 0x749830 | (ram, 0xd9f470, 1) = indirect((ram, 0xd9f470, 1), (const, 0xf2, 4)) | (ram, 0xd9f470, 1) | (ram, 0xd9f470, 1), (const, 0xf2, 4) | inferred |
| 108 | 0x749830 | (ram, 0xd9f478, 8) = indirect((ram, 0xd9f478, 8), (const, 0xf2, 4)) | (ram, 0xd9f478, 8) | (ram, 0xd9f478, 8), (const, 0xf2, 4) | inferred |
| 109 | 0x749830 | (ram, 0xd9f4a8, 1) = indirect((ram, 0xd9f4a8, 1), (const, 0xf2, 4)) | (ram, 0xd9f4a8, 1) | (ram, 0xd9f4a8, 1), (const, 0xf2, 4) | inferred |
| 110 | 0x749830 | (ram, 0xd9f4b0, 8) = indirect((ram, 0xd9f4b0, 8), (const, 0xf2, 4)) | (ram, 0xd9f4b0, 8) | (ram, 0xd9f4b0, 8), (const, 0xf2, 4) | inferred |
| 111 | 0x749830 | (ram, 0xd9f4e0, 1) = indirect((ram, 0xd9f4e0, 1), (const, 0xf2, 4)) | (ram, 0xd9f4e0, 1) | (ram, 0xd9f4e0, 1), (const, 0xf2, 4) | inferred |
| 112 | 0x749830 | (ram, 0xd9f4e8, 8) = indirect((ram, 0xd9f4e8, 8), (const, 0xf2, 4)) | (ram, 0xd9f4e8, 8) | (ram, 0xd9f4e8, 8), (const, 0xf2, 4) | inferred |
| 113 | 0x749830 | (unique, 0x10000887, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000887, 8) | (unique, 0x23700, 8) | inferred |
| 114 | 0x749834 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x749834 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000847, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000847, 8), (const, 0x8, 8) | inferred |
| 116 | 0x749840 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 117 | 0x749844 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x14, 8) | inferred |
| 118 | 0x749858 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 119 | 0x749858 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 120 | 0x749858 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x3f000000, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x3f000000, 4) | inferred |
| 121 | 0x74985c | (stack, 0xffffffffffffff88, 4) = copy((const, 0x4019999a, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x4019999a, 4) | inferred |
| 122 | 0x749860 | (ram, 0x32b450, 8)((unique, 0x23700, 8), (const, 0x3ecccccd, 4), (unique, 0x1000088f, 8), (const, 0x5, 1), (const, 0x5, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (... | inferred |
| 123 | 0x749860 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x114, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x114, 4) | inferred |
| 124 | 0x749860 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x114, 4) | inferred |
| 125 | 0x749860 | (ram, 0xd9f438, 1) = indirect((ram, 0xd9f438, 1), (const, 0x114, 4)) | (ram, 0xd9f438, 1) | (ram, 0xd9f438, 1), (const, 0x114, 4) | inferred |
| 126 | 0x749860 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x114, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x114, 4) | inferred |
| 127 | 0x749860 | (ram, 0xd9f470, 1) = indirect((ram, 0xd9f470, 1), (const, 0x114, 4)) | (ram, 0xd9f470, 1) | (ram, 0xd9f470, 1), (const, 0x114, 4) | inferred |
| 128 | 0x749860 | (ram, 0xd9f478, 8) = indirect((ram, 0xd9f478, 8), (const, 0x114, 4)) | (ram, 0xd9f478, 8) | (ram, 0xd9f478, 8), (const, 0x114, 4) | inferred |
| 129 | 0x749860 | (ram, 0xd9f4a8, 1) = indirect((ram, 0xd9f4a8, 1), (const, 0x114, 4)) | (ram, 0xd9f4a8, 1) | (ram, 0xd9f4a8, 1), (const, 0x114, 4) | inferred |
| 130 | 0x749860 | (ram, 0xd9f4b0, 8) = indirect((ram, 0xd9f4b0, 8), (const, 0x114, 4)) | (ram, 0xd9f4b0, 8) | (ram, 0xd9f4b0, 8), (const, 0x114, 4) | inferred |
| 131 | 0x749860 | (ram, 0xd9f4e0, 1) = indirect((ram, 0xd9f4e0, 1), (const, 0x114, 4)) | (ram, 0xd9f4e0, 1) | (ram, 0xd9f4e0, 1), (const, 0x114, 4) | inferred |
| 132 | 0x749860 | (ram, 0xd9f4e8, 8) = indirect((ram, 0xd9f4e8, 8), (const, 0x114, 4)) | (ram, 0xd9f4e8, 8) | (ram, 0xd9f4e8, 8), (const, 0x114, 4) | inferred |
| 133 | 0x749860 | (unique, 0x1000088f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000088f, 8) | (unique, 0x23700, 8) | inferred |
| 134 | 0x749864 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x749864 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000847, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000847, 8), (const, 0x8, 8) | inferred |
| 136 | 0x749870 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 137 | 0x749874 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x14, 8) | inferred |
| 138 | 0x749888 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 139 | 0x749888 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 140 | 0x749888 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x3f000000, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x3f000000, 4) | inferred |
| 141 | 0x74988c | (stack, 0xffffffffffffff88, 4) = copy((const, 0x3ff33333, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x3ff33333, 4) | inferred |
| 142 | 0x749890 | (ram, 0x32b450, 8)((unique, 0x23700, 8), (const, 0x3ecccccd, 4), (unique, 0x10000897, 8), (const, 0x6, 1), (const, 0x6, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (... | inferred |
| 143 | 0x749890 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x13a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x13a, 4) | inferred |
| 144 | 0x749890 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x13a, 4) | inferred |
| 145 | 0x749890 | (ram, 0xd9f438, 1) = indirect((ram, 0xd9f438, 1), (const, 0x13a, 4)) | (ram, 0xd9f438, 1) | (ram, 0xd9f438, 1), (const, 0x13a, 4) | inferred |
| 146 | 0x749890 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x13a, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x13a, 4) | inferred |
| 147 | 0x749890 | (ram, 0xd9f470, 1) = indirect((ram, 0xd9f470, 1), (const, 0x13a, 4)) | (ram, 0xd9f470, 1) | (ram, 0xd9f470, 1), (const, 0x13a, 4) | inferred |
| 148 | 0x749890 | (ram, 0xd9f478, 8) = indirect((ram, 0xd9f478, 8), (const, 0x13a, 4)) | (ram, 0xd9f478, 8) | (ram, 0xd9f478, 8), (const, 0x13a, 4) | inferred |
| 149 | 0x749890 | (ram, 0xd9f4a8, 1) = indirect((ram, 0xd9f4a8, 1), (const, 0x13a, 4)) | (ram, 0xd9f4a8, 1) | (ram, 0xd9f4a8, 1), (const, 0x13a, 4) | inferred |
| 150 | 0x749890 | (ram, 0xd9f4b0, 8) = indirect((ram, 0xd9f4b0, 8), (const, 0x13a, 4)) | (ram, 0xd9f4b0, 8) | (ram, 0xd9f4b0, 8), (const, 0x13a, 4) | inferred |
| 151 | 0x749890 | (ram, 0xd9f4e0, 1) = indirect((ram, 0xd9f4e0, 1), (const, 0x13a, 4)) | (ram, 0xd9f4e0, 1) | (ram, 0xd9f4e0, 1), (const, 0x13a, 4) | inferred |
| 152 | 0x749890 | (ram, 0xd9f4e8, 8) = indirect((ram, 0xd9f4e8, 8), (const, 0x13a, 4)) | (ram, 0xd9f4e8, 8) | (ram, 0xd9f4e8, 8), (const, 0x13a, 4) | inferred |
| 153 | 0x749890 | (unique, 0x10000897, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000897, 8) | (unique, 0x23700, 8) | inferred |
| 154 | 0x749894 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x749894 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000847, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000847, 8), (const, 0x8, 8) | inferred |
| 156 | 0x7498a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 157 | 0x7498a4 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x14, 8) | inferred |
| 158 | 0x7498b8 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 159 | 0x7498b8 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 160 | 0x7498b8 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x3f000000, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x3f000000, 4) | inferred |
| 161 | 0x7498bc | (stack, 0xffffffffffffff88, 4) = copy((const, 0x3fb33333, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x3fb33333, 4) | inferred |
| 162 | 0x7498c0 | (ram, 0x32b450, 8)((unique, 0x23700, 8), (const, 0x3ecccccd, 4), (unique, 0x1000089f, 8), (const, 0x7, 1), (const, 0x7, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (... | inferred |
| 163 | 0x7498c0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x160, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x160, 4) | inferred |
| 164 | 0x7498c0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x160, 4) | inferred |
| 165 | 0x7498c0 | (ram, 0xd9f438, 1) = indirect((ram, 0xd9f438, 1), (const, 0x160, 4)) | (ram, 0xd9f438, 1) | (ram, 0xd9f438, 1), (const, 0x160, 4) | inferred |
| 166 | 0x7498c0 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x160, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x160, 4) | inferred |
| 167 | 0x7498c0 | (ram, 0xd9f470, 1) = indirect((ram, 0xd9f470, 1), (const, 0x160, 4)) | (ram, 0xd9f470, 1) | (ram, 0xd9f470, 1), (const, 0x160, 4) | inferred |
| 168 | 0x7498c0 | (ram, 0xd9f478, 8) = indirect((ram, 0xd9f478, 8), (const, 0x160, 4)) | (ram, 0xd9f478, 8) | (ram, 0xd9f478, 8), (const, 0x160, 4) | inferred |
| 169 | 0x7498c0 | (ram, 0xd9f4a8, 1) = indirect((ram, 0xd9f4a8, 1), (const, 0x160, 4)) | (ram, 0xd9f4a8, 1) | (ram, 0xd9f4a8, 1), (const, 0x160, 4) | inferred |
| 170 | 0x7498c0 | (ram, 0xd9f4b0, 8) = indirect((ram, 0xd9f4b0, 8), (const, 0x160, 4)) | (ram, 0xd9f4b0, 8) | (ram, 0xd9f4b0, 8), (const, 0x160, 4) | inferred |
| 171 | 0x7498c0 | (ram, 0xd9f4e0, 1) = indirect((ram, 0xd9f4e0, 1), (const, 0x160, 4)) | (ram, 0xd9f4e0, 1) | (ram, 0xd9f4e0, 1), (const, 0x160, 4) | inferred |
| 172 | 0x7498c0 | (ram, 0xd9f4e8, 8) = indirect((ram, 0xd9f4e8, 8), (const, 0x160, 4)) | (ram, 0xd9f4e8, 8) | (ram, 0xd9f4e8, 8), (const, 0x160, 4) | inferred |
| 173 | 0x7498c0 | (unique, 0x1000089f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000089f, 8) | (unique, 0x23700, 8) | inferred |
| 174 | 0x7498c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 175 | 0x7498c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000847, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000847, 8), (const, 0x8, 8) | inferred |
| 176 | 0x7498d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 177 | 0x7498d4 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x14, 8) | inferred |
| 178 | 0x7498e8 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 179 | 0x7498e8 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 180 | 0x7498e8 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x3f000000, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x3f000000, 4) | inferred |
| 181 | 0x7498ec | (stack, 0xffffffffffffff88, 4) = copy((const, 0x3f666666, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x3f666666, 4) | inferred |
| 182 | 0x7498f0 | (ram, 0x32b450, 8)((unique, 0x23700, 8), (const, 0x3ecccccd, 4), (unique, 0x100008a7, 8), (const, 0x8, 1), (const, 0x8, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (... | inferred |
| 183 | 0x7498f0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x182, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x182, 4) | inferred |
| 184 | 0x7498f0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x182, 4) | inferred |
| 185 | 0x7498f0 | (ram, 0xd9f438, 1) = indirect((ram, 0xd9f438, 1), (const, 0x182, 4)) | (ram, 0xd9f438, 1) | (ram, 0xd9f438, 1), (const, 0x182, 4) | inferred |
| 186 | 0x7498f0 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x182, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x182, 4) | inferred |
| 187 | 0x7498f0 | (ram, 0xd9f470, 1) = indirect((ram, 0xd9f470, 1), (const, 0x182, 4)) | (ram, 0xd9f470, 1) | (ram, 0xd9f470, 1), (const, 0x182, 4) | inferred |
| 188 | 0x7498f0 | (ram, 0xd9f478, 8) = indirect((ram, 0xd9f478, 8), (const, 0x182, 4)) | (ram, 0xd9f478, 8) | (ram, 0xd9f478, 8), (const, 0x182, 4) | inferred |
| 189 | 0x7498f0 | (ram, 0xd9f4a8, 1) = indirect((ram, 0xd9f4a8, 1), (const, 0x182, 4)) | (ram, 0xd9f4a8, 1) | (ram, 0xd9f4a8, 1), (const, 0x182, 4) | inferred |
| 190 | 0x7498f0 | (ram, 0xd9f4b0, 8) = indirect((ram, 0xd9f4b0, 8), (const, 0x182, 4)) | (ram, 0xd9f4b0, 8) | (ram, 0xd9f4b0, 8), (const, 0x182, 4) | inferred |
| 191 | 0x7498f0 | (ram, 0xd9f4e0, 1) = indirect((ram, 0xd9f4e0, 1), (const, 0x182, 4)) | (ram, 0xd9f4e0, 1) | (ram, 0xd9f4e0, 1), (const, 0x182, 4) | inferred |
| 192 | 0x7498f0 | (ram, 0xd9f4e8, 8) = indirect((ram, 0xd9f4e8, 8), (const, 0x182, 4)) | (ram, 0xd9f4e8, 8) | (ram, 0xd9f4e8, 8), (const, 0x182, 4) | inferred |
| 193 | 0x7498f0 | (unique, 0x100008a7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008a7, 8) | (unique, 0x23700, 8) | inferred |
| 194 | 0x7498f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 195 | 0x7498f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000847, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000847, 8), (const, 0x8, 8) | inferred |
| 196 | 0x749900 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 197 | 0x749904 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x14, 8) | inferred |
| 198 | 0x749918 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 199 | 0x749918 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 200 | 0x749918 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x3f000000, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x3f000000, 4) | inferred |
| 201 | 0x74991c | (stack, 0xffffffffffffff88, 4) = copy((const, 0x3ecccccd, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x3ecccccd, 4) | inferred |
| 202 | 0x749920 | (ram, 0x32b450, 8)((unique, 0x23700, 8), (const, 0x3ecccccd, 4), (unique, 0x100008af, 8), (const, 0x9, 1), (const, 0x9, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (... | inferred |
| 203 | 0x749920 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1a4, 4) | inferred |
| 204 | 0x749920 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1a4, 4) | inferred |
| 205 | 0x749920 | (ram, 0xd9f438, 1) = indirect((ram, 0xd9f438, 1), (const, 0x1a4, 4)) | (ram, 0xd9f438, 1) | (ram, 0xd9f438, 1), (const, 0x1a4, 4) | inferred |
| 206 | 0x749920 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x1a4, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x1a4, 4) | inferred |
| 207 | 0x749920 | (ram, 0xd9f470, 1) = indirect((ram, 0xd9f470, 1), (const, 0x1a4, 4)) | (ram, 0xd9f470, 1) | (ram, 0xd9f470, 1), (const, 0x1a4, 4) | inferred |
| 208 | 0x749920 | (ram, 0xd9f478, 8) = indirect((ram, 0xd9f478, 8), (const, 0x1a4, 4)) | (ram, 0xd9f478, 8) | (ram, 0xd9f478, 8), (const, 0x1a4, 4) | inferred |
| 209 | 0x749920 | (ram, 0xd9f4a8, 1) = indirect((ram, 0xd9f4a8, 1), (const, 0x1a4, 4)) | (ram, 0xd9f4a8, 1) | (ram, 0xd9f4a8, 1), (const, 0x1a4, 4) | inferred |
| 210 | 0x749920 | (ram, 0xd9f4b0, 8) = indirect((ram, 0xd9f4b0, 8), (const, 0x1a4, 4)) | (ram, 0xd9f4b0, 8) | (ram, 0xd9f4b0, 8), (const, 0x1a4, 4) | inferred |
| 211 | 0x749920 | (ram, 0xd9f4e0, 1) = indirect((ram, 0xd9f4e0, 1), (const, 0x1a4, 4)) | (ram, 0xd9f4e0, 1) | (ram, 0xd9f4e0, 1), (const, 0x1a4, 4) | inferred |
| 212 | 0x749920 | (ram, 0xd9f4e8, 8) = indirect((ram, 0xd9f4e8, 8), (const, 0x1a4, 4)) | (ram, 0xd9f4e8, 8) | (ram, 0xd9f4e8, 8), (const, 0x1a4, 4) | inferred |
| 213 | 0x749920 | (unique, 0x100008af, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008af, 8) | (unique, 0x23700, 8) | inferred |
| 214 | 0x749924 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 215 | 0x749924 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000847, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000847, 8), (const, 0x8, 8) | inferred |
| 216 | 0x74992c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 217 | 0x749934 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x14, 8) | inferred |
| 218 | 0x749944 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 219 | 0x749944 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 220 | 0x749944 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x3f800000, 4) | inferred |
| 221 | 0x749948 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x4039999a, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x4039999a, 4) | inferred |
| 222 | 0x74994c | (ram, 0x32b450, 8)((unique, 0x23700, 8), (const, 0x3ecccccd, 4), (unique, 0x100008b7, 8), (const, 0xa, 1), (const, 0xa, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (... | inferred |
| 223 | 0x74994c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1c4, 4) | inferred |
| 224 | 0x74994c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1c4, 4) | inferred |
| 225 | 0x74994c | (ram, 0xd9f438, 1) = indirect((ram, 0xd9f438, 1), (const, 0x1c4, 4)) | (ram, 0xd9f438, 1) | (ram, 0xd9f438, 1), (const, 0x1c4, 4) | inferred |
| 226 | 0x74994c | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x1c4, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x1c4, 4) | inferred |
| 227 | 0x74994c | (ram, 0xd9f470, 1) = indirect((ram, 0xd9f470, 1), (const, 0x1c4, 4)) | (ram, 0xd9f470, 1) | (ram, 0xd9f470, 1), (const, 0x1c4, 4) | inferred |
| 228 | 0x74994c | (ram, 0xd9f478, 8) = indirect((ram, 0xd9f478, 8), (const, 0x1c4, 4)) | (ram, 0xd9f478, 8) | (ram, 0xd9f478, 8), (const, 0x1c4, 4) | inferred |
| 229 | 0x74994c | (ram, 0xd9f4a8, 1) = indirect((ram, 0xd9f4a8, 1), (const, 0x1c4, 4)) | (ram, 0xd9f4a8, 1) | (ram, 0xd9f4a8, 1), (const, 0x1c4, 4) | inferred |
| 230 | 0x74994c | (ram, 0xd9f4b0, 8) = indirect((ram, 0xd9f4b0, 8), (const, 0x1c4, 4)) | (ram, 0xd9f4b0, 8) | (ram, 0xd9f4b0, 8), (const, 0x1c4, 4) | inferred |
| 231 | 0x74994c | (ram, 0xd9f4e0, 1) = indirect((ram, 0xd9f4e0, 1), (const, 0x1c4, 4)) | (ram, 0xd9f4e0, 1) | (ram, 0xd9f4e0, 1), (const, 0x1c4, 4) | inferred |
| 232 | 0x74994c | (ram, 0xd9f4e8, 8) = indirect((ram, 0xd9f4e8, 8), (const, 0x1c4, 4)) | (ram, 0xd9f4e8, 8) | (ram, 0xd9f4e8, 8), (const, 0x1c4, 4) | inferred |
| 233 | 0x74994c | (unique, 0x100008b7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008b7, 8) | (unique, 0x23700, 8) | inferred |
| 234 | 0x749950 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 235 | 0x749950 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000847, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000847, 8), (const, 0x8, 8) | inferred |
| 236 | 0x749954 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 237 | 0x749960 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x14, 8) | inferred |
| 238 | 0x74996c | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 239 | 0x74996c | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 240 | 0x74996c | (stack, 0xffffffffffffff84, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x3f800000, 4) | inferred |
| 241 | 0x749970 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x4019999a, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x4019999a, 4) | inferred |
| 242 | 0x749974 | (ram, 0x32b450, 8)((unique, 0x23700, 8), (const, 0x3ecccccd, 4), (unique, 0x100008bf, 8), (const, 0xb, 1), (const, 0xb, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (... | inferred |
| 243 | 0x749974 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1e2, 4) | inferred |
| 244 | 0x749974 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1e2, 4) | inferred |
| 245 | 0x749974 | (ram, 0xd9f438, 1) = indirect((ram, 0xd9f438, 1), (const, 0x1e2, 4)) | (ram, 0xd9f438, 1) | (ram, 0xd9f438, 1), (const, 0x1e2, 4) | inferred |
| 246 | 0x749974 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x1e2, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x1e2, 4) | inferred |
| 247 | 0x749974 | (ram, 0xd9f470, 1) = indirect((ram, 0xd9f470, 1), (const, 0x1e2, 4)) | (ram, 0xd9f470, 1) | (ram, 0xd9f470, 1), (const, 0x1e2, 4) | inferred |
| 248 | 0x749974 | (ram, 0xd9f478, 8) = indirect((ram, 0xd9f478, 8), (const, 0x1e2, 4)) | (ram, 0xd9f478, 8) | (ram, 0xd9f478, 8), (const, 0x1e2, 4) | inferred |
| 249 | 0x749974 | (ram, 0xd9f4a8, 1) = indirect((ram, 0xd9f4a8, 1), (const, 0x1e2, 4)) | (ram, 0xd9f4a8, 1) | (ram, 0xd9f4a8, 1), (const, 0x1e2, 4) | inferred |
| 250 | 0x749974 | (ram, 0xd9f4b0, 8) = indirect((ram, 0xd9f4b0, 8), (const, 0x1e2, 4)) | (ram, 0xd9f4b0, 8) | (ram, 0xd9f4b0, 8), (const, 0x1e2, 4) | inferred |
| 251 | 0x749974 | (ram, 0xd9f4e0, 1) = indirect((ram, 0xd9f4e0, 1), (const, 0x1e2, 4)) | (ram, 0xd9f4e0, 1) | (ram, 0xd9f4e0, 1), (const, 0x1e2, 4) | inferred |
| 252 | 0x749974 | (ram, 0xd9f4e8, 8) = indirect((ram, 0xd9f4e8, 8), (const, 0x1e2, 4)) | (ram, 0xd9f4e8, 8) | (ram, 0xd9f4e8, 8), (const, 0x1e2, 4) | inferred |
| 253 | 0x749974 | (unique, 0x100008bf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008bf, 8) | (unique, 0x23700, 8) | inferred |
| 254 | 0x749978 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 255 | 0x749978 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000847, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000847, 8), (const, 0x8, 8) | inferred |
| 256 | 0x74997c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 257 | 0x749988 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0xc, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc, 8), (const, 0x14, 8) | inferred |
| 258 | 0x749994 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 259 | 0x749994 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 260 | 0x749994 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x3f800000, 4) | inferred |
| 261 | 0x749998 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x3ff33333, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x3ff33333, 4) | inferred |
| 262 | 0x74999c | (ram, 0x32b450, 8)((unique, 0x23700, 8), (const, 0x3ecccccd, 4), (unique, 0x100008c7, 8), (const, 0xc, 1), (const, 0xc, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (... | inferred |
| 263 | 0x74999c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x204, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x204, 4) | inferred |
| 264 | 0x74999c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x204, 4) | inferred |
| 265 | 0x74999c | (ram, 0xd9f438, 1) = indirect((ram, 0xd9f438, 1), (const, 0x204, 4)) | (ram, 0xd9f438, 1) | (ram, 0xd9f438, 1), (const, 0x204, 4) | inferred |
| 266 | 0x74999c | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x204, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x204, 4) | inferred |
| 267 | 0x74999c | (ram, 0xd9f470, 1) = indirect((ram, 0xd9f470, 1), (const, 0x204, 4)) | (ram, 0xd9f470, 1) | (ram, 0xd9f470, 1), (const, 0x204, 4) | inferred |
| 268 | 0x74999c | (ram, 0xd9f478, 8) = indirect((ram, 0xd9f478, 8), (const, 0x204, 4)) | (ram, 0xd9f478, 8) | (ram, 0xd9f478, 8), (const, 0x204, 4) | inferred |
| 269 | 0x74999c | (ram, 0xd9f4a8, 1) = indirect((ram, 0xd9f4a8, 1), (const, 0x204, 4)) | (ram, 0xd9f4a8, 1) | (ram, 0xd9f4a8, 1), (const, 0x204, 4) | inferred |
| 270 | 0x74999c | (ram, 0xd9f4b0, 8) = indirect((ram, 0xd9f4b0, 8), (const, 0x204, 4)) | (ram, 0xd9f4b0, 8) | (ram, 0xd9f4b0, 8), (const, 0x204, 4) | inferred |
| 271 | 0x74999c | (ram, 0xd9f4e0, 1) = indirect((ram, 0xd9f4e0, 1), (const, 0x204, 4)) | (ram, 0xd9f4e0, 1) | (ram, 0xd9f4e0, 1), (const, 0x204, 4) | inferred |
| 272 | 0x74999c | (ram, 0xd9f4e8, 8) = indirect((ram, 0xd9f4e8, 8), (const, 0x204, 4)) | (ram, 0xd9f4e8, 8) | (ram, 0xd9f4e8, 8), (const, 0x204, 4) | inferred |
| 273 | 0x74999c | (unique, 0x100008c7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008c7, 8) | (unique, 0x23700, 8) | inferred |
| 274 | 0x7499a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 275 | 0x7499a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000847, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000847, 8), (const, 0x8, 8) | inferred |
| 276 | 0x7499a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 277 | 0x7499b0 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x14, 8) | inferred |
| 278 | 0x7499bc | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 279 | 0x7499bc | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 280 | 0x7499bc | (stack, 0xffffffffffffff84, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x3f800000, 4) | inferred |
| 281 | 0x7499c0 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x3fb33333, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x3fb33333, 4) | inferred |
| 282 | 0x7499c4 | (ram, 0x32b450, 8)((unique, 0x23700, 8), (const, 0x3ecccccd, 4), (unique, 0x100008cf, 8), (const, 0xd, 1), (const, 0xd, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (... | inferred |
| 283 | 0x7499c4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x222, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x222, 4) | inferred |
| 284 | 0x7499c4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x222, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x222, 4) | inferred |
| 285 | 0x7499c4 | (ram, 0xd9f438, 1) = indirect((ram, 0xd9f438, 1), (const, 0x222, 4)) | (ram, 0xd9f438, 1) | (ram, 0xd9f438, 1), (const, 0x222, 4) | inferred |
| 286 | 0x7499c4 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x222, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x222, 4) | inferred |
| 287 | 0x7499c4 | (ram, 0xd9f470, 1) = indirect((ram, 0xd9f470, 1), (const, 0x222, 4)) | (ram, 0xd9f470, 1) | (ram, 0xd9f470, 1), (const, 0x222, 4) | inferred |
| 288 | 0x7499c4 | (ram, 0xd9f478, 8) = indirect((ram, 0xd9f478, 8), (const, 0x222, 4)) | (ram, 0xd9f478, 8) | (ram, 0xd9f478, 8), (const, 0x222, 4) | inferred |
| 289 | 0x7499c4 | (ram, 0xd9f4a8, 1) = indirect((ram, 0xd9f4a8, 1), (const, 0x222, 4)) | (ram, 0xd9f4a8, 1) | (ram, 0xd9f4a8, 1), (const, 0x222, 4) | inferred |
| 290 | 0x7499c4 | (ram, 0xd9f4b0, 8) = indirect((ram, 0xd9f4b0, 8), (const, 0x222, 4)) | (ram, 0xd9f4b0, 8) | (ram, 0xd9f4b0, 8), (const, 0x222, 4) | inferred |
| 291 | 0x7499c4 | (ram, 0xd9f4e0, 1) = indirect((ram, 0xd9f4e0, 1), (const, 0x222, 4)) | (ram, 0xd9f4e0, 1) | (ram, 0xd9f4e0, 1), (const, 0x222, 4) | inferred |
| 292 | 0x7499c4 | (ram, 0xd9f4e8, 8) = indirect((ram, 0xd9f4e8, 8), (const, 0x222, 4)) | (ram, 0xd9f4e8, 8) | (ram, 0xd9f4e8, 8), (const, 0x222, 4) | inferred |
| 293 | 0x7499c4 | (unique, 0x100008cf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008cf, 8) | (unique, 0x23700, 8) | inferred |
| 294 | 0x7499c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 295 | 0x7499c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000847, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000847, 8), (const, 0x8, 8) | inferred |
| 296 | 0x7499cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 297 | 0x7499d8 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x14, 8) | inferred |
| 298 | 0x7499e4 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 299 | 0x7499e4 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 300 | 0x7499e4 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x3f800000, 4) | inferred |
| 301 | 0x7499e8 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x3f666666, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x3f666666, 4) | inferred |
| 302 | 0x7499ec | (ram, 0x32b450, 8)((unique, 0x23700, 8), (const, 0x3ecccccd, 4), (unique, 0x100008d7, 8), (const, 0xe, 1), (const, 0xe, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (... | inferred |
| 303 | 0x7499ec | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x244, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x244, 4) | inferred |
| 304 | 0x7499ec | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x244, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x244, 4) | inferred |
| 305 | 0x7499ec | (ram, 0xd9f438, 1) = indirect((ram, 0xd9f438, 1), (const, 0x244, 4)) | (ram, 0xd9f438, 1) | (ram, 0xd9f438, 1), (const, 0x244, 4) | inferred |
| 306 | 0x7499ec | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x244, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x244, 4) | inferred |
| 307 | 0x7499ec | (ram, 0xd9f470, 1) = indirect((ram, 0xd9f470, 1), (const, 0x244, 4)) | (ram, 0xd9f470, 1) | (ram, 0xd9f470, 1), (const, 0x244, 4) | inferred |
| 308 | 0x7499ec | (ram, 0xd9f478, 8) = indirect((ram, 0xd9f478, 8), (const, 0x244, 4)) | (ram, 0xd9f478, 8) | (ram, 0xd9f478, 8), (const, 0x244, 4) | inferred |
| 309 | 0x7499ec | (ram, 0xd9f4a8, 1) = indirect((ram, 0xd9f4a8, 1), (const, 0x244, 4)) | (ram, 0xd9f4a8, 1) | (ram, 0xd9f4a8, 1), (const, 0x244, 4) | inferred |
| 310 | 0x7499ec | (ram, 0xd9f4b0, 8) = indirect((ram, 0xd9f4b0, 8), (const, 0x244, 4)) | (ram, 0xd9f4b0, 8) | (ram, 0xd9f4b0, 8), (const, 0x244, 4) | inferred |
| 311 | 0x7499ec | (ram, 0xd9f4e0, 1) = indirect((ram, 0xd9f4e0, 1), (const, 0x244, 4)) | (ram, 0xd9f4e0, 1) | (ram, 0xd9f4e0, 1), (const, 0x244, 4) | inferred |
| 312 | 0x7499ec | (ram, 0xd9f4e8, 8) = indirect((ram, 0xd9f4e8, 8), (const, 0x244, 4)) | (ram, 0xd9f4e8, 8) | (ram, 0xd9f4e8, 8), (const, 0x244, 4) | inferred |
| 313 | 0x7499ec | (unique, 0x100008d7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008d7, 8) | (unique, 0x23700, 8) | inferred |
| 314 | 0x7499f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 315 | 0x7499f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000847, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000847, 8), (const, 0x8, 8) | inferred |
| 316 | 0x7499f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 317 | 0x749a00 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x14, 8) | inferred |
| 318 | 0x749a0c | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 319 | 0x749a0c | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 320 | 0x749a0c | (stack, 0xffffffffffffff84, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x3f800000, 4) | inferred |
| 321 | 0x749a10 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x3ecccccd, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x3ecccccd, 4) | inferred |
| 322 | 0x749a14 | (ram, 0x32b450, 8)((unique, 0x23700, 8), (const, 0x3ecccccd, 4), (unique, 0x100008df, 8), (const, 0xf, 1), (const, 0xf, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (... | inferred |
| 323 | 0x749a14 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x266, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x266, 4) | inferred |
| 324 | 0x749a14 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x266, 4) | inferred |
| 325 | 0x749a14 | (ram, 0xd9f438, 1) = indirect((ram, 0xd9f438, 1), (const, 0x266, 4)) | (ram, 0xd9f438, 1) | (ram, 0xd9f438, 1), (const, 0x266, 4) | inferred |
| 326 | 0x749a14 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x266, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x266, 4) | inferred |
| 327 | 0x749a14 | (ram, 0xd9f470, 1) = indirect((ram, 0xd9f470, 1), (const, 0x266, 4)) | (ram, 0xd9f470, 1) | (ram, 0xd9f470, 1), (const, 0x266, 4) | inferred |
| 328 | 0x749a14 | (ram, 0xd9f478, 8) = indirect((ram, 0xd9f478, 8), (const, 0x266, 4)) | (ram, 0xd9f478, 8) | (ram, 0xd9f478, 8), (const, 0x266, 4) | inferred |
| 329 | 0x749a14 | (ram, 0xd9f4a8, 1) = indirect((ram, 0xd9f4a8, 1), (const, 0x266, 4)) | (ram, 0xd9f4a8, 1) | (ram, 0xd9f4a8, 1), (const, 0x266, 4) | inferred |
| 330 | 0x749a14 | (ram, 0xd9f4b0, 8) = indirect((ram, 0xd9f4b0, 8), (const, 0x266, 4)) | (ram, 0xd9f4b0, 8) | (ram, 0xd9f4b0, 8), (const, 0x266, 4) | inferred |
| 331 | 0x749a14 | (ram, 0xd9f4e0, 1) = indirect((ram, 0xd9f4e0, 1), (const, 0x266, 4)) | (ram, 0xd9f4e0, 1) | (ram, 0xd9f4e0, 1), (const, 0x266, 4) | inferred |
| 332 | 0x749a14 | (ram, 0xd9f4e8, 8) = indirect((ram, 0xd9f4e8, 8), (const, 0x266, 4)) | (ram, 0xd9f4e8, 8) | (ram, 0xd9f4e8, 8), (const, 0x266, 4) | inferred |
| 333 | 0x749a14 | (unique, 0x100008df, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008df, 8) | (unique, 0x23700, 8) | inferred |
| 334 | 0x749a18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 335 | 0x749a18 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000847, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000847, 8), (const, 0x8, 8) | inferred |
| 336 | 0x749a20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 337 | 0x749a28 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x14, 8) | inferred |
| 338 | 0x749a38 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 339 | 0x749a38 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 340 | 0x749a38 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x3fc00000, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x3fc00000, 4) | inferred |
| 341 | 0x749a3c | (stack, 0xffffffffffffff88, 4) = copy((const, 0x4039999a, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x4039999a, 4) | inferred |
| 342 | 0x749a40 | (ram, 0x32b450, 8)((unique, 0x23700, 8), (const, 0x3ecccccd, 4), (unique, 0x100008e7, 8), (const, 0x10, 1), (const, 0x10, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (... | inferred |
| 343 | 0x749a40 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x286, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x286, 4) | inferred |
| 344 | 0x749a40 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x286, 4) | inferred |
| 345 | 0x749a40 | (ram, 0xd9f438, 1) = indirect((ram, 0xd9f438, 1), (const, 0x286, 4)) | (ram, 0xd9f438, 1) | (ram, 0xd9f438, 1), (const, 0x286, 4) | inferred |
| 346 | 0x749a40 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x286, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x286, 4) | inferred |
| 347 | 0x749a40 | (ram, 0xd9f470, 1) = indirect((ram, 0xd9f470, 1), (const, 0x286, 4)) | (ram, 0xd9f470, 1) | (ram, 0xd9f470, 1), (const, 0x286, 4) | inferred |
| 348 | 0x749a40 | (ram, 0xd9f478, 8) = indirect((ram, 0xd9f478, 8), (const, 0x286, 4)) | (ram, 0xd9f478, 8) | (ram, 0xd9f478, 8), (const, 0x286, 4) | inferred |
| 349 | 0x749a40 | (ram, 0xd9f4a8, 1) = indirect((ram, 0xd9f4a8, 1), (const, 0x286, 4)) | (ram, 0xd9f4a8, 1) | (ram, 0xd9f4a8, 1), (const, 0x286, 4) | inferred |
| 350 | 0x749a40 | (ram, 0xd9f4b0, 8) = indirect((ram, 0xd9f4b0, 8), (const, 0x286, 4)) | (ram, 0xd9f4b0, 8) | (ram, 0xd9f4b0, 8), (const, 0x286, 4) | inferred |
| 351 | 0x749a40 | (ram, 0xd9f4e0, 1) = indirect((ram, 0xd9f4e0, 1), (const, 0x286, 4)) | (ram, 0xd9f4e0, 1) | (ram, 0xd9f4e0, 1), (const, 0x286, 4) | inferred |
| 352 | 0x749a40 | (ram, 0xd9f4e8, 8) = indirect((ram, 0xd9f4e8, 8), (const, 0x286, 4)) | (ram, 0xd9f4e8, 8) | (ram, 0xd9f4e8, 8), (const, 0x286, 4) | inferred |
| 353 | 0x749a40 | (unique, 0x100008e7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008e7, 8) | (unique, 0x23700, 8) | inferred |
| 354 | 0x749a44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 355 | 0x749a44 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000847, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000847, 8), (const, 0x8, 8) | inferred |
| 356 | 0x749a48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 357 | 0x749a54 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x11, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x11, 8), (const, 0x14, 8) | inferred |
| 358 | 0x749a60 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 359 | 0x749a60 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 360 | 0x749a60 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x3fc00000, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x3fc00000, 4) | inferred |
| 361 | 0x749a64 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x4019999a, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x4019999a, 4) | inferred |
| 362 | 0x749a68 | (ram, 0x32b450, 8)((unique, 0x23700, 8), (const, 0x3ecccccd, 4), (unique, 0x100008ef, 8), (const, 0x11, 1), (const, 0x11, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (... | inferred |
| 363 | 0x749a68 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x2a4, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x2a4, 4) | inferred |
| 364 | 0x749a68 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2a4, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2a4, 4) | inferred |
| 365 | 0x749a68 | (ram, 0xd9f438, 1) = indirect((ram, 0xd9f438, 1), (const, 0x2a4, 4)) | (ram, 0xd9f438, 1) | (ram, 0xd9f438, 1), (const, 0x2a4, 4) | inferred |
| 366 | 0x749a68 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x2a4, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x2a4, 4) | inferred |
| 367 | 0x749a68 | (ram, 0xd9f470, 1) = indirect((ram, 0xd9f470, 1), (const, 0x2a4, 4)) | (ram, 0xd9f470, 1) | (ram, 0xd9f470, 1), (const, 0x2a4, 4) | inferred |
| 368 | 0x749a68 | (ram, 0xd9f478, 8) = indirect((ram, 0xd9f478, 8), (const, 0x2a4, 4)) | (ram, 0xd9f478, 8) | (ram, 0xd9f478, 8), (const, 0x2a4, 4) | inferred |
| 369 | 0x749a68 | (ram, 0xd9f4a8, 1) = indirect((ram, 0xd9f4a8, 1), (const, 0x2a4, 4)) | (ram, 0xd9f4a8, 1) | (ram, 0xd9f4a8, 1), (const, 0x2a4, 4) | inferred |
| 370 | 0x749a68 | (ram, 0xd9f4b0, 8) = indirect((ram, 0xd9f4b0, 8), (const, 0x2a4, 4)) | (ram, 0xd9f4b0, 8) | (ram, 0xd9f4b0, 8), (const, 0x2a4, 4) | inferred |
| 371 | 0x749a68 | (ram, 0xd9f4e0, 1) = indirect((ram, 0xd9f4e0, 1), (const, 0x2a4, 4)) | (ram, 0xd9f4e0, 1) | (ram, 0xd9f4e0, 1), (const, 0x2a4, 4) | inferred |
| 372 | 0x749a68 | (ram, 0xd9f4e8, 8) = indirect((ram, 0xd9f4e8, 8), (const, 0x2a4, 4)) | (ram, 0xd9f4e8, 8) | (ram, 0xd9f4e8, 8), (const, 0x2a4, 4) | inferred |
| 373 | 0x749a68 | (unique, 0x100008ef, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008ef, 8) | (unique, 0x23700, 8) | inferred |
| 374 | 0x749a6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 375 | 0x749a6c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000847, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000847, 8), (const, 0x8, 8) | inferred |
| 376 | 0x749a70 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 377 | 0x749a7c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x12, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x12, 8), (const, 0x14, 8) | inferred |
| 378 | 0x749a88 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 379 | 0x749a88 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 380 | 0x749a88 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x3fc00000, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x3fc00000, 4) | inferred |
| 381 | 0x749a8c | (stack, 0xffffffffffffff88, 4) = copy((const, 0x3ff33333, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x3ff33333, 4) | inferred |
| 382 | 0x749a90 | (ram, 0x32b450, 8)((unique, 0x23700, 8), (const, 0x3ecccccd, 4), (unique, 0x100008f7, 8), (const, 0x12, 1), (const, 0x12, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (... | inferred |
| 383 | 0x749a90 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x2c2, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x2c2, 4) | inferred |
| 384 | 0x749a90 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2c2, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2c2, 4) | inferred |
| 385 | 0x749a90 | (ram, 0xd9f438, 1) = indirect((ram, 0xd9f438, 1), (const, 0x2c2, 4)) | (ram, 0xd9f438, 1) | (ram, 0xd9f438, 1), (const, 0x2c2, 4) | inferred |
| 386 | 0x749a90 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x2c2, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x2c2, 4) | inferred |
| 387 | 0x749a90 | (ram, 0xd9f470, 1) = indirect((ram, 0xd9f470, 1), (const, 0x2c2, 4)) | (ram, 0xd9f470, 1) | (ram, 0xd9f470, 1), (const, 0x2c2, 4) | inferred |
| 388 | 0x749a90 | (ram, 0xd9f478, 8) = indirect((ram, 0xd9f478, 8), (const, 0x2c2, 4)) | (ram, 0xd9f478, 8) | (ram, 0xd9f478, 8), (const, 0x2c2, 4) | inferred |
| 389 | 0x749a90 | (ram, 0xd9f4a8, 1) = indirect((ram, 0xd9f4a8, 1), (const, 0x2c2, 4)) | (ram, 0xd9f4a8, 1) | (ram, 0xd9f4a8, 1), (const, 0x2c2, 4) | inferred |
| 390 | 0x749a90 | (ram, 0xd9f4b0, 8) = indirect((ram, 0xd9f4b0, 8), (const, 0x2c2, 4)) | (ram, 0xd9f4b0, 8) | (ram, 0xd9f4b0, 8), (const, 0x2c2, 4) | inferred |
| 391 | 0x749a90 | (ram, 0xd9f4e0, 1) = indirect((ram, 0xd9f4e0, 1), (const, 0x2c2, 4)) | (ram, 0xd9f4e0, 1) | (ram, 0xd9f4e0, 1), (const, 0x2c2, 4) | inferred |
| 392 | 0x749a90 | (ram, 0xd9f4e8, 8) = indirect((ram, 0xd9f4e8, 8), (const, 0x2c2, 4)) | (ram, 0xd9f4e8, 8) | (ram, 0xd9f4e8, 8), (const, 0x2c2, 4) | inferred |
| 393 | 0x749a90 | (unique, 0x100008f7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008f7, 8) | (unique, 0x23700, 8) | inferred |
| 394 | 0x749a94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 395 | 0x749a94 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000847, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000847, 8), (const, 0x8, 8) | inferred |
| 396 | 0x749a98 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 397 | 0x749aa4 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x13, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x13, 8), (const, 0x14, 8) | inferred |
| 398 | 0x749ab0 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 399 | 0x749ab0 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 400 | 0x749ab0 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x3fc00000, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x3fc00000, 4) | inferred |
| 401 | 0x749ab4 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x3fb33333, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x3fb33333, 4) | inferred |
| 402 | 0x749ab8 | (ram, 0x32b450, 8)((unique, 0x23700, 8), (const, 0x3ecccccd, 4), (unique, 0x100008ff, 8), (const, 0x13, 1), (const, 0x13, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (... | inferred |
| 403 | 0x749ab8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x2e0, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x2e0, 4) | inferred |
| 404 | 0x749ab8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2e0, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2e0, 4) | inferred |
| 405 | 0x749ab8 | (ram, 0xd9f438, 1) = indirect((ram, 0xd9f438, 1), (const, 0x2e0, 4)) | (ram, 0xd9f438, 1) | (ram, 0xd9f438, 1), (const, 0x2e0, 4) | inferred |
| 406 | 0x749ab8 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x2e0, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x2e0, 4) | inferred |
| 407 | 0x749ab8 | (ram, 0xd9f470, 1) = indirect((ram, 0xd9f470, 1), (const, 0x2e0, 4)) | (ram, 0xd9f470, 1) | (ram, 0xd9f470, 1), (const, 0x2e0, 4) | inferred |
| 408 | 0x749ab8 | (ram, 0xd9f478, 8) = indirect((ram, 0xd9f478, 8), (const, 0x2e0, 4)) | (ram, 0xd9f478, 8) | (ram, 0xd9f478, 8), (const, 0x2e0, 4) | inferred |
| 409 | 0x749ab8 | (ram, 0xd9f4a8, 1) = indirect((ram, 0xd9f4a8, 1), (const, 0x2e0, 4)) | (ram, 0xd9f4a8, 1) | (ram, 0xd9f4a8, 1), (const, 0x2e0, 4) | inferred |
| 410 | 0x749ab8 | (ram, 0xd9f4b0, 8) = indirect((ram, 0xd9f4b0, 8), (const, 0x2e0, 4)) | (ram, 0xd9f4b0, 8) | (ram, 0xd9f4b0, 8), (const, 0x2e0, 4) | inferred |
| 411 | 0x749ab8 | (ram, 0xd9f4e0, 1) = indirect((ram, 0xd9f4e0, 1), (const, 0x2e0, 4)) | (ram, 0xd9f4e0, 1) | (ram, 0xd9f4e0, 1), (const, 0x2e0, 4) | inferred |
| 412 | 0x749ab8 | (ram, 0xd9f4e8, 8) = indirect((ram, 0xd9f4e8, 8), (const, 0x2e0, 4)) | (ram, 0xd9f4e8, 8) | (ram, 0xd9f4e8, 8), (const, 0x2e0, 4) | inferred |
| 413 | 0x749ab8 | (unique, 0x100008ff, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008ff, 8) | (unique, 0x23700, 8) | inferred |
| 414 | 0x749abc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 415 | 0x749abc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000847, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000847, 8), (const, 0x8, 8) | inferred |
| 416 | 0x749ac0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 417 | 0x749acc | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x14, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x14, 8), (const, 0x14, 8) | inferred |
| 418 | 0x749ad8 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 419 | 0x749ad8 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 420 | 0x749ad8 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x3fc00000, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x3fc00000, 4) | inferred |
| 421 | 0x749adc | (stack, 0xffffffffffffff88, 4) = copy((const, 0x3f666666, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x3f666666, 4) | inferred |
| 422 | 0x749ae0 | (ram, 0x32b450, 8)((unique, 0x23700, 8), (const, 0x3ecccccd, 4), (unique, 0x10000907, 8), (const, 0x14, 1), (const, 0x14, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (... | inferred |
| 423 | 0x749ae0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x2fe, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x2fe, 4) | inferred |
| 424 | 0x749ae0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2fe, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2fe, 4) | inferred |
| 425 | 0x749ae0 | (ram, 0xd9f438, 1) = indirect((ram, 0xd9f438, 1), (const, 0x2fe, 4)) | (ram, 0xd9f438, 1) | (ram, 0xd9f438, 1), (const, 0x2fe, 4) | inferred |
| 426 | 0x749ae0 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x2fe, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x2fe, 4) | inferred |
| 427 | 0x749ae0 | (ram, 0xd9f470, 1) = indirect((ram, 0xd9f470, 1), (const, 0x2fe, 4)) | (ram, 0xd9f470, 1) | (ram, 0xd9f470, 1), (const, 0x2fe, 4) | inferred |
| 428 | 0x749ae0 | (ram, 0xd9f478, 8) = indirect((ram, 0xd9f478, 8), (const, 0x2fe, 4)) | (ram, 0xd9f478, 8) | (ram, 0xd9f478, 8), (const, 0x2fe, 4) | inferred |
| 429 | 0x749ae0 | (ram, 0xd9f4a8, 1) = indirect((ram, 0xd9f4a8, 1), (const, 0x2fe, 4)) | (ram, 0xd9f4a8, 1) | (ram, 0xd9f4a8, 1), (const, 0x2fe, 4) | inferred |
| 430 | 0x749ae0 | (ram, 0xd9f4b0, 8) = indirect((ram, 0xd9f4b0, 8), (const, 0x2fe, 4)) | (ram, 0xd9f4b0, 8) | (ram, 0xd9f4b0, 8), (const, 0x2fe, 4) | inferred |
| 431 | 0x749ae0 | (ram, 0xd9f4e0, 1) = indirect((ram, 0xd9f4e0, 1), (const, 0x2fe, 4)) | (ram, 0xd9f4e0, 1) | (ram, 0xd9f4e0, 1), (const, 0x2fe, 4) | inferred |
| 432 | 0x749ae0 | (ram, 0xd9f4e8, 8) = indirect((ram, 0xd9f4e8, 8), (const, 0x2fe, 4)) | (ram, 0xd9f4e8, 8) | (ram, 0xd9f4e8, 8), (const, 0x2fe, 4) | inferred |
| 433 | 0x749ae0 | (unique, 0x10000907, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000907, 8) | (unique, 0x23700, 8) | inferred |
| 434 | 0x749ae4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 435 | 0x749ae4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000847, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000847, 8), (const, 0x8, 8) | inferred |
| 436 | 0x749ae8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 437 | 0x749af4 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x15, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x15, 8), (const, 0x14, 8) | inferred |
| 438 | 0x749b00 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 439 | 0x749b00 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 440 | 0x749b00 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x3fc00000, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x3fc00000, 4) | inferred |
| 441 | 0x749b04 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x3ecccccd, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x3ecccccd, 4) | inferred |
| 442 | 0x749b08 | (ram, 0x32b450, 8)((unique, 0x23700, 8), (const, 0x3ecccccd, 4), (unique, 0x1000090f, 8), (const, 0x15, 1), (const, 0x15, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (... | inferred |
| 443 | 0x749b08 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x31c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x31c, 4) | inferred |
| 444 | 0x749b08 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x31c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x31c, 4) | inferred |
| 445 | 0x749b08 | (ram, 0xd9f438, 1) = indirect((ram, 0xd9f438, 1), (const, 0x31c, 4)) | (ram, 0xd9f438, 1) | (ram, 0xd9f438, 1), (const, 0x31c, 4) | inferred |
| 446 | 0x749b08 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x31c, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x31c, 4) | inferred |
| 447 | 0x749b08 | (ram, 0xd9f470, 1) = indirect((ram, 0xd9f470, 1), (const, 0x31c, 4)) | (ram, 0xd9f470, 1) | (ram, 0xd9f470, 1), (const, 0x31c, 4) | inferred |
| 448 | 0x749b08 | (ram, 0xd9f478, 8) = indirect((ram, 0xd9f478, 8), (const, 0x31c, 4)) | (ram, 0xd9f478, 8) | (ram, 0xd9f478, 8), (const, 0x31c, 4) | inferred |
| 449 | 0x749b08 | (ram, 0xd9f4a8, 1) = indirect((ram, 0xd9f4a8, 1), (const, 0x31c, 4)) | (ram, 0xd9f4a8, 1) | (ram, 0xd9f4a8, 1), (const, 0x31c, 4) | inferred |
| 450 | 0x749b08 | (ram, 0xd9f4b0, 8) = indirect((ram, 0xd9f4b0, 8), (const, 0x31c, 4)) | (ram, 0xd9f4b0, 8) | (ram, 0xd9f4b0, 8), (const, 0x31c, 4) | inferred |
| 451 | 0x749b08 | (ram, 0xd9f4e0, 1) = indirect((ram, 0xd9f4e0, 1), (const, 0x31c, 4)) | (ram, 0xd9f4e0, 1) | (ram, 0xd9f4e0, 1), (const, 0x31c, 4) | inferred |
| 452 | 0x749b08 | (ram, 0xd9f4e8, 8) = indirect((ram, 0xd9f4e8, 8), (const, 0x31c, 4)) | (ram, 0xd9f4e8, 8) | (ram, 0xd9f4e8, 8), (const, 0x31c, 4) | inferred |
| 453 | 0x749b08 | (unique, 0x1000090f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000090f, 8) | (unique, 0x23700, 8) | inferred |
| 454 | 0x749b10 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 455 | 0x749b10 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 456 | 0x749b10 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x3f400000, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x3f400000, 4) | inferred |
| 457 | 0x749b28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 458 | 0x749b2c | (stack, 0xffffffffffffff88, 4) = copy((const, 0x3fd33333, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x3fd33333, 4) | inferred |
| 459 | 0x749b30 | (ram, 0x319ee0, 8)((unique, 0x10000277, 8), (const, 0x400147ae, 4), (unique, 0x10000917, 8)) |  | (ram, 0x319ee0, 8), (unique, 0x10000277, 8), (const, 0x400147ae, 4)... | inferred |
| 460 | 0x749b30 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x33c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x33c, 4) | inferred |
| 461 | 0x749b30 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x33c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x33c, 4) | inferred |
| 462 | 0x749b30 | (ram, 0xd9f438, 1) = indirect((ram, 0xd9f438, 1), (const, 0x33c, 4)) | (ram, 0xd9f438, 1) | (ram, 0xd9f438, 1), (const, 0x33c, 4) | inferred |
| 463 | 0x749b30 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x33c, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x33c, 4) | inferred |
| 464 | 0x749b30 | (ram, 0xd9f470, 1) = indirect((ram, 0xd9f470, 1), (const, 0x33c, 4)) | (ram, 0xd9f470, 1) | (ram, 0xd9f470, 1), (const, 0x33c, 4) | inferred |
| 465 | 0x749b30 | (ram, 0xd9f478, 8) = indirect((ram, 0xd9f478, 8), (const, 0x33c, 4)) | (ram, 0xd9f478, 8) | (ram, 0xd9f478, 8), (const, 0x33c, 4) | inferred |
| 466 | 0x749b30 | (ram, 0xd9f4a8, 1) = indirect((ram, 0xd9f4a8, 1), (const, 0x33c, 4)) | (ram, 0xd9f4a8, 1) | (ram, 0xd9f4a8, 1), (const, 0x33c, 4) | inferred |
| 467 | 0x749b30 | (ram, 0xd9f4b0, 8) = indirect((ram, 0xd9f4b0, 8), (const, 0x33c, 4)) | (ram, 0xd9f4b0, 8) | (ram, 0xd9f4b0, 8), (const, 0x33c, 4) | inferred |
| 468 | 0x749b30 | (ram, 0xd9f4e0, 1) = indirect((ram, 0xd9f4e0, 1), (const, 0x33c, 4)) | (ram, 0xd9f4e0, 1) | (ram, 0xd9f4e0, 1), (const, 0x33c, 4) | inferred |
| 469 | 0x749b30 | (ram, 0xd9f4e8, 8) = indirect((ram, 0xd9f4e8, 8), (const, 0x33c, 4)) | (ram, 0xd9f4e8, 8) | (ram, 0xd9f4e8, 8), (const, 0x33c, 4) | inferred |
| 470 | 0x749b30 | (unique, 0x1000026f, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f410, 8)) | (unique, 0x1000026f, 8) | (const, 0x0, 8), (const, 0xd9f410, 8) | inferred |
| 471 | 0x749b30 | (unique, 0x1000050f, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x0, 8)) | (unique, 0x1000050f, 8) | (unique, 0x1000026f, 8), (const, 0x0, 8) | inferred |
| 472 | 0x749b30 | (unique, 0x10000277, 8) = ptrsub((unique, 0x1000050f, 8), (const, 0x18, 8)) | (unique, 0x10000277, 8) | (unique, 0x1000050f, 8), (const, 0x18, 8) | inferred |
| 473 | 0x749b30 | (unique, 0x10000917, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000917, 8) | (unique, 0x23700, 8) | inferred |
| 474 | 0x749b5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 475 | 0x749b68 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 476 | 0x749b68 | (stack, 0xffffffffffffff80, 4) = copy((const, 0xbecccccd, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0xbecccccd, 4) | inferred |
| 477 | 0x749b68 | (stack, 0xffffffffffffff84, 4) = copy((const, 0xbeeb851f, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0xbeeb851f, 4) | inferred |
| 478 | 0x749b6c | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 479 | 0x749b70 | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 480 | 0x749b70 | (stack, 0xffffffffffffff70, 4) = copy((const, 0x3ecccccd, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0x3ecccccd, 4) | inferred |
| 481 | 0x749b70 | (stack, 0xffffffffffffff74, 4) = copy((const, 0x3ff33333, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0x3ff33333, 4) | inferred |
| 482 | 0x749b74 | (stack, 0xffffffffffffff78, 4) = copy((const, 0x40533333, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x40533333, 4) | inferred |
| 483 | 0x749b78 | (ram, 0x31f5c0, 8)((unique, 0x1000091f, 8), (unique, 0x10000927, 8), (unique, 0x1000092f, 8)) |  | (ram, 0x31f5c0, 8), (unique, 0x1000091f, 8), (unique, 0x10000927, 8... | inferred |
| 484 | 0x749b78 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x362, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x362, 4) | inferred |
| 485 | 0x749b78 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x362, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x362, 4) | inferred |
| 486 | 0x749b78 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x362, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x362, 4) | inferred |
| 487 | 0x749b78 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x362, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x362, 4) | inferred |
| 488 | 0x749b78 | (ram, 0xd9f438, 1) = indirect((ram, 0xd9f438, 1), (const, 0x362, 4)) | (ram, 0xd9f438, 1) | (ram, 0xd9f438, 1), (const, 0x362, 4) | inferred |
| 489 | 0x749b78 | (ram, 0xd9f440, 8) = indirect((ram, 0xd9f440, 8), (const, 0x362, 4)) | (ram, 0xd9f440, 8) | (ram, 0xd9f440, 8), (const, 0x362, 4) | inferred |
| 490 | 0x749b78 | (ram, 0xd9f470, 1) = indirect((ram, 0xd9f470, 1), (const, 0x362, 4)) | (ram, 0xd9f470, 1) | (ram, 0xd9f470, 1), (const, 0x362, 4) | inferred |
| 491 | 0x749b78 | (ram, 0xd9f478, 8) = indirect((ram, 0xd9f478, 8), (const, 0x362, 4)) | (ram, 0xd9f478, 8) | (ram, 0xd9f478, 8), (const, 0x362, 4) | inferred |
| 492 | 0x749b78 | (ram, 0xd9f4a8, 1) = indirect((ram, 0xd9f4a8, 1), (const, 0x362, 4)) | (ram, 0xd9f4a8, 1) | (ram, 0xd9f4a8, 1), (const, 0x362, 4) | inferred |
| 493 | 0x749b78 | (ram, 0xd9f4b0, 8) = indirect((ram, 0xd9f4b0, 8), (const, 0x362, 4)) | (ram, 0xd9f4b0, 8) | (ram, 0xd9f4b0, 8), (const, 0x362, 4) | inferred |
| 494 | 0x749b78 | (ram, 0xd9f4e0, 1) = indirect((ram, 0xd9f4e0, 1), (const, 0x362, 4)) | (ram, 0xd9f4e0, 1) | (ram, 0xd9f4e0, 1), (const, 0x362, 4) | inferred |
| 495 | 0x749b78 | (ram, 0xd9f4e8, 8) = indirect((ram, 0xd9f4e8, 8), (const, 0x362, 4)) | (ram, 0xd9f4e8, 8) | (ram, 0xd9f4e8, 8), (const, 0x362, 4) | inferred |
| 496 | 0x749b78 | (unique, 0x10000267, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f410, 8)) | (unique, 0x10000267, 8) | (const, 0x0, 8), (const, 0xd9f410, 8) | inferred |
| 497 | 0x749b78 | (unique, 0x1000091f, 8) = cast((unique, 0x10000267, 8)) | (unique, 0x1000091f, 8) | (unique, 0x10000267, 8) | inferred |
| 498 | 0x749b78 | (unique, 0x10000927, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000927, 8) | (unique, 0x23700, 8) | inferred |
| 499 | 0x749b78 | (unique, 0x1000092f, 8) = cast((register, 0x8, 8)) | (unique, 0x1000092f, 8) | (register, 0x8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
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
    BB0["Block 0\n0x7496e8\n0x74a28c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7496e8 | 0x74a28c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7496e8\n0x74a28f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7496e8 | 0x74a28f | 746 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323c00, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x319ee0, 8) |
| call_arg | callee: (ram, 0x31f5c0, 8) |
| call_arg | callee: (ram, 0x323c00, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateColModel["CreateColModel"]
    ScanToGrab_caller["ScanToGrab"]
    ScanToGrab_caller --> CreateColModel
    AllocateData_callee["AllocateData"]
    CreateColModel -->|"call"| AllocateData_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    AllocateData_callee["AllocateData"]
    CreateColModel -->|"call"| AllocateData_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    AllocateData_callee["AllocateData"]
    CreateColModel -->|"call"| AllocateData_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    AllocateData_callee["AllocateData"]
    CreateColModel -->|"call"| AllocateData_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
    Set_callee["Set"]
    CreateColModel -->|"call"| Set_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanToGrab` | `CTaskSimpleClimb` | `0x749244` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateData` | `CColModel` | `0x323c00` | `0x749730` | No | Yes | AllocateData |
| `Set` | `CColSphere` | `0x32b450` | `0x749770` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x7497a0` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x7497d0` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x7497fc` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x749830` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x749860` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x749890` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x7498c0` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x7498f0` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x749920` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x74994c` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x749974` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x74999c` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x7499c4` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x7499ec` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x749a14` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x749a40` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x749a68` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x749a90` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x749ab8` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x749ae0` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x749b08` | No | Yes | Set |
| `Set` | `CSphere` | `0x319ee0` | `0x749b30` | No | Yes | Set |
| `Set` | `CBox` | `0x31f5c0` | `0x749b78` | No | Yes | Set |
| `AllocateData` | `CColModel` | `0x323c00` | `0x749ba4` | No | Yes | AllocateData |
| `Set` | `CColSphere` | `0x32b450` | `0x749be0` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x749c10` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x749c40` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x749c78` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x749ca4` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x749cd4` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x749d04` | No | Yes | Set |
| `Set` | `CSphere` | `0x319ee0` | `0x749d24` | No | Yes | Set |
| `Set` | `CBox` | `0x31f5c0` | `0x749d6c` | No | Yes | Set |
| `AllocateData` | `CColModel` | `0x323c00` | `0x749d98` | No | Yes | AllocateData |
| `Set` | `CColSphere` | `0x32b450` | `0x749dd8` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x749e08` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x749e38` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x749e68` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x749e98` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x749ec0` | No | Yes | Set |
| `Set` | `CSphere` | `0x319ee0` | `0x749edc` | No | Yes | Set |
| `Set` | `CBox` | `0x31f5c0` | `0x749f14` | No | Yes | Set |
| `AllocateData` | `CColModel` | `0x323c00` | `0x749f40` | No | Yes | AllocateData |
| `Set` | `CColSphere` | `0x32b450` | `0x749f6c` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x749f9c` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x749fc4` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x749ff4` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x74a024` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x74a04c` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x74a074` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x74a09c` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x74a0cc` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x74a0f4` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x74a11c` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x74a144` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x74a174` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x74a19c` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x74a1c4` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x74a1ec` | No | Yes | Set |
| `Set` | `CSphere` | `0x319ee0` | `0x74a210` | No | Yes | Set |
| `Set` | `CBox` | `0x31f5c0` | `0x74a260` | No | Yes | Set |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8836b0` | — | — | INDIRECTION | No | Yes |
| `0x8fda18` | — | — | DATA | No | Yes |
| `0x749294` | CTaskSimpleClimb::ScanToGrab | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskSimpleClimb`

```mermaid
classDiagram
    class CTaskSimpleClimb {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bChangeAnimation
        bool m_bChangePosition
        bool m_bForceClimb
        GetCameraStickModifier()
        GetCameraTargetPos()
        CTaskSimpleClimb()
        Shutdown()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a648`
