# Function: `PlaceObject`

> **Qualified Name:** `Interior_c::PlaceObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62dc48` |
| **Signature** | `CEntity * PlaceObject(Interior_c * this, bool8 isStealable, Furniture_c * pFurn, float x, float y, float z, float rot)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 228 |
| **Body Range** | `0x62dc48` .. `0x62dfd7` |

## Function Metadata

**Comment:**

Interior.cpp:1105
DWARF DIE: b39b7c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEntity * PlaceObject(Interior_c * this, bool8 isStealable, Furniture_c * pFurn, float x, float y, float z, float rot)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62dc48
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: CEntity * PlaceObject(Interior_c * this, bool8 isStealable, Furniture_c * pFurn, float x, float y, float z, float rot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNumItems @ 0x3198b0 | List_c
 * CALLEE: CMatrix @ 0x320c40 | CMatrix
 * CALLEE: SetUnity @ 0x32e580 | CMatrix
 * CALLEE: RotateZ @ 0x32b610 | CMatrix
 * CALLEE: operator* @ 0x325af0 | (global)
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: RemoveHead @ 0x31fa60 | List_c
 * CALLEE: operator_new @ 0x31d390 | CObject
 * CALLEE: CObject @ 0x3249c0 | CObject
 * CALLEE: SetMatrix @ 0x31e300 | CPlaceable
 * CALLEE: ? @ (unique, 0x10000745, 8) | (global)
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: AddItem @ 0x324fa0 | List_c
 * CALLEE: HasInteriorHadStealDataSetup @ 0x32ae10 | InteriorManager_c
 * CALLEE: FindStealableObjectId @ 0x31ad80 | InteriorManager_c
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (unique, 0x1000079d, 8) | (global)
 * CALLEE: RemoveItem @ 0x322060 | List_c
 * TYPE: Furniture_c * | Furniture_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: float | float
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
 * TYPE: CObject * | CObject
 * TYPE: CInteriorAttr * | CInteriorAttr
 * TYPE: long | long
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: ListItem_c * | ListItem_c
 * TYPE: Interior_c * | Interior_c
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Interior.cpp:1105
   DWARF DIE: b39b7c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEntity * PlaceObject(Interior_c * this, bool8 isStealable, Furniture_c
   * pFurn, float x, float y, float z, float rot) */

CEntity * __thiscall
Interior_c::PlaceObject
          (Interior_c *this,bool8 isStealable,Furniture_c *pFurn,float x,float y,float z,float rot)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  bool8 bVar5;
  int32 iVar6;
  ListItem_c *item;
  CObject *this_00;
  CInteriorAttr *pCVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  CVector pos;
  CVector pos_00;
  CMatrix CStack_1d0;
  CMatrix CStack_180;
  CMatrix CStack_130;
  CMatrix CStack_e0;
  
                    /* Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: CVector bbMin@[???]
                       Unresolved local var: CVector bbMax@[???]
                       Unresolved local var: CVector pos@[???] */
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar7 = this->m_box;
  bVar1 = pCVar7->m_width;
  bVar2 = pCVar7->m_depth;
  bVar3 = pCVar7->m_height;
  fVar11 = (CModelInfo::ms_modelInfoPtrs[pFurn->m_modelIndex]->m_pColModel->super_CBoundingBox).
           m_boxBound.m_vecMin.super_RwV3d.z;
  iVar6 = List_c::GetNumItems(&g_furnitureMan.m_furnitureEntityPool);
  if (iVar6 < 1) {
    return (CEntity *)0x0;
  }
  fVar10 = x + (float)(int)-(uint)bVar1 * 0.5;
  fVar9 = y + (float)(int)-(uint)bVar2 * 0.5;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CMatrix entityMat@[???]
                       Unresolved local var: CMatrix objMat@[???]
                       Unresolved local var: CMatrix finalMat@[???]
                       Unresolved local var: FurnitureEntity_c * pFurnEntity@[???] */
  fVar11 = (z + (float)(int)-(uint)bVar3 * 0.5) - fVar11;
  CMatrix::CMatrix(&CStack_e0,&this->m_mat,false);
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_130.m_pRwMat = (RwMatrix *)0x0;
  CStack_130.m_owner = 0;
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_180.m_pRwMat = (RwMatrix *)0x0;
  CStack_180.m_owner = 0;
  CMatrix::SetUnity(&CStack_130);
  CMatrix::RotateZ(&CStack_130,(rot * 3.1415927) / 180.0);
                    /* Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
  CStack_130.tx = fVar10 + CStack_130.tx;
  CStack_130.ty = fVar9 + CStack_130.ty;
  CStack_130.tz = fVar11 + CStack_130.tz;
  operator*(&CStack_1d0,&CStack_e0,&CStack_130);
  CMatrix::operator=(&CStack_180,&CStack_1d0);
  CMatrix::~CMatrix(&CStack_1d0);
  item = List_c::RemoveHead(&g_furnitureMan.m_furnitureEntityPool);
  if (item == (ListItem_c *)0x0) {
    bVar4 = true;
  }
  else {
    this_00 = CObject::operator_new(0x1f8);
    CObject::CObject(this_00,(uint)pFurn->m_modelIndex,false);
    item[1].m_prev = (ListItem_c *)this_00;
    CPlaceable::SetMatrix((CPlaceable *)this_00,&CStack_180);
    *(char *)((long)&item[1].m_prev[4].m_next + 3) = (char)this->m_areaCode;
    item[1].m_prev[2].m_next = (ListItem_c *)((ulong)item[1].m_prev[2].m_next | 0x10000);
    *(undefined1 *)&item[1].m_prev[0x1a].m_prev = 5;
    (*(code *)(item[1].m_prev)->m_prev[2].m_next)(item[1].m_prev,1);
    CWorld::Add((CEntity *)item[1].m_prev);
    *(short *)&item[1].m_next = (short)(int)x;
    *(short *)((long)&item[1].m_next + 2) = (short)(int)y;
    List_c::AddItem(&this->m_furnitureEntityList,item);
    if (isStealable != '\0') {
                    /* Begin: lexical_block_1_4
                       Unresolved local var: bool8 stealDataSetup@[???] */
      *(uint *)((long)&item[1].m_prev[0x1a].m_prev + 4) =
           *(uint *)((long)&item[1].m_prev[0x1a].m_prev + 4) | 0x2000;
      bVar5 = InteriorManager_c::HasInteriorHadStealDataSetup(&g_interiorMan,this);
      if (bVar5 == '\0') {
        lVar8 = (long)g_interiorMan.m_numStealableObjects;
        g_interiorMan.m_stealableInfos[lVar8].pEntity = (CEntity *)item[1].m_prev;
        g_interiorMan.m_numStealableObjects = g_interiorMan.m_numStealableObjects + 1;
        g_interiorMan.m_stealableInfos[lVar8].modelIndex = (uint)pFurn->m_modelIndex;
        g_interiorMan.m_stealableInfos[lVar8].interiorId = this->m_id;
        g_interiorMan.m_stealableInfos[lVar8].pos.super_RwV3d.x = fVar10;
        g_interiorMan.m_stealableInfos[lVar8].pos.super_RwV3d.y = fVar9;
        g_interiorMan.m_stealableInfos[lVar8].pos.super_RwV3d.z = fVar11;
        g_interiorMan.m_stealableInfos[lVar8].isStolen = '\0';
      }
      else {
                    /* Begin: lexical_block_1_4_0
                       Unresolved local var: int32 id@[???] */
        pos.super_RwV3d.y = fVar9;
        pos.super_RwV3d.x = fVar10;
        pos.super_RwV3d.z = fVar11;
        iVar6 = InteriorManager_c::FindStealableObjectId
                          (&g_interiorMan,this->m_id,(uint)pFurn->m_modelIndex,pos);
        if ((-1 < iVar6) && (g_interiorMan.m_stealableInfos[iVar6].isStolen != '\0')) {
          CWorld::Remove((CEntity *)item[1].m_prev);
          if (item[1].m_prev != (ListItem_c *)0x0) {
            (*(code *)(item[1].m_prev)->m_prev->m_next)();
          }
          item[1].m_prev = (ListItem_c *)0x0;
          List_c::RemoveItem(&this->m_furnitureEntityList,item);
          List_c::AddItem(&g_furnitureMan.m_furnitureEntityPool,item);
          bVar4 = false;
          this = (Interior_c *)0x0;
          goto LAB_0062df88;
        }
                    /* Begin: lexical_block_1_4_1
                       Unresolved local var: int32 id@[???] */
        pos_00.super_RwV3d.y = fVar9;
        pos_00.super_RwV3d.x = fVar10;
        pos_00.super_RwV3d.z = fVar11;
        iVar6 = InteriorManager_c::FindStealableObjectId
                          (&g_interiorMan,this->m_id,(uint)pFurn->m_modelIndex,pos_00);
        if (-1 < iVar6) {
          g_interiorMan.m_stealableInfos[iVar6].pEntity = (CEntity *)item[1].m_prev;
        }
      }
    }
    this = (Interior_c *)item[1].m_prev;
    bVar4 = false;
  }
LAB_0062df88:
  CMatrix::~CMatrix(&CStack_180);
  CMatrix::~CMatrix(&CStack_130);
  CMatrix::~CMatrix(&CStack_e0);
  if (bVar4) {
    return (CEntity *)0x0;
  }
  return (CEntity *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62dc48` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe30, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x62dc48` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x62dc48` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x62dc7c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4 | `0x62dc7c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 5 | `0x62dc7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x62dc90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x62dc90` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x62dc90` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000137, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x62dc94` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x62dc94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x62dca0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x62dca0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x62dca4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x62dca4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x62dca8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x62dca8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x62dcac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x62dcac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x62dcb0` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x62dcb0` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x62dcb0` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(unique, 0x10000538, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x62dcb0` | **PTRSUB** | `(unique, 0x100006c0, 8)` | `(unique, 0x10000660, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x62dcb0` | **PTRSUB** | `(unique, 0x100006e8, 8)` | `(unique, 0x100006c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x62dcb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x62dcc8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3198b0, 8), (unique, 0x10000147, 8)` | Direct function call |
| 26 | `0x62dcc8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x62dcc8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x62dcc8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x62dcc8` | **INDIRECT** | `(ram, 0xd31494, 4)` | `(ram, 0xd31494, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x62dcc8` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x62dcc8` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x1000013f, 8), (const, 0x40d8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x62dcd0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 33 | `0x62dcd0` | **CBRANCH** | `` | `(ram, 0x62dfa4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x62dcd4` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x40c8, 4)` | Two's complement negation (unary minus) |
| 35 | `0x62dcd4` | **INT_ZEXT** | `(register, 0x40c8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 36 | `0x62dcd8` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x40b8, 4)` | Two's complement negation (unary minus) |
| 37 | `0x62dcd8` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0x62dcdc` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x40a8, 4)` | Two's complement negation (unary minus) |
| 39 | `0x62dcdc` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x62dce4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000701, 4)` | P-code operation |
| 41 | `0x62dce4` | **CAST** | `(unique, 0x10000701, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 42 | `0x62dce8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x10000705, 4)` | P-code operation |
| 43 | `0x62dce8` | **CAST** | `(unique, 0x10000705, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 44 | `0x62dcec` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x10000709, 4)` | P-code operation |
| 45 | `0x62dcec` | **CAST** | `(unique, 0x10000709, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 46 | `0x62dcf0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 47 | `0x62dcf0` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 48 | `0x62dcf4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 49 | `0x62dcf4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 50 | `0x62dcf8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 51 | `0x62dcf8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 52 | `0x62dcfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x62dd00` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x62dd08` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 55 | `0x62dd0c` | **CALL** | `` | `(ram, 0x320c40, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 56 | `0x62dd0c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x62dd0c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x62dd0c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x62dd0c` | **INDIRECT** | `(ram, 0xd31494, 4)` | `(ram, 0xd31494, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x62dd10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x62dd14` | **COPY** | `(stack, 0xffffffffffffff10, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 62 | `0x62dd18` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x62dd1c` | **COPY** | `(stack, 0xfffffffffffffec0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 64 | `0x62dd20` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 65 | `0x62dd24` | **CALL** | `` | `(ram, 0x32e580, 8), (unique, 0x23700, 8)` | Direct function call |
| 66 | `0x62dd24` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x62dd24` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x62dd24` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x62dd24` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x62dd24` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x62dd24` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x62dd24` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x62dd24` | **INDIRECT** | `(ram, 0xd31494, 4)` | `(ram, 0xd31494, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x62dd38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x62dd3c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 76 | `0x62dd40` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 77 | `0x62dd44` | **CALL** | `` | `(ram, 0x32b610, 8), (unique, 0x23700, 8), (register, 0x5000, 4)` | Direct function call |
| 78 | `0x62dd44` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x62dd44` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x62dd44` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x62dd44` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x62dd44` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x62dd44` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x62dd44` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x62dd44` | **INDIRECT** | `(ram, 0xd31494, 4)` | `(ram, 0xd31494, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x62dd50` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x62dd54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x62dd58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffff00, 4)` | Floating-point addition |
| 89 | `0x62dd64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff04, 4)` | Floating-point addition |
| 90 | `0x62dd70` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff08, 4)` | Floating-point addition |
| 91 | `0x62dd78` | **CALL** | `` | `(ram, 0x325af0, 8), (register, 0x8, 8), (register, 0x4000, 8), (uniqu...` | Direct function call |
| 92 | `0x62dd78` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x62dd78` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x62dd78` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5000, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x62dd78` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5000, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x62dd78` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5000, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x62dd78` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x62dd78` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x62dd78` | **INDIRECT** | `(ram, 0xd31494, 4)` | `(ram, 0xd31494, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x62dd7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x62dd84` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x8, 8)` | Direct function call |
| 102 | `0x62dd84` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x62dd84` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x62dd84` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x62dd84` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x62dd84` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x62dd84` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x62dd84` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x62dd84` | **INDIRECT** | `(ram, 0xd31494, 4)` | `(ram, 0xd31494, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x62dd8c` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 111 | `0x62dd8c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x62dd8c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x62dd8c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x62dd8c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x62dd8c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x62dd8c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x62dd8c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x62dd8c` | **INDIRECT** | `(ram, 0xd31494, 4)` | `(ram, 0xd31494, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x62dd98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fa60, 8), (unique, 0x10000157, 8)` | Direct function call |
| 120 | `0x62dd98` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x62dd98` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x62dd98` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x62dd98` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x62dd98` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x62dd98` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x62dd98` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x62dd98` | **INDIRECT** | `(ram, 0xd31494, 4)` | `(ram, 0xd31494, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x62dd98` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x62dd98` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x1000014f, 8), (const, 0x40d8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x62dda0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 131 | `0x62dda0` | **CBRANCH** | `` | `(ram, 0x62dee8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 132 | `0x62dda8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d390, 8), (const, 0x1f8, 8)` | Direct function call |
| 133 | `0x62dda8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x62dda8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x62dda8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x62dda8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x62dda8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x62dda8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x62dda8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x62dda8` | **INDIRECT** | `(ram, 0xd31494, 4)` | `(ram, 0xd31494, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x62ddac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 142 | `0x62ddac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x62ddb8` | **CALL** | `` | `(ram, 0x3249c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 144 | `0x62ddb8` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 145 | `0x62ddb8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x62ddb8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x62ddb8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x62ddb8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x62ddb8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x62ddb8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x62ddb8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x62ddb8` | **INDIRECT** | `(ram, 0xd31494, 4)` | `(ram, 0xd31494, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x62ddbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x62ddc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002bf, 8), (unique, 0x1000070d, 8)` | Store value to memory address |
| 155 | `0x62ddc4` | **INDIRECT** | `(ram, 0xd31494, 4)` | `(ram, 0xd31494, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x62ddc4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x62ddc4` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x62ddc4` | **CAST** | `(unique, 0x1000070d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 159 | `0x62ddc8` | **CALL** | `` | `(ram, 0x31e300, 8), (unique, 0x10000715, 8), (unique, 0x23700, 8)` | Direct function call |
| 160 | `0x62ddc8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x62ddc8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x62ddc8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x62ddc8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x62ddc8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x62ddc8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x62ddc8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x62ddc8` | **INDIRECT** | `(ram, 0xd31494, 4)` | `(ram, 0xd31494, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x62ddc8` | **CAST** | `(unique, 0x10000715, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 169 | `0x62ddcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002cf, 8)` | Load value from memory address |
| 170 | `0x62ddcc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x62ddcc` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x62ddd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 173 | `0x62ddd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x62ddd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 175 | `0x62ddd8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 176 | `0x62ddd8` | **INDIRECT** | `(ram, 0xd31494, 4)` | `(ram, 0xd31494, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x62ddd8` | **PTRADD** | `(unique, 0x10000548, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x62ddd8` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(unique, 0x10000548, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x62ddd8` | **INT_ADD** | `(unique, 0x10000725, 8)` | `(unique, 0x1000071d, 8), (const, 0x3, 8)` | Integer addition |
| 180 | `0x62ddd8` | **CAST** | `(unique, 0x1000071d, 8)` | `(unique, 0x10000550, 8)` | Type cast without changing bit representation |
| 181 | `0x62ddd8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000725, 8)` | Type cast without changing bit representation |
| 182 | `0x62dddc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002e7, 8)` | Load value from memory address |
| 183 | `0x62dddc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x62dddc` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x62dde0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 186 | `0x62dde0` | **PTRADD** | `(unique, 0x10000560, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x62dde0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000560, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x62dde4` | **INT_OR** | `(unique, 0x10000735, 8)` | `(unique, 0x1000072d, 8), (const, 0x10000, 8)` | Bitwise OR |
| 189 | `0x62dde4` | **CAST** | `(unique, 0x1000072d, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 190 | `0x62dde4` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000735, 8)` | Type cast without changing bit representation |
| 191 | `0x62dde8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 192 | `0x62dde8` | **INDIRECT** | `(ram, 0xd31494, 4)` | `(ram, 0xd31494, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x62dde8` | **PTRADD** | `(unique, 0x10000570, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x62dde8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000570, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x62ddec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f7, 8)` | Load value from memory address |
| 196 | `0x62ddec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x62ddec` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x62ddf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000073d, 8), (const, 0x5, 1)` | Store value to memory address |
| 199 | `0x62ddf4` | **INDIRECT** | `(ram, 0xd31494, 4)` | `(ram, 0xd31494, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x62ddf4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1a, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x62ddf4` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x62ddf4` | **CAST** | `(unique, 0x1000073d, 8)` | `(unique, 0x10000588, 8)` | Type cast without changing bit representation |
| 203 | `0x62ddf8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000307, 8)` | Load value from memory address |
| 204 | `0x62ddf8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x62ddf8` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x62ddfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000590, 8)` | Load value from memory address |
| 207 | `0x62ddfc` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x62de00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 209 | `0x62de00` | **PTRADD** | `(unique, 0x10000670, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x62de00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000670, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x62de04` | **CALLIND** | `` | `(unique, 0x10000745, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Indirect (virtual/computed) function call |
| 212 | `0x62de04` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x62de04` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x62de04` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x62de04` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x62de04` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x62de04` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x62de04` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x62de04` | **INDIRECT** | `(ram, 0xd31494, 4)` | `(ram, 0xd31494, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x62de04` | **CAST** | `(unique, 0x10000745, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 221 | `0x62de08` | **LOAD** | `(unique, 0x1000074d, 8)` | `(const, 0x1b1, 4), (unique, 0x10000317, 8)` | Load value from memory address |
| 222 | `0x62de08` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x62de08` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x62de08` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000074d, 8)` | Type cast without changing bit representation |
| 225 | `0x62de0c` | **CALL** | `` | `(ram, 0x32b1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 226 | `0x62de0c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x62de0c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x62de0c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x62de0c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x62de0c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x62de0c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x62de0c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x62de0c` | **INDIRECT** | `(ram, 0xd31494, 4)` | `(ram, 0xd31494, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x62de10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x62de14` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 236 | `0x62de18` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 237 | `0x62de24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000755, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 238 | `0x62de24` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 239 | `0x62de24` | **INDIRECT** | `(ram, 0xd31494, 4)` | `(ram, 0xd31494, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x62de24` | **PTRADD** | `(unique, 0x10000327, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x62de24` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000327, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x62de24` | **CAST** | `(unique, 0x10000755, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 243 | `0x62de28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 244 | `0x62de28` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 245 | `0x62de28` | **INDIRECT** | `(ram, 0xd31494, 4)` | `(ram, 0xd31494, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x62de28` | **PTRADD** | `(unique, 0x10000337, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x62de28` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(unique, 0x10000337, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x62de28` | **INT_ADD** | `(unique, 0x10000765, 8)` | `(unique, 0x1000075d, 8), (const, 0x2, 8)` | Integer addition |
| 249 | `0x62de28` | **CAST** | `(unique, 0x1000075d, 8)` | `(unique, 0x1000033f, 8)` | Type cast without changing bit representation |
| 250 | `0x62de28` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000765, 8)` | Type cast without changing bit representation |
| 251 | `0x62de2c` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 252 | `0x62de2c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x62de2c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x62de2c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x62de2c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x62de2c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x62de2c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x62de2c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x62de2c` | **INDIRECT** | `(ram, 0xd31494, 4)` | `(ram, 0xd31494, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x62de34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 261 | `0x62de34` | **CBRANCH** | `` | `(ram, 0x62df80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 262 | `0x62de38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000357, 8)` | Load value from memory address |
| 263 | `0x62de38` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x62de38` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x62de44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 266 | `0x62de44` | **PTRADD** | `(unique, 0x10000598, 8)` | `(register, 0x4040, 8), (const, 0x1a, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x62de44` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(unique, 0x10000598, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x62de44` | **INT_ADD** | `(unique, 0x10000775, 8)` | `(unique, 0x1000076d, 8), (const, 0x4, 8)` | Integer addition |
| 269 | `0x62de44` | **CAST** | `(unique, 0x1000076d, 8)` | `(unique, 0x100005a0, 8)` | Type cast without changing bit representation |
| 270 | `0x62de44` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000775, 8)` | Type cast without changing bit representation |
| 271 | `0x62de48` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2000, 4)` | Bitwise OR |
| 272 | `0x62de4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 273 | `0x62de4c` | **INDIRECT** | `(ram, 0xd31494, 4)` | `(ram, 0xd31494, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x62de4c` | **PTRADD** | `(unique, 0x100005b0, 8)` | `(register, 0x4040, 8), (const, 0x1a, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x62de4c` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(unique, 0x100005b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x62de4c` | **INT_ADD** | `(unique, 0x10000785, 8)` | `(unique, 0x1000077d, 8), (const, 0x4, 8)` | Integer addition |
| 277 | `0x62de4c` | **CAST** | `(unique, 0x1000077d, 8)` | `(unique, 0x100005b8, 8)` | Type cast without changing bit representation |
| 278 | `0x62de4c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000785, 8)` | Type cast without changing bit representation |
| 279 | `0x62de58` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ae10, 8), (unique, 0x1000016f, 8), (register, 0x4000, 8)` | Direct function call |
| 280 | `0x62de58` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x62de58` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x62de58` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x62de58` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x62de58` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x62de58` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x62de58` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x62de58` | **INDIRECT** | `(ram, 0xd31494, 4)` | `(ram, 0xd31494, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x62de58` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x62de60` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 290 | `0x62de60` | **CBRANCH** | `` | `(ram, 0x62def0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 291 | `0x62de68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 292 | `0x62de68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x62de6c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 294 | `0x62de6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x62de84` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ad80, 8), (unique, 0x10000177, 8), (unique, 0x48f00, 4), (r...` | Direct function call |
| 296 | `0x62de84` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 297 | `0x62de84` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 298 | `0x62de84` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 299 | `0x62de84` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x62de84` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x62de84` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x62de84` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x62de84` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x62de84` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x62de84` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x62de84` | **INDIRECT** | `(ram, 0xd31494, 4)` | `(ram, 0xd31494, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x62de84` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x62de84` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 309 | `0x62de84` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 310 | `0x62de84` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 311 | `0x62de88` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 312 | `0x62de88` | **CBRANCH** | `` | `(ram, 0x62df48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 313 | `0x62de8c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 314 | `0x62de98` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 315 | `0x62de98` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x62de98` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(unique, 0x100001f7, 8), (const, 0x4f10, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x62de98` | **PTRADD** | `(unique, 0x100005c8, 8)` | `(unique, 0x1000045f, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x62de98` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100005c8, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x62de9c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 320 | `0x62de9c` | **CBRANCH** | `` | `(ram, 0x62df48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 321 | `0x62dea0` | **LOAD** | `(unique, 0x10000795, 8)` | `(const, 0x1b1, 4), (unique, 0x1000037f, 8)` | Load value from memory address |
| 322 | `0x62dea0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x62dea0` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x62dea0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000795, 8)` | Type cast without changing bit representation |
| 325 | `0x62dea4` | **CALL** | `` | `(ram, 0x32e6a0, 8), (register, 0x4000, 8)` | Direct function call |
| 326 | `0x62dea4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x62dea4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x62dea4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x62dea4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x62dea4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x62dea4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x62dea4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x62dea4` | **INDIRECT** | `(ram, 0xd31494, 4)` | `(ram, 0xd31494, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x62dea8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000038f, 8)` | Load value from memory address |
| 335 | `0x62dea8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x62dea8` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x62deac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 338 | `0x62deac` | **CBRANCH** | `` | `(ram, 0x62debc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 339 | `0x62deb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005d8, 8)` | Load value from memory address |
| 340 | `0x62deb0` | **PTRSUB** | `(unique, 0x100005d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x62deb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 342 | `0x62deb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x62deb8` | **CALLIND** | `` | `(unique, 0x1000079d, 8)` | Indirect (virtual/computed) function call |
| 344 | `0x62deb8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x62deb8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x62deb8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x62deb8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x62deb8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x62deb8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x62deb8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x62deb8` | **INDIRECT** | `(ram, 0xd31494, 4)` | `(ram, 0xd31494, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x62deb8` | **CAST** | `(unique, 0x1000079d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 353 | `0x62debc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x62debc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x62debc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x62debc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x62debc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x62debc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x62debc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x62debc` | **MULTIEQUAL** | `(ram, 0xd31494, 4)` | `(ram, 0xd31494, 4), (ram, 0xd31494, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x62dec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039f, 8), (const, 0x0, 8)` | Store value to memory address |
| 362 | `0x62dec4` | **INDIRECT** | `(ram, 0xd31494, 4)` | `(ram, 0xd31494, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x62dec4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x62dec4` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x62dec8` | **CALL** | `` | `(ram, 0x322060, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 366 | `0x62dec8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x62dec8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x62dec8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x62dec8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x62dec8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x62dec8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x62dec8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x62dec8` | **INDIRECT** | `(ram, 0xd31494, 4)` | `(ram, 0xd31494, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x62ded8` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x10000167, 8), (register, 0x4000, 8)` | Direct function call |
| 375 | `0x62ded8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x62ded8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x62ded8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x62ded8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x62ded8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x62ded8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x62ded8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x62ded8` | **INDIRECT** | `(ram, 0xd31494, 4)` | `(ram, 0xd31494, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x62ded8` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x62ded8` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x1000015f, 8), (const, 0x40d8, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x62dedc` | **COPY** | `(unique, 0x10000136, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 386 | `0x62dee0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 387 | `0x62dee4` | **BRANCH** | `` | `(ram, 0x62df88, 1)` | Unconditional jump to target address |
| 388 | `0x62dee8` | **COPY** | `(unique, 0x10000134, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 389 | `0x62deec` | **BRANCH** | `` | `(ram, 0x62df88, 1)` | Unconditional jump to target address |
| 390 | `0x62def4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xd31494, 4)` | Sign-extend integer to a larger bit-width |
| 391 | `0x62def8` | **LOAD** | `(unique, 0x1000078d, 8)` | `(const, 0x1b1, 4), (unique, 0x100003b7, 8)` | Load value from memory address |
| 392 | `0x62def8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x62def8` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x62def8` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x1000078d, 8)` | Type cast without changing bit representation |
| 395 | `0x62df08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000688, 8), (register, 0x4050, 8)` | Store value to memory address |
| 396 | `0x62df08` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x62df08` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(unique, 0x10000197, 8), (const, 0x4f10, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x62df08` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000477, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 399 | `0x62df08` | **PTRSUB** | `(unique, 0x10000688, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x62df0c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 401 | `0x62df0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x62df10` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd31494, 4), (const, 0x1, 4)` | Integer addition |
| 403 | `0x62df14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 4)` | Store value to memory address |
| 404 | `0x62df14` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 405 | `0x62df14` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x62df14` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(unique, 0x100001a7, 8), (const, 0x4f10, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x62df14` | **PTRADD** | `(unique, 0x100005e8, 8)` | `(unique, 0x1000048f, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x62df14` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100005e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x62df18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 410 | `0x62df18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x62df20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 412 | `0x62df20` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x62df20` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(unique, 0x100001b7, 8), (const, 0x4f10, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x62df20` | **PTRADD** | `(unique, 0x100005f8, 8)` | `(unique, 0x100004a7, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 415 | `0x62df20` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100005f8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x62df2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d0, 8), (register, 0x5140, 4)` | Store value to memory address |
| 417 | `0x62df2c` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x62df2c` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(unique, 0x100001c7, 8), (const, 0x4f10, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x62df2c` | **PTRADD** | `(unique, 0x10000608, 8)` | `(unique, 0x100004bf, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x62df2c` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000608, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x62df2c` | **PTRSUB** | `(unique, 0x10000690, 8)` | `(unique, 0x284300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x62df2c` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(unique, 0x10000690, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x62df34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5100, 4)` | Store value to memory address |
| 424 | `0x62df34` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x62df34` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(unique, 0x100001d7, 8), (const, 0x4f10, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x62df34` | **PTRADD** | `(unique, 0x10000618, 8)` | `(unique, 0x100004d7, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 427 | `0x62df34` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(unique, 0x10000618, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x62df34` | **PTRSUB** | `(unique, 0x10000698, 8)` | `(unique, 0x10000620, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x62df34` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000698, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x62df38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5120, 4)` | Store value to memory address |
| 431 | `0x62df38` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x62df38` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(unique, 0x100001e7, 8), (const, 0x4f10, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x62df38` | **PTRADD** | `(unique, 0x10000630, 8)` | `(unique, 0x100004ef, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 434 | `0x62df38` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(unique, 0x10000630, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x62df38` | **PTRSUB** | `(unique, 0x100006a8, 8)` | `(unique, 0x10000638, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x62df38` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x100006a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x62df3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 438 | `0x62df3c` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x62df3c` | **PTRSUB** | `(unique, 0x10000507, 8)` | `(unique, 0x10000207, 8), (const, 0x4f10, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x62df3c` | **PTRADD** | `(unique, 0x10000648, 8)` | `(unique, 0x10000507, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 441 | `0x62df3c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000648, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x62df44` | **BRANCH** | `` | `(ram, 0x62df80, 1)` | Unconditional jump to target address |
| 443 | `0x62df48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 444 | `0x62df48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x62df50` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 446 | `0x62df50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x62df68` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ad80, 8), (unique, 0x1000017f, 8), (unique, 0x48f00, 4), (r...` | Direct function call |
| 448 | `0x62df68` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 449 | `0x62df68` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 450 | `0x62df68` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 451 | `0x62df68` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x62df68` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x62df68` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x62df68` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x62df68` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x62df68` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x62df68` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x62df68` | **INDIRECT** | `(ram, 0xd31494, 4)` | `(ram, 0xd31494, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x62df68` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x62df68` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 461 | `0x62df68` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 462 | `0x62df68` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 463 | `0x62df6c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 464 | `0x62df6c` | **CBRANCH** | `` | `(ram, 0x62df80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 465 | `0x62df70` | **LOAD** | `(unique, 0x100007a5, 8)` | `(const, 0x1b1, 4), (unique, 0x1000041f, 8)` | Load value from memory address |
| 466 | `0x62df70` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 467 | `0x62df70` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x62df70` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100007a5, 8)` | Type cast without changing bit representation |
| 469 | `0x62df74` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 470 | `0x62df7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b8, 8), (register, 0x4040, 8)` | Store value to memory address |
| 471 | `0x62df7c` | **INDIRECT** | `(ram, 0xd31494, 4)` | `(ram, 0xd31494, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x62df7c` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x62df7c` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(unique, 0x10000187, 8), (const, 0x4f10, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x62df7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000051f, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x62df7c` | **PTRSUB** | `(unique, 0x100006b8, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x62df80` | **LOAD** | `(unique, 0x100007ad, 8)` | `(const, 0x1b1, 4), (unique, 0x10000437, 8)` | Load value from memory address |
| 477 | `0x62df80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x62df80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x62df80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x62df80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x62df80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x62df80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x62df80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x62df80` | **MULTIEQUAL** | `(ram, 0xd31494, 4)` | `(ram, 0xd31494, 4), (ram, 0xd31494, 4), (ram, 0xd31494, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x62df80` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 486 | `0x62df80` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x62df80` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100007ad, 8)` | Type cast without changing bit representation |
| 488 | `0x62df84` | **COPY** | `(unique, 0x10000135, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 489 | `0x62df88` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x62df88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x62df88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x62df88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x62df88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x62df88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x62df88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x62df88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x62df88` | **MULTIEQUAL** | `(unique, 0x10000132, 1)` | `(unique, 0x10000136, 1), (unique, 0x10000135, 1), (unique, 0x10000134...` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x62df88` | **MULTIEQUAL** | `(ram, 0xd31494, 4)` | `(ram, 0xd31494, 4), (ram, 0xd31494, 4), (ram, 0xd31494, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x62df88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x62df8c` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 501 | `0x62df8c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x62df8c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x62df8c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x62df8c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x62df8c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x62df8c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x62df8c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x62df8c` | **INDIRECT** | `(ram, 0xd31494, 4)` | `(ram, 0xd31494, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x62df90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x62df94` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 511 | `0x62df94` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x62df94` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x62df94` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x62df94` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x62df94` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x62df94` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x62df94` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x62df94` | **INDIRECT** | `(ram, 0xd31494, 4)` | `(ram, 0xd31494, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x62df98` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x62df9c` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x4000, 8)` | Direct function call |
| 521 | `0x62df9c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x62df9c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x62df9c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x62df9c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x62df9c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x62df9c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x62df9c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x62df9c` | **INDIRECT** | `(ram, 0xd31494, 4)` | `(ram, 0xd31494, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x62dfa0` | **CBRANCH** | `` | `(ram, 0x62dfa8, 1), (unique, 0x10000132, 1)` | Conditional branch based on boolean condition |
| 530 | `0x62dfa8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 531 | `0x62dfa8` | **COPY** | `(ram, 0xd31494, 4)` | `(ram, 0xd31494, 4)` | Direct copy/assignment of a value |
| 532 | `0x62dfa8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 533 | `0x62dfa8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 534 | `0x62dfd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 535 | `0x62dfd4` | **COPY** | `(ram, 0xd31494, 4)` | `(ram, 0xd31494, 4)` | Direct copy/assignment of a value |
| 536 | `0x62dfd4` | **COPY** | `(ram, 0xd31494, 4)` | `(ram, 0xd31494, 4)` | Direct copy/assignment of a value |
| 537 | `0x62dfd4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100007b5, 8)` | Return from current function |
| 538 | `0x62dfd4` | **COPY** | `(ram, 0xd31494, 4)` | `(ram, 0xd31494, 4)` | Direct copy/assignment of a value |
| 539 | `0x62dfd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 540 | `0x62dfd4` | **CAST** | `(unique, 0x100007b5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_2COMP | Two's complement negation (unary minus) |
| INT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| COPY | Direct copy/assignment of a value |
| FLOAT_DIV | Floating-point division |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| CALLIND | Indirect (virtual/computed) function call |
| TRUNC | P-code operation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PIECE | Concatenate two values into a larger one |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFurn | (register, 0x4010, 8) | ? | — | 3655 | 3715 | 60 |
| isStealable | (register, 0x4008, 1) | ? | — | 384 | 384 | 0 |
| y | (register, 0x5020, 4) | ? | — | 151 | 370 | 219 |
| x | (register, 0x5000, 4) | ? | — | 149 | 368 | 219 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 186 | 2865 | 2679 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2865 | 2866 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2866 | 2867 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2867 | 2868 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2868 | 2869 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2869 | 2870 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2870 | 2887 | 17 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2871 | 2872 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2872 | 2873 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2873 | 2874 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2874 | 2875 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2875 | 2876 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2876 | 2889 | 13 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2877 | 2889 | 12 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2878 | 2880 | 2 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2880 | 2888 | 8 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2881 | 2888 | 7 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2882 | 2888 | 6 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2882 | 2883 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2883 | 2887 | 4 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2879 | 2889 | 10 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2887 | 2889 | 2 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2884 | 2887 | 3 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2884 | 2885 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2885 | 2886 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2886 | 2886 | 0 |
| rot | (register, 0x5060, 4) | ? | — | 213 | 213 | 0 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 180 | 3010 | 2830 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3010 | 3011 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3011 | 3012 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3012 | 3013 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3013 | 3014 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3014 | 3015 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3015 | 3032 | 17 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3016 | 3017 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3017 | 3018 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3018 | 3019 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3019 | 3020 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3020 | 3021 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3021 | 3034 | 13 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3022 | 3034 | 12 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3023 | 3025 | 2 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3025 | 3033 | 8 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3026 | 3033 | 7 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3027 | 3033 | 6 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3027 | 3028 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3028 | 3032 | 4 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3024 | 3034 | 10 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3032 | 3034 | 2 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3029 | 3032 | 3 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3029 | 3030 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3030 | 3031 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3031 | 3031 | 0 |
| z | (register, 0x5040, 4) | ? | — | 153 | 153 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 305 | 3826 | 3521 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 70 | 3660 | 3590 |
| lVar8 | (register, 0x4048, 8) | ? | — | 635 | 3787 | 3152 |
| pos | (VARIABLE, 0x0, 12) | ? | — | 426 | 760 | 334 |
| pos_00 | (VARIABLE, 0x0, 12) | ? | — | 606 | 766 | 160 |
| fVar9 | (register, 0x5100, 4) | ? | — | 151 | 3820 | 3669 |
| fVar10 | (register, 0x5140, 4) | ? | — | 149 | 3821 | 3672 |
| fVar11 | (register, 0x5120, 4) | ? | — | 164 | 3819 | 3655 |
| fVar11 | (register, 0x51c0, 4) | ? | — | 89 | 164 | 75 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 80 | 1558 | 1478 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 83 | 1554 | 1471 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 86 | 1546 | 1460 |
| bVar4 | (unique, 0x10000132, 1) | ? | — | 509 | 3568 | 3059 |
| bVar4 | (unique, 0x10000134, 1) | ? | — | 3568 | 3570 | 2 |
| bVar4 | (unique, 0x10000135, 1) | ? | — | 3568 | 3571 | 3 |
| bVar4 | (unique, 0x10000136, 1) | ? | — | 3568 | 3572 | 4 |
| bVar5 | (register, 0x4000, 1) | ? | — | 401 | 404 | 3 |
| iVar6 | (register, 0x4000, 4) | ? | — | 109 | 120 | 11 |
| iVar6 | (register, 0x4000, 4) | ? | — | 426 | 432 | 6 |
| iVar6 | (register, 0x4000, 4) | ? | — | 606 | 614 | 8 |
| item | (register, 0x4000, 8) | ? | — | 297 | 3719 | 3422 |
| this | (register, 0x4000, 8) | ? | — | 401 | 3714 | 3313 |
| this | (register, 0x4098, 8) | ? | — | 1538 | 3621 | 2083 |
| this | (register, 0x4098, 8) | ? | — | 485 | 1538 | 1053 |
| this | (register, 0x4098, 8) | ? | — | 1538 | 3845 | 2307 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFurn | Furniture_c * | 1 |
| isStealable | typedef bool8 uchar | 1 |
| y | float | 1 |
| x | float | 1 |
| rot | float | 1 |
| z | float | 1 |
| this | Interior_c * | 4 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CObject * | (register, 0x4000, 8) |
| item | ListItem_c * | (register, 0x4000, 8) |
| this | Interior_c * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | 0x62debc | INDIRECT@0x62dec8 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | 0x62df80 | MULTIEQUAL@0x62df88 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | 0x62df88 | INDIRECT@0x62df8c |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x62debc | INDIRECT@0x62dec8 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x62df80 | MULTIEQUAL@0x62df88 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x62df88 | INDIRECT@0x62df8c |
| bVar4 | (unique, 0x10000132, 1) | 0x62df88 | CBRANCH@0x62dfa0 |
| this | (register, 0x4098, 8) | 0x62df88 | COPY@0x62dfa8 |

### SSA Def-Use Graph

Nodes: 83 | Edges: 222

## Decompiler AST

Nodes: 1101 | Edges: 1100

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62dc48 | — |
| block_1 | BlockNode | B1 | 0x62dfa4 | — |
| block_2 | BlockNode | B2 | 0x62dcd4 | — |
| block_3 | BlockNode | B3 | 0x62dee8 | — |
| block_4 | BlockNode | B4 | 0x62dda4 | — |
| block_5 | BlockNode | B5 | 0x62de38 | — |
| block_6 | BlockNode | B6 | 0x62def0 | — |
| block_7 | BlockNode | B7 | 0x62de64 | — |
| block_8 | BlockNode | B8 | 0x62de8c | — |
| block_9 | BlockNode | B9 | 0x62dea0 | — |
| block_10 | BlockNode | B10 | 0x62deb0 | — |
| block_11 | BlockNode | B11 | 0x62debc | — |
| block_12 | BlockNode | B12 | 0x62df48 | — |
| block_13 | BlockNode | B13 | 0x62df70 | — |
| block_14 | BlockNode | B14 | 0x62df80 | — |
| block_15 | BlockNode | B15 | 0x62df88 | — |
| block_16 | BlockNode | B16 | 0x62dfa8 | — |
| block_17 | BlockNode | B17 | 0x62dfa4 | — |
| stmt_0 | StmtNode | assignment | 0x62dc48 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffe30, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x62dc48 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffe30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x62dc48 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffe30, 8) | — | — |
| stmt_6 | StmtNode | load | 0x62dc7c | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x62dc7c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x62dc7c | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | load | 0x62dc90 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x62dc90 | 7 |
| expr_15 | ExprNode | (unique, 0x10000137, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x62dc90 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000137, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | load | 0x62dc94 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x62dc94 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_22 | StmtNode | load | 0x62dca0 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x62dca0 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | load | 0x62dca4 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x62dca4 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_30 | StmtNode | load | 0x62dca8 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x62dca8 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_34 | StmtNode | load | 0x62dcac | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x62dcac | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | load | 0x62dcb0 | 19 |
| expr_39 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x62dcb0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000538, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x62dcb0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000660, 8) (unique, 0x10000538, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x62dcb0 | 22 |
| expr_45 | ExprNode | (unique, 0x100006c0, 8) (unique, 0x10000660, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x62dcb0 | 23 |
| expr_47 | ExprNode | (unique, 0x100006e8, 8) (unique, 0x100006c0, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x62dcb0 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006e8, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x62dcc8 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (ram, 0x3198b0, 8), (unique, 0x10000147, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x62dcc8 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x6d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x62dcc8 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x6d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x62dcc8 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x6d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x62dcc8 | 29 |
| expr_59 | ExprNode | (ram, 0xd31494, 4) (ram, 0xd31494, 4), (const, 0x6d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x62dcc8 | 30 |
| expr_61 | ExprNode | (unique, 0x1000013f, 8) (const, 0x0, 8), (const, 0xd24888, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x62dcc8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000147, 8) (unique, 0x1000013f, 8), (const, 0x40d8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x62dcd0 | 32 |
| expr_65 | ExprNode | (unique, 0x2400, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x62dcd0 | 33 |
| expr_67 | ExprNode | None (ram, 0x62dfa4, 1), (unique, 0x2400, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x62dcd4 | 34 |
| expr_69 | ExprNode | (unique, 0x56900, 4) (register, 0x40c8, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x62dcd4 | 35 |
| expr_71 | ExprNode | (register, 0x40c8, 4) (unique, 0x4a100, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x62dcd8 | 36 |
| expr_73 | ExprNode | (unique, 0x56900, 4) (register, 0x40b8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x62dcd8 | 37 |
| expr_75 | ExprNode | (register, 0x40b8, 4) (unique, 0x4a100, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x62dcdc | 38 |
| expr_77 | ExprNode | (unique, 0x56900, 4) (register, 0x40a8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x62dcdc | 39 |
| expr_79 | ExprNode | (register, 0x40a8, 4) (unique, 0x4a100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x62dce4 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (unique, 0x10000701, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x62dce4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000701, 4) (unique, 0x56900, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x62dce8 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (unique, 0x10000705, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x62dce8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000705, 4) (unique, 0x56900, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x62dcec | 44 |
| expr_89 | ExprNode | (register, 0x5060, 4) (unique, 0x10000709, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x62dcec | 45 |
| expr_91 | ExprNode | (unique, 0x10000709, 4) (unique, 0x56900, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x62dcf0 | 46 |
| expr_93 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x62dcf0 | 47 |
| expr_95 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x62dcf4 | 48 |
| expr_97 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x62dcf4 | 49 |
| expr_99 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x62dcf8 | 50 |
| expr_101 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x62dcf8 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x62dcfc | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x62dd00 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x62dd08 | 54 |
| expr_109 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x51c0, 4) | — | — |
| stmt_110 | StmtNode | call | 0x62dd0c | 55 |
| expr_111 | ExprNode | None (ram, 0x320c40, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_112 | StmtNode | assignment | 0x62dd0c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0xaa, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x62dd0c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0xaa, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x62dd0c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0xaa, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x62dd0c | 59 |
| expr_119 | ExprNode | (ram, 0xd31494, 4) (ram, 0xd31494, 4), (const, 0xaa, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x62dd10 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x62dd14 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff10, 8) (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x62dd18 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff18, 4) (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x62dd1c | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffec0, 8) (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x62dd20 | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffec8, 4) (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | call | 0x62dd24 | 65 |
| expr_131 | ExprNode | None (ram, 0x32e580, 8), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x62dd24 | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0xbf, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x62dd24 | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0xbf, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x62dd24 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0xbf, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x62dd24 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0xbf, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x62dd24 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0xbf, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x62dd24 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0xbf, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x62dd24 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xbf, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x62dd24 | 73 |
| expr_147 | ExprNode | (ram, 0xd31494, 4) (ram, 0xd31494, 4), (const, 0xbf, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x62dd38 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x62dd3c | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x62dd40 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_154 | StmtNode | call | 0x62dd44 | 77 |
| expr_155 | ExprNode | None (ram, 0x32b610, 8), (unique, 0x23700, 8), (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x62dd44 | 78 |
| expr_157 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0xe0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x62dd44 | 79 |
| expr_159 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0xe0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x62dd44 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0xe0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x62dd44 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0xe0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x62dd44 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0xe0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x62dd44 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0xe0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x62dd44 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xe0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x62dd44 | 85 |
| expr_171 | ExprNode | (ram, 0xd31494, 4) (ram, 0xd31494, 4), (const, 0xe0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x62dd50 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x62dd54 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x62dd58 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (stack, 0xffffffffffffff00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x62dd64 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (stack, 0xffffffffffffff04, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x62dd70 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (stack, 0xffffffffffffff08, 4) | — | — |
| stmt_182 | StmtNode | call | 0x62dd78 | 91 |
| expr_183 | ExprNode | None (ram, 0x325af0, 8), (register, 0x8, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_184 | StmtNode | assignment | 0x62dd78 | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x112, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x62dd78 | 93 |
| expr_187 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x112, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x62dd78 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff00, 4) (register, 0x5000, 4), (const, 0x112, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x62dd78 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff04, 4) (register, 0x5000, 4), (const, 0x112, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x62dd78 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff08, 4) (register, 0x5000, 4), (const, 0x112, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x62dd78 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x112, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x62dd78 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x112, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x62dd78 | 99 |
| expr_199 | ExprNode | (ram, 0xd31494, 4) (ram, 0xd31494, 4), (const, 0x112, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x62dd7c | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | — | — |
| stmt_202 | StmtNode | call | 0x62dd84 | 101 |
| expr_203 | ExprNode | None (ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x62dd84 | 102 |
| expr_205 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x11c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x62dd84 | 103 |
| expr_207 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x11c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x62dd84 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x11c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x62dd84 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x11c, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x62dd84 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x11c, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x62dd84 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x11c, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x62dd84 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x11c, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x62dd84 | 109 |
| expr_219 | ExprNode | (ram, 0xd31494, 4) (ram, 0xd31494, 4), (const, 0x11c, 4) | — | — |
| stmt_220 | StmtNode | call | 0x62dd8c | 110 |
| expr_221 | ExprNode | None (ram, 0x320820, 8), (register, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x62dd8c | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x11f, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x62dd8c | 112 |
| expr_225 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x11f, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x62dd8c | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x11f, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x62dd8c | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x11f, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x62dd8c | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x11f, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x62dd8c | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x11f, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x62dd8c | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x11f, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x62dd8c | 118 |
| expr_237 | ExprNode | (ram, 0xd31494, 4) (ram, 0xd31494, 4), (const, 0x11f, 4) | — | — |
| stmt_238 | StmtNode | call | 0x62dd98 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (ram, 0x31fa60, 8), (unique, 0x10000157, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x62dd98 | 120 |
| expr_241 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x129, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x62dd98 | 121 |
| expr_243 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x129, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x62dd98 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x129, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x62dd98 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x129, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x62dd98 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x129, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x62dd98 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x129, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x62dd98 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x129, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x62dd98 | 127 |
| expr_255 | ExprNode | (ram, 0xd31494, 4) (ram, 0xd31494, 4), (const, 0x129, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x62dd98 | 128 |
| expr_257 | ExprNode | (unique, 0x1000014f, 8) (const, 0x0, 8), (const, 0xd24888, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x62dd98 | 129 |
| expr_259 | ExprNode | (unique, 0x10000157, 8) (unique, 0x1000014f, 8), (const, 0x40d8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x62dda0 | 130 |
| expr_261 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x62dda0 | 131 |
| expr_263 | ExprNode | None (ram, 0x62dee8, 1), (unique, 0x31600, 1) | — | — |
| stmt_264 | StmtNode | call | 0x62dda8 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (ram, 0x31d390, 8), (const, 0x1f8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x62dda8 | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x131, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x62dda8 | 134 |
| expr_269 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x131, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x62dda8 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x131, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x62dda8 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x131, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x62dda8 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x131, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x62dda8 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x131, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x62dda8 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x131, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x62dda8 | 140 |
| expr_281 | ExprNode | (ram, 0xd31494, 4) (ram, 0xd31494, 4), (const, 0x131, 4) | — | — |
| stmt_282 | StmtNode | load | 0x62ddac | 141 |
| expr_283 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x62ddac | 142 |
| expr_285 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_286 | StmtNode | call | 0x62ddb8 | 143 |
| expr_287 | ExprNode | None (ram, 0x3249c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (const... | — | — |
| stmt_288 | StmtNode | assignment | 0x62ddb8 | 144 |
| expr_289 | ExprNode | (register, 0x4008, 4) (unique, 0x4a500, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x62ddb8 | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x139, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x62ddb8 | 146 |
| expr_293 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x139, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x62ddb8 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x139, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x62ddb8 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x139, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x62ddb8 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x139, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x62ddb8 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x139, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x62ddb8 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x139, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x62ddb8 | 152 |
| expr_305 | ExprNode | (ram, 0xd31494, 4) (ram, 0xd31494, 4), (const, 0x139, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x62ddbc | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | — | — |
| stmt_308 | StmtNode | store | 0x62ddc4 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002bf, 8), (unique, 0x1000070d, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x62ddc4 | 155 |
| expr_311 | ExprNode | (ram, 0xd31494, 4) (ram, 0xd31494, 4), (const, 0x143, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x62ddc4 | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x62ddc4 | 157 |
| expr_315 | ExprNode | (unique, 0x100002bf, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x62ddc4 | 158 |
| expr_317 | ExprNode | (unique, 0x1000070d, 8) (register, 0x4000, 8) | — | — |
| stmt_318 | StmtNode | call | 0x62ddc8 | 159 |
| expr_319 | ExprNode | None (ram, 0x31e300, 8), (unique, 0x10000715, 8), (unique, 0x23700, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x62ddc8 | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x145, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x62ddc8 | 161 |
| expr_323 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x145, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x62ddc8 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x145, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x62ddc8 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x145, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x62ddc8 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x145, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x62ddc8 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x145, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x62ddc8 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x145, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x62ddc8 | 167 |
| expr_335 | ExprNode | (ram, 0xd31494, 4) (ram, 0xd31494, 4), (const, 0x145, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x62ddc8 | 168 |
| expr_337 | ExprNode | (unique, 0x10000715, 8) (register, 0x4000, 8) | — | — |
| stmt_338 | StmtNode | load | 0x62ddcc | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002cf, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x62ddcc | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x62ddcc | 171 |
| expr_343 | ExprNode | (unique, 0x100002cf, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | load | 0x62ddd0 | 172 |
| expr_345 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x62ddd0 | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_348 | StmtNode | store | 0x62ddd8 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x62ddd8 | 175 |
| expr_351 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x62ddd8 | 176 |
| expr_353 | ExprNode | (ram, 0xd31494, 4) (ram, 0xd31494, 4), (const, 0x14e, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x62ddd8 | 177 |
| expr_355 | ExprNode | (unique, 0x10000548, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x62ddd8 | 178 |
| expr_357 | ExprNode | (unique, 0x10000550, 8) (unique, 0x10000548, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x62ddd8 | 179 |
| expr_359 | ExprNode | (unique, 0x10000725, 8) (unique, 0x1000071d, 8), (const, 0x3, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x62ddd8 | 180 |
| expr_361 | ExprNode | (unique, 0x1000071d, 8) (unique, 0x10000550, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x62ddd8 | 181 |
| expr_363 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000725, 8) | — | — |
| stmt_364 | StmtNode | load | 0x62dddc | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002e7, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x62dddc | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x62dddc | 184 |
| expr_369 | ExprNode | (unique, 0x100002e7, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | load | 0x62dde0 | 185 |
| expr_371 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x62dde0 | 186 |
| expr_373 | ExprNode | (unique, 0x10000560, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x62dde0 | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000560, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x62dde4 | 188 |
| expr_377 | ExprNode | (unique, 0x10000735, 8) (unique, 0x1000072d, 8), (const, 0x10000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x62dde4 | 189 |
| expr_379 | ExprNode | (unique, 0x1000072d, 8) (register, 0x4048, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x62dde4 | 190 |
| expr_381 | ExprNode | (register, 0x4048, 8) (unique, 0x10000735, 8) | — | — |
| stmt_382 | StmtNode | store | 0x62dde8 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x62dde8 | 192 |
| expr_385 | ExprNode | (ram, 0xd31494, 4) (ram, 0xd31494, 4), (const, 0x155, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x62dde8 | 193 |
| expr_387 | ExprNode | (unique, 0x10000570, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x62dde8 | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000570, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | load | 0x62ddec | 195 |
| expr_391 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002f7, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x62ddec | 196 |
| expr_393 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x62ddec | 197 |
| expr_395 | ExprNode | (unique, 0x100002f7, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | store | 0x62ddf4 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000073d, 8), (const, 0x5, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x62ddf4 | 199 |
| expr_399 | ExprNode | (ram, 0xd31494, 4) (ram, 0xd31494, 4), (const, 0x15b, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x62ddf4 | 200 |
| expr_401 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1a, 8), (const, 0x10, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x62ddf4 | 201 |
| expr_403 | ExprNode | (unique, 0x10000588, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x62ddf4 | 202 |
| expr_405 | ExprNode | (unique, 0x1000073d, 8) (unique, 0x10000588, 8) | — | — |
| stmt_406 | StmtNode | load | 0x62ddf8 | 203 |
| expr_407 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000307, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x62ddf8 | 204 |
| expr_409 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x62ddf8 | 205 |
| expr_411 | ExprNode | (unique, 0x10000307, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | load | 0x62ddfc | 206 |
| expr_413 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000590, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x62ddfc | 207 |
| expr_415 | ExprNode | (unique, 0x10000590, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | load | 0x62de00 | 208 |
| expr_417 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x62de00 | 209 |
| expr_419 | ExprNode | (unique, 0x10000670, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x62de00 | 210 |
| expr_421 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000670, 8), (const, 0x8, 8) | — | — |
| stmt_422 | StmtNode | call | 0x62de04 | 211 |
| expr_423 | ExprNode | None (unique, 0x10000745, 8), (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x62de04 | 212 |
| expr_425 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x164, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x62de04 | 213 |
| expr_427 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x164, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x62de04 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x164, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x62de04 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x164, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x62de04 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x164, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x62de04 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x164, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x62de04 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x164, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x62de04 | 219 |
| expr_439 | ExprNode | (ram, 0xd31494, 4) (ram, 0xd31494, 4), (const, 0x164, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x62de04 | 220 |
| expr_441 | ExprNode | (unique, 0x10000745, 8) (register, 0x4040, 8) | — | — |
| stmt_442 | StmtNode | load | 0x62de08 | 221 |
| expr_443 | ExprNode | (unique, 0x1000074d, 8) (const, 0x1b1, 4), (unique, 0x10000317, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x62de08 | 222 |
| expr_445 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x62de08 | 223 |
| expr_447 | ExprNode | (unique, 0x10000317, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x62de08 | 224 |
| expr_449 | ExprNode | (register, 0x4000, 8) (unique, 0x1000074d, 8) | — | — |
| stmt_450 | StmtNode | call | 0x62de0c | 225 |
| expr_451 | ExprNode | None (ram, 0x32b1e0, 8), (register, 0x4000, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x62de0c | 226 |
| expr_453 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x168, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x62de0c | 227 |
| expr_455 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x168, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x62de0c | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x168, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x62de0c | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x168, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x62de0c | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x168, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x62de0c | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x168, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x62de0c | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x168, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x62de0c | 233 |
| expr_467 | ExprNode | (ram, 0xd31494, 4) (ram, 0xd31494, 4), (const, 0x168, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x62de10 | 234 |
| expr_469 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x62de14 | 235 |
| expr_471 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x62de18 | 236 |
| expr_473 | ExprNode | (register, 0x4048, 4) (register, 0x5020, 4) | — | — |
| stmt_474 | StmtNode | store | 0x62de24 | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000755, 8), (unique, 0x74a00, 2) | — | — |
| stmt_476 | StmtNode | assignment | 0x62de24 | 238 |
| expr_477 | ExprNode | (unique, 0x74a00, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x62de24 | 239 |
| expr_479 | ExprNode | (ram, 0xd31494, 4) (ram, 0xd31494, 4), (const, 0x178, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x62de24 | 240 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62dc48 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe30, 8) | inferred |
| 1 | 0x62dc48 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe30, 8) | inferred |
| 2 | 0x62dc48 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe30, 8) | inferred |
| 3 | 0x62dc7c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 4 | 0x62dc7c | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 5 | 0x62dc7c | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 6 | 0x62dc90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x62dc90 | (unique, 0x10000137, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000137, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 8 | 0x62dc90 | (unique, 0xe300, 8) = ptradd((unique, 0x10000137, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000137, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 9 | 0x62dc94 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x62dc94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 11 | 0x62dca0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x62dca0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 13 | 0x62dca4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x62dca4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 15 | 0x62dca8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x62dca8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 17 | 0x62dcac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x62dcac | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 19 | 0x62dcb0 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x62dcb0 | (unique, 0x10000538, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000538, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x62dcb0 | (unique, 0x10000660, 8) = ptrsub((unique, 0x10000538, 8), (const, 0x0, 8)) | (unique, 0x10000660, 8) | (unique, 0x10000538, 8), (const, 0x0, 8) | inferred |
| 22 | 0x62dcb0 | (unique, 0x100006c0, 8) = ptrsub((unique, 0x10000660, 8), (const, 0x0, 8)) | (unique, 0x100006c0, 8) | (unique, 0x10000660, 8), (const, 0x0, 8) | inferred |
| 23 | 0x62dcb0 | (unique, 0x100006e8, 8) = ptrsub((unique, 0x100006c0, 8), (const, 0x0, 8)) | (unique, 0x100006e8, 8) | (unique, 0x100006c0, 8), (const, 0x0, 8) | inferred |
| 24 | 0x62dcb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006e8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006e8, 8), (const, 0x8, 8) | inferred |
| 25 | 0x62dcc8 | (register, 0x4000, 4) = (ram, 0x3198b0, 8)((unique, 0x10000147, 8)) | (register, 0x4000, 4) | (ram, 0x3198b0, 8), (unique, 0x10000147, 8) | inferred |
| 26 | 0x62dcc8 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x6d, 4) | inferred |
| 27 | 0x62dcc8 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x6d, 4) | inferred |
| 28 | 0x62dcc8 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x6d, 4) | inferred |
| 29 | 0x62dcc8 | (ram, 0xd31494, 4) = indirect((ram, 0xd31494, 4), (const, 0x6d, 4)) | (ram, 0xd31494, 4) | (ram, 0xd31494, 4), (const, 0x6d, 4) | inferred |
| 30 | 0x62dcc8 | (unique, 0x1000013f, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x1000013f, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 31 | 0x62dcc8 | (unique, 0x10000147, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x40d8, 8)) | (unique, 0x10000147, 8) | (unique, 0x1000013f, 8), (const, 0x40d8, 8) | inferred |
| 32 | 0x62dcd0 | (unique, 0x2400, 1) = int_sless((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 33 | 0x62dcd0 | if ((unique, 0x2400, 1)) goto (ram, 0x62dfa4, 1) |  | (ram, 0x62dfa4, 1), (unique, 0x2400, 1) | inferred |
| 34 | 0x62dcd4 | (unique, 0x56900, 4) = int_2comp((register, 0x40c8, 4)) | (unique, 0x56900, 4) | (register, 0x40c8, 4) | inferred |
| 35 | 0x62dcd4 | (register, 0x40c8, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40c8, 4) | (unique, 0x4a100, 1) | inferred |
| 36 | 0x62dcd8 | (unique, 0x56900, 4) = int_2comp((register, 0x40b8, 4)) | (unique, 0x56900, 4) | (register, 0x40b8, 4) | inferred |
| 37 | 0x62dcd8 | (register, 0x40b8, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b8, 4) | (unique, 0x4a100, 1) | inferred |
| 38 | 0x62dcdc | (unique, 0x56900, 4) = int_2comp((register, 0x40a8, 4)) | (unique, 0x56900, 4) | (register, 0x40a8, 4) | inferred |
| 39 | 0x62dcdc | (register, 0x40a8, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40a8, 4) | (unique, 0x4a100, 1) | inferred |
| 40 | 0x62dce4 | (register, 0x5020, 4) = int2float((unique, 0x10000701, 4)) | (register, 0x5020, 4) | (unique, 0x10000701, 4) | inferred |
| 41 | 0x62dce4 | (unique, 0x10000701, 4) = cast((unique, 0x56900, 4)) | (unique, 0x10000701, 4) | (unique, 0x56900, 4) | inferred |
| 42 | 0x62dce8 | (register, 0x5040, 4) = int2float((unique, 0x10000705, 4)) | (register, 0x5040, 4) | (unique, 0x10000705, 4) | inferred |
| 43 | 0x62dce8 | (unique, 0x10000705, 4) = cast((unique, 0x56900, 4)) | (unique, 0x10000705, 4) | (unique, 0x56900, 4) | inferred |
| 44 | 0x62dcec | (register, 0x5060, 4) = int2float((unique, 0x10000709, 4)) | (register, 0x5060, 4) | (unique, 0x10000709, 4) | inferred |
| 45 | 0x62dcec | (unique, 0x10000709, 4) = cast((unique, 0x56900, 4)) | (unique, 0x10000709, 4) | (unique, 0x56900, 4) | inferred |
| 46 | 0x62dcf0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 47 | 0x62dcf0 | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 48 | 0x62dcf4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 49 | 0x62dcf4 | (register, 0x5100, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 50 | 0x62dcf8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 51 | 0x62dcf8 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 52 | 0x62dcfc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 53 | 0x62dd00 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 54 | 0x62dd08 | (register, 0x5120, 4) = float_sub((register, 0x5000, 4), (register, 0x51c0, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x51c0, 4) | inferred |
| 55 | 0x62dd0c | (ram, 0x320c40, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x320c40, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 56 | 0x62dd0c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xaa, 4) | inferred |
| 57 | 0x62dd0c | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0xaa, 4) | inferred |
| 58 | 0x62dd0c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xaa, 4) | inferred |
| 59 | 0x62dd0c | (ram, 0xd31494, 4) = indirect((ram, 0xd31494, 4), (const, 0xaa, 4)) | (ram, 0xd31494, 4) | (ram, 0xd31494, 4), (const, 0xaa, 4) | inferred |
| 60 | 0x62dd10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 61 | 0x62dd14 | (stack, 0xffffffffffffff10, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff10, 8) | (const, 0x0, 8) | inferred |
| 62 | 0x62dd18 | (stack, 0xffffffffffffff18, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff18, 4) | (const, 0x0, 4) | inferred |
| 63 | 0x62dd1c | (stack, 0xfffffffffffffec0, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffec0, 8) | (const, 0x0, 8) | inferred |
| 64 | 0x62dd20 | (stack, 0xfffffffffffffec8, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffec8, 4) | (const, 0x0, 4) | inferred |
| 65 | 0x62dd24 | (ram, 0x32e580, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e580, 8), (unique, 0x23700, 8) | inferred |
| 66 | 0x62dd24 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0xbf, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0xbf, 4) | inferred |
| 67 | 0x62dd24 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0xbf, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0xbf, 4) | inferred |
| 68 | 0x62dd24 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xbf, 4) | inferred |
| 69 | 0x62dd24 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0xbf, 4) | inferred |
| 70 | 0x62dd24 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xbf, 4) | inferred |
| 71 | 0x62dd24 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xbf, 4) | inferred |
| 72 | 0x62dd24 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xbf, 4) | inferred |
| 73 | 0x62dd24 | (ram, 0xd31494, 4) = indirect((ram, 0xd31494, 4), (const, 0xbf, 4)) | (ram, 0xd31494, 4) | (ram, 0xd31494, 4), (const, 0xbf, 4) | inferred |
| 74 | 0x62dd38 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 75 | 0x62dd3c | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x40490fdb, 4) | inferred |
| 76 | 0x62dd40 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 77 | 0x62dd44 | (ram, 0x32b610, 8)((unique, 0x23700, 8), (register, 0x5000, 4)) |  | (ram, 0x32b610, 8), (unique, 0x23700, 8), (register, 0x5000, 4) | inferred |
| 78 | 0x62dd44 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0xe0, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0xe0, 4) | inferred |
| 79 | 0x62dd44 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0xe0, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0xe0, 4) | inferred |
| 80 | 0x62dd44 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xe0, 4) | inferred |
| 81 | 0x62dd44 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0xe0, 4) | inferred |
| 82 | 0x62dd44 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xe0, 4) | inferred |
| 83 | 0x62dd44 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xe0, 4) | inferred |
| 84 | 0x62dd44 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xe0, 4) | inferred |
| 85 | 0x62dd44 | (ram, 0xd31494, 4) = indirect((ram, 0xd31494, 4), (const, 0xe0, 4)) | (ram, 0xd31494, 4) | (ram, 0xd31494, 4), (const, 0xe0, 4) | inferred |
| 86 | 0x62dd50 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 87 | 0x62dd54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 88 | 0x62dd58 | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (stack, 0xffffffffffffff00, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 89 | 0x62dd64 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (stack, 0xffffffffffffff04, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 90 | 0x62dd70 | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (stack, 0xffffffffffffff08, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 91 | 0x62dd78 | (ram, 0x325af0, 8)((register, 0x8, 8), (register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x325af0, 8), (register, 0x8, 8), (register, 0x4000, 8), (uni... | inferred |
| 92 | 0x62dd78 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x112, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x112, 4) | inferred |
| 93 | 0x62dd78 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x112, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x112, 4) | inferred |
| 94 | 0x62dd78 | (stack, 0xffffffffffffff00, 4) = indirect((register, 0x5000, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff00, 4) | (register, 0x5000, 4), (const, 0x112, 4) | inferred |
| 95 | 0x62dd78 | (stack, 0xffffffffffffff04, 4) = indirect((register, 0x5000, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff04, 4) | (register, 0x5000, 4), (const, 0x112, 4) | inferred |
| 96 | 0x62dd78 | (stack, 0xffffffffffffff08, 4) = indirect((register, 0x5000, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff08, 4) | (register, 0x5000, 4), (const, 0x112, 4) | inferred |
| 97 | 0x62dd78 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x112, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x112, 4) | inferred |
| 98 | 0x62dd78 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x112, 4) | inferred |
| 99 | 0x62dd78 | (ram, 0xd31494, 4) = indirect((ram, 0xd31494, 4), (const, 0x112, 4)) | (ram, 0xd31494, 4) | (ram, 0xd31494, 4), (const, 0x112, 4) | inferred |
| 100 | 0x62dd7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | inferred |
| 101 | 0x62dd84 | (ram, 0x323730, 8)((unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x8, 8) | inferred |
| 102 | 0x62dd84 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x11c, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x11c, 4) | inferred |
| 103 | 0x62dd84 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x11c, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x11c, 4) | inferred |
| 104 | 0x62dd84 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x11c, 4) | inferred |
| 105 | 0x62dd84 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x11c, 4) | inferred |
| 106 | 0x62dd84 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x11c, 4) | inferred |
| 107 | 0x62dd84 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x11c, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x11c, 4) | inferred |
| 108 | 0x62dd84 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x11c, 4) | inferred |
| 109 | 0x62dd84 | (ram, 0xd31494, 4) = indirect((ram, 0xd31494, 4), (const, 0x11c, 4)) | (ram, 0xd31494, 4) | (ram, 0xd31494, 4), (const, 0x11c, 4) | inferred |
| 110 | 0x62dd8c | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 111 | 0x62dd8c | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x11f, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x11f, 4) | inferred |
| 112 | 0x62dd8c | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x11f, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x11f, 4) | inferred |
| 113 | 0x62dd8c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x11f, 4) | inferred |
| 114 | 0x62dd8c | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x11f, 4) | inferred |
| 115 | 0x62dd8c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x11f, 4) | inferred |
| 116 | 0x62dd8c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x11f, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x11f, 4) | inferred |
| 117 | 0x62dd8c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x11f, 4) | inferred |
| 118 | 0x62dd8c | (ram, 0xd31494, 4) = indirect((ram, 0xd31494, 4), (const, 0x11f, 4)) | (ram, 0xd31494, 4) | (ram, 0xd31494, 4), (const, 0x11f, 4) | inferred |
| 119 | 0x62dd98 | (register, 0x4000, 8) = (ram, 0x31fa60, 8)((unique, 0x10000157, 8)) | (register, 0x4000, 8) | (ram, 0x31fa60, 8), (unique, 0x10000157, 8) | inferred |
| 120 | 0x62dd98 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x129, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x129, 4) | inferred |
| 121 | 0x62dd98 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x129, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x129, 4) | inferred |
| 122 | 0x62dd98 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x129, 4) | inferred |
| 123 | 0x62dd98 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x129, 4) | inferred |
| 124 | 0x62dd98 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x129, 4) | inferred |
| 125 | 0x62dd98 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x129, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x129, 4) | inferred |
| 126 | 0x62dd98 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x129, 4) | inferred |
| 127 | 0x62dd98 | (ram, 0xd31494, 4) = indirect((ram, 0xd31494, 4), (const, 0x129, 4)) | (ram, 0xd31494, 4) | (ram, 0xd31494, 4), (const, 0x129, 4) | inferred |
| 128 | 0x62dd98 | (unique, 0x1000014f, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x1000014f, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 129 | 0x62dd98 | (unique, 0x10000157, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x40d8, 8)) | (unique, 0x10000157, 8) | (unique, 0x1000014f, 8), (const, 0x40d8, 8) | inferred |
| 130 | 0x62dda0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x62dda0 | if ((unique, 0x31600, 1)) goto (ram, 0x62dee8, 1) |  | (ram, 0x62dee8, 1), (unique, 0x31600, 1) | inferred |
| 132 | 0x62dda8 | (register, 0x4000, 8) = (ram, 0x31d390, 8)((const, 0x1f8, 8)) | (register, 0x4000, 8) | (ram, 0x31d390, 8), (const, 0x1f8, 8) | inferred |
| 133 | 0x62dda8 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x131, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x131, 4) | inferred |
| 134 | 0x62dda8 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x131, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x131, 4) | inferred |
| 135 | 0x62dda8 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x131, 4) | inferred |
| 136 | 0x62dda8 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x131, 4) | inferred |
| 137 | 0x62dda8 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x131, 4) | inferred |
| 138 | 0x62dda8 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x131, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x131, 4) | inferred |
| 139 | 0x62dda8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x131, 4) | inferred |
| 140 | 0x62dda8 | (ram, 0xd31494, 4) = indirect((ram, 0xd31494, 4), (const, 0x131, 4)) | (ram, 0xd31494, 4) | (ram, 0xd31494, 4), (const, 0x131, 4) | inferred |
| 141 | 0x62ddac | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 142 | 0x62ddac | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 143 | 0x62ddb8 | (ram, 0x3249c0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0x0, 1)) |  | (ram, 0x3249c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 144 | 0x62ddb8 | (register, 0x4008, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4008, 4) | (unique, 0x4a500, 2) | inferred |
| 145 | 0x62ddb8 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x139, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x139, 4) | inferred |
| 146 | 0x62ddb8 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x139, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x139, 4) | inferred |
| 147 | 0x62ddb8 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x139, 4) | inferred |
| 148 | 0x62ddb8 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x139, 4) | inferred |
| 149 | 0x62ddb8 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x139, 4) | inferred |
| 150 | 0x62ddb8 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x139, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x139, 4) | inferred |
| 151 | 0x62ddb8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x139, 4) | inferred |
| 152 | 0x62ddb8 | (ram, 0xd31494, 4) = indirect((ram, 0xd31494, 4), (const, 0x139, 4)) | (ram, 0xd31494, 4) | (ram, 0xd31494, 4), (const, 0x139, 4) | inferred |
| 153 | 0x62ddbc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | inferred |
| 154 | 0x62ddc4 | *((unique, 0x100002bf, 8)) = (unique, 0x1000070d, 8) |  | (const, 0x1b1, 4), (unique, 0x100002bf, 8), (unique, 0x1000070d, 8) | exact |
| 155 | 0x62ddc4 | (ram, 0xd31494, 4) = indirect((ram, 0xd31494, 4), (const, 0x143, 4)) | (ram, 0xd31494, 4) | (ram, 0xd31494, 4), (const, 0x143, 4) | inferred |
| 156 | 0x62ddc4 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 157 | 0x62ddc4 | (unique, 0x100002bf, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 158 | 0x62ddc4 | (unique, 0x1000070d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000070d, 8) | (register, 0x4000, 8) | inferred |
| 159 | 0x62ddc8 | (ram, 0x31e300, 8)((unique, 0x10000715, 8), (unique, 0x23700, 8)) |  | (ram, 0x31e300, 8), (unique, 0x10000715, 8), (unique, 0x23700, 8) | inferred |
| 160 | 0x62ddc8 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x145, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x145, 4) | inferred |
| 161 | 0x62ddc8 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x145, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x145, 4) | inferred |
| 162 | 0x62ddc8 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x145, 4) | inferred |
| 163 | 0x62ddc8 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x145, 4) | inferred |
| 164 | 0x62ddc8 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x145, 4) | inferred |
| 165 | 0x62ddc8 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x145, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x145, 4) | inferred |
| 166 | 0x62ddc8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x145, 4) | inferred |
| 167 | 0x62ddc8 | (ram, 0xd31494, 4) = indirect((ram, 0xd31494, 4), (const, 0x145, 4)) | (ram, 0xd31494, 4) | (ram, 0xd31494, 4), (const, 0x145, 4) | inferred |
| 168 | 0x62ddc8 | (unique, 0x10000715, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000715, 8) | (register, 0x4000, 8) | inferred |
| 169 | 0x62ddcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002cf, 8) | exact |
| 170 | 0x62ddcc | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 171 | 0x62ddcc | (unique, 0x100002cf, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 172 | 0x62ddd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 173 | 0x62ddd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 174 | 0x62ddd8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 175 | 0x62ddd8 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 176 | 0x62ddd8 | (ram, 0xd31494, 4) = indirect((ram, 0xd31494, 4), (const, 0x14e, 4)) | (ram, 0xd31494, 4) | (ram, 0xd31494, 4), (const, 0x14e, 4) | inferred |
| 177 | 0x62ddd8 | (unique, 0x10000548, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000548, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 178 | 0x62ddd8 | (unique, 0x10000550, 8) = ptrsub((unique, 0x10000548, 8), (const, 0x8, 8)) | (unique, 0x10000550, 8) | (unique, 0x10000548, 8), (const, 0x8, 8) | inferred |
| 179 | 0x62ddd8 | (unique, 0x10000725, 8) = (unique, 0x1000071d, 8) + (const, 0x3, 8) | (unique, 0x10000725, 8) | (unique, 0x1000071d, 8), (const, 0x3, 8) | exact |
| 180 | 0x62ddd8 | (unique, 0x1000071d, 8) = cast((unique, 0x10000550, 8)) | (unique, 0x1000071d, 8) | (unique, 0x10000550, 8) | inferred |
| 181 | 0x62ddd8 | (unique, 0xbc00, 8) = cast((unique, 0x10000725, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000725, 8) | inferred |
| 182 | 0x62dddc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002e7, 8) | exact |
| 183 | 0x62dddc | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 184 | 0x62dddc | (unique, 0x100002e7, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 185 | 0x62dde0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 186 | 0x62dde0 | (unique, 0x10000560, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000560, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 187 | 0x62dde0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000560, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000560, 8), (const, 0x8, 8) | inferred |
| 188 | 0x62dde4 | (unique, 0x10000735, 8) = int_or((unique, 0x1000072d, 8), (const, 0x10000, 8)) | (unique, 0x10000735, 8) | (unique, 0x1000072d, 8), (const, 0x10000, 8) | inferred |
| 189 | 0x62dde4 | (unique, 0x1000072d, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000072d, 8) | (register, 0x4048, 8) | inferred |
| 190 | 0x62dde4 | (register, 0x4048, 8) = cast((unique, 0x10000735, 8)) | (register, 0x4048, 8) | (unique, 0x10000735, 8) | inferred |
| 191 | 0x62dde8 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 192 | 0x62dde8 | (ram, 0xd31494, 4) = indirect((ram, 0xd31494, 4), (const, 0x155, 4)) | (ram, 0xd31494, 4) | (ram, 0xd31494, 4), (const, 0x155, 4) | inferred |
| 193 | 0x62dde8 | (unique, 0x10000570, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000570, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 194 | 0x62dde8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000570, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000570, 8), (const, 0x8, 8) | inferred |
| 195 | 0x62ddec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002f7, 8) | exact |
| 196 | 0x62ddec | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 197 | 0x62ddec | (unique, 0x100002f7, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 198 | 0x62ddf4 | *((unique, 0x1000073d, 8)) = (const, 0x5, 1) |  | (const, 0x1b1, 4), (unique, 0x1000073d, 8), (const, 0x5, 1) | exact |
| 199 | 0x62ddf4 | (ram, 0xd31494, 4) = indirect((ram, 0xd31494, 4), (const, 0x15b, 4)) | (ram, 0xd31494, 4) | (ram, 0xd31494, 4), (const, 0x15b, 4) | inferred |
| 200 | 0x62ddf4 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x1a, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1a, 8), (const, 0x10, 8) | inferred |
| 201 | 0x62ddf4 | (unique, 0x10000588, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000588, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 202 | 0x62ddf4 | (unique, 0x1000073d, 8) = cast((unique, 0x10000588, 8)) | (unique, 0x1000073d, 8) | (unique, 0x10000588, 8) | inferred |
| 203 | 0x62ddf8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000307, 8) | exact |
| 204 | 0x62ddf8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 205 | 0x62ddf8 | (unique, 0x10000307, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 206 | 0x62ddfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000590, 8) | exact |
| 207 | 0x62ddfc | (unique, 0x10000590, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000590, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 208 | 0x62de00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 209 | 0x62de00 | (unique, 0x10000670, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000670, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 210 | 0x62de00 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000670, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000670, 8), (const, 0x8, 8) | inferred |
| 211 | 0x62de04 | (unique, 0x10000745, 8)((register, 0x4000, 8), (const, 0x1, 8)) |  | (unique, 0x10000745, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 212 | 0x62de04 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x164, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x164, 4) | inferred |
| 213 | 0x62de04 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x164, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x164, 4) | inferred |
| 214 | 0x62de04 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x164, 4) | inferred |
| 215 | 0x62de04 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x164, 4) | inferred |
| 216 | 0x62de04 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x164, 4) | inferred |
| 217 | 0x62de04 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x164, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x164, 4) | inferred |
| 218 | 0x62de04 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x164, 4) | inferred |
| 219 | 0x62de04 | (ram, 0xd31494, 4) = indirect((ram, 0xd31494, 4), (const, 0x164, 4)) | (ram, 0xd31494, 4) | (ram, 0xd31494, 4), (const, 0x164, 4) | inferred |
| 220 | 0x62de04 | (unique, 0x10000745, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000745, 8) | (register, 0x4040, 8) | inferred |
| 221 | 0x62de08 | (unique, 0x1000074d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000074d, 8) | (const, 0x1b1, 4), (unique, 0x10000317, 8) | exact |
| 222 | 0x62de08 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 223 | 0x62de08 | (unique, 0x10000317, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000317, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 224 | 0x62de08 | (register, 0x4000, 8) = cast((unique, 0x1000074d, 8)) | (register, 0x4000, 8) | (unique, 0x1000074d, 8) | inferred |
| 225 | 0x62de0c | (ram, 0x32b1e0, 8)((register, 0x4000, 8)) |  | (ram, 0x32b1e0, 8), (register, 0x4000, 8) | inferred |
| 226 | 0x62de0c | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x168, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x168, 4) | inferred |
| 227 | 0x62de0c | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x168, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x168, 4) | inferred |
| 228 | 0x62de0c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x168, 4) | inferred |
| 229 | 0x62de0c | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x168, 4) | inferred |
| 230 | 0x62de0c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x168, 4) | inferred |
| 231 | 0x62de0c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x168, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x168, 4) | inferred |
| 232 | 0x62de0c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x168, 4) | inferred |
| 233 | 0x62de0c | (ram, 0xd31494, 4) = indirect((ram, 0xd31494, 4), (const, 0x168, 4)) | (ram, 0xd31494, 4) | (ram, 0xd31494, 4), (const, 0x168, 4) | inferred |
| 234 | 0x62de10 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 235 | 0x62de14 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 236 | 0x62de18 | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 237 | 0x62de24 | *((unique, 0x10000755, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000755, 8), (unique, 0x74a00, 2) | exact |
| 238 | 0x62de24 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 239 | 0x62de24 | (ram, 0xd31494, 4) = indirect((ram, 0xd31494, 4), (const, 0x178, 4)) | (ram, 0xd31494, 4) | (ram, 0xd31494, 4), (const, 0x178, 4) | inferred |
| 240 | 0x62de24 | (unique, 0x10000327, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000327, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 241 | 0x62de24 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000327, 8), (const, 0x8, 8) | inferred |
| 242 | 0x62de24 | (unique, 0x10000755, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000755, 8) | (unique, 0xbe00, 8) | inferred |
| 243 | 0x62de28 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 244 | 0x62de28 | (unique, 0x74a00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 245 | 0x62de28 | (ram, 0xd31494, 4) = indirect((ram, 0xd31494, 4), (const, 0x17b, 4)) | (ram, 0xd31494, 4) | (ram, 0xd31494, 4), (const, 0x17b, 4) | inferred |
| 246 | 0x62de28 | (unique, 0x10000337, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000337, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 247 | 0x62de28 | (unique, 0x1000033f, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x8, 8)) | (unique, 0x1000033f, 8) | (unique, 0x10000337, 8), (const, 0x8, 8) | inferred |
| 248 | 0x62de28 | (unique, 0x10000765, 8) = (unique, 0x1000075d, 8) + (const, 0x2, 8) | (unique, 0x10000765, 8) | (unique, 0x1000075d, 8), (const, 0x2, 8) | exact |
| 249 | 0x62de28 | (unique, 0x1000075d, 8) = cast((unique, 0x1000033f, 8)) | (unique, 0x1000075d, 8) | (unique, 0x1000033f, 8) | inferred |
| 250 | 0x62de28 | (unique, 0xbe00, 8) = cast((unique, 0x10000765, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000765, 8) | inferred |
| 251 | 0x62de2c | (ram, 0x324fa0, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 252 | 0x62de2c | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x17d, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x17d, 4) | inferred |
| 253 | 0x62de2c | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x17d, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x17d, 4) | inferred |
| 254 | 0x62de2c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x17d, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x17d, 4) | inferred |
| 255 | 0x62de2c | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x17d, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x17d, 4) | inferred |
| 256 | 0x62de2c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x17d, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x17d, 4) | inferred |
| 257 | 0x62de2c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x17d, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x17d, 4) | inferred |
| 258 | 0x62de2c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x17d, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x17d, 4) | inferred |
| 259 | 0x62de2c | (ram, 0xd31494, 4) = indirect((ram, 0xd31494, 4), (const, 0x17d, 4)) | (ram, 0xd31494, 4) | (ram, 0xd31494, 4), (const, 0x17d, 4) | inferred |
| 260 | 0x62de34 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 261 | 0x62de34 | if ((unique, 0x31500, 1)) goto (ram, 0x62df80, 1) |  | (ram, 0x62df80, 1), (unique, 0x31500, 1) | inferred |
| 262 | 0x62de38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000357, 8) | exact |
| 263 | 0x62de38 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 264 | 0x62de38 | (unique, 0x10000357, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000357, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 265 | 0x62de44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 266 | 0x62de44 | (unique, 0x10000598, 8) = ptradd((register, 0x4040, 8), (const, 0x1a, 8), (const, 0x10, 8)) | (unique, 0x10000598, 8) | (register, 0x4040, 8), (const, 0x1a, 8), (const, 0x10, 8) | inferred |
| 267 | 0x62de44 | (unique, 0x100005a0, 8) = ptrsub((unique, 0x10000598, 8), (const, 0x0, 8)) | (unique, 0x100005a0, 8) | (unique, 0x10000598, 8), (const, 0x0, 8) | inferred |
| 268 | 0x62de44 | (unique, 0x10000775, 8) = (unique, 0x1000076d, 8) + (const, 0x4, 8) | (unique, 0x10000775, 8) | (unique, 0x1000076d, 8), (const, 0x4, 8) | exact |
| 269 | 0x62de44 | (unique, 0x1000076d, 8) = cast((unique, 0x100005a0, 8)) | (unique, 0x1000076d, 8) | (unique, 0x100005a0, 8) | inferred |
| 270 | 0x62de44 | (unique, 0xc000, 8) = cast((unique, 0x10000775, 8)) | (unique, 0xc000, 8) | (unique, 0x10000775, 8) | inferred |
| 271 | 0x62de48 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x2000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x2000, 4) | inferred |
| 272 | 0x62de4c | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 273 | 0x62de4c | (ram, 0xd31494, 4) = indirect((ram, 0xd31494, 4), (const, 0x18c, 4)) | (ram, 0xd31494, 4) | (ram, 0xd31494, 4), (const, 0x18c, 4) | inferred |
| 274 | 0x62de4c | (unique, 0x100005b0, 8) = ptradd((register, 0x4040, 8), (const, 0x1a, 8), (const, 0x10, 8)) | (unique, 0x100005b0, 8) | (register, 0x4040, 8), (const, 0x1a, 8), (const, 0x10, 8) | inferred |
| 275 | 0x62de4c | (unique, 0x100005b8, 8) = ptrsub((unique, 0x100005b0, 8), (const, 0x0, 8)) | (unique, 0x100005b8, 8) | (unique, 0x100005b0, 8), (const, 0x0, 8) | inferred |
| 276 | 0x62de4c | (unique, 0x10000785, 8) = (unique, 0x1000077d, 8) + (const, 0x4, 8) | (unique, 0x10000785, 8) | (unique, 0x1000077d, 8), (const, 0x4, 8) | exact |
| 277 | 0x62de4c | (unique, 0x1000077d, 8) = cast((unique, 0x100005b8, 8)) | (unique, 0x1000077d, 8) | (unique, 0x100005b8, 8) | inferred |
| 278 | 0x62de4c | (unique, 0xc000, 8) = cast((unique, 0x10000785, 8)) | (unique, 0xc000, 8) | (unique, 0x10000785, 8) | inferred |
| 279 | 0x62de58 | (register, 0x4000, 1) = (ram, 0x32ae10, 8)((unique, 0x1000016f, 8), (register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x32ae10, 8), (unique, 0x1000016f, 8), (register, 0x4000, 8) | inferred |
| 280 | 0x62de58 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x191, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x191, 4) | inferred |
| 281 | 0x62de58 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x191, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x191, 4) | inferred |
| 282 | 0x62de58 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x191, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x191, 4) | inferred |
| 283 | 0x62de58 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x191, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x191, 4) | inferred |
| 284 | 0x62de58 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x191, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x191, 4) | inferred |
| 285 | 0x62de58 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x191, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x191, 4) | inferred |
| 286 | 0x62de58 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x191, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x191, 4) | inferred |
| 287 | 0x62de58 | (ram, 0xd31494, 4) = indirect((ram, 0xd31494, 4), (const, 0x191, 4)) | (ram, 0xd31494, 4) | (ram, 0xd31494, 4), (const, 0x191, 4) | inferred |
| 288 | 0x62de58 | (unique, 0x1000016f, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x1000016f, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 289 | 0x62de60 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 290 | 0x62de60 | if ((unique, 0x31500, 1)) goto (ram, 0x62def0, 1) |  | (ram, 0x62def0, 1), (unique, 0x31500, 1) | inferred |
| 291 | 0x62de68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 292 | 0x62de68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 293 | 0x62de6c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 294 | 0x62de6c | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 295 | 0x62de84 | (register, 0x4000, 4) = (ram, 0x31ad80, 8)((unique, 0x10000177, 8), (unique, 0x48f00, 4), (register, 0x4010, 4), (VARIABLE, 0x0, 12)) | (register, 0x4000, 4) | (ram, 0x31ad80, 8), (unique, 0x10000177, 8), (unique, 0x48f00, 4), ... | inferred |
| 296 | 0x62de84 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 297 | 0x62de84 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 298 | 0x62de84 | (register, 0x4010, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4010, 4) | (unique, 0x4a500, 2) | inferred |
| 299 | 0x62de84 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x1aa, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x1aa, 4) | inferred |
| 300 | 0x62de84 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x1aa, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x1aa, 4) | inferred |
| 301 | 0x62de84 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1aa, 4) | inferred |
| 302 | 0x62de84 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1aa, 4) | inferred |
| 303 | 0x62de84 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1aa, 4) | inferred |
| 304 | 0x62de84 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x1aa, 4) | inferred |
| 305 | 0x62de84 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1aa, 4) | inferred |
| 306 | 0x62de84 | (ram, 0xd31494, 4) = indirect((ram, 0xd31494, 4), (const, 0x1aa, 4)) | (ram, 0xd31494, 4) | (ram, 0xd31494, 4), (const, 0x1aa, 4) | inferred |
| 307 | 0x62de84 | (unique, 0x10000177, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x10000177, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 308 | 0x62de84 | (register, 0x5040, 4) = copy((register, 0x5120, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4) | inferred |
| 309 | 0x62de84 | (register, 0x5020, 4) = copy((register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4) | inferred |
| 310 | 0x62de84 | (register, 0x5000, 4) = copy((register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4) | inferred |
| 311 | 0x62de88 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 312 | 0x62de88 | if ((unique, 0x30c00, 1)) goto (ram, 0x62df48, 1) |  | (ram, 0x62df48, 1), (unique, 0x30c00, 1) | inferred |
| 313 | 0x62de8c | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 314 | 0x62de98 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 315 | 0x62de98 | (unique, 0x100001f7, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x100001f7, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 316 | 0x62de98 | (unique, 0x1000045f, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x4f10, 8)) | (unique, 0x1000045f, 8) | (unique, 0x100001f7, 8), (const, 0x4f10, 8) | inferred |
| 317 | 0x62de98 | (unique, 0x100005c8, 8) = ptradd((unique, 0x1000045f, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100005c8, 8) | (unique, 0x1000045f, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 318 | 0x62de98 | (unique, 0xe300, 8) = ptrsub((unique, 0x100005c8, 8), (const, 0x1c, 8)) | (unique, 0xe300, 8) | (unique, 0x100005c8, 8), (const, 0x1c, 8) | inferred |
| 319 | 0x62de9c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 320 | 0x62de9c | if ((unique, 0x31500, 1)) goto (ram, 0x62df48, 1) |  | (ram, 0x62df48, 1), (unique, 0x31500, 1) | inferred |
| 321 | 0x62dea0 | (unique, 0x10000795, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000795, 8) | (const, 0x1b1, 4), (unique, 0x1000037f, 8) | exact |
| 322 | 0x62dea0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 323 | 0x62dea0 | (unique, 0x1000037f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000037f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 324 | 0x62dea0 | (register, 0x4000, 8) = cast((unique, 0x10000795, 8)) | (register, 0x4000, 8) | (unique, 0x10000795, 8) | inferred |
| 325 | 0x62dea4 | (ram, 0x32e6a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32e6a0, 8), (register, 0x4000, 8) | inferred |
| 326 | 0x62dea4 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x1c5, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x1c5, 4) | inferred |
| 327 | 0x62dea4 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x1c5, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x1c5, 4) | inferred |
| 328 | 0x62dea4 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1c5, 4) | inferred |
| 329 | 0x62dea4 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1c5, 4) | inferred |
| 330 | 0x62dea4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1c5, 4) | inferred |
| 331 | 0x62dea4 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x1c5, 4) | inferred |
| 332 | 0x62dea4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1c5, 4) | inferred |
| 333 | 0x62dea4 | (ram, 0xd31494, 4) = indirect((ram, 0xd31494, 4), (const, 0x1c5, 4)) | (ram, 0xd31494, 4) | (ram, 0xd31494, 4), (const, 0x1c5, 4) | inferred |
| 334 | 0x62dea8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000038f, 8) | exact |
| 335 | 0x62dea8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 336 | 0x62dea8 | (unique, 0x1000038f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000038f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 337 | 0x62deac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 338 | 0x62deac | if ((unique, 0x31600, 1)) goto (ram, 0x62debc, 1) |  | (ram, 0x62debc, 1), (unique, 0x31600, 1) | inferred |
| 339 | 0x62deb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005d8, 8) | exact |
| 340 | 0x62deb0 | (unique, 0x100005d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 341 | 0x62deb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 342 | 0x62deb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 343 | 0x62deb8 | (unique, 0x1000079d, 8)() |  | (unique, 0x1000079d, 8) | inferred |
| 344 | 0x62deb8 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x1d0, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x1d0, 4) | inferred |
| 345 | 0x62deb8 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x1d0, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x1d0, 4) | inferred |
| 346 | 0x62deb8 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1d0, 4) | inferred |
| 347 | 0x62deb8 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1d0, 4) | inferred |
| 348 | 0x62deb8 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1d0, 4) | inferred |
| 349 | 0x62deb8 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x1d0, 4) | inferred |
| 350 | 0x62deb8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1d0, 4) | inferred |
| 351 | 0x62deb8 | (ram, 0xd31494, 4) = indirect((ram, 0xd31494, 4), (const, 0x1d0, 4)) | (ram, 0xd31494, 4) | (ram, 0xd31494, 4), (const, 0x1d0, 4) | inferred |
| 352 | 0x62deb8 | (unique, 0x1000079d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000079d, 8) | (register, 0x4040, 8) | inferred |
| 353 | 0x62debc | (stack, 0xfffffffffffffec0, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8) | inferred |
| 354 | 0x62debc | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 355 | 0x62debc | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 356 | 0x62debc | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 357 | 0x62debc | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 358 | 0x62debc | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 359 | 0x62debc | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 360 | 0x62debc | (ram, 0xd31494, 4) = phi((ram, 0xd31494, 4), (ram, 0xd31494, 4)) | (ram, 0xd31494, 4) | (ram, 0xd31494, 4), (ram, 0xd31494, 4) | inferred |
| 361 | 0x62dec4 | *((unique, 0x1000039f, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000039f, 8), (const, 0x0, 8) | exact |
| 362 | 0x62dec4 | (ram, 0xd31494, 4) = indirect((ram, 0xd31494, 4), (const, 0x1d5, 4)) | (ram, 0xd31494, 4) | (ram, 0xd31494, 4), (const, 0x1d5, 4) | inferred |
| 363 | 0x62dec4 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 364 | 0x62dec4 | (unique, 0x1000039f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000039f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 365 | 0x62dec8 | (ram, 0x322060, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x322060, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 366 | 0x62dec8 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x1d7, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x1d7, 4) | inferred |
| 367 | 0x62dec8 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x1d7, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x1d7, 4) | inferred |
| 368 | 0x62dec8 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1d7, 4) | inferred |
| 369 | 0x62dec8 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1d7, 4) | inferred |
| 370 | 0x62dec8 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1d7, 4) | inferred |
| 371 | 0x62dec8 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x1d7, 4) | inferred |
| 372 | 0x62dec8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1d7, 4) | inferred |
| 373 | 0x62dec8 | (ram, 0xd31494, 4) = indirect((ram, 0xd31494, 4), (const, 0x1d7, 4)) | (ram, 0xd31494, 4) | (ram, 0xd31494, 4), (const, 0x1d7, 4) | inferred |
| 374 | 0x62ded8 | (ram, 0x324fa0, 8)((unique, 0x10000167, 8), (register, 0x4000, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x10000167, 8), (register, 0x4000, 8) | inferred |
| 375 | 0x62ded8 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x1e2, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x1e2, 4) | inferred |
| 376 | 0x62ded8 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x1e2, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x1e2, 4) | inferred |
| 377 | 0x62ded8 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1e2, 4) | inferred |
| 378 | 0x62ded8 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1e2, 4) | inferred |
| 379 | 0x62ded8 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1e2, 4) | inferred |
| 380 | 0x62ded8 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x1e2, 4) | inferred |
| 381 | 0x62ded8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1e2, 4) | inferred |
| 382 | 0x62ded8 | (ram, 0xd31494, 4) = indirect((ram, 0xd31494, 4), (const, 0x1e2, 4)) | (ram, 0xd31494, 4) | (ram, 0xd31494, 4), (const, 0x1e2, 4) | inferred |
| 383 | 0x62ded8 | (unique, 0x1000015f, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x1000015f, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 384 | 0x62ded8 | (unique, 0x10000167, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x40d8, 8)) | (unique, 0x10000167, 8) | (unique, 0x1000015f, 8), (const, 0x40d8, 8) | inferred |
| 385 | 0x62dedc | (unique, 0x10000136, 1) = copy((const, 0x0, 1)) | (unique, 0x10000136, 1) | (const, 0x0, 1) | inferred |
| 386 | 0x62dee0 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 387 | 0x62dee4 | branch((ram, 0x62df88, 1)) |  | (ram, 0x62df88, 1) | inferred |
| 388 | 0x62dee8 | (unique, 0x10000134, 1) = copy((const, 0x1, 1)) | (unique, 0x10000134, 1) | (const, 0x1, 1) | inferred |
| 389 | 0x62deec | branch((ram, 0x62df88, 1)) |  | (ram, 0x62df88, 1) | inferred |
| 390 | 0x62def4 | (register, 0x4048, 8) = int_sext((ram, 0xd31494, 4)) | (register, 0x4048, 8) | (ram, 0xd31494, 4) | inferred |
| 391 | 0x62def8 | (unique, 0x1000078d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000078d, 8) | (const, 0x1b1, 4), (unique, 0x100003b7, 8) | exact |
| 392 | 0x62def8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 393 | 0x62def8 | (unique, 0x100003b7, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100003b7, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 394 | 0x62def8 | (register, 0x4050, 8) = cast((unique, 0x1000078d, 8)) | (register, 0x4050, 8) | (unique, 0x1000078d, 8) | inferred |
| 395 | 0x62df08 | *((unique, 0x10000688, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x10000688, 8), (register, 0x4050, 8) | exact |
| 396 | 0x62df08 | (unique, 0x10000197, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x10000197, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 397 | 0x62df08 | (unique, 0x10000477, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x4f10, 8)) | (unique, 0x10000477, 8) | (unique, 0x10000197, 8), (const, 0x4f10, 8) | inferred |
| 398 | 0x62df08 | (unique, 0xc200, 8) = ptradd((unique, 0x10000477, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000477, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 399 | 0x62df08 | (unique, 0x10000688, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000688, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 400 | 0x62df0c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 401 | 0x62df0c | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 402 | 0x62df10 | (unique, 0x22f00, 4) = (ram, 0xd31494, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd31494, 4), (const, 0x1, 4) | exact |
| 403 | 0x62df14 | *((unique, 0xe300, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 4) | exact |
| 404 | 0x62df14 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 405 | 0x62df14 | (unique, 0x100001a7, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x100001a7, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 406 | 0x62df14 | (unique, 0x1000048f, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x4f10, 8)) | (unique, 0x1000048f, 8) | (unique, 0x100001a7, 8), (const, 0x4f10, 8) | inferred |
| 407 | 0x62df14 | (unique, 0x100005e8, 8) = ptradd((unique, 0x1000048f, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x100005e8, 8) | (unique, 0x1000048f, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 408 | 0x62df14 | (unique, 0xe300, 8) = ptrsub((unique, 0x100005e8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100005e8, 8), (const, 0x8, 8) | inferred |
| 409 | 0x62df18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 410 | 0x62df18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 411 | 0x62df20 | *((unique, 0xe300, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | exact |
| 412 | 0x62df20 | (unique, 0x100001b7, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x100001b7, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 413 | 0x62df20 | (unique, 0x100004a7, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x4f10, 8)) | (unique, 0x100004a7, 8) | (unique, 0x100001b7, 8), (const, 0x4f10, 8) | inferred |
| 414 | 0x62df20 | (unique, 0x100005f8, 8) = ptradd((unique, 0x100004a7, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x100005f8, 8) | (unique, 0x100004a7, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 415 | 0x62df20 | (unique, 0xe300, 8) = ptrsub((unique, 0x100005f8, 8), (const, 0xc, 8)) | (unique, 0xe300, 8) | (unique, 0x100005f8, 8), (const, 0xc, 8) | inferred |
| 416 | 0x62df2c | *((unique, 0x100006d0, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0x100006d0, 8), (register, 0x5140, 4) | exact |
| 417 | 0x62df2c | (unique, 0x100001c7, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x100001c7, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 418 | 0x62df2c | (unique, 0x100004bf, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x4f10, 8)) | (unique, 0x100004bf, 8) | (unique, 0x100001c7, 8), (const, 0x4f10, 8) | inferred |
| 419 | 0x62df2c | (unique, 0x10000608, 8) = ptradd((unique, 0x100004bf, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x10000608, 8) | (unique, 0x100004bf, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 420 | 0x62df2c | (unique, 0x284300, 8) = ptrsub((unique, 0x10000608, 8), (const, 0x10, 8)) | (unique, 0x284300, 8) | (unique, 0x10000608, 8), (const, 0x10, 8) | inferred |
| 421 | 0x62df2c | (unique, 0x10000690, 8) = ptrsub((unique, 0x284300, 8), (const, 0x0, 8)) | (unique, 0x10000690, 8) | (unique, 0x284300, 8), (const, 0x0, 8) | inferred |
| 422 | 0x62df2c | (unique, 0x100006d0, 8) = ptrsub((unique, 0x10000690, 8), (const, 0x0, 8)) | (unique, 0x100006d0, 8) | (unique, 0x10000690, 8), (const, 0x0, 8) | inferred |
| 423 | 0x62df34 | *((unique, 0x284300, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5100, 4) | exact |
| 424 | 0x62df34 | (unique, 0x100001d7, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x100001d7, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 425 | 0x62df34 | (unique, 0x100004d7, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x4f10, 8)) | (unique, 0x100004d7, 8) | (unique, 0x100001d7, 8), (const, 0x4f10, 8) | inferred |
| 426 | 0x62df34 | (unique, 0x10000618, 8) = ptradd((unique, 0x100004d7, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x10000618, 8) | (unique, 0x100004d7, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 427 | 0x62df34 | (unique, 0x10000620, 8) = ptrsub((unique, 0x10000618, 8), (const, 0x10, 8)) | (unique, 0x10000620, 8) | (unique, 0x10000618, 8), (const, 0x10, 8) | inferred |
| 428 | 0x62df34 | (unique, 0x10000698, 8) = ptrsub((unique, 0x10000620, 8), (const, 0x0, 8)) | (unique, 0x10000698, 8) | (unique, 0x10000620, 8), (const, 0x0, 8) | inferred |
| 429 | 0x62df34 | (unique, 0x284300, 8) = ptrsub((unique, 0x10000698, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000698, 8), (const, 0x4, 8) | inferred |
| 430 | 0x62df38 | *((unique, 0x284300, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5120, 4) | exact |
| 431 | 0x62df38 | (unique, 0x100001e7, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x100001e7, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 432 | 0x62df38 | (unique, 0x100004ef, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x4f10, 8)) | (unique, 0x100004ef, 8) | (unique, 0x100001e7, 8), (const, 0x4f10, 8) | inferred |
| 433 | 0x62df38 | (unique, 0x10000630, 8) = ptradd((unique, 0x100004ef, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x10000630, 8) | (unique, 0x100004ef, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 434 | 0x62df38 | (unique, 0x10000638, 8) = ptrsub((unique, 0x10000630, 8), (const, 0x10, 8)) | (unique, 0x10000638, 8) | (unique, 0x10000630, 8), (const, 0x10, 8) | inferred |
| 435 | 0x62df38 | (unique, 0x100006a8, 8) = ptrsub((unique, 0x10000638, 8), (const, 0x0, 8)) | (unique, 0x100006a8, 8) | (unique, 0x10000638, 8), (const, 0x0, 8) | inferred |
| 436 | 0x62df38 | (unique, 0x284300, 8) = ptrsub((unique, 0x100006a8, 8), (const, 0x8, 8)) | (unique, 0x284300, 8) | (unique, 0x100006a8, 8), (const, 0x8, 8) | inferred |
| 437 | 0x62df3c | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 438 | 0x62df3c | (unique, 0x10000207, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x10000207, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 439 | 0x62df3c | (unique, 0x10000507, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x4f10, 8)) | (unique, 0x10000507, 8) | (unique, 0x10000207, 8), (const, 0x4f10, 8) | inferred |
| 440 | 0x62df3c | (unique, 0x10000648, 8) = ptradd((unique, 0x10000507, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x10000648, 8) | (unique, 0x10000507, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 441 | 0x62df3c | (unique, 0xe300, 8) = ptrsub((unique, 0x10000648, 8), (const, 0x1c, 8)) | (unique, 0xe300, 8) | (unique, 0x10000648, 8), (const, 0x1c, 8) | inferred |
| 442 | 0x62df44 | branch((ram, 0x62df80, 1)) |  | (ram, 0x62df80, 1) | inferred |
| 443 | 0x62df48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 444 | 0x62df48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 445 | 0x62df50 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 446 | 0x62df50 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 447 | 0x62df68 | (register, 0x4000, 4) = (ram, 0x31ad80, 8)((unique, 0x1000017f, 8), (unique, 0x48f00, 4), (register, 0x4010, 4), (VARIABLE, 0x0, 12)) | (register, 0x4000, 4) | (ram, 0x31ad80, 8), (unique, 0x1000017f, 8), (unique, 0x48f00, 4), ... | inferred |
| 448 | 0x62df68 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 449 | 0x62df68 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 450 | 0x62df68 | (register, 0x4010, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4010, 4) | (unique, 0x4a500, 2) | inferred |
| 451 | 0x62df68 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x25e, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x25e, 4) | inferred |
| 452 | 0x62df68 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x25e, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x25e, 4) | inferred |
| 453 | 0x62df68 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x25e, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x25e, 4) | inferred |
| 454 | 0x62df68 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x25e, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x25e, 4) | inferred |
| 455 | 0x62df68 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x25e, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x25e, 4) | inferred |
| 456 | 0x62df68 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x25e, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x25e, 4) | inferred |
| 457 | 0x62df68 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x25e, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x25e, 4) | inferred |
| 458 | 0x62df68 | (ram, 0xd31494, 4) = indirect((ram, 0xd31494, 4), (const, 0x25e, 4)) | (ram, 0xd31494, 4) | (ram, 0xd31494, 4), (const, 0x25e, 4) | inferred |
| 459 | 0x62df68 | (unique, 0x1000017f, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x1000017f, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 460 | 0x62df68 | (register, 0x5040, 4) = copy((register, 0x5120, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4) | inferred |
| 461 | 0x62df68 | (register, 0x5020, 4) = copy((register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4) | inferred |
| 462 | 0x62df68 | (register, 0x5000, 4) = copy((register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4) | inferred |
| 463 | 0x62df6c | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 464 | 0x62df6c | if ((unique, 0x30c00, 1)) goto (ram, 0x62df80, 1) |  | (ram, 0x62df80, 1), (unique, 0x30c00, 1) | inferred |
| 465 | 0x62df70 | (unique, 0x100007a5, 8) = *((const, 0x1b1, 4)) | (unique, 0x100007a5, 8) | (const, 0x1b1, 4), (unique, 0x1000041f, 8) | exact |
| 466 | 0x62df70 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 467 | 0x62df70 | (unique, 0x1000041f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000041f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 468 | 0x62df70 | (register, 0x4040, 8) = cast((unique, 0x100007a5, 8)) | (register, 0x4040, 8) | (unique, 0x100007a5, 8) | inferred |
| 469 | 0x62df74 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 470 | 0x62df7c | *((unique, 0x100006b8, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100006b8, 8), (register, 0x4040, 8) | exact |
| 471 | 0x62df7c | (ram, 0xd31494, 4) = indirect((ram, 0xd31494, 4), (const, 0x270, 4)) | (ram, 0xd31494, 4) | (ram, 0xd31494, 4), (const, 0x270, 4) | inferred |
| 472 | 0x62df7c | (unique, 0x10000187, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x10000187, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 473 | 0x62df7c | (unique, 0x1000051f, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x4f10, 8)) | (unique, 0x1000051f, 8) | (unique, 0x10000187, 8), (const, 0x4f10, 8) | inferred |
| 474 | 0x62df7c | (unique, 0xc200, 8) = ptradd((unique, 0x1000051f, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000051f, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 475 | 0x62df7c | (unique, 0x100006b8, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100006b8, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 476 | 0x62df80 | (unique, 0x100007ad, 8) = *((const, 0x1b1, 4)) | (unique, 0x100007ad, 8) | (const, 0x1b1, 4), (unique, 0x10000437, 8) | exact |
| 477 | 0x62df80 | (stack, 0xfffffffffffffec0, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (st... | inferred |
| 478 | 0x62df80 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (st... | inferred |
| 479 | 0x62df80 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (st... | inferred |
| 480 | 0x62df80 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (st... | inferred |
| 481 | 0x62df80 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (st... | inferred |
| 482 | 0x62df80 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (st... | inferred |
| 483 | 0x62df80 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 484 | 0x62df80 | (ram, 0xd31494, 4) = phi((ram, 0xd31494, 4), (ram, 0xd31494, 4), (ram, 0xd31494, 4), (unique, 0x22f00, 4)) | (ram, 0xd31494, 4) | (ram, 0xd31494, 4), (ram, 0xd31494, 4), (ram, 0xd31494, 4), (unique... | inferred |
| 485 | 0x62df80 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 486 | 0x62df80 | (unique, 0x10000437, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000437, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 487 | 0x62df80 | (register, 0x4098, 8) = cast((unique, 0x100007ad, 8)) | (register, 0x4098, 8) | (unique, 0x100007ad, 8) | inferred |
| 488 | 0x62df84 | (unique, 0x10000135, 1) = copy((const, 0x0, 1)) | (unique, 0x10000135, 1) | (const, 0x0, 1) | inferred |
| 489 | 0x62df88 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 490 | 0x62df88 | (stack, 0xfffffffffffffec0, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (st... | inferred |
| 491 | 0x62df88 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (st... | inferred |
| 492 | 0x62df88 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (st... | inferred |
| 493 | 0x62df88 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (st... | inferred |
| 494 | 0x62df88 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (st... | inferred |
| 495 | 0x62df88 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (st... | inferred |
| 496 | 0x62df88 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 497 | 0x62df88 | (unique, 0x10000132, 1) = phi((unique, 0x10000136, 1), (unique, 0x10000135, 1), (unique, 0x10000134, 1)) | (unique, 0x10000132, 1) | (unique, 0x10000136, 1), (unique, 0x10000135, 1), (unique, 0x100001... | inferred |
| 498 | 0x62df88 | (ram, 0xd31494, 4) = phi((ram, 0xd31494, 4), (ram, 0xd31494, 4), (ram, 0xd31494, 4)) | (ram, 0xd31494, 4) | (ram, 0xd31494, 4), (ram, 0xd31494, 4), (ram, 0xd31494, 4) | inferred |
| 499 | 0x62df88 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -320 | local_140 | undefined8 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -252 | local_fc | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x62dc48\n0x62dcd0"]
    BB1["Block 1\n0x62dfa4\n0x62dfd4"]
    BB2["Block 2\n0x62dcd4\n0x62dda0"]
    BB3["Block 3\n0x62dee8\n0x62deec"]
    BB4["Block 4\n0x62dda4\n0x62de34"]
    BB5["Block 5\n0x62de38\n0x62de60"]
    BB6["Block 6\n0x62def0\n0x62df44"]
    BB7["Block 7\n0x62de64\n0x62de88"]
    BB8["Block 8\n0x62de8c\n0x62de9c"]
    BB9["Block 9\n0x62dea0\n0x62deac"]
    BB10["Block 10\n0x62deb0\n0x62deb8"]
    BB11["Block 11\n0x62debc\n0x62dee4"]
    BB12["Block 12\n0x62df48\n0x62df6c"]
    BB13["Block 13\n0x62df70\n0x62df7c"]
    BB14["Block 14\n0x62df80\n0x62df84"]
    BB15["Block 15\n0x62df88\n0x62dfa0"]
    BB16["Block 16\n0x62dfa8\n0x62dfd4"]
    BB17["Block 17\n0x62dfa4\n0x62dfd4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB17
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB15
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB14
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62dc48 | 0x62dcd0 | 0 | 2 |
| 1 | 0x62dfa4 | 0x62dfd4 | 1 | 0 |
| 2 | 0x62dcd4 | 0x62dda0 | 1 | 2 |
| 3 | 0x62dee8 | 0x62deec | 1 | 1 |
| 4 | 0x62dda4 | 0x62de34 | 1 | 2 |
| 5 | 0x62de38 | 0x62de60 | 1 | 2 |
| 6 | 0x62def0 | 0x62df44 | 1 | 1 |
| 7 | 0x62de64 | 0x62de88 | 1 | 2 |
| 8 | 0x62de8c | 0x62de9c | 1 | 2 |
| 9 | 0x62dea0 | 0x62deac | 1 | 2 |
| 10 | 0x62deb0 | 0x62deb8 | 1 | 1 |
| 11 | 0x62debc | 0x62dee4 | 2 | 1 |
| 12 | 0x62df48 | 0x62df6c | 2 | 2 |
| 13 | 0x62df70 | 0x62df7c | 1 | 1 |
| 14 | 0x62df80 | 0x62df84 | 4 | 1 |
| 15 | 0x62df88 | 0x62dfa0 | 3 | 2 |
| 16 | 0x62dfa8 | 0x62dfd4 | 1 | 0 |
| 17 | 0x62dfa4 | 0x62dfd4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x62dc48\n0x62dcd3"]
    BB1["Block 1\n0x62dcd4\n0x62dda3"]
    BB2["Block 2\n0x62dda4\n0x62de37"]
    BB3["Block 3\n0x62de38\n0x62de63"]
    BB4["Block 4\n0x62de64\n0x62de8b"]
    BB5["Block 5\n0x62de8c\n0x62de9f"]
    BB6["Block 6\n0x62dea0\n0x62deaf"]
    BB7["Block 7\n0x62deb0\n0x62debb"]
    BB8["Block 8\n0x62debc\n0x62dee7"]
    BB9["Block 9\n0x62dee8\n0x62deef"]
    BB10["Block 10\n0x62def0\n0x62df47"]
    BB11["Block 11\n0x62df48\n0x62df6f"]
    BB12["Block 12\n0x62df70\n0x62df7f"]
    BB13["Block 13\n0x62df80\n0x62df87"]
    BB14["Block 14\n0x62df88\n0x62dfa3"]
    BB15["Block 15\n0x62dfa4\n0x62dfa7"]
    BB16["Block 16\n0x62dfa8\n0x62dfd7"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB14
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62dc48 | 0x62dcd3 | 35 |
| 1 | 0x62dcd4 | 0x62dda3 | 52 |
| 2 | 0x62dda4 | 0x62de37 | 37 |
| 3 | 0x62de38 | 0x62de63 | 11 |
| 4 | 0x62de64 | 0x62de8b | 10 |
| 5 | 0x62de8c | 0x62de9f | 5 |
| 6 | 0x62dea0 | 0x62deaf | 4 |
| 7 | 0x62deb0 | 0x62debb | 3 |
| 8 | 0x62debc | 0x62dee7 | 11 |
| 9 | 0x62dee8 | 0x62deef | 2 |
| 10 | 0x62def0 | 0x62df47 | 22 |
| 11 | 0x62df48 | 0x62df6f | 10 |
| 12 | 0x62df70 | 0x62df7f | 4 |
| 13 | 0x62df80 | 0x62df87 | 2 |
| 14 | 0x62df88 | 0x62dfa3 | 7 |
| 15 | 0x62dfa4 | 0x62dfa7 | 1 |
| 16 | 0x62dfa8 | 0x62dfd7 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 7 | 12 |
| 12 | 13 |
| 4 | 14 |
| 2 | 15 |
| 15 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFurn | Furniture_c * |
| parameter | isStealable | typedef bool8 uchar |
| parameter | y | float |
| parameter | x | float |
| parameter | rot | float |
| parameter | z | float |
| parameter | this | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3198b0, 8) |
| call_arg | callee: (ram, 0x320c40, 8) |
| call_arg | callee: (ram, 0x32e580, 8) |
| call_arg | callee: (ram, 0x32b610, 8) |
| call_arg | callee: (ram, 0x325af0, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x31fa60, 8) |
| call_arg | callee: (ram, 0x31d390, 8) |
| call_arg | callee: (ram, 0x3249c0, 8) |
| global_write | addr: (unique, 0x100002bf, 8) |
| call_arg | callee: (ram, 0x31e300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000073d, 8) |
| call_arg | callee: (unique, 0x10000745, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| global_write | addr: (unique, 0x10000755, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x324fa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32ae10, 8) |
| call_arg | callee: (ram, 0x31ad80, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (unique, 0x1000079d, 8) |
| global_write | addr: (unique, 0x1000039f, 8) |
| call_arg | callee: (ram, 0x322060, 8) |
| call_arg | callee: (ram, 0x324fa0, 8) |
| global_write | addr: (unique, 0x10000688, 8) |
| global_write | addr: (unique, 0xe300, 8) |

## Call Graph

```mermaid
flowchart LR
    PlaceObject["PlaceObject"]
    PlaceObject_caller["PlaceObject"]
    PlaceObject_caller --> PlaceObject
    GetNumItems_callee["GetNumItems"]
    PlaceObject -->|"call"| GetNumItems_callee
    CMatrix_callee["CMatrix"]
    PlaceObject -->|"call"| CMatrix_callee
    SetUnity_callee["SetUnity"]
    PlaceObject -->|"call"| SetUnity_callee
    RotateZ_callee["RotateZ"]
    PlaceObject -->|"call"| RotateZ_callee
    operator__callee["operator*"]
    PlaceObject -->|"call"| operator__callee
    operator__callee["operator="]
    PlaceObject -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    PlaceObject -->|"call"| _CMatrix_callee
    RemoveHead_callee["RemoveHead"]
    PlaceObject -->|"call"| RemoveHead_callee
    operator_new_callee["operator_new"]
    PlaceObject -->|"call"| operator_new_callee
    CObject_callee["CObject"]
    PlaceObject -->|"call"| CObject_callee
    SetMatrix_callee["SetMatrix"]
    PlaceObject -->|"call"| SetMatrix_callee
    None_callee[""]
    PlaceObject --->|"indirect"| None_callee
    Add_callee["Add"]
    PlaceObject -->|"call"| Add_callee
    AddItem_callee["AddItem"]
    PlaceObject -->|"call"| AddItem_callee
    HasInteriorHadStealDataSetup_callee["HasInteriorHadStealDataSetup"]
    PlaceObject -->|"call"| HasInteriorHadStealDataSetup_callee
    FindStealableObjectId_callee["FindStealableObjectId"]
    PlaceObject -->|"call"| FindStealableObjectId_callee
    Remove_callee["Remove"]
    PlaceObject -->|"call"| Remove_callee
    None_callee[""]
    PlaceObject --->|"indirect"| None_callee
    RemoveItem_callee["RemoveItem"]
    PlaceObject -->|"call"| RemoveItem_callee
    AddItem_callee["AddItem"]
    PlaceObject -->|"call"| AddItem_callee
    FindStealableObjectId_callee["FindStealableObjectId"]
    PlaceObject -->|"call"| FindStealableObjectId_callee
    _CMatrix_callee["~CMatrix"]
    PlaceObject -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    PlaceObject -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    PlaceObject -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaceObject` | `Interior_c` | `0x3294e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNumItems` | `List_c` | `0x3198b0` | `0x62dcc8` | No | Yes | GetNumItems |
| `CMatrix` | `CMatrix` | `0x320c40` | `0x62dd0c` | No | Yes | CMatrix |
| `SetUnity` | `CMatrix` | `0x32e580` | `0x62dd24` | No | Yes | SetUnity |
| `RotateZ` | `CMatrix` | `0x32b610` | `0x62dd44` | No | Yes | RotateZ |
| `operator*` | `—` | `0x325af0` | `0x62dd78` | No | Yes | operator* |
| `operator=` | `CMatrix` | `0x323730` | `0x62dd84` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x62dd8c` | No | Yes | ~CMatrix |
| `RemoveHead` | `List_c` | `0x31fa60` | `0x62dd98` | No | Yes | RemoveHead |
| `operator_new` | `CObject` | `0x31d390` | `0x62dda8` | No | Yes | operator_new |
| `CObject` | `CObject` | `0x3249c0` | `0x62ddb8` | No | Yes | CObject |
| `SetMatrix` | `CPlaceable` | `0x31e300` | `0x62ddc8` | No | Yes | SetMatrix |
| `(unique, 0x10000745, 8)` | `—` | `(unique, 0x10000745, 8)` | `0x62de04` | Yes | No |  |
| `Add` | `CWorld` | `0x32b1e0` | `0x62de0c` | No | Yes | Add |
| `AddItem` | `List_c` | `0x324fa0` | `0x62de2c` | No | Yes | AddItem |
| `HasInteriorHadStealDataSetup` | `InteriorManager_c` | `0x32ae10` | `0x62de58` | No | Yes | HasInteriorHadStealDataSetup |
| `FindStealableObjectId` | `InteriorManager_c` | `0x31ad80` | `0x62de84` | No | Yes | FindStealableObjectId |
| `Remove` | `CWorld` | `0x32e6a0` | `0x62dea4` | No | Yes | Remove |
| `(unique, 0x1000079d, 8)` | `—` | `(unique, 0x1000079d, 8)` | `0x62deb8` | Yes | No |  |
| `RemoveItem` | `List_c` | `0x322060` | `0x62dec8` | No | Yes | RemoveItem |
| `AddItem` | `List_c` | `0x324fa0` | `0x62ded8` | No | Yes | AddItem |
| `FindStealableObjectId` | `InteriorManager_c` | `0x31ad80` | `0x62df68` | No | Yes | FindStealableObjectId |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x62df8c` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x62df94` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x62df9c` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945b20` | — | — | DATA | No | Yes |
| `0x3294ec` | Interior_c::PlaceObject | Interior_c | COMPUTED_CALL | Yes | Yes |
| `0x87a698` | — | — | INDIRECTION | No | Yes |
| `0x8d8308` | — | — | DATA | No | Yes |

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

