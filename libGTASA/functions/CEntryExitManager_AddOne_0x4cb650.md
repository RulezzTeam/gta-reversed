# Function: `AddOne`

> **Qualified Name:** `CEntryExitManager::AddOne`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cb650` |
| **Signature** | `int32 AddOne(CEntryExitManager * this, float px, float py, float pz, float prot, float wx, float wy, float wz, float spawnx, float spawny, float spawnz, float spawnrot, int32 areacode, int32 flags, int32 extracol, int32 openTime, int32 shutTime, Int32 ArgNumRandomPedsToCreate, char * p_cTitle)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CEntryExitManager` |
| **Class** | `CEntryExitManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 254 |
| **Body Range** | `0x4cb650` .. `0x4cba47` |

## Function Metadata

**Comment:**

entryexits.cpp:486
DWARF DIE: 5483e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cb650
 * Qualified namespace: CEntryExitManager
 * Class / struct (namespace): CEntryExitManager
 * Signature: int32 AddOne(CEntryExitManager * this, float px, float py, float pz, float prot, float wx, float wy, float wz, float spawnx, float spawny, float spawnz, float spawnrot, int32 areacode, int32 flags, int32 extracol, int32 openTime, int32 shutTime, Int32 ArgNumRandomPedsToCreate, char * p_cTitle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: SetRotateZ @ 0x32f6d0 | CMatrix
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: AddItem @ 0x321bd0 | CQuadTreeNode
 * CALLEE: strncasecmp @ 0x325660 | <EXTERNAL>
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: typedef int32 sdword | typedef int32 sdword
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
 * TYPE: StorageType * | StorageType
 * TYPE: char * | char
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CEntryExitPool * | CEntryExitPool
 * TYPE: byte | byte
 * TYPE: /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   " | /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   ""
   8   float   4   right   ""
   12   float   4   bottom   ""
}
Length: 16 Alignment: 4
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
 * TYPE: float | float
 * TYPE: uint8 * | uint8
 * TYPE: CEntryExitManager * | CEntryExitManager
 */

/* WARNING: Type propagation algorithm not settling */
/* entryexits.cpp:486
   DWARF DIE: 5483e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 __thiscall
CEntryExitManager::AddOne
          (CEntryExitManager *this,float px,float py,float pz,float prot,float wx,float wy,float wz,
          float spawnx,float spawny,float spawnz,float spawnrot,int32 areacode,int32 flags,
          int32 extracol,int32 openTime,int32 shutTime,Int32 ArgNumRandomPedsToCreate,char *p_cTitle
          )

{
  StorageType *__dest;
  uint8 uVar1;
  ushort uVar2;
  byte bVar3;
  CEntryExitPool *pCVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  uint8 *puVar9;
  int32 iVar10;
  int iVar11;
  uint8 *puVar12;
  long lVar13;
  StorageType *pauVar14;
  uint8 uVar15;
  uint8 uVar16;
  uint8 *puVar17;
  float fVar18;
  float fVar19;
  CVector CVar20;
  CRect local_118;
  CMatrix CStack_108;
  CVector local_b8;
  CVector local_ac;
  
  pCVar4 = mp_poolEntryExits;
                    /* Unresolved local var: CVector[2] vecRotated@[DW_OP_breg31(sp): +120]
                       Unresolved local var: CEntryExit * p_newEntryExit@[???]
                       Unresolved local var: CMatrix mat@[???]
                       Unresolved local var: CRect actualDim@[???]
                       Unresolved local var: int i@[???] */
  iVar7 = mp_poolEntryExits->m_nSize;
  iVar11 = mp_poolEntryExits->m_nFreeIndex;
  bVar5 = false;
  do {
                    /* Begin: inline CEntryExit * New(CPool<CEntryExit,_CEntryExit> * this)
                       Unresolved local var: bool wrap@[???] */
    iVar11 = iVar11 + 1;
    pCVar4->m_nFreeIndex = iVar11;
    if (iVar11 == iVar7) {
      iVar11 = 0;
      pCVar4->m_nFreeIndex = 0;
      if (bVar5) {
        return 0;
      }
      bVar5 = true;
    }
                    /* Begin: inline bool GetIsFree(CPool<CEntryExit,_CEntryExit> * this, int32
                       index) */
    bVar3 = pCVar4->m_aFlags[iVar11];
  } while (-1 < (char)bVar3);
                    /* Begin: inline void SetIsFree(CPool<CEntryExit,_CEntryExit> * this, int32
                       index, bool bIsFree) */
  pCVar4->m_aFlags[iVar11] = bVar3 & 0x7f;
                    /* Begin: inline int32 GetReference(CPool<CEntryExit,_CEntryExit> * this, int32
                       index) */
  bVar3 = pCVar4->m_aFlags[pCVar4->m_nFreeIndex];
                    /* Begin: inline void SetReference(CPool<CEntryExit,_CEntryExit> * this, int32
                       index, int32 nReference) */
  pCVar4->m_aFlags[pCVar4->m_nFreeIndex] = bVar3 & 0x80 | bVar3 + 1 & 0x7f;
  pauVar14 = pCVar4->m_aStorage;
  iVar11 = pCVar4->m_nFreeIndex;
  __dest = pauVar14 + iVar11;
  iVar10 = 0;
  if (__dest != (StorageType *)0x0) {
    bVar5 = (areacode & 0x1000U) == 0;
    uVar15 = '\x18';
    if (bVar5) {
      uVar15 = (uint8)openTime;
    }
    uVar1 = '\0';
    if (bVar5) {
      uVar1 = (uint8)extracol;
    }
    uVar16 = uVar1;
    if ((areacode & 0x1400U) == 0x400) {
                    /* Begin: inline bool GetRandomTrueFalse(void)
                       Begin: inline int32 GetRandomNumber(void) */
      uVar6 = rand();
      bVar5 = (uVar6 & 1) == 0;
      uVar16 = '\0';
      if (bVar5) {
        uVar16 = uVar15;
      }
      uVar15 = uVar16;
      uVar16 = '\0';
      if (bVar5) {
        uVar16 = uVar1;
      }
    }
    fVar19 = wx * 0.5;
    fVar18 = wy * 0.5;
    uVar2 = (ushort)areacode | 0x4000;
    if ((areacode & 0x1000U) != 0 && ms_bBurglaryHousesEnabled == false) {
      uVar2 = (ushort)areacode;
    }
    *(ushort *)(pauVar14[iVar11] + 0x30) = uVar2;
    *(float *)(pauVar14[iVar11] + 0x10) = fVar19 + px;
    *(float *)(pauVar14[iVar11] + 0x14) = py - fVar18;
    pauVar14[iVar11][0x33] = (uint8)flags;
    *(float *)(pauVar14[iVar11] + 8) = px - fVar19;
    *(float *)(pauVar14[iVar11] + 0xc) = fVar18 + py;
    *(float *)(pauVar14[iVar11] + 0x18) = pz + 1.0;
    *(float *)(pauVar14[iVar11] + 0x1c) = (prot * 3.1415927) / 180.0;
    *(float *)(pauVar14[iVar11] + 0x20) = spawnx;
    *(float *)(pauVar14[iVar11] + 0x24) = spawny;
    *(float *)(pauVar14[iVar11] + 0x28) = spawnz + 1.0;
    *(float *)(pauVar14[iVar11] + 0x2c) = spawnrot;
    pauVar14[iVar11][0x32] = (uint8)this;
    pauVar14[iVar11][0x34] = uVar16;
    pauVar14[iVar11][0x35] = uVar15;
    puVar12 = pauVar14[iVar11] + 0x38;
    puVar12[0] = '\0';
    puVar12[1] = '\0';
    puVar12[2] = '\0';
    puVar12[3] = '\0';
    puVar12[4] = '\0';
    puVar12[5] = '\0';
    puVar12[6] = '\0';
    puVar12[7] = '\0';
    pauVar14[iVar11][0x36] = (uint8)shutTime;
    if ((char *)(ulong)(uint)ArgNumRandomPedsToCreate == (char *)0x0) {
      (*__dest)[0] = '\0';
    }
    else {
      strncpy((char *)__dest,(char *)(ulong)(uint)ArgNumRandomPedsToCreate,8);
    }
    local_b8.super_RwV3d.x = wx * -0.5;
    local_b8.super_RwV3d.y = wy * -0.5;
                    /* Begin: inline void CMatrix(CMatrix * this) */
    CStack_108.m_pRwMat = (RwMatrix *)0x0;
    local_b8.super_RwV3d.z = 0.0;
    local_ac.super_RwV3d.z = 0.0;
    CStack_108.m_owner = 0;
    local_ac.super_RwV3d.x = fVar19;
    local_ac.super_RwV3d.y = fVar18;
    CMatrix::SetRotateZ(&CStack_108,prot);
    CVar20 = operator*(&CStack_108,&local_b8);
    local_b8.super_RwV3d.z = CVar20.super_RwV3d.z;
    local_b8.super_RwV3d.x = CVar20.super_RwV3d.x + px;
    local_b8.super_RwV3d.y = CVar20.super_RwV3d.y + py;
    CVar20 = operator*(&CStack_108,&local_ac);
    local_ac.super_RwV3d.z = CVar20.super_RwV3d.z;
    local_ac.super_RwV3d.y = CVar20.super_RwV3d.y + py;
    local_ac.super_RwV3d.x = CVar20.super_RwV3d.x + px;
    local_118.left = (&local_b8)[local_b8.super_RwV3d.x >= local_ac.super_RwV3d.x].super_RwV3d.x;
    local_118.right = (&local_b8)[local_b8.super_RwV3d.x < local_ac.super_RwV3d.x].super_RwV3d.x;
    local_118.bottom = (&local_b8)[local_b8.super_RwV3d.y >= local_ac.super_RwV3d.y].super_RwV3d.y;
    local_118.top = (&local_b8)[local_b8.super_RwV3d.y < local_ac.super_RwV3d.y].super_RwV3d.y;
    CQuadTreeNode::AddItem(mp_QuadTree,__dest,&local_118);
    pCVar4 = mp_poolEntryExits;
                    /* Begin: inline void LinkEntryExit(CEntryExit * pEntryExit)
                       Unresolved local var: CEntryExit * pOtherEE@[???]
                       Begin: inline int32 GetEntryExitIndex(char * pName, uint16 flagsSet, uint16
                       flagsClear)
                       Unresolved local var: int32 i@[???] */
                    /* Begin: inline int32 GetSize(CPool<CEntryExit,_CEntryExit> * this) */
    if (((pauVar14[iVar11][0x30] >> 2 & 1) != 0) &&
       (iVar11 = mp_poolEntryExits->m_nSize, iVar11 != 0)) {
      puVar9 = mp_poolEntryExits->m_aFlags;
      lVar8 = (long)iVar11;
      lVar13 = lVar8 << 0x20;
      puVar17 = puVar9 + lVar8;
      lVar8 = lVar8 * 0x40 + -0x10;
      do {
        puVar17 = puVar17 + -1;
        lVar13 = lVar13 + -0x100000000;
                    /* Begin: inline CEntryExit * GetSlot(CPool<CEntryExit,_CEntryExit> * this,
                       int32 index) */
        if ((((-1 < (char)*puVar17) &&
             (pauVar14 = pCVar4->m_aStorage, *pauVar14 + lVar8 != (uint8 *)0x30)) &&
            ((*(ushort *)(*pauVar14 + lVar8) & 0x4004) == 0x4000)) &&
           (iVar7 = strncasecmp((char *)(pauVar14[-1] + lVar8 + 0x10),(char *)__dest,8), iVar7 == 0)
           ) {
          if (iVar11 != 0) {
                    /* Begin: inline CEntryExit * GetEntryExit(int32 index)
                       Begin: inline CEntryExit * GetSlot(CPool<CEntryExit,_CEntryExit> * this,
                       int32 index) */
            puVar17 = (uint8 *)0x0;
            if (-1 < (char)puVar9[lVar13 >> 0x20]) {
              puVar17 = *pauVar14 + (lVar13 >> 0x1a);
            }
            *(uint8 **)puVar12 = puVar17;
            if (*(long *)(puVar17 + 0x38) == 0) {
              *(StorageType **)(puVar17 + 0x38) = __dest;
            }
            puVar17[0x34] = '\0';
            puVar17[0x35] = '\x18';
          }
          break;
        }
        iVar11 = iVar11 + -1;
        lVar8 = lVar8 + -0x40;
      } while (iVar11 != 0);
    }
                    /* Begin: inline int32 GetJustIndex(CPool<CEntryExit,_CEntryExit> * this,
                       CEntryExit * pT)
                       Unresolved local var: int32 index@[???] */
    iVar10 = (int32)((ulong)((long)__dest - (long)mp_poolEntryExits->m_aStorage) >> 6);
    CMatrix::~CMatrix(&CStack_108);
  }
  return iVar10;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cb650` | **INT_ZEXT** | `(unique, 0x10000707, 8)` | `(unique, 0x10000703, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4cb650` | **SUBPIECE** | `(register, 0x4018, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4cb650` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4cb650` | **SUBPIECE** | `(register, 0x4008, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x4cb650` | **COPY** | `(unique, 0x100006cd, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 5 | `0x4cb650` | **CAST** | `(unique, 0x10000703, 4)` | `(register, 0x4030, 4)` | Type cast without changing bit representation |
| 6 | `0x4cb650` | **CAST** | `(register, 0x4030, 8)` | `(unique, 0x10000707, 8)` | Type cast without changing bit representation |
| 7 | `0x4cb6a4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8 | `0x4cb6a4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 9 | `0x4cb6a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xa81f80, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4cb6a4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xa81f80, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4cb6c0` | **COPY** | `(unique, 0x10000138, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x4cb6c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 13 | `0x4cb6c4` | **MULTIEQUAL** | `(unique, 0x10000135, 1)` | `(unique, 0x10000138, 1), (unique, 0x10000136, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4cb6c4` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4cb6c4` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4cb6c4` | **MULTIEQUAL** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (ram, 0xa82095, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4cb6c4` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x48000, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4cb6c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 19 | `0x4cb6cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 20 | `0x4cb6cc` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4cb6cc` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4cb6cc` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4cb6cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006cd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4cb6d0` | **CBRANCH** | `` | `(ram, 0x4cb6e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4cb6d4` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x4cb6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x4cb6d8` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4cb6d8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4cb6d8` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4cb6d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006cd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4cb6dc` | **CBRANCH** | `` | `(ram, 0x4cb9dc, 1), (unique, 0x10000135, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4cb6e0` | **COPY** | `(unique, 0x10000137, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 33 | `0x4cb6e4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x4cb6e4` | **MULTIEQUAL** | `(unique, 0x10000136, 1)` | `(unique, 0x10000135, 1), (unique, 0x10000137, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4cb6e4` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4cb6e4` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4cb6e4` | **MULTIEQUAL** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (ram, 0xa82095, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4cb6e4` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x22f00, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x4cb6e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4cb6e8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4098, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x4cb6e8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4098, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x4cb6ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x4cb6ec` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 44 | `0x4cb6f0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000070f, 1)` | Signed integer less-than (<) |
| 45 | `0x4cb6f0` | **CBRANCH** | `` | `(ram, 0x4cb6c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4cb6f0` | **CAST** | `(unique, 0x1000070f, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 47 | `0x4cb6f4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 48 | `0x4cb6f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4cb6f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 50 | `0x4cb6f8` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4cb6f8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4cb6f8` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4cb6fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x4cb6fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4cb700` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x4cb700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006cd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4cb700` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 58 | `0x4cb700` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 59 | `0x4cb704` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x4cb704` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 61 | `0x4cb708` | **INT_ADD** | `(unique, 0x1000011d, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 62 | `0x4cb710` | **INT_AND** | `(unique, 0x1000011a, 1)` | `(unique, 0x1000011d, 1), (const, 0x7f, 1)` | Bitwise AND |
| 63 | `0x4cb710` | **INT_AND** | `(unique, 0x10000119, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 64 | `0x4cb710` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x10000119, 1), (unique, 0x1000011a, 1)` | Bitwise OR |
| 65 | `0x4cb714` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x4cb714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 67 | `0x4cb714` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4cb714` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4cb714` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4cb718` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000195, 8)` | Load value from memory address |
| 71 | `0x4cb718` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x100006cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4cb71c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x4cb71c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006cd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4cb71c` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 75 | `0x4cb71c` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 76 | `0x4cb71c` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 77 | `0x4cb71c` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 78 | `0x4cb71c` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 79 | `0x4cb71c` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 80 | `0x4cb71c` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 81 | `0x4cb71c` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 82 | `0x4cb71c` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 83 | `0x4cb71c` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 84 | `0x4cb71c` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 85 | `0x4cb71c` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 86 | `0x4cb71c` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 87 | `0x4cb71c` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 88 | `0x4cb71c` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 89 | `0x4cb71c` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 90 | `0x4cb71c` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 91 | `0x4cb71c` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 92 | `0x4cb720` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x4cb724` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 94 | `0x4cb724` | **CBRANCH** | `` | `(ram, 0x4cb9dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 95 | `0x4cb724` | **COPY** | `(unique, 0x10000155, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 96 | `0x4cb728` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000f6, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 97 | `0x4cb728` | **INT_AND** | `(unique, 0x100000f6, 4)` | `(register, 0x4008, 4), (const, 0x1000, 4)` | Bitwise AND |
| 98 | `0x4cb72c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x18, 1)` | Direct copy/assignment of a value |
| 99 | `0x4cb734` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x4cb734` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x100006fd, 1), (unique, 0x100006fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x4cb734` | **COPY** | `(unique, 0x100006fd, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 102 | `0x4cb734` | **COPY** | `(unique, 0x100006fe, 1)` | `(register, 0x4020, 1)` | Direct copy/assignment of a value |
| 103 | `0x4cb738` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4008, 4), (const, 0x1400, 4)` | Bitwise AND |
| 104 | `0x4cb73c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x4cb73c` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 106 | `0x4cb73c` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x100006f3, 1), (unique, 0x100006f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x4cb73c` | **COPY** | `(unique, 0x100006f3, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 108 | `0x4cb73c` | **COPY** | `(unique, 0x100006f4, 1)` | `(register, 0x4018, 1)` | Direct copy/assignment of a value |
| 109 | `0x4cb740` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x400, 4)` | Integer equality comparison (==) |
| 110 | `0x4cb744` | **CBRANCH** | `` | `(ram, 0x4cb798, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x4cb744` | **COPY** | `(unique, 0x100006ed, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 112 | `0x4cb768` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 113 | `0x4cb768` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4cb768` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4cb768` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4cb778` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 117 | `0x4cb778` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 118 | `0x4cb790` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x4cb790` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 120 | `0x4cb790` | **MULTIEQUAL** | `(unique, 0x100006f2, 1)` | `(unique, 0x100006f0, 1), (unique, 0x100006f1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4cb790` | **COPY** | `(unique, 0x100006f0, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 122 | `0x4cb790` | **COPY** | `(unique, 0x100006f1, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 123 | `0x4cb790` | **COPY** | `(unique, 0x3b200, 1)` | `(unique, 0x100006f2, 1)` | Direct copy/assignment of a value |
| 124 | `0x4cb794` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x4cb794` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 126 | `0x4cb794` | **COPY** | `(unique, 0x100006ee, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 127 | `0x4cb794` | **COPY** | `(unique, 0x100006ef, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 128 | `0x4cb798` | **MULTIEQUAL** | `(register, 0x40e0, 1)` | `(unique, 0x100006ed, 1), (unique, 0x100006ee, 1), (unique, 0x100006ef...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x4cb798` | **MULTIEQUAL** | `(register, 0x40d8, 1)` | `(unique, 0x3b200, 1), (unique, 0x3b200, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4cb798` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x4cb798` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x4cb798` | **MULTIEQUAL** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (ram, 0xa82095, 1), (ram, 0xa82095, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x4cb7b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000fa, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 134 | `0x4cb7b4` | **INT_AND** | `(unique, 0x100000fa, 4)` | `(register, 0x4008, 4), (const, 0x1000, 4)` | Bitwise AND |
| 135 | `0x4cb7b8` | **INT_OR** | `(unique, 0x59b00, 2)` | `(register, 0x4008, 2), (const, 0x4000, 2)` | Bitwise OR |
| 136 | `0x4cb7c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa82095, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 137 | `0x4cb7c8` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 138 | `0x4cb7cc` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 139 | `0x4cb7d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 140 | `0x4cb7d4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000140, 1)` | Conditional branch based on boolean condition |
| 141 | `0x4cb7d4` | **BOOL_AND** | `(unique, 0x10000140, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 142 | `0x4cb7d4` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x100006ff, 2), (unique, 0x10000701, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x4cb7d4` | **COPY** | `(unique, 0x100006ff, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 144 | `0x4cb7d4` | **COPY** | `(unique, 0x10000701, 2)` | `(register, 0x4008, 2)` | Direct copy/assignment of a value |
| 145 | `0x4cb7dc` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 146 | `0x4cb7e0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 147 | `0x4cb7e4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 148 | `0x4cb7e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000710, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 149 | `0x4cb7e8` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4cb7e8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4cb7e8` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4cb7e8` | **PTRADD** | `(unique, 0x10000395, 8)` | `(register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x4cb7e8` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x10000395, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4cb7e8` | **PTRADD** | `(register, 0x40d0, 8)` | `(unique, 0x1000039d, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x4cb7e8` | **CAST** | `(unique, 0x10000710, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 156 | `0x4cb7ec` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 157 | `0x4cb7f0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(stack, 0x8, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 158 | `0x4cb7f4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 159 | `0x4cb7f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000718, 8), (register, 0x5020, 4)` | Store value to memory address |
| 160 | `0x4cb7f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000720, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 161 | `0x4cb7f8` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4cb7f8` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4cb7f8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4cb7f8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4cb7f8` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4cb7f8` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4cb7f8` | **PTRADD** | `(unique, 0x100003ad, 8)` | `(register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x4cb7f8` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(unique, 0x100003ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x4cb7f8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100003b5, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x4cb7f8` | **PTRADD** | `(unique, 0x100003c5, 8)` | `(register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x4cb7f8` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(unique, 0x100003c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4cb7f8` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x100003cd, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x4cb7f8` | **CAST** | `(unique, 0x10000718, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 174 | `0x4cb7f8` | **CAST** | `(unique, 0x10000720, 8)` | `(unique, 0x282500, 8)` | Type cast without changing bit representation |
| 175 | `0x4cb7fc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point addition |
| 176 | `0x4cb800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 177 | `0x4cb800` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 178 | `0x4cb800` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4cb800` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4cb800` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4cb800` | **PTRADD** | `(unique, 0x100003dd, 8)` | `(register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x4cb800` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(unique, 0x100003dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4cb800` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100003e5, 8), (const, 0x33, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x4cb808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000728, 8), (register, 0x5080, 4)` | Store value to memory address |
| 185 | `0x4cb808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000730, 8), (register, 0x5020, 4)` | Store value to memory address |
| 186 | `0x4cb808` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4cb808` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4cb808` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4cb808` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4cb808` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4cb808` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4cb808` | **PTRADD** | `(unique, 0x100003f5, 8)` | `(register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x4cb808` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(unique, 0x100003f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x4cb808` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100003fd, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x4cb808` | **PTRADD** | `(unique, 0x1000040d, 8)` | `(register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x4cb808` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(unique, 0x1000040d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x4cb808` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000415, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x4cb808` | **CAST** | `(unique, 0x10000728, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 199 | `0x4cb808` | **CAST** | `(unique, 0x10000730, 8)` | `(unique, 0x282500, 8)` | Type cast without changing bit representation |
| 200 | `0x4cb80c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000738, 8), (register, 0x5040, 4)` | Store value to memory address |
| 201 | `0x4cb80c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000740, 8), (register, 0x5000, 4)` | Store value to memory address |
| 202 | `0x4cb80c` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4cb80c` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4cb80c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4cb80c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4cb80c` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4cb80c` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4cb80c` | **PTRADD** | `(unique, 0x10000425, 8)` | `(register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x4cb80c` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(unique, 0x10000425, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x4cb80c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000042d, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x4cb80c` | **PTRADD** | `(unique, 0x1000043d, 8)` | `(register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x4cb80c` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(unique, 0x1000043d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x4cb80c` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000445, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x4cb80c` | **CAST** | `(unique, 0x10000738, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 215 | `0x4cb80c` | **CAST** | `(unique, 0x10000740, 8)` | `(unique, 0x282500, 8)` | Type cast without changing bit representation |
| 216 | `0x4cb810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000748, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 217 | `0x4cb810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000750, 8), (stack, 0x0, 4)` | Store value to memory address |
| 218 | `0x4cb810` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4cb810` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4cb810` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4cb810` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4cb810` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4cb810` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4cb810` | **PTRADD** | `(unique, 0x10000455, 8)` | `(register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x4cb810` | **PTRSUB** | `(unique, 0x1000045d, 8)` | `(unique, 0x10000455, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x4cb810` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000045d, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x4cb810` | **PTRADD** | `(unique, 0x1000046d, 8)` | `(register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x4cb810` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(unique, 0x1000046d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x4cb810` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000475, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x4cb810` | **CAST** | `(unique, 0x10000748, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 231 | `0x4cb810` | **CAST** | `(unique, 0x10000750, 8)` | `(unique, 0x282500, 8)` | Type cast without changing bit representation |
| 232 | `0x4cb814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000758, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 233 | `0x4cb814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000760, 8), (stack, 0x10, 4)` | Store value to memory address |
| 234 | `0x4cb814` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4cb814` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4cb814` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4cb814` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4cb814` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4cb814` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4cb814` | **PTRADD** | `(unique, 0x10000485, 8)` | `(register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x4cb814` | **PTRSUB** | `(unique, 0x1000048d, 8)` | `(unique, 0x10000485, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x4cb814` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000048d, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x4cb814` | **PTRADD** | `(unique, 0x1000049d, 8)` | `(register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x4cb814` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(unique, 0x1000049d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x4cb814` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x100004a5, 8), (const, 0x2c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x4cb814` | **CAST** | `(unique, 0x10000758, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 247 | `0x4cb814` | **CAST** | `(unique, 0x10000760, 8)` | `(unique, 0x282500, 8)` | Type cast without changing bit representation |
| 248 | `0x4cb818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000101, 1)` | Store value to memory address |
| 249 | `0x4cb818` | **SUBPIECE** | `(unique, 0x10000101, 1)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 250 | `0x4cb818` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4cb818` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4cb818` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4cb818` | **PTRADD** | `(unique, 0x100004b5, 8)` | `(register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x4cb818` | **PTRSUB** | `(unique, 0x100004bd, 8)` | `(unique, 0x100004b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x4cb818` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100004bd, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x4cb81c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x40e0, 1)` | Store value to memory address |
| 257 | `0x4cb81c` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4cb81c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4cb81c` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4cb81c` | **PTRADD** | `(unique, 0x100004cd, 8)` | `(register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x4cb81c` | **PTRSUB** | `(unique, 0x100004d5, 8)` | `(unique, 0x100004cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x4cb81c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100004d5, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x4cb820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x40d8, 1)` | Store value to memory address |
| 264 | `0x4cb820` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4cb820` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4cb820` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4cb820` | **PTRADD** | `(unique, 0x100004e5, 8)` | `(register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x4cb820` | **PTRSUB** | `(unique, 0x100004ed, 8)` | `(unique, 0x100004e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x4cb820` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100004ed, 8), (const, 0x35, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x4cb824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000067d, 8), (const, 0x0, 1)` | Store value to memory address |
| 271 | `0x4cb824` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4cb824` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4cb824` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4cb824` | **PTRADD** | `(unique, 0x100004fd, 8)` | `(register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x4cb824` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(unique, 0x100004fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x4cb824` | **PTRADD** | `(register, 0x40b0, 8)` | `(unique, 0x10000505, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x4cb824` | **PTRADD** | `(unique, 0x1000067d, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x4cb824` | **PTRADD** | `(unique, 0x10000685, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x4cb824` | **PTRADD** | `(unique, 0x1000068d, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x4cb824` | **PTRADD** | `(unique, 0x10000695, 8)` | `(register, 0x40b0, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x4cb824` | **PTRADD** | `(unique, 0x1000069d, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x4cb824` | **PTRADD** | `(unique, 0x100006a5, 8)` | `(register, 0x40b0, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x4cb824` | **PTRADD** | `(unique, 0x100006ad, 8)` | `(register, 0x40b0, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x4cb824` | **PTRADD** | `(unique, 0x100006b5, 8)` | `(register, 0x40b0, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x4cb824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000685, 8), (const, 0x0, 1)` | Store value to memory address |
| 286 | `0x4cb824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000068d, 8), (const, 0x0, 1)` | Store value to memory address |
| 287 | `0x4cb824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000695, 8), (const, 0x0, 1)` | Store value to memory address |
| 288 | `0x4cb824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000069d, 8), (const, 0x0, 1)` | Store value to memory address |
| 289 | `0x4cb824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a5, 8), (const, 0x0, 1)` | Store value to memory address |
| 290 | `0x4cb824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ad, 8), (const, 0x0, 1)` | Store value to memory address |
| 291 | `0x4cb824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b5, 8), (const, 0x0, 1)` | Store value to memory address |
| 292 | `0x4cb828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 293 | `0x4cb828` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 294 | `0x4cb828` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4cb828` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4cb828` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4cb828` | **PTRADD** | `(unique, 0x10000515, 8)` | `(register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x4cb828` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(unique, 0x10000515, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x4cb828` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000051d, 8), (const, 0x36, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x4cb82c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 301 | `0x4cb82c` | **CBRANCH** | `` | `(ram, 0x4cb84c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 302 | `0x4cb840` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x10000768, 8), (register, 0x4030, 8), (...` | Direct function call |
| 303 | `0x4cb840` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4cb840` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4cb840` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4cb840` | **CAST** | `(unique, 0x10000768, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 307 | `0x4cb848` | **BRANCH** | `` | `(ram, 0x4cb850, 1)` | Unconditional jump to target address |
| 308 | `0x4cb84c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000052d, 8), (const, 0x0, 1)` | Store value to memory address |
| 309 | `0x4cb84c` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4cb84c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4cb84c` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4cb84c` | **PTRSUB** | `(unique, 0x1000052d, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x4cb850` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x4cb850` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x4cb850` | **MULTIEQUAL** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (ram, 0xa82095, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x4cb854` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 317 | `0x4cb858` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 318 | `0x4cb864` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x4cb86c` | **COPY** | `(stack, 0xffffffffffffff38, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 320 | `0x4cb870` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff54, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x4cb874` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 322 | `0x4cb87c` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 323 | `0x4cb880` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 324 | `0x4cb884` | **CALL** | `` | `(ram, 0x32f6d0, 8), (unique, 0x23700, 8), (register, 0x5060, 4)` | Direct function call |
| 325 | `0x4cb884` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4cb884` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4cb884` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5020, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4cb884` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x5000, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4cb884` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4cb884` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x100006f5, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4cb884` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100006f9, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4cb884` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4cb884` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4cb884` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4cb884` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4cb884` | **COPY** | `(unique, 0x100006f5, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 337 | `0x4cb884` | **COPY** | `(unique, 0x100006f9, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 338 | `0x4cb888` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x4cb88c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x4cb890` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 341 | `0x4cb890` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 342 | `0x4cb890` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 343 | `0x4cb890` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 344 | `0x4cb890` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4cb890` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4cb890` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4cb890` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4cb890` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4cb890` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4cb890` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4cb890` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4cb890` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4cb890` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4cb890` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4cb894` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 356 | `0x4cb898` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 357 | `0x4cb89c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x4cb8ac` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 359 | `0x4cb8ac` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 360 | `0x4cb8ac` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 361 | `0x4cb8ac` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 362 | `0x4cb8ac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4cb8ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4cb8ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4cb8ac` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x5020, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4cb8ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5040, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4cb8ac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4cb8ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4cb8ac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4cb8ac` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4cb8ac` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4cb8ac` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4cb8b0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 374 | `0x4cb8b4` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 375 | `0x4cb8bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 376 | `0x4cb8c4` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 377 | `0x4cb8c8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff48, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 378 | `0x4cb8cc` | **BOOL_NEGATE** | `(unique, 0x5400, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 379 | `0x4cb8cc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x5400, 1)` | Zero-extend integer to a larger bit-width |
| 380 | `0x4cb8d4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000066d, 8)` | Load value from memory address |
| 381 | `0x4cb8d4` | **PTRSUB** | `(unique, 0x10000545, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x4cb8d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000545, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x4cb8d4` | **PTRSUB** | `(unique, 0x1000064d, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x4cb8d4` | **PTRSUB** | `(unique, 0x1000066d, 8)` | `(unique, 0x1000064d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x4cb8d8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x100, 1)` | Zero-extend integer to a larger bit-width |
| 386 | `0x4cb8e0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000675, 8)` | Load value from memory address |
| 387 | `0x4cb8e0` | **PTRSUB** | `(unique, 0x10000565, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x4cb8e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000565, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x4cb8e0` | **PTRSUB** | `(unique, 0x10000655, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x4cb8e0` | **PTRSUB** | `(unique, 0x10000675, 8)` | `(unique, 0x10000655, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x4cb8f0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff4c, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 392 | `0x4cb8f4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x100, 1)` | Zero-extend integer to a larger bit-width |
| 393 | `0x4cb8f8` | **BOOL_NEGATE** | `(unique, 0x5400, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 394 | `0x4cb8f8` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x5400, 1)` | Zero-extend integer to a larger bit-width |
| 395 | `0x4cb904` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 396 | `0x4cb904` | **PTRSUB** | `(unique, 0x10000585, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x4cb904` | **PTRADD** | `(unique, 0x1000061d, 8)` | `(unique, 0x10000585, 8), (register, 0x4060, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x4cb904` | **PTRSUB** | `(unique, 0x10000625, 8)` | `(unique, 0x1000061d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x4cb904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000625, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x4cb908` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 401 | `0x4cb908` | **PTRSUB** | `(unique, 0x100005a5, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x4cb908` | **PTRADD** | `(unique, 0x10000635, 8)` | `(unique, 0x100005a5, 8), (register, 0x4058, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x4cb908` | **PTRSUB** | `(unique, 0x1000063d, 8)` | `(unique, 0x10000635, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x4cb908` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000063d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x4cb910` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x4cb920` | **CALL** | `` | `(ram, 0x321bd0, 8), (ram, 0xa81f70, 8), (unique, 0x24100, 8), (unique...` | Direct function call |
| 407 | `0x4cb920` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x49a00, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4cb920` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x48f00, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4cb920` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x49a00, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4cb920` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x48f00, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4cb920` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4cb920` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x4cb920` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x4cb920` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x4cb920` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x4cb920` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x4cb920` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4cb920` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(register, 0x5040, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4cb920` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4cb920` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x4cb920` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x4cb920` | **COPY** | `(unique, 0x100006d5, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 423 | `0x4cb924` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 424 | `0x4cb928` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000114, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 425 | `0x4cb928` | **CBRANCH** | `` | `(ram, 0x4cb9bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 426 | `0x4cb928` | **INT_RIGHT** | `(unique, 0x10000113, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 427 | `0x4cb928` | **INT_AND** | `(unique, 0x10000114, 1)` | `(unique, 0x10000113, 1), (const, 0x1, 1)` | Bitwise AND |
| 428 | `0x4cb938` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 429 | `0x4cb938` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xa81f80, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x4cb93c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 431 | `0x4cb93c` | **CBRANCH** | `` | `(ram, 0x4cb9bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 432 | `0x4cb940` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 433 | `0x4cb940` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa81f80, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x4cb944` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 435 | `0x4cb94c` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x20, 4)` | Left bit shift |
| 436 | `0x4cb94c` | **INT_ADD** | `(register, 0x40c0, 8)` | `(unique, 0x10000124, 8), (const, 0xffffffff00000000, 8)` | Integer addition |
| 437 | `0x4cb950` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer multiplication |
| 438 | `0x4cb954` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 439 | `0x4cb958` | **INT_ADD** | `(register, 0x40d8, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 440 | `0x4cb95c` | **PTRADD** | `(register, 0x40e0, 8)` | `(unique, 0x1000012c, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 441 | `0x4cb968` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 442 | `0x4cb968` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x4cb968` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x4cb968` | **MULTIEQUAL** | `(unique, 0x10000124, 8)` | `(unique, 0x8800, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x4cb968` | **MULTIEQUAL** | `(unique, 0x1000012c, 8)` | `(unique, 0x24100, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x4cb968` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x4cb968` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x4cb968` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x4cb968` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x4cb968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x4cb968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x4cb968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x4cb968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x4cb968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x4cb968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x4cb968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x4cb968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x4cb968` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x4cb968` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x4cb968` | **MULTIEQUAL** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (ram, 0xa82095, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x4cb96c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000770, 1)` | Signed integer less-than (<) |
| 462 | `0x4cb96c` | **CBRANCH** | `` | `(ram, 0x4cb9a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 463 | `0x4cb96c` | **CAST** | `(unique, 0x10000770, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 464 | `0x4cb970` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000235, 8)` | Load value from memory address |
| 465 | `0x4cb970` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0x100006d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x4cb974` | **PTRSUB** | `(unique, 0x100005b5, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x4cb974` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100005b5, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 468 | `0x4cb978` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Integer inequality comparison (!=) |
| 469 | `0x4cb97c` | **CBRANCH** | `` | `(ram, 0x4cb9a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 470 | `0x4cb980` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x10000771, 8)` | Load value from memory address |
| 471 | `0x4cb980` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x4cb980` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005c5, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 473 | `0x4cb980` | **CAST** | `(unique, 0x10000771, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 474 | `0x4cb984` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a900, 2), (const, 0x4004, 2)` | Bitwise AND |
| 475 | `0x4cb988` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 2), (const, 0x4000, 2)` | Integer equality comparison (==) |
| 476 | `0x4cb98c` | **CBRANCH** | `` | `(ram, 0x4cb9a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 477 | `0x4cb994` | **INT_ADD** | `(unique, 0x100005dd, 8)` | `(register, 0x40d8, 8), (const, 0x10, 8)` | Integer addition |
| 478 | `0x4cb994` | **PTRADD** | `(unique, 0x100005e5, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 479 | `0x4cb994` | **PTRSUB** | `(unique, 0x100005ed, 8)` | `(unique, 0x100005e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x4cb994` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100005ed, 8), (unique, 0x100005dd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 481 | `0x4cb9a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325660, 8), (unique, 0x10000779, 8), (unique, 0x10000781, 8),...` | Direct function call |
| 482 | `0x4cb9a0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x4cb9a0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x4cb9a0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x4cb9a0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x4cb9a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x4cb9a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x4cb9a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x4cb9a0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x4cb9a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x4cb9a0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x4cb9a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x4cb9a0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x4cb9a0` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x4cb9a0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x4cb9a0` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x4cb9a0` | **CAST** | `(unique, 0x10000779, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 498 | `0x4cb9a0` | **CAST** | `(unique, 0x10000781, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 499 | `0x4cb9a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 500 | `0x4cb9a4` | **CBRANCH** | `` | `(ram, 0x4cba10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 501 | `0x4cb9a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x4cb9a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x4cb9a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x4cb9a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x4cb9a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x4cb9a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x4cb9a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x4cb9a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x4cb9a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x4cb9a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x4cb9a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x4cb9a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x4cb9a8` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x4cb9a8` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x4cb9a8` | **MULTIEQUAL** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (ram, 0xa82095, 1), (ram, 0xa82095, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x4cb9ac` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 517 | `0x4cb9b0` | **INT_ADD** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffc0, 8)` | Integer addition |
| 518 | `0x4cb9b8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 519 | `0x4cb9b8` | **CBRANCH** | `` | `(ram, 0x4cb968, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 520 | `0x4cb9bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x4cb9bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x4cb9bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x4cb9bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x4cb9bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x4cb9bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x4cb9bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x4cb9bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x4cb9bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x4cb9bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x4cb9bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x4cb9bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x4cb9bc` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x4cb9bc` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x4cb9bc` | **MULTIEQUAL** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (ram, 0xa82095, 1), (ram, 0xa82095, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x4cb9c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x4cb9cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000245, 8)` | Load value from memory address |
| 537 | `0x4cb9cc` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(ram, 0xa81f80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x4cb9d0` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x100007a2, 8), (unique, 0x100007aa, 8)` | Integer subtraction |
| 539 | `0x4cb9d0` | **CAST** | `(unique, 0x100007a2, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 540 | `0x4cb9d0` | **CAST** | `(unique, 0x100007aa, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 541 | `0x4cb9d4` | **INT_RIGHT** | `(register, 0x4098, 8)` | `(unique, 0x100007b2, 8), (const, 0x6, 8)` | Unsigned (logical) right bit shift |
| 542 | `0x4cb9d4` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 543 | `0x4cb9d4` | **CAST** | `(unique, 0x100007b2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 544 | `0x4cb9d8` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 545 | `0x4cb9d8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x4cb9d8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4cb9d8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4cb9d8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x4cb9d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x4cb9d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x4cb9d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x4cb9d8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x4cb9d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x4cb9d8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x4cb9d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x4cb9d8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x4cb9d8` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x4cb9d8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x4cb9d8` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x4cb9dc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 561 | `0x4cb9dc` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x4cb9dc` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x4cb9dc` | **MULTIEQUAL** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (ram, 0xa82095, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x4cb9dc` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x10000155, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x4cb9dc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 566 | `0x4cba0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 567 | `0x4cba0c` | **COPY** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8)` | Direct copy/assignment of a value |
| 568 | `0x4cba0c` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 569 | `0x4cba0c` | **COPY** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1)` | Direct copy/assignment of a value |
| 570 | `0x4cba0c` | **COPY** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8)` | Direct copy/assignment of a value |
| 571 | `0x4cba0c` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 572 | `0x4cba0c` | **COPY** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1)` | Direct copy/assignment of a value |
| 573 | `0x4cba0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 574 | `0x4cba10` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 575 | `0x4cba10` | **CBRANCH** | `` | `(ram, 0x4cb9bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 576 | `0x4cba18` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 577 | `0x4cba1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 578 | `0x4cba1c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 579 | `0x4cba20` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(register, 0x40c0, 8), (const, 0x1a, 4)` | Signed (arithmetic) right bit shift |
| 580 | `0x4cba20` | **PTRSUB** | `(unique, 0x100005fd, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x4cba20` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100005fd, 8), (unique, 0x8c00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 582 | `0x4cba24` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xff, 1), (unique, 0x10000789, 1)` | Signed integer less-than (<) |
| 583 | `0x4cba24` | **CAST** | `(unique, 0x10000789, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 584 | `0x4cba28` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 585 | `0x4cba28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 586 | `0x4cba28` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006dd, 8), (unique, 0x100006e5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x4cba28` | **COPY** | `(unique, 0x100006dd, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 588 | `0x4cba28` | **COPY** | `(unique, 0x100006e5, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 589 | `0x4cba2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000078a, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 590 | `0x4cba2c` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x4cba2c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x4cba2c` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x4cba2c` | **CAST** | `(unique, 0x1000078a, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 594 | `0x4cba30` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x3b500, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 595 | `0x4cba30` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000792, 8)` | Load value from memory address |
| 596 | `0x4cba30` | **CAST** | `(unique, 0x10000792, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 597 | `0x4cba34` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 598 | `0x4cba34` | **CBRANCH** | `` | `(ram, 0x4cba3c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 599 | `0x4cba38` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x3b500, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 600 | `0x4cba38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000079a, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 601 | `0x4cba38` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x4cba38` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x4cba38` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x4cba38` | **CAST** | `(unique, 0x1000079a, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 605 | `0x4cba3c` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x4cba3c` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x4cba3c` | **MULTIEQUAL** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (ram, 0xa82095, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x4cba40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006bd, 8), (const, 0x0, 1)` | Store value to memory address |
| 609 | `0x4cba40` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x4cba40` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x4cba40` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x4cba40` | **PTRADD** | `(unique, 0x100006bd, 8)` | `(unique, 0x3b500, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 613 | `0x4cba40` | **PTRADD** | `(unique, 0x100006c5, 8)` | `(unique, 0x3b500, 8), (const, 0x35, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 614 | `0x4cba40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c5, 8), (const, 0x18, 1)` | Store value to memory address |
| 615 | `0x4cba44` | **BRANCH** | `` | `(ram, 0x4cb9bc, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| FLOAT_MULT | Floating-point multiplication |
| BOOL_AND | Boolean AND |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESS | Floating-point less-than |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |
| INT_SRIGHT | Signed (arithmetic) right bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| shutTime | (register, 0x4028, 4) | ? | — | 1271 | 1271 | 0 |
| CStack_108 | (stack, 0xffffffffffffff38, 8) | ? | — | 546 | 3224 | 2678 |
| CStack_108 | (stack, 0xffffffffffffff38, 8) | ? | — | 3224 | 3225 | 1 |
| CStack_108 | (stack, 0xffffffffffffff38, 8) | ? | — | 3225 | 3226 | 1 |
| CStack_108 | (stack, 0xffffffffffffff38, 8) | ? | — | 3226 | 3227 | 1 |
| CStack_108 | (stack, 0xffffffffffffff38, 8) | ? | — | 3227 | 3236 | 9 |
| CStack_108 | (stack, 0xffffffffffffff38, 8) | ? | — | 3228 | 3236 | 8 |
| CStack_108 | (stack, 0xffffffffffffff38, 8) | ? | — | 3228 | 3235 | 7 |
| CStack_108 | (stack, 0xffffffffffffff38, 8) | ? | — | 3234 | 3236 | 2 |
| CStack_108 | (stack, 0xffffffffffffff38, 8) | ? | — | 3229 | 3235 | 6 |
| CStack_108 | (stack, 0xffffffffffffff38, 8) | ? | — | 3229 | 3229 | 0 |
| openTime | (register, 0x4020, 4) | ? | — | 3734 | 3734 | 0 |
| __dest | (unique, 0x24100, 8) | ? | — | 210 | 4158 | 3948 |
| p_cTitle | (register, 0x4038, 8) | ? | — | — | — | — |
| ArgNumRandomPedsToCreate | (register, 0x4030, 4) | ? | — | 4135 | 4135 | 0 |
| uVar6 | (register, 0x4000, 4) | ? | — | 274 | 293 | 19 |
| bVar5 | (unique, 0x10000135, 1) | ? | — | 139 | 3728 | 3589 |
| bVar5 | (unique, 0x10000136, 1) | ? | — | 3727 | 3728 | 1 |
| bVar5 | (unique, 0x10000137, 1) | ? | — | 3728 | 3729 | 1 |
| bVar5 | (unique, 0x10000138, 1) | ? | — | 3727 | 3730 | 3 |
| bVar5 | (register, 0x108, 1) | ? | — | 214 | 233 | 19 |
| bVar5 | (register, 0x108, 1) | ? | — | 295 | 324 | 29 |
| lVar8 | (register, 0x4040, 8) | ? | — | 751 | 766 | 15 |
| lVar8 | (register, 0x40d8, 8) | ? | — | 847 | 4048 | 3201 |
| lVar8 | (register, 0x40d8, 8) | ? | — | 770 | 1765 | 995 |
| lVar8 | (register, 0x40d8, 8) | ? | — | 847 | 1765 | 918 |
| iVar7 | (unique, 0x47c00, 4) | ? | — | 87 | 121 | 34 |
| iVar7 | (register, 0x4000, 4) | ? | — | 835 | 836 | 1 |
| uVar2 | (unique, 0x3b200, 2) | ? | — | 433 | 3746 | 3313 |
| uVar2 | (unique, 0x100006ff, 2) | ? | — | 3746 | 4133 | 387 |
| uVar2 | (unique, 0x10000701, 2) | ? | — | 3746 | 4134 | 388 |
| uVar1 | (unique, 0x3b200, 1) | ? | — | 3056 | 4123 | 1067 |
| uVar1 | (unique, 0x100006f3, 1) | ? | — | 3056 | 4127 | 1071 |
| uVar1 | (unique, 0x100006f4, 1) | ? | — | 3056 | 4128 | 1072 |
| pCVar4 | (unique, 0x100006cd, 8) | ? | — | 3906 | 4117 | 211 |
| pCVar4 | (unique, 0x100006d5, 8) | ? | — | 3931 | 4118 | 187 |
| bVar3 | (unique, 0x4a300, 1) | ? | — | 172 | 188 | 16 |
| bVar3 | (unique, 0x4b700, 1) | ? | — | 148 | 4137 | 3989 |
| local_118 | (unique, 0x48f00, 4) | ? | — | 706 | 3209 | 2503 |
| local_118 | (stack, 0xfffffffffffffef4, 4) | ? | — | 3209 | 3218 | 9 |
| local_118 | (stack, 0xfffffffffffffef4, 4) | ? | — | 3210 | 3218 | 8 |
| local_118 | (stack, 0xfffffffffffffef4, 4) | ? | — | 3210 | 3217 | 7 |
| local_118 | (stack, 0xfffffffffffffef4, 4) | ? | — | 3216 | 3218 | 2 |
| local_118 | (stack, 0xfffffffffffffef4, 4) | ? | — | 3211 | 3217 | 6 |
| local_118 | (stack, 0xfffffffffffffef4, 4) | ? | — | 3211 | 3211 | 0 |
| local_b8 | (register, 0x5000, 4) | ? | — | 518 | 3278 | 2760 |
| local_b8 | (register, 0x5020, 4) | ? | — | 590 | 3280 | 2690 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3278 | 3279 | 1 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3279 | 3279 | 0 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 2985 | 3281 | 296 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3281 | 3290 | 9 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3282 | 3290 | 8 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3282 | 3289 | 7 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3288 | 3290 | 2 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3283 | 3289 | 6 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3283 | 3283 | 0 |
| local_ac | (unique, 0x100006f5, 4) | ? | — | 3314 | 4129 | 815 |
| local_ac | (register, 0x5000, 4) | ? | — | 632 | 2979 | 2347 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3314 | 3315 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3315 | 3316 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3316 | 3316 | 0 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 641 | 3317 | 2676 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3317 | 3326 | 9 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3318 | 3326 | 8 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3318 | 3325 | 7 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3324 | 3326 | 2 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3319 | 3325 | 6 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3319 | 3319 | 0 |
| pauVar14 | (register, 0x40c8, 8) | ? | — | 784 | 4052 | 3268 |
| pauVar14 | (register, 0x40d0, 8) | ? | — | 198 | 4023 | 3825 |
| lVar13 | (unique, 0x8800, 8) | ? | — | 754 | 3044 | 2290 |
| lVar13 | (unique, 0x10000124, 8) | ? | — | 758 | 3044 | 2286 |
| lVar13 | (register, 0x40c0, 8) | ? | — | 758 | 3044 | 2286 |
| py | (register, 0x5020, 4) | ? | — | 416 | 611 | 195 |
| uVar16 | (unique, 0x100006ed, 1) | ? | — | 3020 | 4121 | 1101 |
| uVar16 | (unique, 0x100006ee, 1) | ? | — | 3020 | 4122 | 1102 |
| uVar16 | (unique, 0x100006ef, 1) | ? | — | 3020 | 4123 | 1103 |
| uVar16 | (unique, 0x100006f0, 1) | ? | — | 3049 | 4124 | 1075 |
| uVar16 | (unique, 0x100006f1, 1) | ? | — | 3049 | 4125 | 1076 |
| uVar16 | (unique, 0x100006f2, 1) | ? | — | 3049 | 4126 | 1077 |
| uVar16 | (register, 0x40e0, 1) | ? | — | 483 | 3020 | 2537 |
| px | (register, 0x5000, 4) | ? | — | 426 | 632 | 206 |
| uVar15 | (unique, 0x3b200, 1) | ? | — | 3023 | 4125 | 1102 |
| uVar15 | (unique, 0x3b200, 1) | ? | — | 3023 | 4126 | 1103 |
| uVar15 | (unique, 0x100006fd, 1) | ? | — | 3735 | 4131 | 396 |
| uVar15 | (unique, 0x100006fe, 1) | ? | — | 3735 | 4132 | 397 |
| uVar15 | (register, 0x40d8, 1) | ? | — | 486 | 3023 | 2537 |
| iVar10 | (unique, 0x10000155, 4) | ? | — | 3896 | 3898 | 2 |
| iVar10 | (register, 0x4098, 4) | ? | — | 869 | 3898 | 3029 |
| iVar10 | (register, 0x4098, 4) | ? | — | 3897 | 3898 | 1 |
| prot | (register, 0x5060, 4) | ? | — | 401 | 568 | 167 |
| puVar9 | (register, 0x4050, 8) | ? | — | 750 | 963 | 213 |
| pz | (register, 0x5040, 4) | ? | — | 434 | 434 | 0 |
| this | (register, 0x4000, 8) | ? | — | 3016 | 3016 | 0 |
| puVar12 | (register, 0x40b0, 8) | ? | — | 4022 | 4155 | 133 |
| wy | (register, 0x50a0, 4) | ? | — | 396 | 518 | 122 |
| iVar11 | (unique, 0x22f00, 4) | ? | — | 113 | 3901 | 3788 |
| iVar11 | (unique, 0x48000, 4) | ? | — | 90 | 3900 | 3810 |
| iVar11 | (unique, 0x48f00, 4) | ? | — | 745 | 2991 | 2246 |
| iVar11 | (unique, 0x4cd00, 4) | ? | — | 200 | 4098 | 3898 |
| iVar11 | (unique, 0x78c00, 4) | ? | — | 845 | 2991 | 2146 |
| iVar11 | (register, 0x4098, 4) | ? | — | 113 | 3900 | 3787 |
| iVar11 | (register, 0x4098, 4) | ? | — | 3900 | 4078 | 178 |
| iVar11 | (register, 0x4098, 4) | ? | — | 3901 | 3902 | 1 |
| iVar11 | (register, 0x40a0, 4) | ? | — | 845 | 2991 | 2146 |
| wx | (register, 0x5080, 4) | ? | — | 391 | 513 | 122 |
| spawnx | (register, 0x50e0, 4) | ? | — | 471 | 471 | 0 |
| wz | (register, 0x50c0, 4) | ? | — | — | — | — |
| spawnz | (stack, 0x8, 4) | ? | — | 439 | 439 | 0 |
| spawny | (stack, 0x0, 4) | ? | — | 473 | 473 | 0 |
| areacode | (register, 0x4008, 4) | ? | — | 228 | 3745 | 3517 |
| fVar18 | (register, 0x5140, 4) | ? | — | 396 | 4130 | 3734 |
| puVar17 | (unique, 0x24100, 8) | ? | — | 766 | 3045 | 2279 |
| puVar17 | (unique, 0x3b500, 8) | ? | — | 991 | 4115 | 3124 |
| puVar17 | (unique, 0x1000012c, 8) | ? | — | 771 | 3045 | 2274 |
| puVar17 | (unique, 0x100006dd, 8) | ? | — | 1242 | 4119 | 2877 |
| puVar17 | (unique, 0x100006e5, 8) | ? | — | 1242 | 4120 | 2878 |
| puVar17 | (register, 0x40e0, 8) | ? | — | 771 | 3045 | 2274 |
| spawnrot | (stack, 0x10, 4) | ? | — | 477 | 477 | 0 |
| CVar20 | (VARIABLE, 0x0, 12) | ? | — | 584 | 1036 | 452 |
| CVar20 | (VARIABLE, 0x0, 12) | ? | — | 610 | 1040 | 430 |
| extracol | (register, 0x4018, 4) | ? | — | 3055 | 3055 | 0 |
| fVar19 | (register, 0x51a0, 4) | ? | — | 391 | 4129 | 3738 |
| flags | (register, 0x4010, 4) | ? | — | 1267 | 1267 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| shutTime | typedef int32 sdword | 1 |
| openTime | typedef int32 sdword | 1 |
| p_cTitle | char * | 1 |
| ArgNumRandomPedsToCreate | typedef Int32 sdword | 1 |
| py | float | 1 |
| px | float | 1 |
| prot | float | 1 |
| pz | float | 1 |
| this | CEntryExitManager * | 1 |
| wy | float | 1 |
| wx | float | 1 |
| spawnx | float | 1 |
| wz | float | 1 |
| spawnz | float | 1 |
| spawny | float | 1 |
| areacode | typedef int32 sdword | 1 |
| spawnrot | float | 1 |
| extracol | typedef int32 sdword | 1 |
| flags | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar6 | uint | (register, 0x4000, 4) |
| iVar7 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_108 | (stack, 0xffffffffffffff38, 8) | 0x4cb968 | INDIRECT@0x4cb9a0, MULTIEQUAL@0x4cb9a8, MULTIEQUAL@0x4cb9a8, MULTIEQUAL@0x4cb9a8 |
| CStack_108 | (stack, 0xffffffffffffff38, 8) | 0x4cb9a8 | MULTIEQUAL@0x4cb968, MULTIEQUAL@0x4cb9bc |
| CStack_108 | (stack, 0xffffffffffffff38, 8) | 0x4cb9bc | INDIRECT@0x4cb9d8 |
| bVar5 | (unique, 0x10000135, 1) | 0x4cb6c4 | CBRANCH@0x4cb6dc, MULTIEQUAL@0x4cb6e4 |
| bVar5 | (unique, 0x10000136, 1) | 0x4cb6e4 | MULTIEQUAL@0x4cb6c4 |
| lVar8 | (register, 0x40d8, 8) | 0x4cb968 | PTRADD@0x4cb974, PTRADD@0x4cb980, INT_ADD@0x4cb994, INT_ADD@0x4cb9b0 |
| uVar2 | (unique, 0x3b200, 2) | 0x4cb7d4 | STORE@0x4cb7e8 |
| uVar1 | (unique, 0x3b200, 1) | 0x4cb73c | COPY@0x4cb744, COPY@0x4cb794 |
| local_118 | (stack, 0xfffffffffffffef4, 4) | 0x4cb968 | INDIRECT@0x4cb9a0, MULTIEQUAL@0x4cb9a8, MULTIEQUAL@0x4cb9a8, MULTIEQUAL@0x4cb9a8 |
| local_118 | (stack, 0xfffffffffffffef4, 4) | 0x4cb9a8 | MULTIEQUAL@0x4cb968, MULTIEQUAL@0x4cb9bc |
| local_118 | (stack, 0xfffffffffffffef4, 4) | 0x4cb9bc | INDIRECT@0x4cb9d8 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | 0x4cb968 | INDIRECT@0x4cb9a0, MULTIEQUAL@0x4cb9a8, MULTIEQUAL@0x4cb9a8, MULTIEQUAL@0x4cb9a8 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | 0x4cb9a8 | MULTIEQUAL@0x4cb968, MULTIEQUAL@0x4cb9bc |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | 0x4cb9bc | INDIRECT@0x4cb9d8 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x4cb968 | INDIRECT@0x4cb9a0, MULTIEQUAL@0x4cb9a8, MULTIEQUAL@0x4cb9a8, MULTIEQUAL@0x4cb9a8 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x4cb9a8 | MULTIEQUAL@0x4cb968, MULTIEQUAL@0x4cb9bc |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x4cb9bc | INDIRECT@0x4cb9d8 |
| lVar13 | (unique, 0x10000124, 8) | 0x4cb968 | INT_ADD@0x4cb94c |
| uVar16 | (unique, 0x100006f2, 1) | 0x4cb790 | COPY@0x4cb790 |
| uVar16 | (register, 0x40e0, 1) | 0x4cb798 | STORE@0x4cb81c |
| uVar15 | (unique, 0x3b200, 1) | 0x4cb734 | COPY@0x4cb790, MULTIEQUAL@0x4cb798 |
| uVar15 | (register, 0x40d8, 1) | 0x4cb798 | STORE@0x4cb820 |
| iVar10 | (register, 0x4098, 4) | 0x4cb9dc | COPY@0x4cb9dc |
| iVar11 | (register, 0x4098, 4) | 0x4cb6c4 | INT_ADD@0x4cb6c4 |
| iVar11 | (register, 0x4098, 4) | 0x4cb6e4 | MULTIEQUAL@0x4cb6c4, INT_SEXT@0x4cb6e8, INT_SEXT@0x4cb6e8 |
| iVar11 | (register, 0x40a0, 4) | 0x4cb968 | INT_NOTEQUAL@0x4cba10, INT_ADD@0x4cb9ac |
| puVar17 | (unique, 0x3b500, 8) | 0x4cba28 | STORE@0x4cba2c, PTRADD@0x4cba30, PTRADD@0x4cba38, PTRADD@0x4cba40, PTRADD@0x4cba40 |
| puVar17 | (unique, 0x1000012c, 8) | 0x4cb968 | PTRADD@0x4cb95c |

### SSA Def-Use Graph

Nodes: 124 | Edges: 361

## Decompiler AST

Nodes: 1270 | Edges: 1269

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cb650 | — |
| block_1 | BlockNode | B1 | 0x4cb6c4 | — |
| block_2 | BlockNode | B2 | 0x4cb6d4 | — |
| block_3 | BlockNode | B3 | 0x4cb9dc | — |
| block_4 | BlockNode | B4 | 0x4cb6e0 | — |
| block_5 | BlockNode | B5 | 0x4cb6e4 | — |
| block_6 | BlockNode | B6 | 0x4cb6f4 | — |
| block_7 | BlockNode | B7 | 0x4cb728 | — |
| block_8 | BlockNode | B8 | 0x4cb734 | — |
| block_9 | BlockNode | B9 | 0x4cb734 | — |
| block_10 | BlockNode | B10 | 0x4cb73c | — |
| block_11 | BlockNode | B11 | 0x4cb73c | — |
| block_12 | BlockNode | B12 | 0x4cb748 | — |
| block_13 | BlockNode | B13 | 0x4cb790 | — |
| block_14 | BlockNode | B14 | 0x4cb790 | — |
| block_15 | BlockNode | B15 | 0x4cb794 | — |
| block_16 | BlockNode | B16 | 0x4cb798 | — |
| block_17 | BlockNode | B17 | 0x4cb7d4 | — |
| block_18 | BlockNode | B18 | 0x4cb7d4 | — |
| block_19 | BlockNode | B19 | 0x4cb84c | — |
| block_20 | BlockNode | B20 | 0x4cb830 | — |
| block_21 | BlockNode | B21 | 0x4cb850 | — |
| block_22 | BlockNode | B22 | 0x4cb92c | — |
| block_23 | BlockNode | B23 | 0x4cb940 | — |
| block_24 | BlockNode | B24 | 0x4cb968 | — |
| block_25 | BlockNode | B25 | 0x4cb970 | — |
| block_26 | BlockNode | B26 | 0x4cb980 | — |
| block_27 | BlockNode | B27 | 0x4cb990 | — |
| block_28 | BlockNode | B28 | 0x4cba10 | — |
| block_29 | BlockNode | B29 | 0x4cba14 | — |
| block_30 | BlockNode | B30 | 0x4cba28 | — |
| block_31 | BlockNode | B31 | 0x4cba28 | — |
| block_32 | BlockNode | B32 | 0x4cba38 | — |
| block_33 | BlockNode | B33 | 0x4cba3c | — |
| block_34 | BlockNode | B34 | 0x4cb9a8 | — |
| block_35 | BlockNode | B35 | 0x4cb9bc | — |
| block_36 | BlockNode | B36 | 0x4cb9dc | — |
| stmt_0 | StmtNode | assignment | 0x4cb650 | 0 |
| expr_1 | ExprNode | (unique, 0x10000707, 8) (unique, 0x10000703, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4cb650 | 1 |
| expr_3 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4cb650 | 2 |
| expr_5 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4cb650 | 3 |
| expr_7 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4cb650 | 4 |
| expr_9 | ExprNode | (unique, 0x100006cd, 8) (ram, 0xa81f80, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4cb650 | 5 |
| expr_11 | ExprNode | (unique, 0x10000703, 4) (register, 0x4030, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4cb650 | 6 |
| expr_13 | ExprNode | (register, 0x4030, 8) (unique, 0x10000707, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4cb6a4 | 7 |
| expr_15 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_16 | StmtNode | load | 0x4cb6a4 | 8 |
| expr_17 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4cb6a4 | 9 |
| expr_19 | ExprNode | (unique, 0xef00, 8) (ram, 0xa81f80, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4cb6a4 | 10 |
| expr_21 | ExprNode | (unique, 0x47f00, 8) (ram, 0xa81f80, 8), (const, 0x14, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4cb6c0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000138, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4cb6c4 | 12 |
| expr_25 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4cb6c4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000135, 1) (unique, 0x10000138, 1), (unique, 0x10000136, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4cb6c4 | 14 |
| expr_29 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4cb6c4 | 15 |
| expr_31 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4cb6c4 | 16 |
| expr_33 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (ram, 0xa82095, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4cb6c4 | 17 |
| expr_35 | ExprNode | (register, 0x4098, 4) (unique, 0x48000, 4), (register, 0x4098, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4cb6c8 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_38 | StmtNode | store | 0x4cb6cc | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4cb6cc | 20 |
| expr_41 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x7f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4cb6cc | 21 |
| expr_43 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x7f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4cb6cc | 22 |
| expr_45 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (const, 0x7f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4cb6cc | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006cd, 8), (const, 0x14, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x4cb6d0 | 24 |
| expr_49 | ExprNode | None (ram, 0x4cb6e4, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4cb6d4 | 25 |
| expr_51 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | store | 0x4cb6d8 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4cb6d8 | 27 |
| expr_55 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x86, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4cb6d8 | 28 |
| expr_57 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x86, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4cb6d8 | 29 |
| expr_59 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (const, 0x86, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4cb6d8 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006cd, 8), (const, 0x14, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x4cb6dc | 31 |
| expr_63 | ExprNode | None (ram, 0x4cb9dc, 1), (unique, 0x10000135, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4cb6e0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000137, 1) (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | load | 0x4cb6e4 | 33 |
| expr_67 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4cb6e4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000136, 1) (unique, 0x10000135, 1), (unique, 0x10000137, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4cb6e4 | 35 |
| expr_71 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4cb6e4 | 36 |
| expr_73 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4cb6e4 | 37 |
| expr_75 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (ram, 0xa82095, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4cb6e4 | 38 |
| expr_77 | ExprNode | (register, 0x4098, 4) (unique, 0x22f00, 4), (register, 0x4098, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4cb6e4 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006cd, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4cb6e8 | 40 |
| expr_81 | ExprNode | (register, 0x4060, 8) (register, 0x4098, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4cb6e8 | 41 |
| expr_83 | ExprNode | (register, 0x4060, 8) (register, 0x4098, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4cb6ec | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1... | — | — |
| stmt_86 | StmtNode | load | 0x4cb6ec | 43 |
| expr_87 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4cb6f0 | 44 |
| expr_89 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000070f, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x4cb6f0 | 45 |
| expr_91 | ExprNode | None (ram, 0x4cb6c4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4cb6f0 | 46 |
| expr_93 | ExprNode | (unique, 0x1000070f, 1) (unique, 0x4b700, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4cb6f4 | 47 |
| expr_95 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4cb6f8 | 48 |
| expr_97 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1... | — | — |
| stmt_98 | StmtNode | store | 0x4cb6f8 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4cb6f8 | 50 |
| expr_101 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0xa2, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4cb6f8 | 51 |
| expr_103 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xa2, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4cb6f8 | 52 |
| expr_105 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (const, 0xa2, 4) | — | — |
| stmt_106 | StmtNode | load | 0x4cb6fc | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4cb6fc | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006cd, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | load | 0x4cb700 | 55 |
| expr_111 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4cb700 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006cd, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4cb700 | 57 |
| expr_115 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4cb700 | 58 |
| expr_117 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4cb704 | 59 |
| expr_119 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_120 | StmtNode | load | 0x4cb704 | 60 |
| expr_121 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4cb708 | 61 |
| expr_123 | ExprNode | (unique, 0x1000011d, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4cb710 | 62 |
| expr_125 | ExprNode | (unique, 0x1000011a, 1) (unique, 0x1000011d, 1), (const, 0x7f, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4cb710 | 63 |
| expr_127 | ExprNode | (unique, 0x10000119, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x4cb710 | 64 |
| expr_129 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000119, 1), (unique, 0x1000011a, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4cb714 | 65 |
| expr_131 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_132 | StmtNode | store | 0x4cb714 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x4cb714 | 67 |
| expr_135 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0xc4, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4cb714 | 68 |
| expr_137 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xc4, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4cb714 | 69 |
| expr_139 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (const, 0xc4, 4) | — | — |
| stmt_140 | StmtNode | load | 0x4cb718 | 70 |
| expr_141 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0x10000195, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4cb718 | 71 |
| expr_143 | ExprNode | (unique, 0x10000195, 8) (unique, 0x100006cd, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | load | 0x4cb71c | 72 |
| expr_145 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4cb71c | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006cd, 8), (const, 0x14, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4cb71c | 74 |
| expr_149 | ExprNode | (register, 0x40c8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4cb71c | 75 |
| expr_151 | ExprNode | (register, 0x40c8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4cb71c | 76 |
| expr_153 | ExprNode | (register, 0x40c8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4cb71c | 77 |
| expr_155 | ExprNode | (register, 0x40c8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4cb71c | 78 |
| expr_157 | ExprNode | (register, 0x40c8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4cb71c | 79 |
| expr_159 | ExprNode | (register, 0x40c8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4cb71c | 80 |
| expr_161 | ExprNode | (register, 0x40c8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4cb71c | 81 |
| expr_163 | ExprNode | (register, 0x40c8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4cb71c | 82 |
| expr_165 | ExprNode | (register, 0x40c8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4cb71c | 83 |
| expr_167 | ExprNode | (register, 0x40c8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4cb71c | 84 |
| expr_169 | ExprNode | (register, 0x40c8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4cb71c | 85 |
| expr_171 | ExprNode | (register, 0x40c8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4cb71c | 86 |
| expr_173 | ExprNode | (register, 0x40c8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4cb71c | 87 |
| expr_175 | ExprNode | (register, 0x40c8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4cb71c | 88 |
| expr_177 | ExprNode | (register, 0x40c8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4cb71c | 89 |
| expr_179 | ExprNode | (register, 0x40c8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4cb71c | 90 |
| expr_181 | ExprNode | (register, 0x40c8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4cb71c | 91 |
| expr_183 | ExprNode | (register, 0x40c8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4cb720 | 92 |
| expr_185 | ExprNode | (unique, 0x24100, 8) (register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x... | — | — |
| stmt_186 | StmtNode | assignment | 0x4cb724 | 93 |
| expr_187 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x4cb724 | 94 |
| expr_189 | ExprNode | None (ram, 0x4cb9dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x4cb724 | 95 |
| expr_191 | ExprNode | (unique, 0x10000155, 4) (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4cb728 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (unique, 0x100000f6, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4cb728 | 97 |
| expr_195 | ExprNode | (unique, 0x100000f6, 4) (register, 0x4008, 4), (const, 0x1000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4cb72c | 98 |
| expr_197 | ExprNode | (register, 0x4040, 1) (const, 0x18, 1) | — | — |
| stmt_198 | StmtNode | branch | 0x4cb734 | 99 |
| expr_199 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x4cb734 | 100 |
| expr_201 | ExprNode | (unique, 0x3b200, 1) (unique, 0x100006fd, 1), (unique, 0x100006fe, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x4cb734 | 101 |
| expr_203 | ExprNode | (unique, 0x100006fd, 1) (register, 0x4040, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x4cb734 | 102 |
| expr_205 | ExprNode | (unique, 0x100006fe, 1) (register, 0x4020, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x4cb738 | 103 |
| expr_207 | ExprNode | (unique, 0x24900, 4) (register, 0x4008, 4), (const, 0x1400, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x4cb73c | 104 |
| expr_209 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x4cb73c | 105 |
| expr_211 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4cb73c | 106 |
| expr_213 | ExprNode | (unique, 0x3b200, 1) (unique, 0x100006f3, 1), (unique, 0x100006f4, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x4cb73c | 107 |
| expr_215 | ExprNode | (unique, 0x100006f3, 1) (unique, 0x3b200, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x4cb73c | 108 |
| expr_217 | ExprNode | (unique, 0x100006f4, 1) (register, 0x4018, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x4cb740 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (unique, 0x24900, 4), (const, 0x400, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x4cb744 | 110 |
| expr_221 | ExprNode | None (ram, 0x4cb798, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x4cb744 | 111 |
| expr_223 | ExprNode | (unique, 0x100006ed, 1) (unique, 0x3b200, 1) | — | — |
| stmt_224 | StmtNode | call | 0x4cb768 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4cb768 | 113 |
| expr_227 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x112, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4cb768 | 114 |
| expr_229 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x112, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4cb768 | 115 |
| expr_231 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (const, 0x112, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4cb778 | 116 |
| expr_233 | ExprNode | (unique, 0x7e200, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4cb778 | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x4cb790 | 118 |
| expr_237 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x4cb790 | 119 |
| expr_239 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x4cb790 | 120 |
| expr_241 | ExprNode | (unique, 0x100006f2, 1) (unique, 0x100006f0, 1), (unique, 0x100006f1, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x4cb790 | 121 |
| expr_243 | ExprNode | (unique, 0x100006f0, 1) (unique, 0x3b200, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x4cb790 | 122 |
| expr_245 | ExprNode | (unique, 0x100006f1, 1) (unique, 0x3b200, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x4cb790 | 123 |
| expr_247 | ExprNode | (unique, 0x3b200, 1) (unique, 0x100006f2, 1) | — | — |
| stmt_248 | StmtNode | branch | 0x4cb794 | 124 |
| expr_249 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x4cb794 | 125 |
| expr_251 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x4cb794 | 126 |
| expr_253 | ExprNode | (unique, 0x100006ee, 1) (unique, 0x3b200, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x4cb794 | 127 |
| expr_255 | ExprNode | (unique, 0x100006ef, 1) (unique, 0x3b200, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x4cb798 | 128 |
| expr_257 | ExprNode | (register, 0x40e0, 1) (unique, 0x100006ed, 1), (unique, 0x100006ee, 1), (uniq... | — | — |
| stmt_258 | StmtNode | assignment | 0x4cb798 | 129 |
| expr_259 | ExprNode | (register, 0x40d8, 1) (unique, 0x3b200, 1), (unique, 0x3b200, 1), (unique, 0x... | — | — |
| stmt_260 | StmtNode | assignment | 0x4cb798 | 130 |
| expr_261 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4cb798 | 131 |
| expr_263 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4cb798 | 132 |
| expr_265 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (ram, 0xa82095, 1), (ram, 0xa82095, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x4cb7b4 | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (unique, 0x100000fa, 4), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4cb7b4 | 134 |
| expr_269 | ExprNode | (unique, 0x100000fa, 4) (register, 0x4008, 4), (const, 0x1000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4cb7b8 | 135 |
| expr_271 | ExprNode | (unique, 0x59b00, 2) (register, 0x4008, 2), (const, 0x4000, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x4cb7c0 | 136 |
| expr_273 | ExprNode | (register, 0x108, 1) (ram, 0xa82095, 1), (const, 0x0, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x4cb7c8 | 137 |
| expr_275 | ExprNode | (register, 0x51a0, 4) (register, 0x5080, 4), (const, 0x3f000000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4cb7cc | 138 |
| expr_277 | ExprNode | (register, 0x5140, 4) (register, 0x50a0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4cb7d0 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x4cb7d4 | 140 |
| expr_281 | ExprNode | None (const, 0x2, 1), (unique, 0x10000140, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x4cb7d4 | 141 |
| expr_283 | ExprNode | (unique, 0x10000140, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x4cb7d4 | 142 |
| expr_285 | ExprNode | (unique, 0x3b200, 2) (unique, 0x100006ff, 2), (unique, 0x10000701, 2) | — | — |
| stmt_286 | StmtNode | assignment | 0x4cb7d4 | 143 |
| expr_287 | ExprNode | (unique, 0x100006ff, 2) (unique, 0x59b00, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x4cb7d4 | 144 |
| expr_289 | ExprNode | (unique, 0x10000701, 2) (register, 0x4008, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x4cb7dc | 145 |
| expr_291 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x5140, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4cb7e0 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4cb7e4 | 147 |
| expr_295 | ExprNode | (register, 0x5020, 4) (register, 0x51a0, 4), (register, 0x5000, 4) | — | — |
| stmt_296 | StmtNode | store | 0x4cb7e8 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000710, 8), (unique, 0x3b200, 2) | — | — |
| stmt_298 | StmtNode | assignment | 0x4cb7e8 | 149 |
| expr_299 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x1b1, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4cb7e8 | 150 |
| expr_301 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x1b1, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4cb7e8 | 151 |
| expr_303 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (const, 0x1b1, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4cb7e8 | 152 |
| expr_305 | ExprNode | (unique, 0x10000395, 8) (register, 0x40d0, 8), (register, 0x40c8, 8), (const,... | — | — |
| stmt_306 | StmtNode | assignment | 0x4cb7e8 | 153 |
| expr_307 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x10000395, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4cb7e8 | 154 |
| expr_309 | ExprNode | (register, 0x40d0, 8) (unique, 0x1000039d, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4cb7e8 | 155 |
| expr_311 | ExprNode | (unique, 0x10000710, 8) (register, 0x40d0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4cb7ec | 156 |
| expr_313 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f800000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4cb7f0 | 157 |
| expr_315 | ExprNode | (register, 0x50c0, 4) (stack, 0x8, 4), (const, 0x3f800000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4cb7f4 | 158 |
| expr_317 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x51a0, 4) | — | — |
| stmt_318 | StmtNode | store | 0x4cb7f8 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000718, 8), (register, 0x5020, 4) | — | — |
| stmt_320 | StmtNode | store | 0x4cb7f8 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000720, 8), (register, 0x50a0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4cb7f8 | 161 |
| expr_323 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x1c2, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4cb7f8 | 162 |
| expr_325 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x1c4, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4cb7f8 | 163 |
| expr_327 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x1c2, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4cb7f8 | 164 |
| expr_329 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x1c4, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4cb7f8 | 165 |
| expr_331 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (const, 0x1c2, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4cb7f8 | 166 |
| expr_333 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (const, 0x1c4, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4cb7f8 | 167 |
| expr_335 | ExprNode | (unique, 0x100003ad, 8) (register, 0x40d0, 8), (register, 0x40c8, 8), (const,... | — | — |
| stmt_336 | StmtNode | assignment | 0x4cb7f8 | 168 |
| expr_337 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x100003ad, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4cb7f8 | 169 |
| expr_339 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003b5, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4cb7f8 | 170 |
| expr_341 | ExprNode | (unique, 0x100003c5, 8) (register, 0x40d0, 8), (register, 0x40c8, 8), (const,... | — | — |
| stmt_342 | StmtNode | assignment | 0x4cb7f8 | 171 |
| expr_343 | ExprNode | (unique, 0x100003cd, 8) (unique, 0x100003c5, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4cb7f8 | 172 |
| expr_345 | ExprNode | (unique, 0x282500, 8) (unique, 0x100003cd, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4cb7f8 | 173 |
| expr_347 | ExprNode | (unique, 0x10000718, 8) (unique, 0xef00, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4cb7f8 | 174 |
| expr_349 | ExprNode | (unique, 0x10000720, 8) (unique, 0x282500, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4cb7fc | 175 |
| expr_351 | ExprNode | (register, 0x5020, 4) (register, 0x5140, 4), (register, 0x5020, 4) | — | — |
| stmt_352 | StmtNode | store | 0x4cb800 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x4cb800 | 177 |
| expr_355 | ExprNode | (unique, 0x74700, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4cb800 | 178 |
| expr_357 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x1cc, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4cb800 | 179 |
| expr_359 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x1cc, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4cb800 | 180 |
| expr_361 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (const, 0x1cc, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4cb800 | 181 |
| expr_363 | ExprNode | (unique, 0x100003dd, 8) (register, 0x40d0, 8), (register, 0x40c8, 8), (const,... | — | — |
| stmt_364 | StmtNode | assignment | 0x4cb800 | 182 |
| expr_365 | ExprNode | (unique, 0x100003e5, 8) (unique, 0x100003dd, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4cb800 | 183 |
| expr_367 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003e5, 8), (const, 0x33, 8), (const, 0x1, 8) | — | — |
| stmt_368 | StmtNode | store | 0x4cb808 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000728, 8), (register, 0x5080, 4) | — | — |
| stmt_370 | StmtNode | store | 0x4cb808 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000730, 8), (register, 0x5020, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4cb808 | 186 |
| expr_373 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x1cf, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4cb808 | 187 |
| expr_375 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x1d1, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4cb808 | 188 |
| expr_377 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x1cf, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4cb808 | 189 |
| expr_379 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x1d1, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4cb808 | 190 |
| expr_381 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (const, 0x1cf, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4cb808 | 191 |
| expr_383 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (const, 0x1d1, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4cb808 | 192 |
| expr_385 | ExprNode | (unique, 0x100003f5, 8) (register, 0x40d0, 8), (register, 0x40c8, 8), (const,... | — | — |
| stmt_386 | StmtNode | assignment | 0x4cb808 | 193 |
| expr_387 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x100003f5, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4cb808 | 194 |
| expr_389 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003fd, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4cb808 | 195 |
| expr_391 | ExprNode | (unique, 0x1000040d, 8) (register, 0x40d0, 8), (register, 0x40c8, 8), (const,... | — | — |
| stmt_392 | StmtNode | assignment | 0x4cb808 | 196 |
| expr_393 | ExprNode | (unique, 0x10000415, 8) (unique, 0x1000040d, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4cb808 | 197 |
| expr_395 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000415, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4cb808 | 198 |
| expr_397 | ExprNode | (unique, 0x10000728, 8) (unique, 0xef00, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4cb808 | 199 |
| expr_399 | ExprNode | (unique, 0x10000730, 8) (unique, 0x282500, 8) | — | — |
| stmt_400 | StmtNode | store | 0x4cb80c | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000738, 8), (register, 0x5040, 4) | — | — |
| stmt_402 | StmtNode | store | 0x4cb80c | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000740, 8), (register, 0x5000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4cb80c | 202 |
| expr_405 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x1d3, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4cb80c | 203 |
| expr_407 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x1d5, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4cb80c | 204 |
| expr_409 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x1d3, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4cb80c | 205 |
| expr_411 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x1d5, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4cb80c | 206 |
| expr_413 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (const, 0x1d3, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4cb80c | 207 |
| expr_415 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (const, 0x1d5, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4cb80c | 208 |
| expr_417 | ExprNode | (unique, 0x10000425, 8) (register, 0x40d0, 8), (register, 0x40c8, 8), (const,... | — | — |
| stmt_418 | StmtNode | assignment | 0x4cb80c | 209 |
| expr_419 | ExprNode | (unique, 0x1000042d, 8) (unique, 0x10000425, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4cb80c | 210 |
| expr_421 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000042d, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4cb80c | 211 |
| expr_423 | ExprNode | (unique, 0x1000043d, 8) (register, 0x40d0, 8), (register, 0x40c8, 8), (const,... | — | — |
| stmt_424 | StmtNode | assignment | 0x4cb80c | 212 |
| expr_425 | ExprNode | (unique, 0x10000445, 8) (unique, 0x1000043d, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4cb80c | 213 |
| expr_427 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000445, 8), (const, 0x1c, 8), (const, 0x1, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4cb80c | 214 |
| expr_429 | ExprNode | (unique, 0x10000738, 8) (unique, 0xef00, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x4cb80c | 215 |
| expr_431 | ExprNode | (unique, 0x10000740, 8) (unique, 0x282500, 8) | — | — |
| stmt_432 | StmtNode | store | 0x4cb810 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000748, 8), (register, 0x50e0, 4) | — | — |
| stmt_434 | StmtNode | store | 0x4cb810 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000750, 8), (stack, 0x0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4cb810 | 218 |
| expr_437 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x1d7, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4cb810 | 219 |
| expr_439 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x1d9, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4cb810 | 220 |
| expr_441 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x1d7, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4cb810 | 221 |
| expr_443 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x1d9, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4cb810 | 222 |
| expr_445 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (const, 0x1d7, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4cb810 | 223 |
| expr_447 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (const, 0x1d9, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4cb810 | 224 |
| expr_449 | ExprNode | (unique, 0x10000455, 8) (register, 0x40d0, 8), (register, 0x40c8, 8), (const,... | — | — |
| stmt_450 | StmtNode | assignment | 0x4cb810 | 225 |
| expr_451 | ExprNode | (unique, 0x1000045d, 8) (unique, 0x10000455, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x4cb810 | 226 |
| expr_453 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000045d, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x4cb810 | 227 |
| expr_455 | ExprNode | (unique, 0x1000046d, 8) (register, 0x40d0, 8), (register, 0x40c8, 8), (const,... | — | — |
| stmt_456 | StmtNode | assignment | 0x4cb810 | 228 |
| expr_457 | ExprNode | (unique, 0x10000475, 8) (unique, 0x1000046d, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x4cb810 | 229 |
| expr_459 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000475, 8), (const, 0x24, 8), (const, 0x1, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x4cb810 | 230 |
| expr_461 | ExprNode | (unique, 0x10000748, 8) (unique, 0xef00, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cb650 | (unique, 0x10000707, 8) = int_zext((unique, 0x10000703, 4)) | (unique, 0x10000707, 8) | (unique, 0x10000703, 4) | inferred |
| 1 | 0x4cb650 | (register, 0x4018, 1) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (register, 0x4018, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 2 | 0x4cb650 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 3 | 0x4cb650 | (register, 0x4008, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 4 | 0x4cb650 | (unique, 0x100006cd, 8) = copy((ram, 0xa81f80, 8)) | (unique, 0x100006cd, 8) | (ram, 0xa81f80, 8) | inferred |
| 5 | 0x4cb650 | (unique, 0x10000703, 4) = cast((register, 0x4030, 4)) | (unique, 0x10000703, 4) | (register, 0x4030, 4) | inferred |
| 6 | 0x4cb650 | (register, 0x4030, 8) = cast((unique, 0x10000707, 8)) | (register, 0x4030, 8) | (unique, 0x10000707, 8) | inferred |
| 7 | 0x4cb6a4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 8 | 0x4cb6a4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 9 | 0x4cb6a4 | (unique, 0xef00, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xa81f80, 8), (const, 0x10, 8) | inferred |
| 10 | 0x4cb6a4 | (unique, 0x47f00, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xa81f80, 8), (const, 0x14, 8) | inferred |
| 11 | 0x4cb6c0 | (unique, 0x10000138, 1) = copy((const, 0x0, 1)) | (unique, 0x10000138, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x4cb6c4 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 13 | 0x4cb6c4 | (unique, 0x10000135, 1) = phi((unique, 0x10000138, 1), (unique, 0x10000136, 1)) | (unique, 0x10000135, 1) | (unique, 0x10000138, 1), (unique, 0x10000136, 1) | inferred |
| 14 | 0x4cb6c4 | (ram, 0xa81f70, 8) = phi((ram, 0xa81f70, 8), (ram, 0xa81f70, 8)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | inferred |
| 15 | 0x4cb6c4 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 16 | 0x4cb6c4 | (ram, 0xa82095, 1) = phi((ram, 0xa82095, 1), (ram, 0xa82095, 1)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (ram, 0xa82095, 1) | inferred |
| 17 | 0x4cb6c4 | (register, 0x4098, 4) = phi((unique, 0x48000, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (unique, 0x48000, 4), (register, 0x4098, 4) | inferred |
| 18 | 0x4cb6c8 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 19 | 0x4cb6cc | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 20 | 0x4cb6cc | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x7f, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x7f, 4) | inferred |
| 21 | 0x4cb6cc | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x7f, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x7f, 4) | inferred |
| 22 | 0x4cb6cc | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x7f, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x7f, 4) | inferred |
| 23 | 0x4cb6cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100006cd, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100006cd, 8), (const, 0x14, 8) | inferred |
| 24 | 0x4cb6d0 | if ((register, 0x108, 1)) goto (ram, 0x4cb6e4, 1) |  | (ram, 0x4cb6e4, 1), (register, 0x108, 1) | inferred |
| 25 | 0x4cb6d4 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x4cb6d8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 27 | 0x4cb6d8 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x86, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x86, 4) | inferred |
| 28 | 0x4cb6d8 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x86, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x86, 4) | inferred |
| 29 | 0x4cb6d8 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x86, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x86, 4) | inferred |
| 30 | 0x4cb6d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006cd, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100006cd, 8), (const, 0x14, 8) | inferred |
| 31 | 0x4cb6dc | if ((unique, 0x10000135, 1)) goto (ram, 0x4cb9dc, 1) |  | (ram, 0x4cb9dc, 1), (unique, 0x10000135, 1) | inferred |
| 32 | 0x4cb6e0 | (unique, 0x10000137, 1) = copy((const, 0x1, 1)) | (unique, 0x10000137, 1) | (const, 0x1, 1) | inferred |
| 33 | 0x4cb6e4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x4cb6e4 | (unique, 0x10000136, 1) = phi((unique, 0x10000135, 1), (unique, 0x10000137, 1)) | (unique, 0x10000136, 1) | (unique, 0x10000135, 1), (unique, 0x10000137, 1) | inferred |
| 35 | 0x4cb6e4 | (ram, 0xa81f70, 8) = phi((ram, 0xa81f70, 8), (ram, 0xa81f70, 8)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | inferred |
| 36 | 0x4cb6e4 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 37 | 0x4cb6e4 | (ram, 0xa82095, 1) = phi((ram, 0xa82095, 1), (ram, 0xa82095, 1)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (ram, 0xa82095, 1) | inferred |
| 38 | 0x4cb6e4 | (register, 0x4098, 4) = phi((unique, 0x22f00, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (unique, 0x22f00, 4), (register, 0x4098, 4) | inferred |
| 39 | 0x4cb6e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006cd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006cd, 8), (const, 0x8, 8) | inferred |
| 40 | 0x4cb6e8 | (register, 0x4060, 8) = int_sext((register, 0x4098, 4)) | (register, 0x4060, 8) | (register, 0x4098, 4) | inferred |
| 41 | 0x4cb6e8 | (register, 0x4060, 8) = int_sext((register, 0x4098, 4)) | (register, 0x4060, 8) | (register, 0x4098, 4) | inferred |
| 42 | 0x4cb6ec | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 43 | 0x4cb6ec | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 44 | 0x4cb6f0 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000070f, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000070f, 1) | inferred |
| 45 | 0x4cb6f0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4cb6c4, 1) |  | (ram, 0x4cb6c4, 1), (unique, 0x30c00, 1) | inferred |
| 46 | 0x4cb6f0 | (unique, 0x1000070f, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000070f, 1) | (unique, 0x4b700, 1) | inferred |
| 47 | 0x4cb6f4 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 48 | 0x4cb6f8 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 49 | 0x4cb6f8 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 50 | 0x4cb6f8 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0xa2, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0xa2, 4) | inferred |
| 51 | 0x4cb6f8 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xa2, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xa2, 4) | inferred |
| 52 | 0x4cb6f8 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0xa2, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0xa2, 4) | inferred |
| 53 | 0x4cb6fc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x4cb6fc | (unique, 0xc200, 8) = ptrsub((unique, 0x100006cd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006cd, 8), (const, 0x8, 8) | inferred |
| 55 | 0x4cb700 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x4cb700 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006cd, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100006cd, 8), (const, 0x14, 8) | inferred |
| 57 | 0x4cb700 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 58 | 0x4cb700 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 59 | 0x4cb704 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 60 | 0x4cb704 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 61 | 0x4cb708 | (unique, 0x1000011d, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x1000011d, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 62 | 0x4cb710 | (unique, 0x1000011a, 1) = int_and((unique, 0x1000011d, 1), (const, 0x7f, 1)) | (unique, 0x1000011a, 1) | (unique, 0x1000011d, 1), (const, 0x7f, 1) | inferred |
| 63 | 0x4cb710 | (unique, 0x10000119, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x10000119, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 64 | 0x4cb710 | (unique, 0x74900, 1) = int_or((unique, 0x10000119, 1), (unique, 0x1000011a, 1)) | (unique, 0x74900, 1) | (unique, 0x10000119, 1), (unique, 0x1000011a, 1) | inferred |
| 65 | 0x4cb714 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 66 | 0x4cb714 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 67 | 0x4cb714 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0xc4, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0xc4, 4) | inferred |
| 68 | 0x4cb714 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xc4, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xc4, 4) | inferred |
| 69 | 0x4cb714 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0xc4, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0xc4, 4) | inferred |
| 70 | 0x4cb718 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0x10000195, 8) | exact |
| 71 | 0x4cb718 | (unique, 0x10000195, 8) = ptrsub((unique, 0x100006cd, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x100006cd, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4cb71c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x4cb71c | (unique, 0xc000, 8) = ptrsub((unique, 0x100006cd, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100006cd, 8), (const, 0x14, 8) | inferred |
| 74 | 0x4cb71c | (register, 0x40c8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c8, 8) | (unique, 0x4cd00, 4) | inferred |
| 75 | 0x4cb71c | (register, 0x40c8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c8, 8) | (unique, 0x4cd00, 4) | inferred |
| 76 | 0x4cb71c | (register, 0x40c8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c8, 8) | (unique, 0x4cd00, 4) | inferred |
| 77 | 0x4cb71c | (register, 0x40c8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c8, 8) | (unique, 0x4cd00, 4) | inferred |
| 78 | 0x4cb71c | (register, 0x40c8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c8, 8) | (unique, 0x4cd00, 4) | inferred |
| 79 | 0x4cb71c | (register, 0x40c8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c8, 8) | (unique, 0x4cd00, 4) | inferred |
| 80 | 0x4cb71c | (register, 0x40c8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c8, 8) | (unique, 0x4cd00, 4) | inferred |
| 81 | 0x4cb71c | (register, 0x40c8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c8, 8) | (unique, 0x4cd00, 4) | inferred |
| 82 | 0x4cb71c | (register, 0x40c8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c8, 8) | (unique, 0x4cd00, 4) | inferred |
| 83 | 0x4cb71c | (register, 0x40c8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c8, 8) | (unique, 0x4cd00, 4) | inferred |
| 84 | 0x4cb71c | (register, 0x40c8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c8, 8) | (unique, 0x4cd00, 4) | inferred |
| 85 | 0x4cb71c | (register, 0x40c8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c8, 8) | (unique, 0x4cd00, 4) | inferred |
| 86 | 0x4cb71c | (register, 0x40c8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c8, 8) | (unique, 0x4cd00, 4) | inferred |
| 87 | 0x4cb71c | (register, 0x40c8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c8, 8) | (unique, 0x4cd00, 4) | inferred |
| 88 | 0x4cb71c | (register, 0x40c8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c8, 8) | (unique, 0x4cd00, 4) | inferred |
| 89 | 0x4cb71c | (register, 0x40c8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c8, 8) | (unique, 0x4cd00, 4) | inferred |
| 90 | 0x4cb71c | (register, 0x40c8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c8, 8) | (unique, 0x4cd00, 4) | inferred |
| 91 | 0x4cb71c | (register, 0x40c8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c8, 8) | (unique, 0x4cd00, 4) | inferred |
| 92 | 0x4cb720 | (unique, 0x24100, 8) = ptradd((register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8) | inferred |
| 93 | 0x4cb724 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 94 | 0x4cb724 | if ((unique, 0x31600, 1)) goto (ram, 0x4cb9dc, 1) |  | (ram, 0x4cb9dc, 1), (unique, 0x31600, 1) | inferred |
| 95 | 0x4cb724 | (unique, 0x10000155, 4) = copy((const, 0x0, 4)) | (unique, 0x10000155, 4) | (const, 0x0, 4) | inferred |
| 96 | 0x4cb728 | (register, 0x108, 1) = int_equal((unique, 0x100000f6, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x100000f6, 4), (const, 0x0, 4) | inferred |
| 97 | 0x4cb728 | (unique, 0x100000f6, 4) = int_and((register, 0x4008, 4), (const, 0x1000, 4)) | (unique, 0x100000f6, 4) | (register, 0x4008, 4), (const, 0x1000, 4) | inferred |
| 98 | 0x4cb72c | (register, 0x4040, 1) = copy((const, 0x18, 1)) | (register, 0x4040, 1) | (const, 0x18, 1) | inferred |
| 99 | 0x4cb734 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 100 | 0x4cb734 | (unique, 0x3b200, 1) = phi((unique, 0x100006fd, 1), (unique, 0x100006fe, 1)) | (unique, 0x3b200, 1) | (unique, 0x100006fd, 1), (unique, 0x100006fe, 1) | inferred |
| 101 | 0x4cb734 | (unique, 0x100006fd, 1) = copy((register, 0x4040, 1)) | (unique, 0x100006fd, 1) | (register, 0x4040, 1) | inferred |
| 102 | 0x4cb734 | (unique, 0x100006fe, 1) = copy((register, 0x4020, 1)) | (unique, 0x100006fe, 1) | (register, 0x4020, 1) | inferred |
| 103 | 0x4cb738 | (unique, 0x24900, 4) = int_and((register, 0x4008, 4), (const, 0x1400, 4)) | (unique, 0x24900, 4) | (register, 0x4008, 4), (const, 0x1400, 4) | inferred |
| 104 | 0x4cb73c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 105 | 0x4cb73c | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 106 | 0x4cb73c | (unique, 0x3b200, 1) = phi((unique, 0x100006f3, 1), (unique, 0x100006f4, 1)) | (unique, 0x3b200, 1) | (unique, 0x100006f3, 1), (unique, 0x100006f4, 1) | inferred |
| 107 | 0x4cb73c | (unique, 0x100006f3, 1) = copy((unique, 0x3b200, 1)) | (unique, 0x100006f3, 1) | (unique, 0x3b200, 1) | inferred |
| 108 | 0x4cb73c | (unique, 0x100006f4, 1) = copy((register, 0x4018, 1)) | (unique, 0x100006f4, 1) | (register, 0x4018, 1) | inferred |
| 109 | 0x4cb740 | (register, 0x108, 1) = int_equal((unique, 0x24900, 4), (const, 0x400, 4)) | (register, 0x108, 1) | (unique, 0x24900, 4), (const, 0x400, 4) | inferred |
| 110 | 0x4cb744 | if ((register, 0x108, 1)) goto (ram, 0x4cb798, 1) |  | (ram, 0x4cb798, 1), (register, 0x108, 1) | inferred |
| 111 | 0x4cb744 | (unique, 0x100006ed, 1) = copy((unique, 0x3b200, 1)) | (unique, 0x100006ed, 1) | (unique, 0x3b200, 1) | inferred |
| 112 | 0x4cb768 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 113 | 0x4cb768 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x112, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x112, 4) | inferred |
| 114 | 0x4cb768 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x112, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x112, 4) | inferred |
| 115 | 0x4cb768 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x112, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x112, 4) | inferred |
| 116 | 0x4cb778 | (unique, 0x7e200, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x7e200, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 117 | 0x4cb778 | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 118 | 0x4cb790 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 119 | 0x4cb790 | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 120 | 0x4cb790 | (unique, 0x100006f2, 1) = phi((unique, 0x100006f0, 1), (unique, 0x100006f1, 1)) | (unique, 0x100006f2, 1) | (unique, 0x100006f0, 1), (unique, 0x100006f1, 1) | inferred |
| 121 | 0x4cb790 | (unique, 0x100006f0, 1) = copy((unique, 0x3b200, 1)) | (unique, 0x100006f0, 1) | (unique, 0x3b200, 1) | inferred |
| 122 | 0x4cb790 | (unique, 0x100006f1, 1) = copy((unique, 0x3b200, 1)) | (unique, 0x100006f1, 1) | (unique, 0x3b200, 1) | inferred |
| 123 | 0x4cb790 | (unique, 0x3b200, 1) = copy((unique, 0x100006f2, 1)) | (unique, 0x3b200, 1) | (unique, 0x100006f2, 1) | inferred |
| 124 | 0x4cb794 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 125 | 0x4cb794 | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 126 | 0x4cb794 | (unique, 0x100006ee, 1) = copy((unique, 0x3b200, 1)) | (unique, 0x100006ee, 1) | (unique, 0x3b200, 1) | inferred |
| 127 | 0x4cb794 | (unique, 0x100006ef, 1) = copy((unique, 0x3b200, 1)) | (unique, 0x100006ef, 1) | (unique, 0x3b200, 1) | inferred |
| 128 | 0x4cb798 | (register, 0x40e0, 1) = phi((unique, 0x100006ed, 1), (unique, 0x100006ee, 1), (unique, 0x100006ef, 1)) | (register, 0x40e0, 1) | (unique, 0x100006ed, 1), (unique, 0x100006ee, 1), (unique, 0x100006... | inferred |
| 129 | 0x4cb798 | (register, 0x40d8, 1) = phi((unique, 0x3b200, 1), (unique, 0x3b200, 1), (unique, 0x3b200, 1)) | (register, 0x40d8, 1) | (unique, 0x3b200, 1), (unique, 0x3b200, 1), (unique, 0x3b200, 1) | inferred |
| 130 | 0x4cb798 | (ram, 0xa81f70, 8) = phi((ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | inferred |
| 131 | 0x4cb798 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 132 | 0x4cb798 | (ram, 0xa82095, 1) = phi((ram, 0xa82095, 1), (ram, 0xa82095, 1), (ram, 0xa82095, 1)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (ram, 0xa82095, 1), (ram, 0xa82095, 1) | inferred |
| 133 | 0x4cb7b4 | (register, 0x108, 1) = int_notequal((unique, 0x100000fa, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x100000fa, 4), (const, 0x0, 4) | inferred |
| 134 | 0x4cb7b4 | (unique, 0x100000fa, 4) = int_and((register, 0x4008, 4), (const, 0x1000, 4)) | (unique, 0x100000fa, 4) | (register, 0x4008, 4), (const, 0x1000, 4) | inferred |
| 135 | 0x4cb7b8 | (unique, 0x59b00, 2) = int_or((register, 0x4008, 2), (const, 0x4000, 2)) | (unique, 0x59b00, 2) | (register, 0x4008, 2), (const, 0x4000, 2) | inferred |
| 136 | 0x4cb7c0 | (register, 0x108, 1) = int_equal((ram, 0xa82095, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xa82095, 1), (const, 0x0, 1) | inferred |
| 137 | 0x4cb7c8 | (register, 0x51a0, 4) = float_mult((register, 0x5080, 4), (const, 0x3f000000, 4)) | (register, 0x51a0, 4) | (register, 0x5080, 4), (const, 0x3f000000, 4) | inferred |
| 138 | 0x4cb7cc | (register, 0x5140, 4) = float_mult((register, 0x50a0, 4), (const, 0x3f000000, 4)) | (register, 0x5140, 4) | (register, 0x50a0, 4), (const, 0x3f000000, 4) | inferred |
| 139 | 0x4cb7d0 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x40490fdb, 4) | inferred |
| 140 | 0x4cb7d4 | if ((unique, 0x10000140, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000140, 1) | inferred |
| 141 | 0x4cb7d4 | (unique, 0x10000140, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000140, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 142 | 0x4cb7d4 | (unique, 0x3b200, 2) = phi((unique, 0x100006ff, 2), (unique, 0x10000701, 2)) | (unique, 0x3b200, 2) | (unique, 0x100006ff, 2), (unique, 0x10000701, 2) | inferred |
| 143 | 0x4cb7d4 | (unique, 0x100006ff, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x100006ff, 2) | (unique, 0x59b00, 2) | inferred |
| 144 | 0x4cb7d4 | (unique, 0x10000701, 2) = copy((register, 0x4008, 2)) | (unique, 0x10000701, 2) | (register, 0x4008, 2) | inferred |
| 145 | 0x4cb7dc | (register, 0x50a0, 4) = float_sub((register, 0x5020, 4), (register, 0x5140, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x5140, 4) | inferred |
| 146 | 0x4cb7e0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 147 | 0x4cb7e4 | (register, 0x5020, 4) = float_add((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 148 | 0x4cb7e8 | *((unique, 0x10000710, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (unique, 0x10000710, 8), (unique, 0x3b200, 2) | exact |
| 149 | 0x4cb7e8 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x1b1, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x1b1, 4) | inferred |
| 150 | 0x4cb7e8 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x1b1, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x1b1, 4) | inferred |
| 151 | 0x4cb7e8 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x1b1, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x1b1, 4) | inferred |
| 152 | 0x4cb7e8 | (unique, 0x10000395, 8) = ptradd((register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8)) | (unique, 0x10000395, 8) | (register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8) | inferred |
| 153 | 0x4cb7e8 | (unique, 0x1000039d, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (unique, 0x10000395, 8), (const, 0x0, 8) | inferred |
| 154 | 0x4cb7e8 | (register, 0x40d0, 8) = ptradd((unique, 0x1000039d, 8), (const, 0x30, 8), (const, 0x1, 8)) | (register, 0x40d0, 8) | (unique, 0x1000039d, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 155 | 0x4cb7e8 | (unique, 0x10000710, 8) = cast((register, 0x40d0, 8)) | (unique, 0x10000710, 8) | (register, 0x40d0, 8) | inferred |
| 156 | 0x4cb7ec | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x3f800000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 157 | 0x4cb7f0 | (register, 0x50c0, 4) = float_add((stack, 0x8, 4), (const, 0x3f800000, 4)) | (register, 0x50c0, 4) | (stack, 0x8, 4), (const, 0x3f800000, 4) | inferred |
| 158 | 0x4cb7f4 | (register, 0x5080, 4) = float_sub((register, 0x5000, 4), (register, 0x51a0, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x51a0, 4) | inferred |
| 159 | 0x4cb7f8 | *((unique, 0x10000718, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000718, 8), (register, 0x5020, 4) | exact |
| 160 | 0x4cb7f8 | *((unique, 0x10000720, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000720, 8), (register, 0x50a0, 4) | exact |
| 161 | 0x4cb7f8 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x1c2, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x1c2, 4) | inferred |
| 162 | 0x4cb7f8 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x1c4, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x1c4, 4) | inferred |
| 163 | 0x4cb7f8 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x1c2, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x1c2, 4) | inferred |
| 164 | 0x4cb7f8 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x1c4, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x1c4, 4) | inferred |
| 165 | 0x4cb7f8 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x1c2, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x1c2, 4) | inferred |
| 166 | 0x4cb7f8 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x1c4, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x1c4, 4) | inferred |
| 167 | 0x4cb7f8 | (unique, 0x100003ad, 8) = ptradd((register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8)) | (unique, 0x100003ad, 8) | (register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8) | inferred |
| 168 | 0x4cb7f8 | (unique, 0x100003b5, 8) = ptrsub((unique, 0x100003ad, 8), (const, 0x0, 8)) | (unique, 0x100003b5, 8) | (unique, 0x100003ad, 8), (const, 0x0, 8) | inferred |
| 169 | 0x4cb7f8 | (unique, 0xef00, 8) = ptradd((unique, 0x100003b5, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (unique, 0x100003b5, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 170 | 0x4cb7f8 | (unique, 0x100003c5, 8) = ptradd((register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8)) | (unique, 0x100003c5, 8) | (register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8) | inferred |
| 171 | 0x4cb7f8 | (unique, 0x100003cd, 8) = ptrsub((unique, 0x100003c5, 8), (const, 0x0, 8)) | (unique, 0x100003cd, 8) | (unique, 0x100003c5, 8), (const, 0x0, 8) | inferred |
| 172 | 0x4cb7f8 | (unique, 0x282500, 8) = ptradd((unique, 0x100003cd, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0x282500, 8) | (unique, 0x100003cd, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 173 | 0x4cb7f8 | (unique, 0x10000718, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000718, 8) | (unique, 0xef00, 8) | inferred |
| 174 | 0x4cb7f8 | (unique, 0x10000720, 8) = cast((unique, 0x282500, 8)) | (unique, 0x10000720, 8) | (unique, 0x282500, 8) | inferred |
| 175 | 0x4cb7fc | (register, 0x5020, 4) = float_add((register, 0x5140, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (register, 0x5020, 4) | inferred |
| 176 | 0x4cb800 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 177 | 0x4cb800 | (unique, 0x74700, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 178 | 0x4cb800 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x1cc, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x1cc, 4) | inferred |
| 179 | 0x4cb800 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x1cc, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x1cc, 4) | inferred |
| 180 | 0x4cb800 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x1cc, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x1cc, 4) | inferred |
| 181 | 0x4cb800 | (unique, 0x100003dd, 8) = ptradd((register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8)) | (unique, 0x100003dd, 8) | (register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8) | inferred |
| 182 | 0x4cb800 | (unique, 0x100003e5, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x0, 8)) | (unique, 0x100003e5, 8) | (unique, 0x100003dd, 8), (const, 0x0, 8) | inferred |
| 183 | 0x4cb800 | (unique, 0xbc00, 8) = ptradd((unique, 0x100003e5, 8), (const, 0x33, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003e5, 8), (const, 0x33, 8), (const, 0x1, 8) | inferred |
| 184 | 0x4cb808 | *((unique, 0x10000728, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x10000728, 8), (register, 0x5080, 4) | exact |
| 185 | 0x4cb808 | *((unique, 0x10000730, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000730, 8), (register, 0x5020, 4) | exact |
| 186 | 0x4cb808 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x1cf, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x1cf, 4) | inferred |
| 187 | 0x4cb808 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x1d1, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x1d1, 4) | inferred |
| 188 | 0x4cb808 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x1cf, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x1cf, 4) | inferred |
| 189 | 0x4cb808 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x1d1, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x1d1, 4) | inferred |
| 190 | 0x4cb808 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x1cf, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x1cf, 4) | inferred |
| 191 | 0x4cb808 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x1d1, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x1d1, 4) | inferred |
| 192 | 0x4cb808 | (unique, 0x100003f5, 8) = ptradd((register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8)) | (unique, 0x100003f5, 8) | (register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8) | inferred |
| 193 | 0x4cb808 | (unique, 0x100003fd, 8) = ptrsub((unique, 0x100003f5, 8), (const, 0x0, 8)) | (unique, 0x100003fd, 8) | (unique, 0x100003f5, 8), (const, 0x0, 8) | inferred |
| 194 | 0x4cb808 | (unique, 0xef00, 8) = ptradd((unique, 0x100003fd, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (unique, 0x100003fd, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 195 | 0x4cb808 | (unique, 0x1000040d, 8) = ptradd((register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8)) | (unique, 0x1000040d, 8) | (register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8) | inferred |
| 196 | 0x4cb808 | (unique, 0x10000415, 8) = ptrsub((unique, 0x1000040d, 8), (const, 0x0, 8)) | (unique, 0x10000415, 8) | (unique, 0x1000040d, 8), (const, 0x0, 8) | inferred |
| 197 | 0x4cb808 | (unique, 0x282500, 8) = ptradd((unique, 0x10000415, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x282500, 8) | (unique, 0x10000415, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 198 | 0x4cb808 | (unique, 0x10000728, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000728, 8) | (unique, 0xef00, 8) | inferred |
| 199 | 0x4cb808 | (unique, 0x10000730, 8) = cast((unique, 0x282500, 8)) | (unique, 0x10000730, 8) | (unique, 0x282500, 8) | inferred |
| 200 | 0x4cb80c | *((unique, 0x10000738, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000738, 8), (register, 0x5040, 4) | exact |
| 201 | 0x4cb80c | *((unique, 0x10000740, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000740, 8), (register, 0x5000, 4) | exact |
| 202 | 0x4cb80c | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x1d3, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x1d3, 4) | inferred |
| 203 | 0x4cb80c | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x1d5, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x1d5, 4) | inferred |
| 204 | 0x4cb80c | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x1d3, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x1d3, 4) | inferred |
| 205 | 0x4cb80c | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x1d5, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x1d5, 4) | inferred |
| 206 | 0x4cb80c | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x1d3, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x1d3, 4) | inferred |
| 207 | 0x4cb80c | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x1d5, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x1d5, 4) | inferred |
| 208 | 0x4cb80c | (unique, 0x10000425, 8) = ptradd((register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8)) | (unique, 0x10000425, 8) | (register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8) | inferred |
| 209 | 0x4cb80c | (unique, 0x1000042d, 8) = ptrsub((unique, 0x10000425, 8), (const, 0x0, 8)) | (unique, 0x1000042d, 8) | (unique, 0x10000425, 8), (const, 0x0, 8) | inferred |
| 210 | 0x4cb80c | (unique, 0xef00, 8) = ptradd((unique, 0x1000042d, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (unique, 0x1000042d, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 211 | 0x4cb80c | (unique, 0x1000043d, 8) = ptradd((register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8)) | (unique, 0x1000043d, 8) | (register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8) | inferred |
| 212 | 0x4cb80c | (unique, 0x10000445, 8) = ptrsub((unique, 0x1000043d, 8), (const, 0x0, 8)) | (unique, 0x10000445, 8) | (unique, 0x1000043d, 8), (const, 0x0, 8) | inferred |
| 213 | 0x4cb80c | (unique, 0x282500, 8) = ptradd((unique, 0x10000445, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0x282500, 8) | (unique, 0x10000445, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 214 | 0x4cb80c | (unique, 0x10000738, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000738, 8) | (unique, 0xef00, 8) | inferred |
| 215 | 0x4cb80c | (unique, 0x10000740, 8) = cast((unique, 0x282500, 8)) | (unique, 0x10000740, 8) | (unique, 0x282500, 8) | inferred |
| 216 | 0x4cb810 | *((unique, 0x10000748, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000748, 8), (register, 0x50e0, 4) | exact |
| 217 | 0x4cb810 | *((unique, 0x10000750, 8)) = (stack, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000750, 8), (stack, 0x0, 4) | exact |
| 218 | 0x4cb810 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x1d7, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x1d7, 4) | inferred |
| 219 | 0x4cb810 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x1d9, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x1d9, 4) | inferred |
| 220 | 0x4cb810 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x1d7, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x1d7, 4) | inferred |
| 221 | 0x4cb810 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x1d9, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x1d9, 4) | inferred |
| 222 | 0x4cb810 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x1d7, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x1d7, 4) | inferred |
| 223 | 0x4cb810 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x1d9, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x1d9, 4) | inferred |
| 224 | 0x4cb810 | (unique, 0x10000455, 8) = ptradd((register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8)) | (unique, 0x10000455, 8) | (register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8) | inferred |
| 225 | 0x4cb810 | (unique, 0x1000045d, 8) = ptrsub((unique, 0x10000455, 8), (const, 0x0, 8)) | (unique, 0x1000045d, 8) | (unique, 0x10000455, 8), (const, 0x0, 8) | inferred |
| 226 | 0x4cb810 | (unique, 0xef00, 8) = ptradd((unique, 0x1000045d, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (unique, 0x1000045d, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 227 | 0x4cb810 | (unique, 0x1000046d, 8) = ptradd((register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8)) | (unique, 0x1000046d, 8) | (register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8) | inferred |
| 228 | 0x4cb810 | (unique, 0x10000475, 8) = ptrsub((unique, 0x1000046d, 8), (const, 0x0, 8)) | (unique, 0x10000475, 8) | (unique, 0x1000046d, 8), (const, 0x0, 8) | inferred |
| 229 | 0x4cb810 | (unique, 0x282500, 8) = ptradd((unique, 0x10000475, 8), (const, 0x24, 8), (const, 0x1, 8)) | (unique, 0x282500, 8) | (unique, 0x10000475, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 230 | 0x4cb810 | (unique, 0x10000748, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000748, 8) | (unique, 0xef00, 8) | inferred |
| 231 | 0x4cb810 | (unique, 0x10000750, 8) = cast((unique, 0x282500, 8)) | (unique, 0x10000750, 8) | (unique, 0x282500, 8) | inferred |
| 232 | 0x4cb814 | *((unique, 0x10000758, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000758, 8), (register, 0x50c0, 4) | exact |
| 233 | 0x4cb814 | *((unique, 0x10000760, 8)) = (stack, 0x10, 4) |  | (const, 0x1b1, 4), (unique, 0x10000760, 8), (stack, 0x10, 4) | exact |
| 234 | 0x4cb814 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x1db, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x1db, 4) | inferred |
| 235 | 0x4cb814 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x1dd, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x1dd, 4) | inferred |
| 236 | 0x4cb814 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x1db, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x1db, 4) | inferred |
| 237 | 0x4cb814 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x1dd, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x1dd, 4) | inferred |
| 238 | 0x4cb814 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x1db, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x1db, 4) | inferred |
| 239 | 0x4cb814 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x1dd, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x1dd, 4) | inferred |
| 240 | 0x4cb814 | (unique, 0x10000485, 8) = ptradd((register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8)) | (unique, 0x10000485, 8) | (register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8) | inferred |
| 241 | 0x4cb814 | (unique, 0x1000048d, 8) = ptrsub((unique, 0x10000485, 8), (const, 0x0, 8)) | (unique, 0x1000048d, 8) | (unique, 0x10000485, 8), (const, 0x0, 8) | inferred |
| 242 | 0x4cb814 | (unique, 0xef00, 8) = ptradd((unique, 0x1000048d, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (unique, 0x1000048d, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 243 | 0x4cb814 | (unique, 0x1000049d, 8) = ptradd((register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8)) | (unique, 0x1000049d, 8) | (register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8) | inferred |
| 244 | 0x4cb814 | (unique, 0x100004a5, 8) = ptrsub((unique, 0x1000049d, 8), (const, 0x0, 8)) | (unique, 0x100004a5, 8) | (unique, 0x1000049d, 8), (const, 0x0, 8) | inferred |
| 245 | 0x4cb814 | (unique, 0x282500, 8) = ptradd((unique, 0x100004a5, 8), (const, 0x2c, 8), (const, 0x1, 8)) | (unique, 0x282500, 8) | (unique, 0x100004a5, 8), (const, 0x2c, 8), (const, 0x1, 8) | inferred |
| 246 | 0x4cb814 | (unique, 0x10000758, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000758, 8) | (unique, 0xef00, 8) | inferred |
| 247 | 0x4cb814 | (unique, 0x10000760, 8) = cast((unique, 0x282500, 8)) | (unique, 0x10000760, 8) | (unique, 0x282500, 8) | inferred |
| 248 | 0x4cb818 | *((unique, 0xbc00, 8)) = (unique, 0x10000101, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000101, 1) | exact |
| 249 | 0x4cb818 | (unique, 0x10000101, 1) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000101, 1) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 250 | 0x4cb818 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x1e0, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x1e0, 4) | inferred |
| 251 | 0x4cb818 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x1e0, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x1e0, 4) | inferred |
| 252 | 0x4cb818 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x1e0, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x1e0, 4) | inferred |
| 253 | 0x4cb818 | (unique, 0x100004b5, 8) = ptradd((register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8)) | (unique, 0x100004b5, 8) | (register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8) | inferred |
| 254 | 0x4cb818 | (unique, 0x100004bd, 8) = ptrsub((unique, 0x100004b5, 8), (const, 0x0, 8)) | (unique, 0x100004bd, 8) | (unique, 0x100004b5, 8), (const, 0x0, 8) | inferred |
| 255 | 0x4cb818 | (unique, 0xbc00, 8) = ptradd((unique, 0x100004bd, 8), (const, 0x32, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004bd, 8), (const, 0x32, 8), (const, 0x1, 8) | inferred |
| 256 | 0x4cb81c | *((unique, 0xbc00, 8)) = (register, 0x40e0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x40e0, 1) | exact |
| 257 | 0x4cb81c | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x1e3, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x1e3, 4) | inferred |
| 258 | 0x4cb81c | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x1e3, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x1e3, 4) | inferred |
| 259 | 0x4cb81c | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x1e3, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x1e3, 4) | inferred |
| 260 | 0x4cb81c | (unique, 0x100004cd, 8) = ptradd((register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8)) | (unique, 0x100004cd, 8) | (register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8) | inferred |
| 261 | 0x4cb81c | (unique, 0x100004d5, 8) = ptrsub((unique, 0x100004cd, 8), (const, 0x0, 8)) | (unique, 0x100004d5, 8) | (unique, 0x100004cd, 8), (const, 0x0, 8) | inferred |
| 262 | 0x4cb81c | (unique, 0xbc00, 8) = ptradd((unique, 0x100004d5, 8), (const, 0x34, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004d5, 8), (const, 0x34, 8), (const, 0x1, 8) | inferred |
| 263 | 0x4cb820 | *((unique, 0xbc00, 8)) = (register, 0x40d8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x40d8, 1) | exact |
| 264 | 0x4cb820 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x1e6, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x1e6, 4) | inferred |
| 265 | 0x4cb820 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x1e6, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x1e6, 4) | inferred |
| 266 | 0x4cb820 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x1e6, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x1e6, 4) | inferred |
| 267 | 0x4cb820 | (unique, 0x100004e5, 8) = ptradd((register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8)) | (unique, 0x100004e5, 8) | (register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8) | inferred |
| 268 | 0x4cb820 | (unique, 0x100004ed, 8) = ptrsub((unique, 0x100004e5, 8), (const, 0x0, 8)) | (unique, 0x100004ed, 8) | (unique, 0x100004e5, 8), (const, 0x0, 8) | inferred |
| 269 | 0x4cb820 | (unique, 0xbc00, 8) = ptradd((unique, 0x100004ed, 8), (const, 0x35, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004ed, 8), (const, 0x35, 8), (const, 0x1, 8) | inferred |
| 270 | 0x4cb824 | *((unique, 0x1000067d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000067d, 8), (const, 0x0, 1) | exact |
| 271 | 0x4cb824 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x1ea, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x1ea, 4) | inferred |
| 272 | 0x4cb824 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x1ea, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x1ea, 4) | inferred |
| 273 | 0x4cb824 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x1ea, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x1ea, 4) | inferred |
| 274 | 0x4cb824 | (unique, 0x100004fd, 8) = ptradd((register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8)) | (unique, 0x100004fd, 8) | (register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8) | inferred |
| 275 | 0x4cb824 | (unique, 0x10000505, 8) = ptrsub((unique, 0x100004fd, 8), (const, 0x0, 8)) | (unique, 0x10000505, 8) | (unique, 0x100004fd, 8), (const, 0x0, 8) | inferred |
| 276 | 0x4cb824 | (register, 0x40b0, 8) = ptradd((unique, 0x10000505, 8), (const, 0x38, 8), (const, 0x1, 8)) | (register, 0x40b0, 8) | (unique, 0x10000505, 8), (const, 0x38, 8), (const, 0x1, 8) | inferred |
| 277 | 0x4cb824 | (unique, 0x1000067d, 8) = ptradd((register, 0x40b0, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000067d, 8) | (register, 0x40b0, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 278 | 0x4cb824 | (unique, 0x10000685, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000685, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 279 | 0x4cb824 | (unique, 0x1000068d, 8) = ptradd((register, 0x40b0, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000068d, 8) | (register, 0x40b0, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 280 | 0x4cb824 | (unique, 0x10000695, 8) = ptradd((register, 0x40b0, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000695, 8) | (register, 0x40b0, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 281 | 0x4cb824 | (unique, 0x1000069d, 8) = ptradd((register, 0x40b0, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1000069d, 8) | (register, 0x40b0, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 282 | 0x4cb824 | (unique, 0x100006a5, 8) = ptradd((register, 0x40b0, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x100006a5, 8) | (register, 0x40b0, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 283 | 0x4cb824 | (unique, 0x100006ad, 8) = ptradd((register, 0x40b0, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x100006ad, 8) | (register, 0x40b0, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 284 | 0x4cb824 | (unique, 0x100006b5, 8) = ptradd((register, 0x40b0, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x100006b5, 8) | (register, 0x40b0, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 285 | 0x4cb824 | *((unique, 0x10000685, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000685, 8), (const, 0x0, 1) | exact |
| 286 | 0x4cb824 | *((unique, 0x1000068d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000068d, 8), (const, 0x0, 1) | exact |
| 287 | 0x4cb824 | *((unique, 0x10000695, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000695, 8), (const, 0x0, 1) | exact |
| 288 | 0x4cb824 | *((unique, 0x1000069d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000069d, 8), (const, 0x0, 1) | exact |
| 289 | 0x4cb824 | *((unique, 0x100006a5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100006a5, 8), (const, 0x0, 1) | exact |
| 290 | 0x4cb824 | *((unique, 0x100006ad, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100006ad, 8), (const, 0x0, 1) | exact |
| 291 | 0x4cb824 | *((unique, 0x100006b5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100006b5, 8), (const, 0x0, 1) | exact |
| 292 | 0x4cb828 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 293 | 0x4cb828 | (unique, 0x74700, 1) = subpiece((register, 0x4028, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4028, 4), (const, 0x0, 4) | inferred |
| 294 | 0x4cb828 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x1ed, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x1ed, 4) | inferred |
| 295 | 0x4cb828 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x1ed, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x1ed, 4) | inferred |
| 296 | 0x4cb828 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x1ed, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x1ed, 4) | inferred |
| 297 | 0x4cb828 | (unique, 0x10000515, 8) = ptradd((register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8)) | (unique, 0x10000515, 8) | (register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x40, 8) | inferred |
| 298 | 0x4cb828 | (unique, 0x1000051d, 8) = ptrsub((unique, 0x10000515, 8), (const, 0x0, 8)) | (unique, 0x1000051d, 8) | (unique, 0x10000515, 8), (const, 0x0, 8) | inferred |
| 299 | 0x4cb828 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000051d, 8), (const, 0x36, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000051d, 8), (const, 0x36, 8), (const, 0x1, 8) | inferred |
| 300 | 0x4cb82c | (unique, 0x31600, 1) = int_equal((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 301 | 0x4cb82c | if ((unique, 0x31600, 1)) goto (ram, 0x4cb84c, 1) |  | (ram, 0x4cb84c, 1), (unique, 0x31600, 1) | inferred |
| 302 | 0x4cb840 | (ram, 0x32f890, 8)((unique, 0x10000768, 8), (register, 0x4030, 8), (const, 0x8, 8)) |  | (ram, 0x32f890, 8), (unique, 0x10000768, 8), (register, 0x4030, 8),... | inferred |
| 303 | 0x4cb840 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x1f7, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x1f7, 4) | inferred |
| 304 | 0x4cb840 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x1f7, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x1f7, 4) | inferred |
| 305 | 0x4cb840 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x1f7, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x1f7, 4) | inferred |
| 306 | 0x4cb840 | (unique, 0x10000768, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000768, 8) | (unique, 0x24100, 8) | inferred |
| 307 | 0x4cb848 | branch((ram, 0x4cb850, 1)) |  | (ram, 0x4cb850, 1) | inferred |
| 308 | 0x4cb84c | *((unique, 0x1000052d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000052d, 8), (const, 0x0, 1) | exact |
| 309 | 0x4cb84c | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x3f0, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x3f0, 4) | inferred |
| 310 | 0x4cb84c | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x3f0, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x3f0, 4) | inferred |
| 311 | 0x4cb84c | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x3f0, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x3f0, 4) | inferred |
| 312 | 0x4cb84c | (unique, 0x1000052d, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000052d, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 313 | 0x4cb850 | (ram, 0xa81f70, 8) = phi((ram, 0xa81f70, 8), (ram, 0xa81f70, 8)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | inferred |
| 314 | 0x4cb850 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 315 | 0x4cb850 | (ram, 0xa82095, 1) = phi((ram, 0xa82095, 1), (ram, 0xa82095, 1)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (ram, 0xa82095, 1) | inferred |
| 316 | 0x4cb854 | (register, 0x5020, 4) = float_mult((register, 0x5080, 4), (const, 0xbf000000, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (const, 0xbf000000, 4) | inferred |
| 317 | 0x4cb858 | (register, 0x5000, 4) = float_mult((register, 0x50a0, 4), (const, 0xbf000000, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (const, 0xbf000000, 4) | inferred |
| 318 | 0x4cb864 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 319 | 0x4cb86c | (stack, 0xffffffffffffff38, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff38, 8) | (const, 0x0, 8) | inferred |
| 320 | 0x4cb870 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff54, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff54, 8) | inferred |
| 321 | 0x4cb874 | (stack, 0xffffffffffffff50, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0x0, 4) | inferred |
| 322 | 0x4cb87c | (stack, 0xffffffffffffff5c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff5c, 4) | (const, 0x0, 4) | inferred |
| 323 | 0x4cb880 | (stack, 0xffffffffffffff40, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff40, 4) | (const, 0x0, 4) | inferred |
| 324 | 0x4cb884 | (ram, 0x32f6d0, 8)((unique, 0x23700, 8), (register, 0x5060, 4)) |  | (ram, 0x32f6d0, 8), (unique, 0x23700, 8), (register, 0x5060, 4) | inferred |
| 325 | 0x4cb884 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x238, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x238, 4) | inferred |
| 326 | 0x4cb884 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x238, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x238, 4) | inferred |
| 327 | 0x4cb884 | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5020, 4), (const, 0x238, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5020, 4), (const, 0x238, 4) | inferred |
| 328 | 0x4cb884 | (stack, 0xffffffffffffff4c, 4) = indirect((register, 0x5000, 4), (const, 0x238, 4)) | (stack, 0xffffffffffffff4c, 4) | (register, 0x5000, 4), (const, 0x238, 4) | inferred |
| 329 | 0x4cb884 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x238, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x238, 4) | inferred |
| 330 | 0x4cb884 | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x100006f5, 4), (const, 0x238, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x100006f5, 4), (const, 0x238, 4) | inferred |
| 331 | 0x4cb884 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x100006f9, 4), (const, 0x238, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x100006f9, 4), (const, 0x238, 4) | inferred |
| 332 | 0x4cb884 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x238, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x238, 4) | inferred |
| 333 | 0x4cb884 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x238, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x238, 4) | inferred |
| 334 | 0x4cb884 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x238, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x238, 4) | inferred |
| 335 | 0x4cb884 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x238, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x238, 4) | inferred |
| 336 | 0x4cb884 | (unique, 0x100006f5, 4) = copy((register, 0x51a0, 4)) | (unique, 0x100006f5, 4) | (register, 0x51a0, 4) | inferred |
| 337 | 0x4cb884 | (unique, 0x100006f9, 4) = copy((register, 0x5140, 4)) | (unique, 0x100006f9, 4) | (register, 0x5140, 4) | inferred |
| 338 | 0x4cb888 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 339 | 0x4cb88c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 340 | 0x4cb890 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 341 | 0x4cb890 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 342 | 0x4cb890 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 343 | 0x4cb890 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 344 | 0x4cb890 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x248, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x248, 4) | inferred |
| 345 | 0x4cb890 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x248, 4) | inferred |
| 346 | 0x4cb890 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x248, 4) | inferred |
| 347 | 0x4cb890 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x248, 4) | inferred |
| 348 | 0x4cb890 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x248, 4) | inferred |
| 349 | 0x4cb890 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x248, 4) | inferred |
| 350 | 0x4cb890 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x248, 4) | inferred |
| 351 | 0x4cb890 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x248, 4) | inferred |
| 352 | 0x4cb890 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x248, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x248, 4) | inferred |
| 353 | 0x4cb890 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x248, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x248, 4) | inferred |
| 354 | 0x4cb890 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x248, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x248, 4) | inferred |
| 355 | 0x4cb894 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 356 | 0x4cb898 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 357 | 0x4cb89c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 358 | 0x4cb8ac | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 359 | 0x4cb8ac | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 360 | 0x4cb8ac | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 361 | 0x4cb8ac | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 362 | 0x4cb8ac | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x262, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x262, 4) | inferred |
| 363 | 0x4cb8ac | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x262, 4) | inferred |
| 364 | 0x4cb8ac | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5000, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5000, 4), (const, 0x262, 4) | inferred |
| 365 | 0x4cb8ac | (stack, 0xffffffffffffff4c, 4) = indirect((register, 0x5020, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff4c, 4) | (register, 0x5020, 4), (const, 0x262, 4) | inferred |
| 366 | 0x4cb8ac | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5040, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5040, 4), (const, 0x262, 4) | inferred |
| 367 | 0x4cb8ac | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x262, 4) | inferred |
| 368 | 0x4cb8ac | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x262, 4) | inferred |
| 369 | 0x4cb8ac | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x262, 4) | inferred |
| 370 | 0x4cb8ac | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x262, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x262, 4) | inferred |
| 371 | 0x4cb8ac | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x262, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x262, 4) | inferred |
| 372 | 0x4cb8ac | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x262, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x262, 4) | inferred |
| 373 | 0x4cb8b0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 374 | 0x4cb8b4 | (stack, 0xffffffffffffff58, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5020, 4) | inferred |
| 375 | 0x4cb8bc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 376 | 0x4cb8c4 | (stack, 0xffffffffffffff54, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5000, 4) | inferred |
| 377 | 0x4cb8c8 | (register, 0x100, 1) = float_less((stack, 0xffffffffffffff48, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffff48, 4), (register, 0x5000, 4) | inferred |
| 378 | 0x4cb8cc | (unique, 0x5400, 1) = bool_negate((register, 0x100, 1)) | (unique, 0x5400, 1) | (register, 0x100, 1) | inferred |
| 379 | 0x4cb8cc | (register, 0x4050, 8) = int_zext((unique, 0x5400, 1)) | (register, 0x4050, 8) | (unique, 0x5400, 1) | inferred |
| 380 | 0x4cb8d4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000066d, 8) | exact |
| 381 | 0x4cb8d4 | (unique, 0x10000545, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x10000545, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 382 | 0x4cb8d4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000545, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (unique, 0xe300, 8) | (unique, 0x10000545, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 383 | 0x4cb8d4 | (unique, 0x1000064d, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000064d, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 384 | 0x4cb8d4 | (unique, 0x1000066d, 8) = ptrsub((unique, 0x1000064d, 8), (const, 0x0, 8)) | (unique, 0x1000066d, 8) | (unique, 0x1000064d, 8), (const, 0x0, 8) | inferred |
| 385 | 0x4cb8d8 | (register, 0x4048, 8) = int_zext((register, 0x100, 1)) | (register, 0x4048, 8) | (register, 0x100, 1) | inferred |
| 386 | 0x4cb8e0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000675, 8) | exact |
| 387 | 0x4cb8e0 | (unique, 0x10000565, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x10000565, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 388 | 0x4cb8e0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000565, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0xe300, 8) | (unique, 0x10000565, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 389 | 0x4cb8e0 | (unique, 0x10000655, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000655, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 390 | 0x4cb8e0 | (unique, 0x10000675, 8) = ptrsub((unique, 0x10000655, 8), (const, 0x0, 8)) | (unique, 0x10000675, 8) | (unique, 0x10000655, 8), (const, 0x0, 8) | inferred |
| 391 | 0x4cb8f0 | (register, 0x100, 1) = float_less((stack, 0xffffffffffffff4c, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffff4c, 4), (register, 0x5020, 4) | inferred |
| 392 | 0x4cb8f4 | (register, 0x4058, 8) = int_zext((register, 0x100, 1)) | (register, 0x4058, 8) | (register, 0x100, 1) | inferred |
| 393 | 0x4cb8f8 | (unique, 0x5400, 1) = bool_negate((register, 0x100, 1)) | (unique, 0x5400, 1) | (register, 0x100, 1) | inferred |
| 394 | 0x4cb8f8 | (register, 0x4060, 8) = int_zext((unique, 0x5400, 1)) | (register, 0x4060, 8) | (unique, 0x5400, 1) | inferred |
| 395 | 0x4cb904 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 396 | 0x4cb904 | (unique, 0x10000585, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x10000585, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 397 | 0x4cb904 | (unique, 0x1000061d, 8) = ptradd((unique, 0x10000585, 8), (register, 0x4060, 8), (const, 0xc, 8)) | (unique, 0x1000061d, 8) | (unique, 0x10000585, 8), (register, 0x4060, 8), (const, 0xc, 8) | inferred |
| 398 | 0x4cb904 | (unique, 0x10000625, 8) = ptrsub((unique, 0x1000061d, 8), (const, 0x0, 8)) | (unique, 0x10000625, 8) | (unique, 0x1000061d, 8), (const, 0x0, 8) | inferred |
| 399 | 0x4cb904 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000625, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000625, 8), (const, 0x4, 8) | inferred |
| 400 | 0x4cb908 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 401 | 0x4cb908 | (unique, 0x100005a5, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x100005a5, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 402 | 0x4cb908 | (unique, 0x10000635, 8) = ptradd((unique, 0x100005a5, 8), (register, 0x4058, 8), (const, 0xc, 8)) | (unique, 0x10000635, 8) | (unique, 0x100005a5, 8), (register, 0x4058, 8), (const, 0xc, 8) | inferred |
| 403 | 0x4cb908 | (unique, 0x1000063d, 8) = ptrsub((unique, 0x10000635, 8), (const, 0x0, 8)) | (unique, 0x1000063d, 8) | (unique, 0x10000635, 8), (const, 0x0, 8) | inferred |
| 404 | 0x4cb908 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000063d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000063d, 8), (const, 0x4, 8) | inferred |
| 405 | 0x4cb910 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee8, 8) | inferred |
| 406 | 0x4cb920 | (ram, 0x321bd0, 8)((ram, 0xa81f70, 8), (unique, 0x24100, 8), (unique, 0x23700, 8)) |  | (ram, 0x321bd0, 8), (ram, 0xa81f70, 8), (unique, 0x24100, 8), (uniq... | inferred |
| 407 | 0x4cb920 | (stack, 0xfffffffffffffee8, 4) = indirect((unique, 0x49a00, 4), (const, 0x2da, 4)) | (stack, 0xfffffffffffffee8, 4) | (unique, 0x49a00, 4), (const, 0x2da, 4) | inferred |
| 408 | 0x4cb920 | (stack, 0xfffffffffffffeec, 4) = indirect((unique, 0x48f00, 4), (const, 0x2da, 4)) | (stack, 0xfffffffffffffeec, 4) | (unique, 0x48f00, 4), (const, 0x2da, 4) | inferred |
| 409 | 0x4cb920 | (stack, 0xfffffffffffffef0, 4) = indirect((unique, 0x49a00, 4), (const, 0x2da, 4)) | (stack, 0xfffffffffffffef0, 4) | (unique, 0x49a00, 4), (const, 0x2da, 4) | inferred |
| 410 | 0x4cb920 | (stack, 0xfffffffffffffef4, 4) = indirect((unique, 0x48f00, 4), (const, 0x2da, 4)) | (stack, 0xfffffffffffffef4, 4) | (unique, 0x48f00, 4), (const, 0x2da, 4) | inferred |
| 411 | 0x4cb920 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x2da, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x2da, 4) | inferred |
| 412 | 0x4cb920 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x2da, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x2da, 4) | inferred |
| 413 | 0x4cb920 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2da, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2da, 4) | inferred |
| 414 | 0x4cb920 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x2da, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x2da, 4) | inferred |
| 415 | 0x4cb920 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2da, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2da, 4) | inferred |
| 416 | 0x4cb920 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2da, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2da, 4) | inferred |
| 417 | 0x4cb920 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2da, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2da, 4) | inferred |
| 418 | 0x4cb920 | (stack, 0xffffffffffffff5c, 4) = indirect((register, 0x5040, 4), (const, 0x2da, 4)) | (stack, 0xffffffffffffff5c, 4) | (register, 0x5040, 4), (const, 0x2da, 4) | inferred |
| 419 | 0x4cb920 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x2da, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x2da, 4) | inferred |
| 420 | 0x4cb920 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x2da, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x2da, 4) | inferred |
| 421 | 0x4cb920 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x2da, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x2da, 4) | inferred |
| 422 | 0x4cb920 | (unique, 0x100006d5, 8) = copy((ram, 0xa81f80, 8)) | (unique, 0x100006d5, 8) | (ram, 0xa81f80, 8) | inferred |
| 423 | 0x4cb924 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 424 | 0x4cb928 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000114, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000114, 1), (const, 0x0, 1) | inferred |
| 425 | 0x4cb928 | if ((unique, 0x30c00, 1)) goto (ram, 0x4cb9bc, 1) |  | (ram, 0x4cb9bc, 1), (unique, 0x30c00, 1) | inferred |
| 426 | 0x4cb928 | (unique, 0x10000113, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000113, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 427 | 0x4cb928 | (unique, 0x10000114, 1) = int_and((unique, 0x10000113, 1), (const, 0x1, 1)) | (unique, 0x10000114, 1) | (unique, 0x10000113, 1), (const, 0x1, 1) | inferred |
| 428 | 0x4cb938 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 429 | 0x4cb938 | (unique, 0xc000, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xa81f80, 8), (const, 0x10, 8) | inferred |
| 430 | 0x4cb93c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 431 | 0x4cb93c | if ((unique, 0x31500, 1)) goto (ram, 0x4cb9bc, 1) |  | (ram, 0x4cb9bc, 1), (unique, 0x31500, 1) | inferred |
| 432 | 0x4cb940 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 433 | 0x4cb940 | (unique, 0xc200, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa81f80, 8), (const, 0x8, 8) | inferred |
| 434 | 0x4cb944 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 435 | 0x4cb94c | (unique, 0x8800, 8) = int_left((register, 0x4040, 8), (const, 0x20, 4)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x20, 4) | inferred |
| 436 | 0x4cb94c | (register, 0x40c0, 8) = (unique, 0x10000124, 8) + (const, 0xffffffff00000000, 8) | (register, 0x40c0, 8) | (unique, 0x10000124, 8), (const, 0xffffffff00000000, 8) | exact |
| 437 | 0x4cb950 | (register, 0x4048, 8) = int_mult((register, 0x4040, 8), (const, 0x40, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 438 | 0x4cb954 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 439 | 0x4cb958 | (register, 0x40d8, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffff0, 8) | (register, 0x40d8, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff0, 8) | exact |
| 440 | 0x4cb95c | (register, 0x40e0, 8) = ptradd((unique, 0x1000012c, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x40e0, 8) | (unique, 0x1000012c, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 441 | 0x4cb968 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 442 | 0x4cb968 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (register, 0x40d8, 8) | inferred |
| 443 | 0x4cb968 | (register, 0x40a0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 444 | 0x4cb968 | (unique, 0x10000124, 8) = phi((unique, 0x8800, 8), (register, 0x40c0, 8)) | (unique, 0x10000124, 8) | (unique, 0x8800, 8), (register, 0x40c0, 8) | inferred |
| 445 | 0x4cb968 | (unique, 0x1000012c, 8) = phi((unique, 0x24100, 8), (register, 0x40e0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x24100, 8), (register, 0x40e0, 8) | inferred |
| 446 | 0x4cb968 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 447 | 0x4cb968 | (stack, 0xfffffffffffffeec, 4) = phi((stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4) | inferred |
| 448 | 0x4cb968 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 449 | 0x4cb968 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4) | inferred |
| 450 | 0x4cb968 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8) | inferred |
| 451 | 0x4cb968 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 452 | 0x4cb968 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 453 | 0x4cb968 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 454 | 0x4cb968 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 455 | 0x4cb968 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 456 | 0x4cb968 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 457 | 0x4cb968 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 458 | 0x4cb968 | (ram, 0xa81f70, 8) = phi((ram, 0xa81f70, 8), (ram, 0xa81f70, 8)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | inferred |
| 459 | 0x4cb968 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 460 | 0x4cb968 | (ram, 0xa82095, 1) = phi((ram, 0xa82095, 1), (ram, 0xa82095, 1)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (ram, 0xa82095, 1) | inferred |
| 461 | 0x4cb96c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000770, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000770, 1) | inferred |
| 462 | 0x4cb96c | if ((unique, 0x30c00, 1)) goto (ram, 0x4cb9a8, 1) |  | (ram, 0x4cb9a8, 1), (unique, 0x30c00, 1) | inferred |
| 463 | 0x4cb96c | (unique, 0x10000770, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x10000770, 1) | (unique, 0x4ab00, 1) | inferred |
| 464 | 0x4cb970 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0x10000235, 8) | exact |
| 465 | 0x4cb970 | (unique, 0x10000235, 8) = ptrsub((unique, 0x100006d5, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (unique, 0x100006d5, 8), (const, 0x0, 8) | inferred |
| 466 | 0x4cb974 | (unique, 0x100005b5, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x100005b5, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 467 | 0x4cb974 | (unique, 0x24100, 8) = ptradd((unique, 0x100005b5, 8), (register, 0x40d8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100005b5, 8), (register, 0x40d8, 8), (const, 0x1, 8) | inferred |
| 468 | 0x4cb978 | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (const, 0x30, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 469 | 0x4cb97c | if ((register, 0x108, 1)) goto (ram, 0x4cb9a8, 1) |  | (ram, 0x4cb9a8, 1), (register, 0x108, 1) | inferred |
| 470 | 0x4cb980 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x10000771, 8) | exact |
| 471 | 0x4cb980 | (unique, 0x100005c5, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x100005c5, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 472 | 0x4cb980 | (unique, 0xe300, 8) = ptradd((unique, 0x100005c5, 8), (register, 0x40d8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100005c5, 8), (register, 0x40d8, 8), (const, 0x1, 8) | inferred |
| 473 | 0x4cb980 | (unique, 0x10000771, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000771, 8) | (unique, 0xe300, 8) | inferred |
| 474 | 0x4cb984 | (unique, 0x24900, 2) = int_and((unique, 0x4a900, 2), (const, 0x4004, 2)) | (unique, 0x24900, 2) | (unique, 0x4a900, 2), (const, 0x4004, 2) | inferred |
| 475 | 0x4cb988 | (register, 0x108, 1) = int_equal((unique, 0x24900, 2), (const, 0x4000, 2)) | (register, 0x108, 1) | (unique, 0x24900, 2), (const, 0x4000, 2) | inferred |
| 476 | 0x4cb98c | if ((register, 0x108, 1)) goto (ram, 0x4cb9a8, 1) |  | (ram, 0x4cb9a8, 1), (register, 0x108, 1) | inferred |
| 477 | 0x4cb994 | (unique, 0x100005dd, 8) = (register, 0x40d8, 8) + (const, 0x10, 8) | (unique, 0x100005dd, 8) | (register, 0x40d8, 8), (const, 0x10, 8) | exact |
| 478 | 0x4cb994 | (unique, 0x100005e5, 8) = ptradd((register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x40, 8)) | (unique, 0x100005e5, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x40... | inferred |
| 479 | 0x4cb994 | (unique, 0x100005ed, 8) = ptrsub((unique, 0x100005e5, 8), (const, 0x0, 8)) | (unique, 0x100005ed, 8) | (unique, 0x100005e5, 8), (const, 0x0, 8) | inferred |
| 480 | 0x4cb994 | (register, 0x4000, 8) = ptradd((unique, 0x100005ed, 8), (unique, 0x100005dd, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (unique, 0x100005ed, 8), (unique, 0x100005dd, 8), (const, 0x1, 8) | inferred |
| 481 | 0x4cb9a0 | (register, 0x4000, 4) = (ram, 0x325660, 8)((unique, 0x10000779, 8), (unique, 0x10000781, 8), (const, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x325660, 8), (unique, 0x10000779, 8), (unique, 0x10000781, 8... | inferred |
| 482 | 0x4cb9a0 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x343, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x343, 4) | inferred |
| 483 | 0x4cb9a0 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x343, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x343, 4) | inferred |
| 484 | 0x4cb9a0 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x343, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x343, 4) | inferred |
| 485 | 0x4cb9a0 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x343, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x343, 4) | inferred |
| 486 | 0x4cb9a0 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x343, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x343, 4) | inferred |
| 487 | 0x4cb9a0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x343, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x343, 4) | inferred |
| 488 | 0x4cb9a0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x343, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x343, 4) | inferred |
| 489 | 0x4cb9a0 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x343, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x343, 4) | inferred |
| 490 | 0x4cb9a0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x343, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x343, 4) | inferred |
| 491 | 0x4cb9a0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x343, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x343, 4) | inferred |
| 492 | 0x4cb9a0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x343, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x343, 4) | inferred |
| 493 | 0x4cb9a0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x343, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x343, 4) | inferred |
| 494 | 0x4cb9a0 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x343, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x343, 4) | inferred |
| 495 | 0x4cb9a0 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x343, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x343, 4) | inferred |
| 496 | 0x4cb9a0 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x343, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x343, 4) | inferred |
| 497 | 0x4cb9a0 | (unique, 0x10000779, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000779, 8) | (register, 0x4000, 8) | inferred |
| 498 | 0x4cb9a0 | (unique, 0x10000781, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000781, 8) | (unique, 0x24100, 8) | inferred |
| 499 | 0x4cb9a4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -292 | local_124 | undefined4 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined8 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined4 | local | 0 | 0 | 0 |
| -276 | local_114 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | spawny | float | parameter | 0 | 0 | 0 |
| 8 | spawnz | float | parameter | 0 | 0 | 0 |
| 16 | spawnrot | float | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x4cb650\n0x4cb6c0"]
    BB1["Block 1\n0x4cb6c4\n0x4cb6d0"]
    BB2["Block 2\n0x4cb6d4\n0x4cb6dc"]
    BB3["Block 3\n0x4cb9dc\n0x4cba0c"]
    BB4["Block 4\n0x4cb6e0\n0x4cb6e0"]
    BB5["Block 5\n0x4cb6e4\n0x4cb6f0"]
    BB6["Block 6\n0x4cb6f4\n0x4cb724"]
    BB7["Block 7\n0x4cb728\n0x4cb734"]
    BB8["Block 8\n0x4cb734\n0x4cb734"]
    BB9["Block 9\n0x4cb734\n0x4cb73c"]
    BB10["Block 10\n0x4cb73c\n0x4cb73c"]
    BB11["Block 11\n0x4cb73c\n0x4cb744"]
    BB12["Block 12\n0x4cb748\n0x4cb790"]
    BB13["Block 13\n0x4cb790\n0x4cb790"]
    BB14["Block 14\n0x4cb790\n0x4cb794"]
    BB15["Block 15\n0x4cb794\n0x4cb794"]
    BB16["Block 16\n0x4cb798\n0x4cb7d4"]
    BB17["Block 17\n0x4cb7d4\n0x4cb7d4"]
    BB18["Block 18\n0x4cb7d4\n0x4cb82c"]
    BB19["Block 19\n0x4cb84c\n0x4cb84c"]
    BB20["Block 20\n0x4cb830\n0x4cb848"]
    BB21["Block 21\n0x4cb850\n0x4cb928"]
    BB22["Block 22\n0x4cb92c\n0x4cb93c"]
    BB23["Block 23\n0x4cb940\n0x4cb964"]
    BB24["Block 24\n0x4cb968\n0x4cb96c"]
    BB25["Block 25\n0x4cb970\n0x4cb97c"]
    BB26["Block 26\n0x4cb980\n0x4cb98c"]
    BB27["Block 27\n0x4cb990\n0x4cb9a4"]
    BB28["Block 28\n0x4cba10\n0x4cba10"]
    BB29["Block 29\n0x4cba14\n0x4cba28"]
    BB30["Block 30\n0x4cba28\n0x4cba28"]
    BB31["Block 31\n0x4cba28\n0x4cba34"]
    BB32["Block 32\n0x4cba38\n0x4cba38"]
    BB33["Block 33\n0x4cba3c\n0x4cba44"]
    BB34["Block 34\n0x4cb9a8\n0x4cb9b8"]
    BB35["Block 35\n0x4cb9bc\n0x4cb9d8"]
    BB36["Block 36\n0x4cb9dc\n0x4cba0c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB36
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB36
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB35
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB35
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB34
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB34
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB34
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB34
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB35
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB24
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cb650 | 0x4cb6c0 | 0 | 1 |
| 1 | 0x4cb6c4 | 0x4cb6d0 | 2 | 2 |
| 2 | 0x4cb6d4 | 0x4cb6dc | 1 | 2 |
| 3 | 0x4cb9dc | 0x4cba0c | 1 | 0 |
| 4 | 0x4cb6e0 | 0x4cb6e0 | 1 | 1 |
| 5 | 0x4cb6e4 | 0x4cb6f0 | 2 | 2 |
| 6 | 0x4cb6f4 | 0x4cb724 | 1 | 2 |
| 7 | 0x4cb728 | 0x4cb734 | 1 | 2 |
| 8 | 0x4cb734 | 0x4cb734 | 1 | 1 |
| 9 | 0x4cb734 | 0x4cb73c | 2 | 2 |
| 10 | 0x4cb73c | 0x4cb73c | 1 | 1 |
| 11 | 0x4cb73c | 0x4cb744 | 2 | 2 |
| 12 | 0x4cb748 | 0x4cb790 | 1 | 2 |
| 13 | 0x4cb790 | 0x4cb790 | 1 | 1 |
| 14 | 0x4cb790 | 0x4cb794 | 2 | 2 |
| 15 | 0x4cb794 | 0x4cb794 | 1 | 1 |
| 16 | 0x4cb798 | 0x4cb7d4 | 3 | 2 |
| 17 | 0x4cb7d4 | 0x4cb7d4 | 1 | 1 |
| 18 | 0x4cb7d4 | 0x4cb82c | 2 | 2 |
| 19 | 0x4cb84c | 0x4cb84c | 1 | 1 |
| 20 | 0x4cb830 | 0x4cb848 | 1 | 1 |
| 21 | 0x4cb850 | 0x4cb928 | 2 | 2 |
| 22 | 0x4cb92c | 0x4cb93c | 1 | 2 |
| 23 | 0x4cb940 | 0x4cb964 | 1 | 1 |
| 24 | 0x4cb968 | 0x4cb96c | 2 | 2 |
| 25 | 0x4cb970 | 0x4cb97c | 1 | 2 |
| 26 | 0x4cb980 | 0x4cb98c | 1 | 2 |
| 27 | 0x4cb990 | 0x4cb9a4 | 1 | 2 |
| 28 | 0x4cba10 | 0x4cba10 | 1 | 2 |
| 29 | 0x4cba14 | 0x4cba28 | 1 | 2 |
| 30 | 0x4cba28 | 0x4cba28 | 1 | 1 |
| 31 | 0x4cba28 | 0x4cba34 | 2 | 2 |
| 32 | 0x4cba38 | 0x4cba38 | 1 | 1 |
| 33 | 0x4cba3c | 0x4cba44 | 2 | 1 |
| 34 | 0x4cb9a8 | 0x4cb9b8 | 4 | 2 |
| 35 | 0x4cb9bc | 0x4cb9d8 | 5 | 1 |
| 36 | 0x4cb9dc | 0x4cba0c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x4cb650\n0x4cb6c3"]
    BB1["Block 1\n0x4cb6c4\n0x4cb6d3"]
    BB2["Block 2\n0x4cb6d4\n0x4cb6df"]
    BB3["Block 3\n0x4cb6e0\n0x4cb6e3"]
    BB4["Block 4\n0x4cb6e4\n0x4cb6f3"]
    BB5["Block 5\n0x4cb6f4\n0x4cb727"]
    BB6["Block 6\n0x4cb728\n0x4cb747"]
    BB7["Block 7\n0x4cb748\n0x4cb797"]
    BB8["Block 8\n0x4cb798\n0x4cb82f"]
    BB9["Block 9\n0x4cb830\n0x4cb84b"]
    BB10["Block 10\n0x4cb84c\n0x4cb84f"]
    BB11["Block 11\n0x4cb850\n0x4cb92b"]
    BB12["Block 12\n0x4cb92c\n0x4cb93f"]
    BB13["Block 13\n0x4cb940\n0x4cb967"]
    BB14["Block 14\n0x4cb968\n0x4cb96f"]
    BB15["Block 15\n0x4cb970\n0x4cb97f"]
    BB16["Block 16\n0x4cb980\n0x4cb98f"]
    BB17["Block 17\n0x4cb990\n0x4cb9a7"]
    BB18["Block 18\n0x4cb9a8\n0x4cb9bb"]
    BB19["Block 19\n0x4cb9bc\n0x4cb9db"]
    BB20["Block 20\n0x4cb9dc\n0x4cba0f"]
    BB21["Block 21\n0x4cba10\n0x4cba13"]
    BB22["Block 22\n0x4cba14\n0x4cba37"]
    BB23["Block 23\n0x4cba38\n0x4cba3b"]
    BB24["Block 24\n0x4cba3c\n0x4cba47"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB20
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB20
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB14
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB21 -->|"CONDITIONAL JUMP"| BB19
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cb650 | 0x4cb6c3 | 29 |
| 1 | 0x4cb6c4 | 0x4cb6d3 | 4 |
| 2 | 0x4cb6d4 | 0x4cb6df | 3 |
| 3 | 0x4cb6e0 | 0x4cb6e3 | 1 |
| 4 | 0x4cb6e4 | 0x4cb6f3 | 4 |
| 5 | 0x4cb6f4 | 0x4cb727 | 13 |
| 6 | 0x4cb728 | 0x4cb747 | 8 |
| 7 | 0x4cb748 | 0x4cb797 | 20 |
| 8 | 0x4cb798 | 0x4cb82f | 38 |
| 9 | 0x4cb830 | 0x4cb84b | 7 |
| 10 | 0x4cb84c | 0x4cb84f | 1 |
| 11 | 0x4cb850 | 0x4cb92b | 55 |
| 12 | 0x4cb92c | 0x4cb93f | 5 |
| 13 | 0x4cb940 | 0x4cb967 | 10 |
| 14 | 0x4cb968 | 0x4cb96f | 2 |
| 15 | 0x4cb970 | 0x4cb97f | 4 |
| 16 | 0x4cb980 | 0x4cb98f | 4 |
| 17 | 0x4cb990 | 0x4cb9a7 | 6 |
| 18 | 0x4cb9a8 | 0x4cb9bb | 5 |
| 19 | 0x4cb9bc | 0x4cb9db | 8 |
| 20 | 0x4cb9dc | 0x4cba0f | 13 |
| 21 | 0x4cba10 | 0x4cba13 | 1 |
| 22 | 0x4cba14 | 0x4cba37 | 9 |
| 23 | 0x4cba38 | 0x4cba3b | 1 |
| 24 | 0x4cba3c | 0x4cba47 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 11 | 12 |
| 14 | 15 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 31 | 32 |
| 31 | 33 |
| 24 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | shutTime | typedef int32 sdword |
| parameter | openTime | typedef int32 sdword |
| parameter | p_cTitle | char * |
| parameter | ArgNumRandomPedsToCreate | typedef Int32 sdword |
| parameter | py | float |
| parameter | px | float |
| parameter | prot | float |
| parameter | pz | float |
| parameter | this | CEntryExitManager * |
| parameter | wy | float |
| parameter | wx | float |
| parameter | spawnx | float |
| parameter | wz | float |
| parameter | spawnz | float |
| parameter | spawny | float |
| parameter | areacode | typedef int32 sdword |
| parameter | spawnrot | float |
| parameter | extracol | typedef int32 sdword |
| parameter | flags | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x10000710, 8) |
| global_write | addr: (unique, 0x10000718, 8) |
| global_write | addr: (unique, 0x10000720, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000728, 8) |
| global_write | addr: (unique, 0x10000730, 8) |
| global_write | addr: (unique, 0x10000738, 8) |
| global_write | addr: (unique, 0x10000740, 8) |
| global_write | addr: (unique, 0x10000748, 8) |
| global_write | addr: (unique, 0x10000750, 8) |
| global_write | addr: (unique, 0x10000758, 8) |
| global_write | addr: (unique, 0x10000760, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000067d, 8) |
| global_write | addr: (unique, 0x10000685, 8) |
| global_write | addr: (unique, 0x1000068d, 8) |
| global_write | addr: (unique, 0x10000695, 8) |
| global_write | addr: (unique, 0x1000069d, 8) |
| global_write | addr: (unique, 0x100006a5, 8) |
| global_write | addr: (unique, 0x100006ad, 8) |
| global_write | addr: (unique, 0x100006b5, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |

## Call Graph

```mermaid
flowchart LR
    AddOne["AddOne"]
    AddOne_caller["AddOne"]
    AddOne_caller --> AddOne
    rand_callee["rand"]
    AddOne -->|"call"| rand_callee
    strncpy_callee["strncpy"]
    AddOne -->|"call"| strncpy_callee
    SetRotateZ_callee["SetRotateZ"]
    AddOne -->|"call"| SetRotateZ_callee
    operator__callee["operator*"]
    AddOne -->|"call"| operator__callee
    operator__callee["operator*"]
    AddOne -->|"call"| operator__callee
    AddItem_callee["AddItem"]
    AddOne -->|"call"| AddItem_callee
    strncasecmp_callee["strncasecmp"]
    AddOne -->|"call"| strncasecmp_callee
    _CMatrix_callee["~CMatrix"]
    AddOne -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddOne` | `CEntryExitManager` | `0x321600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4cb768` | No | Yes | rand |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x4cb840` | No | Yes | strncpy |
| `SetRotateZ` | `CMatrix` | `0x32f6d0` | `0x4cb884` | No | Yes | SetRotateZ |
| `operator*` | `—` | `0x3272a0` | `0x4cb890` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x4cb8ac` | No | Yes | operator* |
| `AddItem` | `CQuadTreeNode` | `0x321bd0` | `0x4cb920` | No | Yes | AddItem |
| `strncasecmp` | `<EXTERNAL>` | `0x325660` | `0x4cb9a0` | No | Yes | strncasecmp |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x4cb9d8` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941bb0` | — | — | DATA | No | Yes |
| `0x32160c` | CEntryExitManager::AddOne | CEntryExitManager | COMPUTED_CALL | Yes | Yes |
| `0x871c00` | — | — | INDIRECTION | No | Yes |
| `0x8b4e90` | — | — | DATA | No | Yes |

## Class Context: `CEntryExitManager`

```mermaid
classDiagram
    class CEntryExitManager {
        undefined ?
        Update()
        ShutdownForRestart()
        SetEntryExitFlag()
        Shutdown()
        AddOne()
    }
    note "No inheritance relations found"
```

