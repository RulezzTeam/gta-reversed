# Function: `HandleGunShot`

> **Qualified Name:** `CBirds::HandleGunShot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c23ec` |
| **Signature** | `void HandleGunShot(CVector * pShotStart, CVector * pShotEnd)` |
| **Return Type** | `void` |
| **Namespace** | `CBirds` |
| **Class** | `CBirds` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 201 |
| **Body Range** | `0x7c23ec` .. `0x7c270f` |

## Function Metadata

**Comment:**

birds.cpp:1362
DWARF DIE: 11f7df4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c23ec
 * Qualified namespace: CBirds
 * Class / struct (namespace): CBirds
 * Signature: void HandleGunShot(CVector * pShotStart, CVector * pShotEnd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CColLine @ 0x3281a0 | CColLine
 * CALLEE: TestLineSphere @ 0x329520 | CCollision
 * TYPE: /DWARF/ColSphere.h/CColSphere
pack()
Structure CColSphere {
   0   CSphere   16   super_CSphere   "" | /DWARF/ColSphere.h/CColSphere
pack()
Structure CColSphere {
   0   CSphere   16   super_CSphere   ""
   16   ColData   3   m_data   ""
}
Length: 20 Alignment: 4
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 */

/* birds.cpp:1362
   DWARF DIE: 11f7df4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CBirds::HandleGunShot(CVector *pShotStart,CVector *pShotEnd)

{
  bool bVar1;
  CColSphere local_68;
  CColLine CStack_50;
  
                    /* Unresolved local var: Int32 Bird@[???] */
  if (aBirds[0].bActive) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CColLine ShotLine@[???]
                       Unresolved local var: CColSphere BirdSphere@[???] */
    CColLine::CColLine(&CStack_50,pShotStart,pShotEnd);
    local_68.super_CSphere.m_vecCentre.super_RwV3d.z = aBirds[0].Coors.super_RwV3d.z;
    local_68.super_CSphere.m_vecCentre.super_RwV3d.x = aBirds[0].Coors.super_RwV3d.x;
    local_68.super_CSphere.m_vecCentre.super_RwV3d.y = aBirds[0].Coors.super_RwV3d.y;
    local_68.super_CSphere.m_fRadius = 0.5;
    bVar1 = CCollision::TestLineSphere(&CStack_50,&local_68);
    if (bVar1) {
      bHasBirdBeenShot = true;
      BirdShotAt.super_RwV3d.z = aBirds[0].Coors.super_RwV3d.z;
      BirdShotAt.super_RwV3d.x = aBirds[0].Coors.super_RwV3d.x;
      BirdShotAt.super_RwV3d.y = aBirds[0].Coors.super_RwV3d.y;
      aBirds[0].bActive = false;
      NumberOfBirds = NumberOfBirds + -1;
    }
  }
  if (aBirds[1].bActive != false) {
    CColLine::CColLine(&CStack_50,pShotStart,pShotEnd);
    local_68.super_CSphere.m_vecCentre.super_RwV3d.z = aBirds[1].Coors.super_RwV3d.z;
    local_68.super_CSphere.m_vecCentre.super_RwV3d.x = aBirds[1].Coors.super_RwV3d.x;
    local_68.super_CSphere.m_vecCentre.super_RwV3d.y = aBirds[1].Coors.super_RwV3d.y;
    local_68.super_CSphere.m_fRadius = 0.5;
    bVar1 = CCollision::TestLineSphere(&CStack_50,&local_68);
    if (bVar1) {
      bHasBirdBeenShot = true;
      BirdShotAt.super_RwV3d.z = aBirds[1].Coors.super_RwV3d.z;
      BirdShotAt.super_RwV3d.x = aBirds[1].Coors.super_RwV3d.x;
      BirdShotAt.super_RwV3d.y = aBirds[1].Coors.super_RwV3d.y;
      aBirds[1].bActive = false;
      NumberOfBirds = NumberOfBirds + -1;
    }
  }
  if (aBirds[2].bActive != false) {
    CColLine::CColLine(&CStack_50,pShotStart,pShotEnd);
    local_68.super_CSphere.m_vecCentre.super_RwV3d.z = aBirds[2].Coors.super_RwV3d.z;
    local_68.super_CSphere.m_vecCentre.super_RwV3d.x = aBirds[2].Coors.super_RwV3d.x;
    local_68.super_CSphere.m_vecCentre.super_RwV3d.y = aBirds[2].Coors.super_RwV3d.y;
    local_68.super_CSphere.m_fRadius = 0.5;
    bVar1 = CCollision::TestLineSphere(&CStack_50,&local_68);
    if (bVar1) {
      bHasBirdBeenShot = true;
      BirdShotAt.super_RwV3d.z = aBirds[2].Coors.super_RwV3d.z;
      BirdShotAt.super_RwV3d.x = aBirds[2].Coors.super_RwV3d.x;
      BirdShotAt.super_RwV3d.y = aBirds[2].Coors.super_RwV3d.y;
      aBirds[2].bActive = false;
      NumberOfBirds = NumberOfBirds + -1;
    }
  }
  if (aBirds[3].bActive != false) {
    CColLine::CColLine(&CStack_50,pShotStart,pShotEnd);
    local_68.super_CSphere.m_vecCentre.super_RwV3d.z = aBirds[3].Coors.super_RwV3d.z;
    local_68.super_CSphere.m_vecCentre.super_RwV3d.x = aBirds[3].Coors.super_RwV3d.x;
    local_68.super_CSphere.m_vecCentre.super_RwV3d.y = aBirds[3].Coors.super_RwV3d.y;
    local_68.super_CSphere.m_fRadius = 0.5;
    bVar1 = CCollision::TestLineSphere(&CStack_50,&local_68);
    if (bVar1) {
      bHasBirdBeenShot = true;
      BirdShotAt.super_RwV3d.z = aBirds[3].Coors.super_RwV3d.z;
      BirdShotAt.super_RwV3d.x = aBirds[3].Coors.super_RwV3d.x;
      BirdShotAt.super_RwV3d.y = aBirds[3].Coors.super_RwV3d.y;
      aBirds[3].bActive = false;
      NumberOfBirds = NumberOfBirds + -1;
    }
  }
  if (aBirds[4].bActive != false) {
    CColLine::CColLine(&CStack_50,pShotStart,pShotEnd);
    local_68.super_CSphere.m_vecCentre.super_RwV3d.z = aBirds[4].Coors.super_RwV3d.z;
    local_68.super_CSphere.m_vecCentre.super_RwV3d.x = aBirds[4].Coors.super_RwV3d.x;
    local_68.super_CSphere.m_vecCentre.super_RwV3d.y = aBirds[4].Coors.super_RwV3d.y;
    local_68.super_CSphere.m_fRadius = 0.5;
    bVar1 = CCollision::TestLineSphere(&CStack_50,&local_68);
    if (bVar1) {
      bHasBirdBeenShot = true;
      BirdShotAt.super_RwV3d.z = aBirds[4].Coors.super_RwV3d.z;
      BirdShotAt.super_RwV3d.x = aBirds[4].Coors.super_RwV3d.x;
      BirdShotAt.super_RwV3d.y = aBirds[4].Coors.super_RwV3d.y;
      aBirds[4].bActive = false;
      NumberOfBirds = NumberOfBirds + -1;
    }
  }
  if (aBirds[5].bActive != false) {
    CColLine::CColLine(&CStack_50,pShotStart,pShotEnd);
    local_68.super_CSphere.m_vecCentre.super_RwV3d.z = aBirds[5].Coors.super_RwV3d.z;
    local_68.super_CSphere.m_vecCentre.super_RwV3d.x = aBirds[5].Coors.super_RwV3d.x;
    local_68.super_CSphere.m_vecCentre.super_RwV3d.y = aBirds[5].Coors.super_RwV3d.y;
    local_68.super_CSphere.m_fRadius = 0.5;
    bVar1 = CCollision::TestLineSphere(&CStack_50,&local_68);
    if (bVar1) {
      bHasBirdBeenShot = true;
      BirdShotAt.super_RwV3d.z = aBirds[5].Coors.super_RwV3d.z;
      BirdShotAt.super_RwV3d.x = aBirds[5].Coors.super_RwV3d.x;
      BirdShotAt.super_RwV3d.y = aBirds[5].Coors.super_RwV3d.y;
      aBirds[5].bActive = false;
      NumberOfBirds = NumberOfBirds + -1;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c2414` | **CBRANCH** | `` | `(ram, 0x7c248c, 1), (ram, 0xdc4b57, 1)` | Conditional branch based on boolean condition |
| 1 | `0x7c2418` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7c2424` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 3 | `0x7c2424` | **INDIRECT** | `(ram, 0xdc4b18, 8)` | `(ram, 0xdc4b18, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7c2424` | **INDIRECT** | `(ram, 0xdc4b20, 4)` | `(ram, 0xdc4b20, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7c2424` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7c2424` | **INDIRECT** | `(ram, 0xdc4b5c, 8)` | `(ram, 0xdc4b5c, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7c2424` | **INDIRECT** | `(ram, 0xdc4b64, 4)` | `(ram, 0xdc4b64, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7c2424` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7c2424` | **INDIRECT** | `(ram, 0xdc4ba0, 8)` | `(ram, 0xdc4ba0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7c2424` | **INDIRECT** | `(ram, 0xdc4ba8, 4)` | `(ram, 0xdc4ba8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7c2424` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7c2424` | **INDIRECT** | `(ram, 0xdc4be4, 8)` | `(ram, 0xdc4be4, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7c2424` | **INDIRECT** | `(ram, 0xdc4bec, 4)` | `(ram, 0xdc4bec, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7c2424` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7c2424` | **INDIRECT** | `(ram, 0xdc4c28, 8)` | `(ram, 0xdc4c28, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7c2424` | **INDIRECT** | `(ram, 0xdc4c30, 4)` | `(ram, 0xdc4c30, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7c2424` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7c2424` | **INDIRECT** | `(ram, 0xdc4c6c, 8)` | `(ram, 0xdc4c6c, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7c2424` | **INDIRECT** | `(ram, 0xdc4c74, 4)` | `(ram, 0xdc4c74, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7c2424` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7c2424` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7c2424` | **INDIRECT** | `(ram, 0xdc4cb4, 1)` | `(ram, 0xdc4cb4, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7c2424` | **INDIRECT** | `(ram, 0xdc4cb8, 8)` | `(ram, 0xdc4cb8, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7c2424` | **INDIRECT** | `(ram, 0xdc4cc0, 4)` | `(ram, 0xdc4cc0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7c2428` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xdc4b20, 4)` | Direct copy/assignment of a value |
| 26 | `0x7c242c` | **SUBPIECE** | `(ram, 0xdc4b18, 4)` | `(ram, 0xdc4b18, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x7c242c` | **SUBPIECE** | `(ram, 0xdc4b1c, 4)` | `(ram, 0xdc4b18, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x7c242c` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 29 | `0x7c242c` | **COPY** | `(register, 0x4048, 4)` | `(ram, 0xdc4b18, 4)` | Direct copy/assignment of a value |
| 30 | `0x7c242c` | **COPY** | `(register, 0x404c, 4)` | `(ram, 0xdc4b1c, 4)` | Direct copy/assignment of a value |
| 31 | `0x7c2434` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7c2438` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7c243c` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 34 | `0x7c2444` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329520, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 35 | `0x7c2444` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7c2444` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x48f00, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7c2444` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7c2444` | **INDIRECT** | `(ram, 0xdc4b18, 8)` | `(ram, 0xdc4b18, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7c2444` | **INDIRECT** | `(ram, 0xdc4b20, 4)` | `(ram, 0xdc4b20, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7c2444` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7c2444` | **INDIRECT** | `(ram, 0xdc4b5c, 8)` | `(ram, 0xdc4b5c, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7c2444` | **INDIRECT** | `(ram, 0xdc4b64, 4)` | `(ram, 0xdc4b64, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7c2444` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7c2444` | **INDIRECT** | `(ram, 0xdc4ba0, 8)` | `(ram, 0xdc4ba0, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7c2444` | **INDIRECT** | `(ram, 0xdc4ba8, 4)` | `(ram, 0xdc4ba8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7c2444` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7c2444` | **INDIRECT** | `(ram, 0xdc4be4, 8)` | `(ram, 0xdc4be4, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7c2444` | **INDIRECT** | `(ram, 0xdc4bec, 4)` | `(ram, 0xdc4bec, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7c2444` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7c2444` | **INDIRECT** | `(ram, 0xdc4c28, 8)` | `(ram, 0xdc4c28, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7c2444` | **INDIRECT** | `(ram, 0xdc4c30, 4)` | `(ram, 0xdc4c30, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7c2444` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7c2444` | **INDIRECT** | `(ram, 0xdc4c6c, 8)` | `(ram, 0xdc4c6c, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7c2444` | **INDIRECT** | `(ram, 0xdc4c74, 4)` | `(ram, 0xdc4c74, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7c2444` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7c2444` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7c2444` | **INDIRECT** | `(ram, 0xdc4cb4, 1)` | `(ram, 0xdc4cb4, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7c2444` | **INDIRECT** | `(ram, 0xdc4cb8, 8)` | `(ram, 0xdc4cb8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7c2444` | **INDIRECT** | `(ram, 0xdc4cc0, 4)` | `(ram, 0xdc4cc0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7c2448` | **CBRANCH** | `` | `(ram, 0x7c248c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 61 | `0x7c2470` | **COPY** | `(ram, 0xdc4cb4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 62 | `0x7c2474` | **COPY** | `(ram, 0xdc4cc0, 4)` | `(ram, 0xdc4b20, 4)` | Direct copy/assignment of a value |
| 63 | `0x7c247c` | **SUBPIECE** | `(ram, 0xdc4b18, 4)` | `(ram, 0xdc4b18, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x7c247c` | **SUBPIECE** | `(ram, 0xdc4b1c, 4)` | `(ram, 0xdc4b18, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x7c247c` | **PIECE** | `(ram, 0xdc4cb8, 8)` | `(ram, 0xdc4cbc, 4), (ram, 0xdc4cb8, 4)` | Concatenate two values into a larger one |
| 66 | `0x7c247c` | **COPY** | `(ram, 0xdc4cb8, 4)` | `(ram, 0xdc4b18, 4)` | Direct copy/assignment of a value |
| 67 | `0x7c247c` | **COPY** | `(ram, 0xdc4cbc, 4)` | `(ram, 0xdc4b1c, 4)` | Direct copy/assignment of a value |
| 68 | `0x7c2480` | **COPY** | `(ram, 0xdc4b57, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 69 | `0x7c2484` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xdc4cb0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 70 | `0x7c248c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x7c248c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x7c248c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x7c248c` | **MULTIEQUAL** | `(ram, 0xdc4b18, 8)` | `(ram, 0xdc4b18, 8), (ram, 0xdc4b18, 8), (ram, 0xdc4b18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x7c248c` | **MULTIEQUAL** | `(ram, 0xdc4b20, 4)` | `(ram, 0xdc4b20, 4), (ram, 0xdc4b20, 4), (ram, 0xdc4b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x7c248c` | **MULTIEQUAL** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x7c248c` | **MULTIEQUAL** | `(ram, 0xdc4b5c, 8)` | `(ram, 0xdc4b5c, 8), (ram, 0xdc4b5c, 8), (ram, 0xdc4b5c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x7c248c` | **MULTIEQUAL** | `(ram, 0xdc4b64, 4)` | `(ram, 0xdc4b64, 4), (ram, 0xdc4b64, 4), (ram, 0xdc4b64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x7c248c` | **MULTIEQUAL** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7c248c` | **MULTIEQUAL** | `(ram, 0xdc4ba0, 8)` | `(ram, 0xdc4ba0, 8), (ram, 0xdc4ba0, 8), (ram, 0xdc4ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x7c248c` | **MULTIEQUAL** | `(ram, 0xdc4ba8, 4)` | `(ram, 0xdc4ba8, 4), (ram, 0xdc4ba8, 4), (ram, 0xdc4ba8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x7c248c` | **MULTIEQUAL** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x7c248c` | **MULTIEQUAL** | `(ram, 0xdc4be4, 8)` | `(ram, 0xdc4be4, 8), (ram, 0xdc4be4, 8), (ram, 0xdc4be4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x7c248c` | **MULTIEQUAL** | `(ram, 0xdc4bec, 4)` | `(ram, 0xdc4bec, 4), (ram, 0xdc4bec, 4), (ram, 0xdc4bec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x7c248c` | **MULTIEQUAL** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7c248c` | **MULTIEQUAL** | `(ram, 0xdc4c28, 8)` | `(ram, 0xdc4c28, 8), (ram, 0xdc4c28, 8), (ram, 0xdc4c28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x7c248c` | **MULTIEQUAL** | `(ram, 0xdc4c30, 4)` | `(ram, 0xdc4c30, 4), (ram, 0xdc4c30, 4), (ram, 0xdc4c30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x7c248c` | **MULTIEQUAL** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x7c248c` | **MULTIEQUAL** | `(ram, 0xdc4c6c, 8)` | `(ram, 0xdc4c6c, 8), (ram, 0xdc4c6c, 8), (ram, 0xdc4c6c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x7c248c` | **MULTIEQUAL** | `(ram, 0xdc4c74, 4)` | `(ram, 0xdc4c74, 4), (ram, 0xdc4c74, 4), (ram, 0xdc4c74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x7c248c` | **MULTIEQUAL** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x7c248c` | **MULTIEQUAL** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x7c248c` | **MULTIEQUAL** | `(ram, 0xdc4cb4, 1)` | `(ram, 0xdc4cb4, 1), (ram, 0xdc4cb4, 1), (ram, 0xdc4cb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x7c248c` | **MULTIEQUAL** | `(ram, 0xdc4cb8, 8)` | `(ram, 0xdc4cb8, 8), (ram, 0xdc4cb8, 8), (ram, 0xdc4cb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x7c248c` | **MULTIEQUAL** | `(ram, 0xdc4cc0, 4)` | `(ram, 0xdc4cc0, 4), (ram, 0xdc4cc0, 4), (ram, 0xdc4cc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x7c2490` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 96 | `0x7c2490` | **CBRANCH** | `` | `(ram, 0x7c2508, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 97 | `0x7c2494` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7c24a0` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 99 | `0x7c24a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7c24a0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7c24a0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7c24a0` | **INDIRECT** | `(ram, 0xdc4b18, 8)` | `(ram, 0xdc4b18, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7c24a0` | **INDIRECT** | `(ram, 0xdc4b20, 4)` | `(ram, 0xdc4b20, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7c24a0` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7c24a0` | **INDIRECT** | `(ram, 0xdc4b5c, 8)` | `(ram, 0xdc4b5c, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7c24a0` | **INDIRECT** | `(ram, 0xdc4b64, 4)` | `(ram, 0xdc4b64, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7c24a0` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7c24a0` | **INDIRECT** | `(ram, 0xdc4ba0, 8)` | `(ram, 0xdc4ba0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7c24a0` | **INDIRECT** | `(ram, 0xdc4ba8, 4)` | `(ram, 0xdc4ba8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7c24a0` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7c24a0` | **INDIRECT** | `(ram, 0xdc4be4, 8)` | `(ram, 0xdc4be4, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7c24a0` | **INDIRECT** | `(ram, 0xdc4bec, 4)` | `(ram, 0xdc4bec, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7c24a0` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7c24a0` | **INDIRECT** | `(ram, 0xdc4c28, 8)` | `(ram, 0xdc4c28, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7c24a0` | **INDIRECT** | `(ram, 0xdc4c30, 4)` | `(ram, 0xdc4c30, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7c24a0` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7c24a0` | **INDIRECT** | `(ram, 0xdc4c6c, 8)` | `(ram, 0xdc4c6c, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7c24a0` | **INDIRECT** | `(ram, 0xdc4c74, 4)` | `(ram, 0xdc4c74, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7c24a0` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7c24a0` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7c24a0` | **INDIRECT** | `(ram, 0xdc4cb4, 1)` | `(ram, 0xdc4cb4, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7c24a0` | **INDIRECT** | `(ram, 0xdc4cb8, 8)` | `(ram, 0xdc4cb8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7c24a0` | **INDIRECT** | `(ram, 0xdc4cc0, 4)` | `(ram, 0xdc4cc0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7c24a4` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xdc4b64, 4)` | Direct copy/assignment of a value |
| 125 | `0x7c24a8` | **SUBPIECE** | `(ram, 0xdc4b5c, 4)` | `(ram, 0xdc4b5c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 126 | `0x7c24a8` | **SUBPIECE** | `(ram, 0xdc4b60, 4)` | `(ram, 0xdc4b5c, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 127 | `0x7c24a8` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 128 | `0x7c24a8` | **COPY** | `(register, 0x4048, 4)` | `(ram, 0xdc4b5c, 4)` | Direct copy/assignment of a value |
| 129 | `0x7c24a8` | **COPY** | `(register, 0x404c, 4)` | `(ram, 0xdc4b60, 4)` | Direct copy/assignment of a value |
| 130 | `0x7c24b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7c24b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7c24b8` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 133 | `0x7c24c0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329520, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 134 | `0x7c24c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7c24c0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x48f00, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7c24c0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7c24c0` | **INDIRECT** | `(ram, 0xdc4b18, 8)` | `(ram, 0xdc4b18, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7c24c0` | **INDIRECT** | `(ram, 0xdc4b20, 4)` | `(ram, 0xdc4b20, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7c24c0` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7c24c0` | **INDIRECT** | `(ram, 0xdc4b5c, 8)` | `(ram, 0xdc4b5c, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7c24c0` | **INDIRECT** | `(ram, 0xdc4b64, 4)` | `(ram, 0xdc4b64, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7c24c0` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7c24c0` | **INDIRECT** | `(ram, 0xdc4ba0, 8)` | `(ram, 0xdc4ba0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7c24c0` | **INDIRECT** | `(ram, 0xdc4ba8, 4)` | `(ram, 0xdc4ba8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7c24c0` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7c24c0` | **INDIRECT** | `(ram, 0xdc4be4, 8)` | `(ram, 0xdc4be4, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7c24c0` | **INDIRECT** | `(ram, 0xdc4bec, 4)` | `(ram, 0xdc4bec, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7c24c0` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7c24c0` | **INDIRECT** | `(ram, 0xdc4c28, 8)` | `(ram, 0xdc4c28, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7c24c0` | **INDIRECT** | `(ram, 0xdc4c30, 4)` | `(ram, 0xdc4c30, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7c24c0` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7c24c0` | **INDIRECT** | `(ram, 0xdc4c6c, 8)` | `(ram, 0xdc4c6c, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7c24c0` | **INDIRECT** | `(ram, 0xdc4c74, 4)` | `(ram, 0xdc4c74, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7c24c0` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7c24c0` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7c24c0` | **INDIRECT** | `(ram, 0xdc4cb4, 1)` | `(ram, 0xdc4cb4, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7c24c0` | **INDIRECT** | `(ram, 0xdc4cb8, 8)` | `(ram, 0xdc4cb8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7c24c0` | **INDIRECT** | `(ram, 0xdc4cc0, 4)` | `(ram, 0xdc4cc0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7c24c4` | **CBRANCH** | `` | `(ram, 0x7c2508, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 160 | `0x7c24ec` | **COPY** | `(ram, 0xdc4cb4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 161 | `0x7c24f0` | **COPY** | `(ram, 0xdc4cc0, 4)` | `(ram, 0xdc4b64, 4)` | Direct copy/assignment of a value |
| 162 | `0x7c24f8` | **SUBPIECE** | `(ram, 0xdc4b5c, 4)` | `(ram, 0xdc4b5c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 163 | `0x7c24f8` | **SUBPIECE** | `(ram, 0xdc4b60, 4)` | `(ram, 0xdc4b5c, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 164 | `0x7c24f8` | **PIECE** | `(ram, 0xdc4cb8, 8)` | `(ram, 0xdc4cbc, 4), (ram, 0xdc4cb8, 4)` | Concatenate two values into a larger one |
| 165 | `0x7c24f8` | **COPY** | `(ram, 0xdc4cb8, 4)` | `(ram, 0xdc4b5c, 4)` | Direct copy/assignment of a value |
| 166 | `0x7c24f8` | **COPY** | `(ram, 0xdc4cbc, 4)` | `(ram, 0xdc4b60, 4)` | Direct copy/assignment of a value |
| 167 | `0x7c24fc` | **COPY** | `(ram, 0xdc4b9b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 168 | `0x7c2500` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xdc4cb0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 169 | `0x7c2508` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x7c2508` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x7c2508` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x7c2508` | **MULTIEQUAL** | `(ram, 0xdc4b18, 8)` | `(ram, 0xdc4b18, 8), (ram, 0xdc4b18, 8), (ram, 0xdc4b18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x7c2508` | **MULTIEQUAL** | `(ram, 0xdc4b20, 4)` | `(ram, 0xdc4b20, 4), (ram, 0xdc4b20, 4), (ram, 0xdc4b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x7c2508` | **MULTIEQUAL** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x7c2508` | **MULTIEQUAL** | `(ram, 0xdc4b5c, 8)` | `(ram, 0xdc4b5c, 8), (ram, 0xdc4b5c, 8), (ram, 0xdc4b5c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x7c2508` | **MULTIEQUAL** | `(ram, 0xdc4b64, 4)` | `(ram, 0xdc4b64, 4), (ram, 0xdc4b64, 4), (ram, 0xdc4b64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x7c2508` | **MULTIEQUAL** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x7c2508` | **MULTIEQUAL** | `(ram, 0xdc4ba0, 8)` | `(ram, 0xdc4ba0, 8), (ram, 0xdc4ba0, 8), (ram, 0xdc4ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x7c2508` | **MULTIEQUAL** | `(ram, 0xdc4ba8, 4)` | `(ram, 0xdc4ba8, 4), (ram, 0xdc4ba8, 4), (ram, 0xdc4ba8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x7c2508` | **MULTIEQUAL** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x7c2508` | **MULTIEQUAL** | `(ram, 0xdc4be4, 8)` | `(ram, 0xdc4be4, 8), (ram, 0xdc4be4, 8), (ram, 0xdc4be4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x7c2508` | **MULTIEQUAL** | `(ram, 0xdc4bec, 4)` | `(ram, 0xdc4bec, 4), (ram, 0xdc4bec, 4), (ram, 0xdc4bec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x7c2508` | **MULTIEQUAL** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x7c2508` | **MULTIEQUAL** | `(ram, 0xdc4c28, 8)` | `(ram, 0xdc4c28, 8), (ram, 0xdc4c28, 8), (ram, 0xdc4c28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x7c2508` | **MULTIEQUAL** | `(ram, 0xdc4c30, 4)` | `(ram, 0xdc4c30, 4), (ram, 0xdc4c30, 4), (ram, 0xdc4c30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x7c2508` | **MULTIEQUAL** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x7c2508` | **MULTIEQUAL** | `(ram, 0xdc4c6c, 8)` | `(ram, 0xdc4c6c, 8), (ram, 0xdc4c6c, 8), (ram, 0xdc4c6c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x7c2508` | **MULTIEQUAL** | `(ram, 0xdc4c74, 4)` | `(ram, 0xdc4c74, 4), (ram, 0xdc4c74, 4), (ram, 0xdc4c74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x7c2508` | **MULTIEQUAL** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x7c2508` | **MULTIEQUAL** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x7c2508` | **MULTIEQUAL** | `(ram, 0xdc4cb4, 1)` | `(ram, 0xdc4cb4, 1), (ram, 0xdc4cb4, 1), (ram, 0xdc4cb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x7c2508` | **MULTIEQUAL** | `(ram, 0xdc4cb8, 8)` | `(ram, 0xdc4cb8, 8), (ram, 0xdc4cb8, 8), (ram, 0xdc4cb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x7c2508` | **MULTIEQUAL** | `(ram, 0xdc4cc0, 4)` | `(ram, 0xdc4cc0, 4), (ram, 0xdc4cc0, 4), (ram, 0xdc4cc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x7c250c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 195 | `0x7c250c` | **CBRANCH** | `` | `(ram, 0x7c2584, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 196 | `0x7c2510` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7c251c` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 198 | `0x7c251c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7c251c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7c251c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7c251c` | **INDIRECT** | `(ram, 0xdc4b18, 8)` | `(ram, 0xdc4b18, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7c251c` | **INDIRECT** | `(ram, 0xdc4b20, 4)` | `(ram, 0xdc4b20, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7c251c` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7c251c` | **INDIRECT** | `(ram, 0xdc4b5c, 8)` | `(ram, 0xdc4b5c, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7c251c` | **INDIRECT** | `(ram, 0xdc4b64, 4)` | `(ram, 0xdc4b64, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7c251c` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7c251c` | **INDIRECT** | `(ram, 0xdc4ba0, 8)` | `(ram, 0xdc4ba0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7c251c` | **INDIRECT** | `(ram, 0xdc4ba8, 4)` | `(ram, 0xdc4ba8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7c251c` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7c251c` | **INDIRECT** | `(ram, 0xdc4be4, 8)` | `(ram, 0xdc4be4, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7c251c` | **INDIRECT** | `(ram, 0xdc4bec, 4)` | `(ram, 0xdc4bec, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7c251c` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7c251c` | **INDIRECT** | `(ram, 0xdc4c28, 8)` | `(ram, 0xdc4c28, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7c251c` | **INDIRECT** | `(ram, 0xdc4c30, 4)` | `(ram, 0xdc4c30, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7c251c` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7c251c` | **INDIRECT** | `(ram, 0xdc4c6c, 8)` | `(ram, 0xdc4c6c, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7c251c` | **INDIRECT** | `(ram, 0xdc4c74, 4)` | `(ram, 0xdc4c74, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7c251c` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7c251c` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7c251c` | **INDIRECT** | `(ram, 0xdc4cb4, 1)` | `(ram, 0xdc4cb4, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7c251c` | **INDIRECT** | `(ram, 0xdc4cb8, 8)` | `(ram, 0xdc4cb8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7c251c` | **INDIRECT** | `(ram, 0xdc4cc0, 4)` | `(ram, 0xdc4cc0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7c2520` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xdc4ba8, 4)` | Direct copy/assignment of a value |
| 224 | `0x7c2524` | **SUBPIECE** | `(ram, 0xdc4ba0, 4)` | `(ram, 0xdc4ba0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 225 | `0x7c2524` | **SUBPIECE** | `(ram, 0xdc4ba4, 4)` | `(ram, 0xdc4ba0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 226 | `0x7c2524` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 227 | `0x7c2524` | **COPY** | `(register, 0x4048, 4)` | `(ram, 0xdc4ba0, 4)` | Direct copy/assignment of a value |
| 228 | `0x7c2524` | **COPY** | `(register, 0x404c, 4)` | `(ram, 0xdc4ba4, 4)` | Direct copy/assignment of a value |
| 229 | `0x7c252c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7c2530` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7c2534` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 232 | `0x7c253c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329520, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 233 | `0x7c253c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7c253c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x48f00, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7c253c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7c253c` | **INDIRECT** | `(ram, 0xdc4b18, 8)` | `(ram, 0xdc4b18, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7c253c` | **INDIRECT** | `(ram, 0xdc4b20, 4)` | `(ram, 0xdc4b20, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7c253c` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7c253c` | **INDIRECT** | `(ram, 0xdc4b5c, 8)` | `(ram, 0xdc4b5c, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7c253c` | **INDIRECT** | `(ram, 0xdc4b64, 4)` | `(ram, 0xdc4b64, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7c253c` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7c253c` | **INDIRECT** | `(ram, 0xdc4ba0, 8)` | `(ram, 0xdc4ba0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7c253c` | **INDIRECT** | `(ram, 0xdc4ba8, 4)` | `(ram, 0xdc4ba8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7c253c` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7c253c` | **INDIRECT** | `(ram, 0xdc4be4, 8)` | `(ram, 0xdc4be4, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7c253c` | **INDIRECT** | `(ram, 0xdc4bec, 4)` | `(ram, 0xdc4bec, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7c253c` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7c253c` | **INDIRECT** | `(ram, 0xdc4c28, 8)` | `(ram, 0xdc4c28, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7c253c` | **INDIRECT** | `(ram, 0xdc4c30, 4)` | `(ram, 0xdc4c30, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7c253c` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7c253c` | **INDIRECT** | `(ram, 0xdc4c6c, 8)` | `(ram, 0xdc4c6c, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7c253c` | **INDIRECT** | `(ram, 0xdc4c74, 4)` | `(ram, 0xdc4c74, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7c253c` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7c253c` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7c253c` | **INDIRECT** | `(ram, 0xdc4cb4, 1)` | `(ram, 0xdc4cb4, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7c253c` | **INDIRECT** | `(ram, 0xdc4cb8, 8)` | `(ram, 0xdc4cb8, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7c253c` | **INDIRECT** | `(ram, 0xdc4cc0, 4)` | `(ram, 0xdc4cc0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7c2540` | **CBRANCH** | `` | `(ram, 0x7c2584, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 259 | `0x7c2568` | **COPY** | `(ram, 0xdc4cb4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 260 | `0x7c256c` | **COPY** | `(ram, 0xdc4cc0, 4)` | `(ram, 0xdc4ba8, 4)` | Direct copy/assignment of a value |
| 261 | `0x7c2574` | **SUBPIECE** | `(ram, 0xdc4ba0, 4)` | `(ram, 0xdc4ba0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 262 | `0x7c2574` | **SUBPIECE** | `(ram, 0xdc4ba4, 4)` | `(ram, 0xdc4ba0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 263 | `0x7c2574` | **PIECE** | `(ram, 0xdc4cb8, 8)` | `(ram, 0xdc4cbc, 4), (ram, 0xdc4cb8, 4)` | Concatenate two values into a larger one |
| 264 | `0x7c2574` | **COPY** | `(ram, 0xdc4cb8, 4)` | `(ram, 0xdc4ba0, 4)` | Direct copy/assignment of a value |
| 265 | `0x7c2574` | **COPY** | `(ram, 0xdc4cbc, 4)` | `(ram, 0xdc4ba4, 4)` | Direct copy/assignment of a value |
| 266 | `0x7c2578` | **COPY** | `(ram, 0xdc4bdf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 267 | `0x7c257c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xdc4cb0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 268 | `0x7c2584` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x7c2584` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x7c2584` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x7c2584` | **MULTIEQUAL** | `(ram, 0xdc4b18, 8)` | `(ram, 0xdc4b18, 8), (ram, 0xdc4b18, 8), (ram, 0xdc4b18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x7c2584` | **MULTIEQUAL** | `(ram, 0xdc4b20, 4)` | `(ram, 0xdc4b20, 4), (ram, 0xdc4b20, 4), (ram, 0xdc4b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x7c2584` | **MULTIEQUAL** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x7c2584` | **MULTIEQUAL** | `(ram, 0xdc4b5c, 8)` | `(ram, 0xdc4b5c, 8), (ram, 0xdc4b5c, 8), (ram, 0xdc4b5c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x7c2584` | **MULTIEQUAL** | `(ram, 0xdc4b64, 4)` | `(ram, 0xdc4b64, 4), (ram, 0xdc4b64, 4), (ram, 0xdc4b64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x7c2584` | **MULTIEQUAL** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x7c2584` | **MULTIEQUAL** | `(ram, 0xdc4ba0, 8)` | `(ram, 0xdc4ba0, 8), (ram, 0xdc4ba0, 8), (ram, 0xdc4ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x7c2584` | **MULTIEQUAL** | `(ram, 0xdc4ba8, 4)` | `(ram, 0xdc4ba8, 4), (ram, 0xdc4ba8, 4), (ram, 0xdc4ba8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x7c2584` | **MULTIEQUAL** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x7c2584` | **MULTIEQUAL** | `(ram, 0xdc4be4, 8)` | `(ram, 0xdc4be4, 8), (ram, 0xdc4be4, 8), (ram, 0xdc4be4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x7c2584` | **MULTIEQUAL** | `(ram, 0xdc4bec, 4)` | `(ram, 0xdc4bec, 4), (ram, 0xdc4bec, 4), (ram, 0xdc4bec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x7c2584` | **MULTIEQUAL** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x7c2584` | **MULTIEQUAL** | `(ram, 0xdc4c28, 8)` | `(ram, 0xdc4c28, 8), (ram, 0xdc4c28, 8), (ram, 0xdc4c28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x7c2584` | **MULTIEQUAL** | `(ram, 0xdc4c30, 4)` | `(ram, 0xdc4c30, 4), (ram, 0xdc4c30, 4), (ram, 0xdc4c30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x7c2584` | **MULTIEQUAL** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x7c2584` | **MULTIEQUAL** | `(ram, 0xdc4c6c, 8)` | `(ram, 0xdc4c6c, 8), (ram, 0xdc4c6c, 8), (ram, 0xdc4c6c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x7c2584` | **MULTIEQUAL** | `(ram, 0xdc4c74, 4)` | `(ram, 0xdc4c74, 4), (ram, 0xdc4c74, 4), (ram, 0xdc4c74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x7c2584` | **MULTIEQUAL** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x7c2584` | **MULTIEQUAL** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x7c2584` | **MULTIEQUAL** | `(ram, 0xdc4cb4, 1)` | `(ram, 0xdc4cb4, 1), (ram, 0xdc4cb4, 1), (ram, 0xdc4cb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x7c2584` | **MULTIEQUAL** | `(ram, 0xdc4cb8, 8)` | `(ram, 0xdc4cb8, 8), (ram, 0xdc4cb8, 8), (ram, 0xdc4cb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x7c2584` | **MULTIEQUAL** | `(ram, 0xdc4cc0, 4)` | `(ram, 0xdc4cc0, 4), (ram, 0xdc4cc0, 4), (ram, 0xdc4cc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x7c2588` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdc4c23, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 294 | `0x7c2588` | **CBRANCH** | `` | `(ram, 0x7c2600, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 295 | `0x7c258c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x7c2598` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 297 | `0x7c2598` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7c2598` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7c2598` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7c2598` | **INDIRECT** | `(ram, 0xdc4b18, 8)` | `(ram, 0xdc4b18, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7c2598` | **INDIRECT** | `(ram, 0xdc4b20, 4)` | `(ram, 0xdc4b20, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7c2598` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7c2598` | **INDIRECT** | `(ram, 0xdc4b5c, 8)` | `(ram, 0xdc4b5c, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7c2598` | **INDIRECT** | `(ram, 0xdc4b64, 4)` | `(ram, 0xdc4b64, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7c2598` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7c2598` | **INDIRECT** | `(ram, 0xdc4ba0, 8)` | `(ram, 0xdc4ba0, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7c2598` | **INDIRECT** | `(ram, 0xdc4ba8, 4)` | `(ram, 0xdc4ba8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7c2598` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7c2598` | **INDIRECT** | `(ram, 0xdc4be4, 8)` | `(ram, 0xdc4be4, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7c2598` | **INDIRECT** | `(ram, 0xdc4bec, 4)` | `(ram, 0xdc4bec, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7c2598` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7c2598` | **INDIRECT** | `(ram, 0xdc4c28, 8)` | `(ram, 0xdc4c28, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7c2598` | **INDIRECT** | `(ram, 0xdc4c30, 4)` | `(ram, 0xdc4c30, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7c2598` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7c2598` | **INDIRECT** | `(ram, 0xdc4c6c, 8)` | `(ram, 0xdc4c6c, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7c2598` | **INDIRECT** | `(ram, 0xdc4c74, 4)` | `(ram, 0xdc4c74, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7c2598` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7c2598` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7c2598` | **INDIRECT** | `(ram, 0xdc4cb4, 1)` | `(ram, 0xdc4cb4, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7c2598` | **INDIRECT** | `(ram, 0xdc4cb8, 8)` | `(ram, 0xdc4cb8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7c2598` | **INDIRECT** | `(ram, 0xdc4cc0, 4)` | `(ram, 0xdc4cc0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7c259c` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xdc4bec, 4)` | Direct copy/assignment of a value |
| 323 | `0x7c25a0` | **SUBPIECE** | `(ram, 0xdc4be4, 4)` | `(ram, 0xdc4be4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 324 | `0x7c25a0` | **SUBPIECE** | `(ram, 0xdc4be8, 4)` | `(ram, 0xdc4be4, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 325 | `0x7c25a0` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 326 | `0x7c25a0` | **COPY** | `(register, 0x4048, 4)` | `(ram, 0xdc4be4, 4)` | Direct copy/assignment of a value |
| 327 | `0x7c25a0` | **COPY** | `(register, 0x404c, 4)` | `(ram, 0xdc4be8, 4)` | Direct copy/assignment of a value |
| 328 | `0x7c25a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x7c25ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x7c25b0` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 331 | `0x7c25b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329520, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 332 | `0x7c25b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7c25b8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x48f00, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7c25b8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7c25b8` | **INDIRECT** | `(ram, 0xdc4b18, 8)` | `(ram, 0xdc4b18, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7c25b8` | **INDIRECT** | `(ram, 0xdc4b20, 4)` | `(ram, 0xdc4b20, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7c25b8` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7c25b8` | **INDIRECT** | `(ram, 0xdc4b5c, 8)` | `(ram, 0xdc4b5c, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7c25b8` | **INDIRECT** | `(ram, 0xdc4b64, 4)` | `(ram, 0xdc4b64, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7c25b8` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7c25b8` | **INDIRECT** | `(ram, 0xdc4ba0, 8)` | `(ram, 0xdc4ba0, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7c25b8` | **INDIRECT** | `(ram, 0xdc4ba8, 4)` | `(ram, 0xdc4ba8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7c25b8` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7c25b8` | **INDIRECT** | `(ram, 0xdc4be4, 8)` | `(ram, 0xdc4be4, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7c25b8` | **INDIRECT** | `(ram, 0xdc4bec, 4)` | `(ram, 0xdc4bec, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7c25b8` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7c25b8` | **INDIRECT** | `(ram, 0xdc4c28, 8)` | `(ram, 0xdc4c28, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7c25b8` | **INDIRECT** | `(ram, 0xdc4c30, 4)` | `(ram, 0xdc4c30, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7c25b8` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7c25b8` | **INDIRECT** | `(ram, 0xdc4c6c, 8)` | `(ram, 0xdc4c6c, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7c25b8` | **INDIRECT** | `(ram, 0xdc4c74, 4)` | `(ram, 0xdc4c74, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7c25b8` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7c25b8` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7c25b8` | **INDIRECT** | `(ram, 0xdc4cb4, 1)` | `(ram, 0xdc4cb4, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7c25b8` | **INDIRECT** | `(ram, 0xdc4cb8, 8)` | `(ram, 0xdc4cb8, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7c25b8` | **INDIRECT** | `(ram, 0xdc4cc0, 4)` | `(ram, 0xdc4cc0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7c25bc` | **CBRANCH** | `` | `(ram, 0x7c2600, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 358 | `0x7c25e4` | **COPY** | `(ram, 0xdc4cb4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 359 | `0x7c25e8` | **COPY** | `(ram, 0xdc4cc0, 4)` | `(ram, 0xdc4bec, 4)` | Direct copy/assignment of a value |
| 360 | `0x7c25f0` | **SUBPIECE** | `(ram, 0xdc4be4, 4)` | `(ram, 0xdc4be4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 361 | `0x7c25f0` | **SUBPIECE** | `(ram, 0xdc4be8, 4)` | `(ram, 0xdc4be4, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 362 | `0x7c25f0` | **PIECE** | `(ram, 0xdc4cb8, 8)` | `(ram, 0xdc4cbc, 4), (ram, 0xdc4cb8, 4)` | Concatenate two values into a larger one |
| 363 | `0x7c25f0` | **COPY** | `(ram, 0xdc4cb8, 4)` | `(ram, 0xdc4be4, 4)` | Direct copy/assignment of a value |
| 364 | `0x7c25f0` | **COPY** | `(ram, 0xdc4cbc, 4)` | `(ram, 0xdc4be8, 4)` | Direct copy/assignment of a value |
| 365 | `0x7c25f4` | **COPY** | `(ram, 0xdc4c23, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 366 | `0x7c25f8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xdc4cb0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 367 | `0x7c2600` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x7c2600` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x7c2600` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x7c2600` | **MULTIEQUAL** | `(ram, 0xdc4b18, 8)` | `(ram, 0xdc4b18, 8), (ram, 0xdc4b18, 8), (ram, 0xdc4b18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x7c2600` | **MULTIEQUAL** | `(ram, 0xdc4b20, 4)` | `(ram, 0xdc4b20, 4), (ram, 0xdc4b20, 4), (ram, 0xdc4b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x7c2600` | **MULTIEQUAL** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x7c2600` | **MULTIEQUAL** | `(ram, 0xdc4b5c, 8)` | `(ram, 0xdc4b5c, 8), (ram, 0xdc4b5c, 8), (ram, 0xdc4b5c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x7c2600` | **MULTIEQUAL** | `(ram, 0xdc4b64, 4)` | `(ram, 0xdc4b64, 4), (ram, 0xdc4b64, 4), (ram, 0xdc4b64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x7c2600` | **MULTIEQUAL** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x7c2600` | **MULTIEQUAL** | `(ram, 0xdc4ba0, 8)` | `(ram, 0xdc4ba0, 8), (ram, 0xdc4ba0, 8), (ram, 0xdc4ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x7c2600` | **MULTIEQUAL** | `(ram, 0xdc4ba8, 4)` | `(ram, 0xdc4ba8, 4), (ram, 0xdc4ba8, 4), (ram, 0xdc4ba8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x7c2600` | **MULTIEQUAL** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x7c2600` | **MULTIEQUAL** | `(ram, 0xdc4be4, 8)` | `(ram, 0xdc4be4, 8), (ram, 0xdc4be4, 8), (ram, 0xdc4be4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x7c2600` | **MULTIEQUAL** | `(ram, 0xdc4bec, 4)` | `(ram, 0xdc4bec, 4), (ram, 0xdc4bec, 4), (ram, 0xdc4bec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x7c2600` | **MULTIEQUAL** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x7c2600` | **MULTIEQUAL** | `(ram, 0xdc4c28, 8)` | `(ram, 0xdc4c28, 8), (ram, 0xdc4c28, 8), (ram, 0xdc4c28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x7c2600` | **MULTIEQUAL** | `(ram, 0xdc4c30, 4)` | `(ram, 0xdc4c30, 4), (ram, 0xdc4c30, 4), (ram, 0xdc4c30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x7c2600` | **MULTIEQUAL** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x7c2600` | **MULTIEQUAL** | `(ram, 0xdc4c6c, 8)` | `(ram, 0xdc4c6c, 8), (ram, 0xdc4c6c, 8), (ram, 0xdc4c6c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x7c2600` | **MULTIEQUAL** | `(ram, 0xdc4c74, 4)` | `(ram, 0xdc4c74, 4), (ram, 0xdc4c74, 4), (ram, 0xdc4c74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x7c2600` | **MULTIEQUAL** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x7c2600` | **MULTIEQUAL** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x7c2600` | **MULTIEQUAL** | `(ram, 0xdc4cb4, 1)` | `(ram, 0xdc4cb4, 1), (ram, 0xdc4cb4, 1), (ram, 0xdc4cb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x7c2600` | **MULTIEQUAL** | `(ram, 0xdc4cb8, 8)` | `(ram, 0xdc4cb8, 8), (ram, 0xdc4cb8, 8), (ram, 0xdc4cb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x7c2600` | **MULTIEQUAL** | `(ram, 0xdc4cc0, 4)` | `(ram, 0xdc4cc0, 4), (ram, 0xdc4cc0, 4), (ram, 0xdc4cc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x7c2604` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdc4c67, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 393 | `0x7c2604` | **CBRANCH** | `` | `(ram, 0x7c267c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 394 | `0x7c2608` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x7c2614` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 396 | `0x7c2614` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7c2614` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7c2614` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7c2614` | **INDIRECT** | `(ram, 0xdc4b18, 8)` | `(ram, 0xdc4b18, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7c2614` | **INDIRECT** | `(ram, 0xdc4b20, 4)` | `(ram, 0xdc4b20, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7c2614` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7c2614` | **INDIRECT** | `(ram, 0xdc4b5c, 8)` | `(ram, 0xdc4b5c, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7c2614` | **INDIRECT** | `(ram, 0xdc4b64, 4)` | `(ram, 0xdc4b64, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7c2614` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7c2614` | **INDIRECT** | `(ram, 0xdc4ba0, 8)` | `(ram, 0xdc4ba0, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7c2614` | **INDIRECT** | `(ram, 0xdc4ba8, 4)` | `(ram, 0xdc4ba8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7c2614` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7c2614` | **INDIRECT** | `(ram, 0xdc4be4, 8)` | `(ram, 0xdc4be4, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7c2614` | **INDIRECT** | `(ram, 0xdc4bec, 4)` | `(ram, 0xdc4bec, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7c2614` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7c2614` | **INDIRECT** | `(ram, 0xdc4c28, 8)` | `(ram, 0xdc4c28, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7c2614` | **INDIRECT** | `(ram, 0xdc4c30, 4)` | `(ram, 0xdc4c30, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7c2614` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7c2614` | **INDIRECT** | `(ram, 0xdc4c6c, 8)` | `(ram, 0xdc4c6c, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7c2614` | **INDIRECT** | `(ram, 0xdc4c74, 4)` | `(ram, 0xdc4c74, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7c2614` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7c2614` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7c2614` | **INDIRECT** | `(ram, 0xdc4cb4, 1)` | `(ram, 0xdc4cb4, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7c2614` | **INDIRECT** | `(ram, 0xdc4cb8, 8)` | `(ram, 0xdc4cb8, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7c2614` | **INDIRECT** | `(ram, 0xdc4cc0, 4)` | `(ram, 0xdc4cc0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7c2618` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xdc4c30, 4)` | Direct copy/assignment of a value |
| 422 | `0x7c261c` | **SUBPIECE** | `(ram, 0xdc4c28, 4)` | `(ram, 0xdc4c28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 423 | `0x7c261c` | **SUBPIECE** | `(ram, 0xdc4c2c, 4)` | `(ram, 0xdc4c28, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 424 | `0x7c261c` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 425 | `0x7c261c` | **COPY** | `(register, 0x4048, 4)` | `(ram, 0xdc4c28, 4)` | Direct copy/assignment of a value |
| 426 | `0x7c261c` | **COPY** | `(register, 0x404c, 4)` | `(ram, 0xdc4c2c, 4)` | Direct copy/assignment of a value |
| 427 | `0x7c2624` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x7c2628` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x7c262c` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 430 | `0x7c2634` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329520, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 431 | `0x7c2634` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7c2634` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x48f00, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7c2634` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7c2634` | **INDIRECT** | `(ram, 0xdc4b18, 8)` | `(ram, 0xdc4b18, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7c2634` | **INDIRECT** | `(ram, 0xdc4b20, 4)` | `(ram, 0xdc4b20, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7c2634` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7c2634` | **INDIRECT** | `(ram, 0xdc4b5c, 8)` | `(ram, 0xdc4b5c, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7c2634` | **INDIRECT** | `(ram, 0xdc4b64, 4)` | `(ram, 0xdc4b64, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7c2634` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7c2634` | **INDIRECT** | `(ram, 0xdc4ba0, 8)` | `(ram, 0xdc4ba0, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7c2634` | **INDIRECT** | `(ram, 0xdc4ba8, 4)` | `(ram, 0xdc4ba8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7c2634` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7c2634` | **INDIRECT** | `(ram, 0xdc4be4, 8)` | `(ram, 0xdc4be4, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7c2634` | **INDIRECT** | `(ram, 0xdc4bec, 4)` | `(ram, 0xdc4bec, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7c2634` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7c2634` | **INDIRECT** | `(ram, 0xdc4c28, 8)` | `(ram, 0xdc4c28, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7c2634` | **INDIRECT** | `(ram, 0xdc4c30, 4)` | `(ram, 0xdc4c30, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7c2634` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7c2634` | **INDIRECT** | `(ram, 0xdc4c6c, 8)` | `(ram, 0xdc4c6c, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7c2634` | **INDIRECT** | `(ram, 0xdc4c74, 4)` | `(ram, 0xdc4c74, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7c2634` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7c2634` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7c2634` | **INDIRECT** | `(ram, 0xdc4cb4, 1)` | `(ram, 0xdc4cb4, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7c2634` | **INDIRECT** | `(ram, 0xdc4cb8, 8)` | `(ram, 0xdc4cb8, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7c2634` | **INDIRECT** | `(ram, 0xdc4cc0, 4)` | `(ram, 0xdc4cc0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7c2638` | **CBRANCH** | `` | `(ram, 0x7c267c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 457 | `0x7c2660` | **COPY** | `(ram, 0xdc4cb4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 458 | `0x7c2664` | **COPY** | `(ram, 0xdc4cc0, 4)` | `(ram, 0xdc4c30, 4)` | Direct copy/assignment of a value |
| 459 | `0x7c266c` | **SUBPIECE** | `(ram, 0xdc4c28, 4)` | `(ram, 0xdc4c28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 460 | `0x7c266c` | **SUBPIECE** | `(ram, 0xdc4c2c, 4)` | `(ram, 0xdc4c28, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 461 | `0x7c266c` | **PIECE** | `(ram, 0xdc4cb8, 8)` | `(ram, 0xdc4cbc, 4), (ram, 0xdc4cb8, 4)` | Concatenate two values into a larger one |
| 462 | `0x7c266c` | **COPY** | `(ram, 0xdc4cb8, 4)` | `(ram, 0xdc4c28, 4)` | Direct copy/assignment of a value |
| 463 | `0x7c266c` | **COPY** | `(ram, 0xdc4cbc, 4)` | `(ram, 0xdc4c2c, 4)` | Direct copy/assignment of a value |
| 464 | `0x7c2670` | **COPY** | `(ram, 0xdc4c67, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 465 | `0x7c2674` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xdc4cb0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 466 | `0x7c267c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x7c267c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x7c267c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x7c267c` | **MULTIEQUAL** | `(ram, 0xdc4b18, 8)` | `(ram, 0xdc4b18, 8), (ram, 0xdc4b18, 8), (ram, 0xdc4b18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x7c267c` | **MULTIEQUAL** | `(ram, 0xdc4b20, 4)` | `(ram, 0xdc4b20, 4), (ram, 0xdc4b20, 4), (ram, 0xdc4b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x7c267c` | **MULTIEQUAL** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x7c267c` | **MULTIEQUAL** | `(ram, 0xdc4b5c, 8)` | `(ram, 0xdc4b5c, 8), (ram, 0xdc4b5c, 8), (ram, 0xdc4b5c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x7c267c` | **MULTIEQUAL** | `(ram, 0xdc4b64, 4)` | `(ram, 0xdc4b64, 4), (ram, 0xdc4b64, 4), (ram, 0xdc4b64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x7c267c` | **MULTIEQUAL** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x7c267c` | **MULTIEQUAL** | `(ram, 0xdc4ba0, 8)` | `(ram, 0xdc4ba0, 8), (ram, 0xdc4ba0, 8), (ram, 0xdc4ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x7c267c` | **MULTIEQUAL** | `(ram, 0xdc4ba8, 4)` | `(ram, 0xdc4ba8, 4), (ram, 0xdc4ba8, 4), (ram, 0xdc4ba8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x7c267c` | **MULTIEQUAL** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x7c267c` | **MULTIEQUAL** | `(ram, 0xdc4be4, 8)` | `(ram, 0xdc4be4, 8), (ram, 0xdc4be4, 8), (ram, 0xdc4be4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x7c267c` | **MULTIEQUAL** | `(ram, 0xdc4bec, 4)` | `(ram, 0xdc4bec, 4), (ram, 0xdc4bec, 4), (ram, 0xdc4bec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x7c267c` | **MULTIEQUAL** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x7c267c` | **MULTIEQUAL** | `(ram, 0xdc4c28, 8)` | `(ram, 0xdc4c28, 8), (ram, 0xdc4c28, 8), (ram, 0xdc4c28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x7c267c` | **MULTIEQUAL** | `(ram, 0xdc4c30, 4)` | `(ram, 0xdc4c30, 4), (ram, 0xdc4c30, 4), (ram, 0xdc4c30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x7c267c` | **MULTIEQUAL** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x7c267c` | **MULTIEQUAL** | `(ram, 0xdc4c6c, 8)` | `(ram, 0xdc4c6c, 8), (ram, 0xdc4c6c, 8), (ram, 0xdc4c6c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x7c267c` | **MULTIEQUAL** | `(ram, 0xdc4c74, 4)` | `(ram, 0xdc4c74, 4), (ram, 0xdc4c74, 4), (ram, 0xdc4c74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x7c267c` | **MULTIEQUAL** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x7c267c` | **MULTIEQUAL** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x7c267c` | **MULTIEQUAL** | `(ram, 0xdc4cb4, 1)` | `(ram, 0xdc4cb4, 1), (ram, 0xdc4cb4, 1), (ram, 0xdc4cb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x7c267c` | **MULTIEQUAL** | `(ram, 0xdc4cb8, 8)` | `(ram, 0xdc4cb8, 8), (ram, 0xdc4cb8, 8), (ram, 0xdc4cb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x7c267c` | **MULTIEQUAL** | `(ram, 0xdc4cc0, 4)` | `(ram, 0xdc4cc0, 4), (ram, 0xdc4cc0, 4), (ram, 0xdc4cc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x7c2680` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdc4cab, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 492 | `0x7c2680` | **CBRANCH** | `` | `(ram, 0x7c26fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 493 | `0x7c2684` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x7c2690` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 495 | `0x7c2690` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7c2690` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7c2690` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7c2690` | **INDIRECT** | `(ram, 0xdc4b18, 8)` | `(ram, 0xdc4b18, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7c2690` | **INDIRECT** | `(ram, 0xdc4b20, 4)` | `(ram, 0xdc4b20, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7c2690` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7c2690` | **INDIRECT** | `(ram, 0xdc4b5c, 8)` | `(ram, 0xdc4b5c, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7c2690` | **INDIRECT** | `(ram, 0xdc4b64, 4)` | `(ram, 0xdc4b64, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7c2690` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7c2690` | **INDIRECT** | `(ram, 0xdc4ba0, 8)` | `(ram, 0xdc4ba0, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7c2690` | **INDIRECT** | `(ram, 0xdc4ba8, 4)` | `(ram, 0xdc4ba8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7c2690` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7c2690` | **INDIRECT** | `(ram, 0xdc4be4, 8)` | `(ram, 0xdc4be4, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7c2690` | **INDIRECT** | `(ram, 0xdc4bec, 4)` | `(ram, 0xdc4bec, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7c2690` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7c2690` | **INDIRECT** | `(ram, 0xdc4c28, 8)` | `(ram, 0xdc4c28, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7c2690` | **INDIRECT** | `(ram, 0xdc4c30, 4)` | `(ram, 0xdc4c30, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7c2690` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7c2690` | **INDIRECT** | `(ram, 0xdc4c6c, 8)` | `(ram, 0xdc4c6c, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7c2690` | **INDIRECT** | `(ram, 0xdc4c74, 4)` | `(ram, 0xdc4c74, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7c2690` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7c2690` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7c2690` | **INDIRECT** | `(ram, 0xdc4cb4, 1)` | `(ram, 0xdc4cb4, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7c2690` | **INDIRECT** | `(ram, 0xdc4cb8, 8)` | `(ram, 0xdc4cb8, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7c2690` | **INDIRECT** | `(ram, 0xdc4cc0, 4)` | `(ram, 0xdc4cc0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7c2698` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xdc4c74, 4)` | Direct copy/assignment of a value |
| 521 | `0x7c269c` | **SUBPIECE** | `(ram, 0xdc4c6c, 4)` | `(ram, 0xdc4c6c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 522 | `0x7c269c` | **SUBPIECE** | `(ram, 0xdc4c70, 4)` | `(ram, 0xdc4c6c, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 523 | `0x7c269c` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 524 | `0x7c269c` | **COPY** | `(register, 0x4048, 4)` | `(ram, 0xdc4c6c, 4)` | Direct copy/assignment of a value |
| 525 | `0x7c269c` | **COPY** | `(register, 0x404c, 4)` | `(ram, 0xdc4c70, 4)` | Direct copy/assignment of a value |
| 526 | `0x7c26a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x7c26a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x7c26ac` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 529 | `0x7c26b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329520, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 530 | `0x7c26b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7c26b4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x48f00, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7c26b4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7c26b4` | **INDIRECT** | `(ram, 0xdc4b18, 8)` | `(ram, 0xdc4b18, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7c26b4` | **INDIRECT** | `(ram, 0xdc4b20, 4)` | `(ram, 0xdc4b20, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7c26b4` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7c26b4` | **INDIRECT** | `(ram, 0xdc4b5c, 8)` | `(ram, 0xdc4b5c, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7c26b4` | **INDIRECT** | `(ram, 0xdc4b64, 4)` | `(ram, 0xdc4b64, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7c26b4` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7c26b4` | **INDIRECT** | `(ram, 0xdc4ba0, 8)` | `(ram, 0xdc4ba0, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7c26b4` | **INDIRECT** | `(ram, 0xdc4ba8, 4)` | `(ram, 0xdc4ba8, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7c26b4` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7c26b4` | **INDIRECT** | `(ram, 0xdc4be4, 8)` | `(ram, 0xdc4be4, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7c26b4` | **INDIRECT** | `(ram, 0xdc4bec, 4)` | `(ram, 0xdc4bec, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7c26b4` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7c26b4` | **INDIRECT** | `(ram, 0xdc4c28, 8)` | `(ram, 0xdc4c28, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7c26b4` | **INDIRECT** | `(ram, 0xdc4c30, 4)` | `(ram, 0xdc4c30, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7c26b4` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7c26b4` | **INDIRECT** | `(ram, 0xdc4c6c, 8)` | `(ram, 0xdc4c6c, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7c26b4` | **INDIRECT** | `(ram, 0xdc4c74, 4)` | `(ram, 0xdc4c74, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7c26b4` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7c26b4` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7c26b4` | **INDIRECT** | `(ram, 0xdc4cb4, 1)` | `(ram, 0xdc4cb4, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7c26b4` | **INDIRECT** | `(ram, 0xdc4cb8, 8)` | `(ram, 0xdc4cb8, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7c26b4` | **INDIRECT** | `(ram, 0xdc4cc0, 4)` | `(ram, 0xdc4cc0, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7c26b8` | **CBRANCH** | `` | `(ram, 0x7c26fc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 556 | `0x7c26e0` | **COPY** | `(ram, 0xdc4cb4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 557 | `0x7c26e4` | **COPY** | `(ram, 0xdc4cc0, 4)` | `(ram, 0xdc4c74, 4)` | Direct copy/assignment of a value |
| 558 | `0x7c26ec` | **SUBPIECE** | `(ram, 0xdc4c6c, 4)` | `(ram, 0xdc4c6c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 559 | `0x7c26ec` | **SUBPIECE** | `(ram, 0xdc4c70, 4)` | `(ram, 0xdc4c6c, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 560 | `0x7c26ec` | **PIECE** | `(ram, 0xdc4cb8, 8)` | `(ram, 0xdc4cbc, 4), (ram, 0xdc4cb8, 4)` | Concatenate two values into a larger one |
| 561 | `0x7c26ec` | **COPY** | `(ram, 0xdc4cb8, 4)` | `(ram, 0xdc4c6c, 4)` | Direct copy/assignment of a value |
| 562 | `0x7c26ec` | **COPY** | `(ram, 0xdc4cbc, 4)` | `(ram, 0xdc4c70, 4)` | Direct copy/assignment of a value |
| 563 | `0x7c26f0` | **COPY** | `(ram, 0xdc4cab, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 564 | `0x7c26f4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xdc4cb0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 565 | `0x7c26fc` | **MULTIEQUAL** | `(ram, 0xdc4b18, 8)` | `(ram, 0xdc4b18, 8), (ram, 0xdc4b18, 8), (ram, 0xdc4b18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x7c26fc` | **MULTIEQUAL** | `(ram, 0xdc4b20, 4)` | `(ram, 0xdc4b20, 4), (ram, 0xdc4b20, 4), (ram, 0xdc4b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x7c26fc` | **MULTIEQUAL** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x7c26fc` | **MULTIEQUAL** | `(ram, 0xdc4b5c, 8)` | `(ram, 0xdc4b5c, 8), (ram, 0xdc4b5c, 8), (ram, 0xdc4b5c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x7c26fc` | **MULTIEQUAL** | `(ram, 0xdc4b64, 4)` | `(ram, 0xdc4b64, 4), (ram, 0xdc4b64, 4), (ram, 0xdc4b64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x7c26fc` | **MULTIEQUAL** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x7c26fc` | **MULTIEQUAL** | `(ram, 0xdc4ba0, 8)` | `(ram, 0xdc4ba0, 8), (ram, 0xdc4ba0, 8), (ram, 0xdc4ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x7c26fc` | **MULTIEQUAL** | `(ram, 0xdc4ba8, 4)` | `(ram, 0xdc4ba8, 4), (ram, 0xdc4ba8, 4), (ram, 0xdc4ba8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x7c26fc` | **MULTIEQUAL** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x7c26fc` | **MULTIEQUAL** | `(ram, 0xdc4be4, 8)` | `(ram, 0xdc4be4, 8), (ram, 0xdc4be4, 8), (ram, 0xdc4be4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x7c26fc` | **MULTIEQUAL** | `(ram, 0xdc4bec, 4)` | `(ram, 0xdc4bec, 4), (ram, 0xdc4bec, 4), (ram, 0xdc4bec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x7c26fc` | **MULTIEQUAL** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x7c26fc` | **MULTIEQUAL** | `(ram, 0xdc4c28, 8)` | `(ram, 0xdc4c28, 8), (ram, 0xdc4c28, 8), (ram, 0xdc4c28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x7c26fc` | **MULTIEQUAL** | `(ram, 0xdc4c30, 4)` | `(ram, 0xdc4c30, 4), (ram, 0xdc4c30, 4), (ram, 0xdc4c30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x7c26fc` | **MULTIEQUAL** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x7c26fc` | **MULTIEQUAL** | `(ram, 0xdc4c6c, 8)` | `(ram, 0xdc4c6c, 8), (ram, 0xdc4c6c, 8), (ram, 0xdc4c6c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x7c26fc` | **MULTIEQUAL** | `(ram, 0xdc4c74, 4)` | `(ram, 0xdc4c74, 4), (ram, 0xdc4c74, 4), (ram, 0xdc4c74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x7c26fc` | **MULTIEQUAL** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x7c26fc` | **MULTIEQUAL** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x7c26fc` | **MULTIEQUAL** | `(ram, 0xdc4cb4, 1)` | `(ram, 0xdc4cb4, 1), (ram, 0xdc4cb4, 1), (ram, 0xdc4cb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x7c26fc` | **MULTIEQUAL** | `(ram, 0xdc4cb8, 8)` | `(ram, 0xdc4cb8, 8), (ram, 0xdc4cb8, 8), (ram, 0xdc4cb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x7c26fc` | **MULTIEQUAL** | `(ram, 0xdc4cc0, 4)` | `(ram, 0xdc4cc0, 4), (ram, 0xdc4cc0, 4), (ram, 0xdc4cc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x7c270c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 588 | `0x7c270c` | **COPY** | `(ram, 0xdc4b18, 8)` | `(ram, 0xdc4b18, 8)` | Direct copy/assignment of a value |
| 589 | `0x7c270c` | **COPY** | `(ram, 0xdc4b20, 4)` | `(ram, 0xdc4b20, 4)` | Direct copy/assignment of a value |
| 590 | `0x7c270c` | **COPY** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1)` | Direct copy/assignment of a value |
| 591 | `0x7c270c` | **COPY** | `(ram, 0xdc4b5c, 8)` | `(ram, 0xdc4b5c, 8)` | Direct copy/assignment of a value |
| 592 | `0x7c270c` | **COPY** | `(ram, 0xdc4b64, 4)` | `(ram, 0xdc4b64, 4)` | Direct copy/assignment of a value |
| 593 | `0x7c270c` | **COPY** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1)` | Direct copy/assignment of a value |
| 594 | `0x7c270c` | **COPY** | `(ram, 0xdc4ba0, 8)` | `(ram, 0xdc4ba0, 8)` | Direct copy/assignment of a value |
| 595 | `0x7c270c` | **COPY** | `(ram, 0xdc4ba8, 4)` | `(ram, 0xdc4ba8, 4)` | Direct copy/assignment of a value |
| 596 | `0x7c270c` | **COPY** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1)` | Direct copy/assignment of a value |
| 597 | `0x7c270c` | **COPY** | `(ram, 0xdc4be4, 8)` | `(ram, 0xdc4be4, 8)` | Direct copy/assignment of a value |
| 598 | `0x7c270c` | **COPY** | `(ram, 0xdc4bec, 4)` | `(ram, 0xdc4bec, 4)` | Direct copy/assignment of a value |
| 599 | `0x7c270c` | **COPY** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1)` | Direct copy/assignment of a value |
| 600 | `0x7c270c` | **COPY** | `(ram, 0xdc4c28, 8)` | `(ram, 0xdc4c28, 8)` | Direct copy/assignment of a value |
| 601 | `0x7c270c` | **COPY** | `(ram, 0xdc4c30, 4)` | `(ram, 0xdc4c30, 4)` | Direct copy/assignment of a value |
| 602 | `0x7c270c` | **COPY** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1)` | Direct copy/assignment of a value |
| 603 | `0x7c270c` | **COPY** | `(ram, 0xdc4c6c, 8)` | `(ram, 0xdc4c6c, 8)` | Direct copy/assignment of a value |
| 604 | `0x7c270c` | **COPY** | `(ram, 0xdc4c74, 4)` | `(ram, 0xdc4c74, 4)` | Direct copy/assignment of a value |
| 605 | `0x7c270c` | **COPY** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1)` | Direct copy/assignment of a value |
| 606 | `0x7c270c` | **COPY** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4)` | Direct copy/assignment of a value |
| 607 | `0x7c270c` | **COPY** | `(ram, 0xdc4cb4, 1)` | `(ram, 0xdc4cb4, 1)` | Direct copy/assignment of a value |
| 608 | `0x7c270c` | **COPY** | `(ram, 0xdc4cb8, 8)` | `(ram, 0xdc4cb8, 8)` | Direct copy/assignment of a value |
| 609 | `0x7c270c` | **COPY** | `(ram, 0xdc4cc0, 4)` | `(ram, 0xdc4cc0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_68 | (register, 0x4048, 8) | ? | — | 1140 | 1773 | 633 |
| local_68 | (register, 0x4048, 8) | ? | — | 1138 | 1763 | 625 |
| local_68 | (register, 0x4048, 8) | ? | — | 1136 | 1753 | 617 |
| local_68 | (register, 0x4048, 8) | ? | — | 1134 | 1743 | 609 |
| local_68 | (register, 0x4048, 8) | ? | — | 1132 | 1733 | 601 |
| local_68 | (register, 0x4048, 8) | ? | — | 1130 | 1723 | 593 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1146 | 1146 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1130 | 1146 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1131 | 1146 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1131 | 1131 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1132 | 1145 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1133 | 1145 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1133 | 1133 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1134 | 1144 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1135 | 1144 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1135 | 1135 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1136 | 1143 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1137 | 1143 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1137 | 1137 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1138 | 1142 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1139 | 1142 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1139 | 1139 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1140 | 1140 | 0 |
| pShotStart | (register, 0x4000, 8) | ? | — | 42 | 472 | 430 |
| pShotEnd | (register, 0x4008, 8) | ? | — | 42 | 472 | 430 |
| bVar1 | (register, 0x4000, 1) | ? | — | 74 | 79 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 160 | 165 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 246 | 251 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 332 | 337 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 418 | 423 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 511 | 516 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pShotStart | CVector * | 1 |
| pShotEnd | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7c248c | INDIRECT@0x7c24a0, MULTIEQUAL@0x7c2508 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7c2508 | INDIRECT@0x7c251c, MULTIEQUAL@0x7c2584 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7c2584 | INDIRECT@0x7c2598, MULTIEQUAL@0x7c2600 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7c2600 | INDIRECT@0x7c2614, MULTIEQUAL@0x7c267c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7c267c | INDIRECT@0x7c2690 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 72

## Decompiler AST

Nodes: 1240 | Edges: 1239

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c23ec | — |
| block_1 | BlockNode | B1 | 0x7c2418 | — |
| block_2 | BlockNode | B2 | 0x7c244c | — |
| block_3 | BlockNode | B3 | 0x7c248c | — |
| block_4 | BlockNode | B4 | 0x7c2494 | — |
| block_5 | BlockNode | B5 | 0x7c24c8 | — |
| block_6 | BlockNode | B6 | 0x7c2508 | — |
| block_7 | BlockNode | B7 | 0x7c2510 | — |
| block_8 | BlockNode | B8 | 0x7c2544 | — |
| block_9 | BlockNode | B9 | 0x7c2584 | — |
| block_10 | BlockNode | B10 | 0x7c258c | — |
| block_11 | BlockNode | B11 | 0x7c25c0 | — |
| block_12 | BlockNode | B12 | 0x7c2600 | — |
| block_13 | BlockNode | B13 | 0x7c2608 | — |
| block_14 | BlockNode | B14 | 0x7c263c | — |
| block_15 | BlockNode | B15 | 0x7c267c | — |
| block_16 | BlockNode | B16 | 0x7c2684 | — |
| block_17 | BlockNode | B17 | 0x7c26bc | — |
| block_18 | BlockNode | B18 | 0x7c26fc | — |
| stmt_0 | StmtNode | branch | 0x7c2414 | 0 |
| expr_1 | ExprNode | None (ram, 0x7c248c, 1), (ram, 0xdc4b57, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c2418 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x7c2424 | 2 |
| expr_5 | ExprNode | None (ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_6 | StmtNode | assignment | 0x7c2424 | 3 |
| expr_7 | ExprNode | (ram, 0xdc4b18, 8) (ram, 0xdc4b18, 8), (const, 0x2a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c2424 | 4 |
| expr_9 | ExprNode | (ram, 0xdc4b20, 4) (ram, 0xdc4b20, 4), (const, 0x2a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c2424 | 5 |
| expr_11 | ExprNode | (ram, 0xdc4b57, 1) (ram, 0xdc4b57, 1), (const, 0x2a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c2424 | 6 |
| expr_13 | ExprNode | (ram, 0xdc4b5c, 8) (ram, 0xdc4b5c, 8), (const, 0x2a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c2424 | 7 |
| expr_15 | ExprNode | (ram, 0xdc4b64, 4) (ram, 0xdc4b64, 4), (const, 0x2a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c2424 | 8 |
| expr_17 | ExprNode | (ram, 0xdc4b9b, 1) (ram, 0xdc4b9b, 1), (const, 0x2a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c2424 | 9 |
| expr_19 | ExprNode | (ram, 0xdc4ba0, 8) (ram, 0xdc4ba0, 8), (const, 0x2a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c2424 | 10 |
| expr_21 | ExprNode | (ram, 0xdc4ba8, 4) (ram, 0xdc4ba8, 4), (const, 0x2a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c2424 | 11 |
| expr_23 | ExprNode | (ram, 0xdc4bdf, 1) (ram, 0xdc4bdf, 1), (const, 0x2a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c2424 | 12 |
| expr_25 | ExprNode | (ram, 0xdc4be4, 8) (ram, 0xdc4be4, 8), (const, 0x2a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c2424 | 13 |
| expr_27 | ExprNode | (ram, 0xdc4bec, 4) (ram, 0xdc4bec, 4), (const, 0x2a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c2424 | 14 |
| expr_29 | ExprNode | (ram, 0xdc4c23, 1) (ram, 0xdc4c23, 1), (const, 0x2a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c2424 | 15 |
| expr_31 | ExprNode | (ram, 0xdc4c28, 8) (ram, 0xdc4c28, 8), (const, 0x2a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c2424 | 16 |
| expr_33 | ExprNode | (ram, 0xdc4c30, 4) (ram, 0xdc4c30, 4), (const, 0x2a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c2424 | 17 |
| expr_35 | ExprNode | (ram, 0xdc4c67, 1) (ram, 0xdc4c67, 1), (const, 0x2a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c2424 | 18 |
| expr_37 | ExprNode | (ram, 0xdc4c6c, 8) (ram, 0xdc4c6c, 8), (const, 0x2a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c2424 | 19 |
| expr_39 | ExprNode | (ram, 0xdc4c74, 4) (ram, 0xdc4c74, 4), (const, 0x2a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c2424 | 20 |
| expr_41 | ExprNode | (ram, 0xdc4cab, 1) (ram, 0xdc4cab, 1), (const, 0x2a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c2424 | 21 |
| expr_43 | ExprNode | (ram, 0xdc4cb0, 4) (ram, 0xdc4cb0, 4), (const, 0x2a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c2424 | 22 |
| expr_45 | ExprNode | (ram, 0xdc4cb4, 1) (ram, 0xdc4cb4, 1), (const, 0x2a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c2424 | 23 |
| expr_47 | ExprNode | (ram, 0xdc4cb8, 8) (ram, 0xdc4cb8, 8), (const, 0x2a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c2424 | 24 |
| expr_49 | ExprNode | (ram, 0xdc4cc0, 4) (ram, 0xdc4cc0, 4), (const, 0x2a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c2428 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (ram, 0xdc4b20, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c242c | 26 |
| expr_53 | ExprNode | (ram, 0xdc4b18, 4) (ram, 0xdc4b18, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c242c | 27 |
| expr_55 | ExprNode | (ram, 0xdc4b1c, 4) (ram, 0xdc4b18, 8), (const, 0x4, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c242c | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (register, 0x404c, 4), (register, 0x4048, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c242c | 29 |
| expr_59 | ExprNode | (register, 0x4048, 4) (ram, 0xdc4b18, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c242c | 30 |
| expr_61 | ExprNode | (register, 0x404c, 4) (ram, 0xdc4b1c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c2434 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c2438 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c243c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x3f000000, 4) | — | — |
| stmt_68 | StmtNode | call | 0x7c2444 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (ram, 0x329520, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_70 | StmtNode | assignment | 0x7c2444 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4048, 8), (const, 0x4a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c2444 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x48f00, 4), (const, 0x4a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c2444 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x4a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7c2444 | 38 |
| expr_77 | ExprNode | (ram, 0xdc4b18, 8) (ram, 0xdc4b18, 8), (const, 0x4a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c2444 | 39 |
| expr_79 | ExprNode | (ram, 0xdc4b20, 4) (ram, 0xdc4b20, 4), (const, 0x4a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7c2444 | 40 |
| expr_81 | ExprNode | (ram, 0xdc4b57, 1) (ram, 0xdc4b57, 1), (const, 0x4a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c2444 | 41 |
| expr_83 | ExprNode | (ram, 0xdc4b5c, 8) (ram, 0xdc4b5c, 8), (const, 0x4a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7c2444 | 42 |
| expr_85 | ExprNode | (ram, 0xdc4b64, 4) (ram, 0xdc4b64, 4), (const, 0x4a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c2444 | 43 |
| expr_87 | ExprNode | (ram, 0xdc4b9b, 1) (ram, 0xdc4b9b, 1), (const, 0x4a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7c2444 | 44 |
| expr_89 | ExprNode | (ram, 0xdc4ba0, 8) (ram, 0xdc4ba0, 8), (const, 0x4a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c2444 | 45 |
| expr_91 | ExprNode | (ram, 0xdc4ba8, 4) (ram, 0xdc4ba8, 4), (const, 0x4a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c2444 | 46 |
| expr_93 | ExprNode | (ram, 0xdc4bdf, 1) (ram, 0xdc4bdf, 1), (const, 0x4a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c2444 | 47 |
| expr_95 | ExprNode | (ram, 0xdc4be4, 8) (ram, 0xdc4be4, 8), (const, 0x4a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7c2444 | 48 |
| expr_97 | ExprNode | (ram, 0xdc4bec, 4) (ram, 0xdc4bec, 4), (const, 0x4a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7c2444 | 49 |
| expr_99 | ExprNode | (ram, 0xdc4c23, 1) (ram, 0xdc4c23, 1), (const, 0x4a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7c2444 | 50 |
| expr_101 | ExprNode | (ram, 0xdc4c28, 8) (ram, 0xdc4c28, 8), (const, 0x4a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7c2444 | 51 |
| expr_103 | ExprNode | (ram, 0xdc4c30, 4) (ram, 0xdc4c30, 4), (const, 0x4a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7c2444 | 52 |
| expr_105 | ExprNode | (ram, 0xdc4c67, 1) (ram, 0xdc4c67, 1), (const, 0x4a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7c2444 | 53 |
| expr_107 | ExprNode | (ram, 0xdc4c6c, 8) (ram, 0xdc4c6c, 8), (const, 0x4a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c2444 | 54 |
| expr_109 | ExprNode | (ram, 0xdc4c74, 4) (ram, 0xdc4c74, 4), (const, 0x4a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7c2444 | 55 |
| expr_111 | ExprNode | (ram, 0xdc4cab, 1) (ram, 0xdc4cab, 1), (const, 0x4a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c2444 | 56 |
| expr_113 | ExprNode | (ram, 0xdc4cb0, 4) (ram, 0xdc4cb0, 4), (const, 0x4a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7c2444 | 57 |
| expr_115 | ExprNode | (ram, 0xdc4cb4, 1) (ram, 0xdc4cb4, 1), (const, 0x4a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7c2444 | 58 |
| expr_117 | ExprNode | (ram, 0xdc4cb8, 8) (ram, 0xdc4cb8, 8), (const, 0x4a, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7c2444 | 59 |
| expr_119 | ExprNode | (ram, 0xdc4cc0, 4) (ram, 0xdc4cc0, 4), (const, 0x4a, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x7c2448 | 60 |
| expr_121 | ExprNode | None (ram, 0x7c248c, 1), (register, 0x4000, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7c2470 | 61 |
| expr_123 | ExprNode | (ram, 0xdc4cb4, 1) (const, 0x1, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7c2474 | 62 |
| expr_125 | ExprNode | (ram, 0xdc4cc0, 4) (ram, 0xdc4b20, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7c247c | 63 |
| expr_127 | ExprNode | (ram, 0xdc4b18, 4) (ram, 0xdc4b18, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7c247c | 64 |
| expr_129 | ExprNode | (ram, 0xdc4b1c, 4) (ram, 0xdc4b18, 8), (const, 0x4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c247c | 65 |
| expr_131 | ExprNode | (ram, 0xdc4cb8, 8) (ram, 0xdc4cbc, 4), (ram, 0xdc4cb8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7c247c | 66 |
| expr_133 | ExprNode | (ram, 0xdc4cb8, 4) (ram, 0xdc4b18, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7c247c | 67 |
| expr_135 | ExprNode | (ram, 0xdc4cbc, 4) (ram, 0xdc4b1c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7c2480 | 68 |
| expr_137 | ExprNode | (ram, 0xdc4b57, 1) (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7c2484 | 69 |
| expr_139 | ExprNode | (unique, 0x78c00, 4) (ram, 0xdc4cb0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7c248c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x7c248c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x7c248c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x7c248c | 73 |
| expr_147 | ExprNode | (ram, 0xdc4b18, 8) (ram, 0xdc4b18, 8), (ram, 0xdc4b18, 8), (ram, 0xdc4b18, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7c248c | 74 |
| expr_149 | ExprNode | (ram, 0xdc4b20, 4) (ram, 0xdc4b20, 4), (ram, 0xdc4b20, 4), (ram, 0xdc4b20, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7c248c | 75 |
| expr_151 | ExprNode | (ram, 0xdc4b57, 1) (ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x7c248c | 76 |
| expr_153 | ExprNode | (ram, 0xdc4b5c, 8) (ram, 0xdc4b5c, 8), (ram, 0xdc4b5c, 8), (ram, 0xdc4b5c, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7c248c | 77 |
| expr_155 | ExprNode | (ram, 0xdc4b64, 4) (ram, 0xdc4b64, 4), (ram, 0xdc4b64, 4), (ram, 0xdc4b64, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7c248c | 78 |
| expr_157 | ExprNode | (ram, 0xdc4b9b, 1) (ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7c248c | 79 |
| expr_159 | ExprNode | (ram, 0xdc4ba0, 8) (ram, 0xdc4ba0, 8), (ram, 0xdc4ba0, 8), (ram, 0xdc4ba0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7c248c | 80 |
| expr_161 | ExprNode | (ram, 0xdc4ba8, 4) (ram, 0xdc4ba8, 4), (ram, 0xdc4ba8, 4), (ram, 0xdc4ba8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7c248c | 81 |
| expr_163 | ExprNode | (ram, 0xdc4bdf, 1) (ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x7c248c | 82 |
| expr_165 | ExprNode | (ram, 0xdc4be4, 8) (ram, 0xdc4be4, 8), (ram, 0xdc4be4, 8), (ram, 0xdc4be4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7c248c | 83 |
| expr_167 | ExprNode | (ram, 0xdc4bec, 4) (ram, 0xdc4bec, 4), (ram, 0xdc4bec, 4), (ram, 0xdc4bec, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7c248c | 84 |
| expr_169 | ExprNode | (ram, 0xdc4c23, 1) (ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7c248c | 85 |
| expr_171 | ExprNode | (ram, 0xdc4c28, 8) (ram, 0xdc4c28, 8), (ram, 0xdc4c28, 8), (ram, 0xdc4c28, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7c248c | 86 |
| expr_173 | ExprNode | (ram, 0xdc4c30, 4) (ram, 0xdc4c30, 4), (ram, 0xdc4c30, 4), (ram, 0xdc4c30, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7c248c | 87 |
| expr_175 | ExprNode | (ram, 0xdc4c67, 1) (ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7c248c | 88 |
| expr_177 | ExprNode | (ram, 0xdc4c6c, 8) (ram, 0xdc4c6c, 8), (ram, 0xdc4c6c, 8), (ram, 0xdc4c6c, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7c248c | 89 |
| expr_179 | ExprNode | (ram, 0xdc4c74, 4) (ram, 0xdc4c74, 4), (ram, 0xdc4c74, 4), (ram, 0xdc4c74, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7c248c | 90 |
| expr_181 | ExprNode | (ram, 0xdc4cab, 1) (ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x7c248c | 91 |
| expr_183 | ExprNode | (ram, 0xdc4cb0, 4) (ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4), (unique, 0x78c00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7c248c | 92 |
| expr_185 | ExprNode | (ram, 0xdc4cb4, 1) (ram, 0xdc4cb4, 1), (ram, 0xdc4cb4, 1), (ram, 0xdc4cb4, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7c248c | 93 |
| expr_187 | ExprNode | (ram, 0xdc4cb8, 8) (ram, 0xdc4cb8, 8), (ram, 0xdc4cb8, 8), (ram, 0xdc4cb8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7c248c | 94 |
| expr_189 | ExprNode | (ram, 0xdc4cc0, 4) (ram, 0xdc4cc0, 4), (ram, 0xdc4cc0, 4), (ram, 0xdc4cc0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7c2490 | 95 |
| expr_191 | ExprNode | (unique, 0x31500, 1) (ram, 0xdc4b9b, 1), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x7c2490 | 96 |
| expr_193 | ExprNode | None (ram, 0x7c2508, 1), (unique, 0x31500, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x7c2494 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_196 | StmtNode | call | 0x7c24a0 | 98 |
| expr_197 | ExprNode | None (ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_198 | StmtNode | assignment | 0x7c24a0 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x80, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7c24a0 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x80, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7c24a0 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x80, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7c24a0 | 102 |
| expr_205 | ExprNode | (ram, 0xdc4b18, 8) (ram, 0xdc4b18, 8), (const, 0x80, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7c24a0 | 103 |
| expr_207 | ExprNode | (ram, 0xdc4b20, 4) (ram, 0xdc4b20, 4), (const, 0x80, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7c24a0 | 104 |
| expr_209 | ExprNode | (ram, 0xdc4b57, 1) (ram, 0xdc4b57, 1), (const, 0x80, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7c24a0 | 105 |
| expr_211 | ExprNode | (ram, 0xdc4b5c, 8) (ram, 0xdc4b5c, 8), (const, 0x80, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7c24a0 | 106 |
| expr_213 | ExprNode | (ram, 0xdc4b64, 4) (ram, 0xdc4b64, 4), (const, 0x80, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7c24a0 | 107 |
| expr_215 | ExprNode | (ram, 0xdc4b9b, 1) (ram, 0xdc4b9b, 1), (const, 0x80, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7c24a0 | 108 |
| expr_217 | ExprNode | (ram, 0xdc4ba0, 8) (ram, 0xdc4ba0, 8), (const, 0x80, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7c24a0 | 109 |
| expr_219 | ExprNode | (ram, 0xdc4ba8, 4) (ram, 0xdc4ba8, 4), (const, 0x80, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7c24a0 | 110 |
| expr_221 | ExprNode | (ram, 0xdc4bdf, 1) (ram, 0xdc4bdf, 1), (const, 0x80, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7c24a0 | 111 |
| expr_223 | ExprNode | (ram, 0xdc4be4, 8) (ram, 0xdc4be4, 8), (const, 0x80, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7c24a0 | 112 |
| expr_225 | ExprNode | (ram, 0xdc4bec, 4) (ram, 0xdc4bec, 4), (const, 0x80, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7c24a0 | 113 |
| expr_227 | ExprNode | (ram, 0xdc4c23, 1) (ram, 0xdc4c23, 1), (const, 0x80, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7c24a0 | 114 |
| expr_229 | ExprNode | (ram, 0xdc4c28, 8) (ram, 0xdc4c28, 8), (const, 0x80, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7c24a0 | 115 |
| expr_231 | ExprNode | (ram, 0xdc4c30, 4) (ram, 0xdc4c30, 4), (const, 0x80, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7c24a0 | 116 |
| expr_233 | ExprNode | (ram, 0xdc4c67, 1) (ram, 0xdc4c67, 1), (const, 0x80, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7c24a0 | 117 |
| expr_235 | ExprNode | (ram, 0xdc4c6c, 8) (ram, 0xdc4c6c, 8), (const, 0x80, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7c24a0 | 118 |
| expr_237 | ExprNode | (ram, 0xdc4c74, 4) (ram, 0xdc4c74, 4), (const, 0x80, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7c24a0 | 119 |
| expr_239 | ExprNode | (ram, 0xdc4cab, 1) (ram, 0xdc4cab, 1), (const, 0x80, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7c24a0 | 120 |
| expr_241 | ExprNode | (ram, 0xdc4cb0, 4) (ram, 0xdc4cb0, 4), (const, 0x80, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7c24a0 | 121 |
| expr_243 | ExprNode | (ram, 0xdc4cb4, 1) (ram, 0xdc4cb4, 1), (const, 0x80, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7c24a0 | 122 |
| expr_245 | ExprNode | (ram, 0xdc4cb8, 8) (ram, 0xdc4cb8, 8), (const, 0x80, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7c24a0 | 123 |
| expr_247 | ExprNode | (ram, 0xdc4cc0, 4) (ram, 0xdc4cc0, 4), (const, 0x80, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7c24a4 | 124 |
| expr_249 | ExprNode | (unique, 0x48f00, 4) (ram, 0xdc4b64, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7c24a8 | 125 |
| expr_251 | ExprNode | (ram, 0xdc4b5c, 4) (ram, 0xdc4b5c, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7c24a8 | 126 |
| expr_253 | ExprNode | (ram, 0xdc4b60, 4) (ram, 0xdc4b5c, 8), (const, 0x4, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7c24a8 | 127 |
| expr_255 | ExprNode | (register, 0x4048, 8) (register, 0x404c, 4), (register, 0x4048, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7c24a8 | 128 |
| expr_257 | ExprNode | (register, 0x4048, 4) (ram, 0xdc4b5c, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7c24a8 | 129 |
| expr_259 | ExprNode | (register, 0x404c, 4) (ram, 0xdc4b60, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7c24b0 | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7c24b4 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7c24b8 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x3f000000, 4) | — | — |
| stmt_266 | StmtNode | call | 0x7c24c0 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 1) (ram, 0x329520, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_268 | StmtNode | assignment | 0x7c24c0 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4048, 8), (const, 0xa0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7c24c0 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x48f00, 4), (const, 0xa0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7c24c0 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xa0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7c24c0 | 137 |
| expr_275 | ExprNode | (ram, 0xdc4b18, 8) (ram, 0xdc4b18, 8), (const, 0xa0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7c24c0 | 138 |
| expr_277 | ExprNode | (ram, 0xdc4b20, 4) (ram, 0xdc4b20, 4), (const, 0xa0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7c24c0 | 139 |
| expr_279 | ExprNode | (ram, 0xdc4b57, 1) (ram, 0xdc4b57, 1), (const, 0xa0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7c24c0 | 140 |
| expr_281 | ExprNode | (ram, 0xdc4b5c, 8) (ram, 0xdc4b5c, 8), (const, 0xa0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7c24c0 | 141 |
| expr_283 | ExprNode | (ram, 0xdc4b64, 4) (ram, 0xdc4b64, 4), (const, 0xa0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7c24c0 | 142 |
| expr_285 | ExprNode | (ram, 0xdc4b9b, 1) (ram, 0xdc4b9b, 1), (const, 0xa0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7c24c0 | 143 |
| expr_287 | ExprNode | (ram, 0xdc4ba0, 8) (ram, 0xdc4ba0, 8), (const, 0xa0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7c24c0 | 144 |
| expr_289 | ExprNode | (ram, 0xdc4ba8, 4) (ram, 0xdc4ba8, 4), (const, 0xa0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7c24c0 | 145 |
| expr_291 | ExprNode | (ram, 0xdc4bdf, 1) (ram, 0xdc4bdf, 1), (const, 0xa0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7c24c0 | 146 |
| expr_293 | ExprNode | (ram, 0xdc4be4, 8) (ram, 0xdc4be4, 8), (const, 0xa0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7c24c0 | 147 |
| expr_295 | ExprNode | (ram, 0xdc4bec, 4) (ram, 0xdc4bec, 4), (const, 0xa0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7c24c0 | 148 |
| expr_297 | ExprNode | (ram, 0xdc4c23, 1) (ram, 0xdc4c23, 1), (const, 0xa0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7c24c0 | 149 |
| expr_299 | ExprNode | (ram, 0xdc4c28, 8) (ram, 0xdc4c28, 8), (const, 0xa0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7c24c0 | 150 |
| expr_301 | ExprNode | (ram, 0xdc4c30, 4) (ram, 0xdc4c30, 4), (const, 0xa0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7c24c0 | 151 |
| expr_303 | ExprNode | (ram, 0xdc4c67, 1) (ram, 0xdc4c67, 1), (const, 0xa0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7c24c0 | 152 |
| expr_305 | ExprNode | (ram, 0xdc4c6c, 8) (ram, 0xdc4c6c, 8), (const, 0xa0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7c24c0 | 153 |
| expr_307 | ExprNode | (ram, 0xdc4c74, 4) (ram, 0xdc4c74, 4), (const, 0xa0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7c24c0 | 154 |
| expr_309 | ExprNode | (ram, 0xdc4cab, 1) (ram, 0xdc4cab, 1), (const, 0xa0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7c24c0 | 155 |
| expr_311 | ExprNode | (ram, 0xdc4cb0, 4) (ram, 0xdc4cb0, 4), (const, 0xa0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7c24c0 | 156 |
| expr_313 | ExprNode | (ram, 0xdc4cb4, 1) (ram, 0xdc4cb4, 1), (const, 0xa0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7c24c0 | 157 |
| expr_315 | ExprNode | (ram, 0xdc4cb8, 8) (ram, 0xdc4cb8, 8), (const, 0xa0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7c24c0 | 158 |
| expr_317 | ExprNode | (ram, 0xdc4cc0, 4) (ram, 0xdc4cc0, 4), (const, 0xa0, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x7c24c4 | 159 |
| expr_319 | ExprNode | None (ram, 0x7c2508, 1), (register, 0x4000, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x7c24ec | 160 |
| expr_321 | ExprNode | (ram, 0xdc4cb4, 1) (const, 0x1, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x7c24f0 | 161 |
| expr_323 | ExprNode | (ram, 0xdc4cc0, 4) (ram, 0xdc4b64, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7c24f8 | 162 |
| expr_325 | ExprNode | (ram, 0xdc4b5c, 4) (ram, 0xdc4b5c, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7c24f8 | 163 |
| expr_327 | ExprNode | (ram, 0xdc4b60, 4) (ram, 0xdc4b5c, 8), (const, 0x4, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7c24f8 | 164 |
| expr_329 | ExprNode | (ram, 0xdc4cb8, 8) (ram, 0xdc4cbc, 4), (ram, 0xdc4cb8, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7c24f8 | 165 |
| expr_331 | ExprNode | (ram, 0xdc4cb8, 4) (ram, 0xdc4b5c, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7c24f8 | 166 |
| expr_333 | ExprNode | (ram, 0xdc4cbc, 4) (ram, 0xdc4b60, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7c24fc | 167 |
| expr_335 | ExprNode | (ram, 0xdc4b9b, 1) (const, 0x0, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x7c2500 | 168 |
| expr_337 | ExprNode | (unique, 0x78c00, 4) (ram, 0xdc4cb0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7c2508 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x7c2508 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x7c2508 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x7c2508 | 172 |
| expr_345 | ExprNode | (ram, 0xdc4b18, 8) (ram, 0xdc4b18, 8), (ram, 0xdc4b18, 8), (ram, 0xdc4b18, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7c2508 | 173 |
| expr_347 | ExprNode | (ram, 0xdc4b20, 4) (ram, 0xdc4b20, 4), (ram, 0xdc4b20, 4), (ram, 0xdc4b20, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7c2508 | 174 |
| expr_349 | ExprNode | (ram, 0xdc4b57, 1) (ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x7c2508 | 175 |
| expr_351 | ExprNode | (ram, 0xdc4b5c, 8) (ram, 0xdc4b5c, 8), (ram, 0xdc4b5c, 8), (ram, 0xdc4b5c, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7c2508 | 176 |
| expr_353 | ExprNode | (ram, 0xdc4b64, 4) (ram, 0xdc4b64, 4), (ram, 0xdc4b64, 4), (ram, 0xdc4b64, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7c2508 | 177 |
| expr_355 | ExprNode | (ram, 0xdc4b9b, 1) (ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x7c2508 | 178 |
| expr_357 | ExprNode | (ram, 0xdc4ba0, 8) (ram, 0xdc4ba0, 8), (ram, 0xdc4ba0, 8), (ram, 0xdc4ba0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7c2508 | 179 |
| expr_359 | ExprNode | (ram, 0xdc4ba8, 4) (ram, 0xdc4ba8, 4), (ram, 0xdc4ba8, 4), (ram, 0xdc4ba8, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7c2508 | 180 |
| expr_361 | ExprNode | (ram, 0xdc4bdf, 1) (ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x7c2508 | 181 |
| expr_363 | ExprNode | (ram, 0xdc4be4, 8) (ram, 0xdc4be4, 8), (ram, 0xdc4be4, 8), (ram, 0xdc4be4, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7c2508 | 182 |
| expr_365 | ExprNode | (ram, 0xdc4bec, 4) (ram, 0xdc4bec, 4), (ram, 0xdc4bec, 4), (ram, 0xdc4bec, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7c2508 | 183 |
| expr_367 | ExprNode | (ram, 0xdc4c23, 1) (ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x7c2508 | 184 |
| expr_369 | ExprNode | (ram, 0xdc4c28, 8) (ram, 0xdc4c28, 8), (ram, 0xdc4c28, 8), (ram, 0xdc4c28, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7c2508 | 185 |
| expr_371 | ExprNode | (ram, 0xdc4c30, 4) (ram, 0xdc4c30, 4), (ram, 0xdc4c30, 4), (ram, 0xdc4c30, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7c2508 | 186 |
| expr_373 | ExprNode | (ram, 0xdc4c67, 1) (ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x7c2508 | 187 |
| expr_375 | ExprNode | (ram, 0xdc4c6c, 8) (ram, 0xdc4c6c, 8), (ram, 0xdc4c6c, 8), (ram, 0xdc4c6c, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7c2508 | 188 |
| expr_377 | ExprNode | (ram, 0xdc4c74, 4) (ram, 0xdc4c74, 4), (ram, 0xdc4c74, 4), (ram, 0xdc4c74, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7c2508 | 189 |
| expr_379 | ExprNode | (ram, 0xdc4cab, 1) (ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x7c2508 | 190 |
| expr_381 | ExprNode | (ram, 0xdc4cb0, 4) (ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4), (unique, 0x78c00, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7c2508 | 191 |
| expr_383 | ExprNode | (ram, 0xdc4cb4, 1) (ram, 0xdc4cb4, 1), (ram, 0xdc4cb4, 1), (ram, 0xdc4cb4, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x7c2508 | 192 |
| expr_385 | ExprNode | (ram, 0xdc4cb8, 8) (ram, 0xdc4cb8, 8), (ram, 0xdc4cb8, 8), (ram, 0xdc4cb8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7c2508 | 193 |
| expr_387 | ExprNode | (ram, 0xdc4cc0, 4) (ram, 0xdc4cc0, 4), (ram, 0xdc4cc0, 4), (ram, 0xdc4cc0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7c250c | 194 |
| expr_389 | ExprNode | (unique, 0x31500, 1) (ram, 0xdc4bdf, 1), (const, 0x0, 1) | — | — |
| stmt_390 | StmtNode | branch | 0x7c250c | 195 |
| expr_391 | ExprNode | None (ram, 0x7c2584, 1), (unique, 0x31500, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x7c2510 | 196 |
| expr_393 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_394 | StmtNode | call | 0x7c251c | 197 |
| expr_395 | ExprNode | None (ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_396 | StmtNode | assignment | 0x7c251c | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xd6, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7c251c | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xd6, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7c251c | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xd6, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7c251c | 201 |
| expr_403 | ExprNode | (ram, 0xdc4b18, 8) (ram, 0xdc4b18, 8), (const, 0xd6, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7c251c | 202 |
| expr_405 | ExprNode | (ram, 0xdc4b20, 4) (ram, 0xdc4b20, 4), (const, 0xd6, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7c251c | 203 |
| expr_407 | ExprNode | (ram, 0xdc4b57, 1) (ram, 0xdc4b57, 1), (const, 0xd6, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7c251c | 204 |
| expr_409 | ExprNode | (ram, 0xdc4b5c, 8) (ram, 0xdc4b5c, 8), (const, 0xd6, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7c251c | 205 |
| expr_411 | ExprNode | (ram, 0xdc4b64, 4) (ram, 0xdc4b64, 4), (const, 0xd6, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7c251c | 206 |
| expr_413 | ExprNode | (ram, 0xdc4b9b, 1) (ram, 0xdc4b9b, 1), (const, 0xd6, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7c251c | 207 |
| expr_415 | ExprNode | (ram, 0xdc4ba0, 8) (ram, 0xdc4ba0, 8), (const, 0xd6, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7c251c | 208 |
| expr_417 | ExprNode | (ram, 0xdc4ba8, 4) (ram, 0xdc4ba8, 4), (const, 0xd6, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7c251c | 209 |
| expr_419 | ExprNode | (ram, 0xdc4bdf, 1) (ram, 0xdc4bdf, 1), (const, 0xd6, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7c251c | 210 |
| expr_421 | ExprNode | (ram, 0xdc4be4, 8) (ram, 0xdc4be4, 8), (const, 0xd6, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7c251c | 211 |
| expr_423 | ExprNode | (ram, 0xdc4bec, 4) (ram, 0xdc4bec, 4), (const, 0xd6, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7c251c | 212 |
| expr_425 | ExprNode | (ram, 0xdc4c23, 1) (ram, 0xdc4c23, 1), (const, 0xd6, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7c251c | 213 |
| expr_427 | ExprNode | (ram, 0xdc4c28, 8) (ram, 0xdc4c28, 8), (const, 0xd6, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7c251c | 214 |
| expr_429 | ExprNode | (ram, 0xdc4c30, 4) (ram, 0xdc4c30, 4), (const, 0xd6, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7c251c | 215 |
| expr_431 | ExprNode | (ram, 0xdc4c67, 1) (ram, 0xdc4c67, 1), (const, 0xd6, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7c251c | 216 |
| expr_433 | ExprNode | (ram, 0xdc4c6c, 8) (ram, 0xdc4c6c, 8), (const, 0xd6, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7c251c | 217 |
| expr_435 | ExprNode | (ram, 0xdc4c74, 4) (ram, 0xdc4c74, 4), (const, 0xd6, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7c251c | 218 |
| expr_437 | ExprNode | (ram, 0xdc4cab, 1) (ram, 0xdc4cab, 1), (const, 0xd6, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7c251c | 219 |
| expr_439 | ExprNode | (ram, 0xdc4cb0, 4) (ram, 0xdc4cb0, 4), (const, 0xd6, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7c251c | 220 |
| expr_441 | ExprNode | (ram, 0xdc4cb4, 1) (ram, 0xdc4cb4, 1), (const, 0xd6, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7c251c | 221 |
| expr_443 | ExprNode | (ram, 0xdc4cb8, 8) (ram, 0xdc4cb8, 8), (const, 0xd6, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7c251c | 222 |
| expr_445 | ExprNode | (ram, 0xdc4cc0, 4) (ram, 0xdc4cc0, 4), (const, 0xd6, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7c2520 | 223 |
| expr_447 | ExprNode | (unique, 0x48f00, 4) (ram, 0xdc4ba8, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7c2524 | 224 |
| expr_449 | ExprNode | (ram, 0xdc4ba0, 4) (ram, 0xdc4ba0, 8), (const, 0x0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7c2524 | 225 |
| expr_451 | ExprNode | (ram, 0xdc4ba4, 4) (ram, 0xdc4ba0, 8), (const, 0x4, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7c2524 | 226 |
| expr_453 | ExprNode | (register, 0x4048, 8) (register, 0x404c, 4), (register, 0x4048, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7c2524 | 227 |
| expr_455 | ExprNode | (register, 0x4048, 4) (ram, 0xdc4ba0, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7c2524 | 228 |
| expr_457 | ExprNode | (register, 0x404c, 4) (ram, 0xdc4ba4, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7c252c | 229 |
| expr_459 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7c2530 | 230 |
| expr_461 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7c2534 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x3f000000, 4) | — | — |
| stmt_464 | StmtNode | call | 0x7c253c | 232 |
| expr_465 | ExprNode | (register, 0x4000, 1) (ram, 0x329520, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_466 | StmtNode | assignment | 0x7c253c | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4048, 8), (const, 0xf6, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7c253c | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x48f00, 4), (const, 0xf6, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7c253c | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xf6, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7c253c | 236 |
| expr_473 | ExprNode | (ram, 0xdc4b18, 8) (ram, 0xdc4b18, 8), (const, 0xf6, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7c253c | 237 |
| expr_475 | ExprNode | (ram, 0xdc4b20, 4) (ram, 0xdc4b20, 4), (const, 0xf6, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7c253c | 238 |
| expr_477 | ExprNode | (ram, 0xdc4b57, 1) (ram, 0xdc4b57, 1), (const, 0xf6, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7c253c | 239 |
| expr_479 | ExprNode | (ram, 0xdc4b5c, 8) (ram, 0xdc4b5c, 8), (const, 0xf6, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c2414 | if ((ram, 0xdc4b57, 1)) goto (ram, 0x7c248c, 1) |  | (ram, 0x7c248c, 1), (ram, 0xdc4b57, 1) | inferred |
| 1 | 0x7c2418 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x7c2424 | (ram, 0x3281a0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (r... | inferred |
| 3 | 0x7c2424 | (ram, 0xdc4b18, 8) = indirect((ram, 0xdc4b18, 8), (const, 0x2a, 4)) | (ram, 0xdc4b18, 8) | (ram, 0xdc4b18, 8), (const, 0x2a, 4) | inferred |
| 4 | 0x7c2424 | (ram, 0xdc4b20, 4) = indirect((ram, 0xdc4b20, 4), (const, 0x2a, 4)) | (ram, 0xdc4b20, 4) | (ram, 0xdc4b20, 4), (const, 0x2a, 4) | inferred |
| 5 | 0x7c2424 | (ram, 0xdc4b57, 1) = indirect((ram, 0xdc4b57, 1), (const, 0x2a, 4)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (const, 0x2a, 4) | inferred |
| 6 | 0x7c2424 | (ram, 0xdc4b5c, 8) = indirect((ram, 0xdc4b5c, 8), (const, 0x2a, 4)) | (ram, 0xdc4b5c, 8) | (ram, 0xdc4b5c, 8), (const, 0x2a, 4) | inferred |
| 7 | 0x7c2424 | (ram, 0xdc4b64, 4) = indirect((ram, 0xdc4b64, 4), (const, 0x2a, 4)) | (ram, 0xdc4b64, 4) | (ram, 0xdc4b64, 4), (const, 0x2a, 4) | inferred |
| 8 | 0x7c2424 | (ram, 0xdc4b9b, 1) = indirect((ram, 0xdc4b9b, 1), (const, 0x2a, 4)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (const, 0x2a, 4) | inferred |
| 9 | 0x7c2424 | (ram, 0xdc4ba0, 8) = indirect((ram, 0xdc4ba0, 8), (const, 0x2a, 4)) | (ram, 0xdc4ba0, 8) | (ram, 0xdc4ba0, 8), (const, 0x2a, 4) | inferred |
| 10 | 0x7c2424 | (ram, 0xdc4ba8, 4) = indirect((ram, 0xdc4ba8, 4), (const, 0x2a, 4)) | (ram, 0xdc4ba8, 4) | (ram, 0xdc4ba8, 4), (const, 0x2a, 4) | inferred |
| 11 | 0x7c2424 | (ram, 0xdc4bdf, 1) = indirect((ram, 0xdc4bdf, 1), (const, 0x2a, 4)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (const, 0x2a, 4) | inferred |
| 12 | 0x7c2424 | (ram, 0xdc4be4, 8) = indirect((ram, 0xdc4be4, 8), (const, 0x2a, 4)) | (ram, 0xdc4be4, 8) | (ram, 0xdc4be4, 8), (const, 0x2a, 4) | inferred |
| 13 | 0x7c2424 | (ram, 0xdc4bec, 4) = indirect((ram, 0xdc4bec, 4), (const, 0x2a, 4)) | (ram, 0xdc4bec, 4) | (ram, 0xdc4bec, 4), (const, 0x2a, 4) | inferred |
| 14 | 0x7c2424 | (ram, 0xdc4c23, 1) = indirect((ram, 0xdc4c23, 1), (const, 0x2a, 4)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (const, 0x2a, 4) | inferred |
| 15 | 0x7c2424 | (ram, 0xdc4c28, 8) = indirect((ram, 0xdc4c28, 8), (const, 0x2a, 4)) | (ram, 0xdc4c28, 8) | (ram, 0xdc4c28, 8), (const, 0x2a, 4) | inferred |
| 16 | 0x7c2424 | (ram, 0xdc4c30, 4) = indirect((ram, 0xdc4c30, 4), (const, 0x2a, 4)) | (ram, 0xdc4c30, 4) | (ram, 0xdc4c30, 4), (const, 0x2a, 4) | inferred |
| 17 | 0x7c2424 | (ram, 0xdc4c67, 1) = indirect((ram, 0xdc4c67, 1), (const, 0x2a, 4)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (const, 0x2a, 4) | inferred |
| 18 | 0x7c2424 | (ram, 0xdc4c6c, 8) = indirect((ram, 0xdc4c6c, 8), (const, 0x2a, 4)) | (ram, 0xdc4c6c, 8) | (ram, 0xdc4c6c, 8), (const, 0x2a, 4) | inferred |
| 19 | 0x7c2424 | (ram, 0xdc4c74, 4) = indirect((ram, 0xdc4c74, 4), (const, 0x2a, 4)) | (ram, 0xdc4c74, 4) | (ram, 0xdc4c74, 4), (const, 0x2a, 4) | inferred |
| 20 | 0x7c2424 | (ram, 0xdc4cab, 1) = indirect((ram, 0xdc4cab, 1), (const, 0x2a, 4)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (const, 0x2a, 4) | inferred |
| 21 | 0x7c2424 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x2a, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x2a, 4) | inferred |
| 22 | 0x7c2424 | (ram, 0xdc4cb4, 1) = indirect((ram, 0xdc4cb4, 1), (const, 0x2a, 4)) | (ram, 0xdc4cb4, 1) | (ram, 0xdc4cb4, 1), (const, 0x2a, 4) | inferred |
| 23 | 0x7c2424 | (ram, 0xdc4cb8, 8) = indirect((ram, 0xdc4cb8, 8), (const, 0x2a, 4)) | (ram, 0xdc4cb8, 8) | (ram, 0xdc4cb8, 8), (const, 0x2a, 4) | inferred |
| 24 | 0x7c2424 | (ram, 0xdc4cc0, 4) = indirect((ram, 0xdc4cc0, 4), (const, 0x2a, 4)) | (ram, 0xdc4cc0, 4) | (ram, 0xdc4cc0, 4), (const, 0x2a, 4) | inferred |
| 25 | 0x7c2428 | (unique, 0x48f00, 4) = copy((ram, 0xdc4b20, 4)) | (unique, 0x48f00, 4) | (ram, 0xdc4b20, 4) | inferred |
| 26 | 0x7c242c | (ram, 0xdc4b18, 4) = subpiece((ram, 0xdc4b18, 8), (const, 0x0, 4)) | (ram, 0xdc4b18, 4) | (ram, 0xdc4b18, 8), (const, 0x0, 4) | inferred |
| 27 | 0x7c242c | (ram, 0xdc4b1c, 4) = subpiece((ram, 0xdc4b18, 8), (const, 0x4, 4)) | (ram, 0xdc4b1c, 4) | (ram, 0xdc4b18, 8), (const, 0x4, 4) | inferred |
| 28 | 0x7c242c | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 29 | 0x7c242c | (register, 0x4048, 4) = copy((ram, 0xdc4b18, 4)) | (register, 0x4048, 4) | (ram, 0xdc4b18, 4) | inferred |
| 30 | 0x7c242c | (register, 0x404c, 4) = copy((ram, 0xdc4b1c, 4)) | (register, 0x404c, 4) | (ram, 0xdc4b1c, 4) | inferred |
| 31 | 0x7c2434 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 32 | 0x7c2438 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 33 | 0x7c243c | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x3f000000, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x3f000000, 4) | inferred |
| 34 | 0x7c2444 | (register, 0x4000, 1) = (ram, 0x329520, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x329520, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 35 | 0x7c2444 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4048, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4048, 8), (const, 0x4a, 4) | inferred |
| 36 | 0x7c2444 | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x48f00, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x48f00, 4), (const, 0x4a, 4) | inferred |
| 37 | 0x7c2444 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x4a, 4) | inferred |
| 38 | 0x7c2444 | (ram, 0xdc4b18, 8) = indirect((ram, 0xdc4b18, 8), (const, 0x4a, 4)) | (ram, 0xdc4b18, 8) | (ram, 0xdc4b18, 8), (const, 0x4a, 4) | inferred |
| 39 | 0x7c2444 | (ram, 0xdc4b20, 4) = indirect((ram, 0xdc4b20, 4), (const, 0x4a, 4)) | (ram, 0xdc4b20, 4) | (ram, 0xdc4b20, 4), (const, 0x4a, 4) | inferred |
| 40 | 0x7c2444 | (ram, 0xdc4b57, 1) = indirect((ram, 0xdc4b57, 1), (const, 0x4a, 4)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (const, 0x4a, 4) | inferred |
| 41 | 0x7c2444 | (ram, 0xdc4b5c, 8) = indirect((ram, 0xdc4b5c, 8), (const, 0x4a, 4)) | (ram, 0xdc4b5c, 8) | (ram, 0xdc4b5c, 8), (const, 0x4a, 4) | inferred |
| 42 | 0x7c2444 | (ram, 0xdc4b64, 4) = indirect((ram, 0xdc4b64, 4), (const, 0x4a, 4)) | (ram, 0xdc4b64, 4) | (ram, 0xdc4b64, 4), (const, 0x4a, 4) | inferred |
| 43 | 0x7c2444 | (ram, 0xdc4b9b, 1) = indirect((ram, 0xdc4b9b, 1), (const, 0x4a, 4)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (const, 0x4a, 4) | inferred |
| 44 | 0x7c2444 | (ram, 0xdc4ba0, 8) = indirect((ram, 0xdc4ba0, 8), (const, 0x4a, 4)) | (ram, 0xdc4ba0, 8) | (ram, 0xdc4ba0, 8), (const, 0x4a, 4) | inferred |
| 45 | 0x7c2444 | (ram, 0xdc4ba8, 4) = indirect((ram, 0xdc4ba8, 4), (const, 0x4a, 4)) | (ram, 0xdc4ba8, 4) | (ram, 0xdc4ba8, 4), (const, 0x4a, 4) | inferred |
| 46 | 0x7c2444 | (ram, 0xdc4bdf, 1) = indirect((ram, 0xdc4bdf, 1), (const, 0x4a, 4)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (const, 0x4a, 4) | inferred |
| 47 | 0x7c2444 | (ram, 0xdc4be4, 8) = indirect((ram, 0xdc4be4, 8), (const, 0x4a, 4)) | (ram, 0xdc4be4, 8) | (ram, 0xdc4be4, 8), (const, 0x4a, 4) | inferred |
| 48 | 0x7c2444 | (ram, 0xdc4bec, 4) = indirect((ram, 0xdc4bec, 4), (const, 0x4a, 4)) | (ram, 0xdc4bec, 4) | (ram, 0xdc4bec, 4), (const, 0x4a, 4) | inferred |
| 49 | 0x7c2444 | (ram, 0xdc4c23, 1) = indirect((ram, 0xdc4c23, 1), (const, 0x4a, 4)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (const, 0x4a, 4) | inferred |
| 50 | 0x7c2444 | (ram, 0xdc4c28, 8) = indirect((ram, 0xdc4c28, 8), (const, 0x4a, 4)) | (ram, 0xdc4c28, 8) | (ram, 0xdc4c28, 8), (const, 0x4a, 4) | inferred |
| 51 | 0x7c2444 | (ram, 0xdc4c30, 4) = indirect((ram, 0xdc4c30, 4), (const, 0x4a, 4)) | (ram, 0xdc4c30, 4) | (ram, 0xdc4c30, 4), (const, 0x4a, 4) | inferred |
| 52 | 0x7c2444 | (ram, 0xdc4c67, 1) = indirect((ram, 0xdc4c67, 1), (const, 0x4a, 4)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (const, 0x4a, 4) | inferred |
| 53 | 0x7c2444 | (ram, 0xdc4c6c, 8) = indirect((ram, 0xdc4c6c, 8), (const, 0x4a, 4)) | (ram, 0xdc4c6c, 8) | (ram, 0xdc4c6c, 8), (const, 0x4a, 4) | inferred |
| 54 | 0x7c2444 | (ram, 0xdc4c74, 4) = indirect((ram, 0xdc4c74, 4), (const, 0x4a, 4)) | (ram, 0xdc4c74, 4) | (ram, 0xdc4c74, 4), (const, 0x4a, 4) | inferred |
| 55 | 0x7c2444 | (ram, 0xdc4cab, 1) = indirect((ram, 0xdc4cab, 1), (const, 0x4a, 4)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (const, 0x4a, 4) | inferred |
| 56 | 0x7c2444 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x4a, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x4a, 4) | inferred |
| 57 | 0x7c2444 | (ram, 0xdc4cb4, 1) = indirect((ram, 0xdc4cb4, 1), (const, 0x4a, 4)) | (ram, 0xdc4cb4, 1) | (ram, 0xdc4cb4, 1), (const, 0x4a, 4) | inferred |
| 58 | 0x7c2444 | (ram, 0xdc4cb8, 8) = indirect((ram, 0xdc4cb8, 8), (const, 0x4a, 4)) | (ram, 0xdc4cb8, 8) | (ram, 0xdc4cb8, 8), (const, 0x4a, 4) | inferred |
| 59 | 0x7c2444 | (ram, 0xdc4cc0, 4) = indirect((ram, 0xdc4cc0, 4), (const, 0x4a, 4)) | (ram, 0xdc4cc0, 4) | (ram, 0xdc4cc0, 4), (const, 0x4a, 4) | inferred |
| 60 | 0x7c2448 | if ((register, 0x4000, 1)) goto (ram, 0x7c248c, 1) |  | (ram, 0x7c248c, 1), (register, 0x4000, 1) | inferred |
| 61 | 0x7c2470 | (ram, 0xdc4cb4, 1) = copy((const, 0x1, 1)) | (ram, 0xdc4cb4, 1) | (const, 0x1, 1) | inferred |
| 62 | 0x7c2474 | (ram, 0xdc4cc0, 4) = copy((ram, 0xdc4b20, 4)) | (ram, 0xdc4cc0, 4) | (ram, 0xdc4b20, 4) | inferred |
| 63 | 0x7c247c | (ram, 0xdc4b18, 4) = subpiece((ram, 0xdc4b18, 8), (const, 0x0, 4)) | (ram, 0xdc4b18, 4) | (ram, 0xdc4b18, 8), (const, 0x0, 4) | inferred |
| 64 | 0x7c247c | (ram, 0xdc4b1c, 4) = subpiece((ram, 0xdc4b18, 8), (const, 0x4, 4)) | (ram, 0xdc4b1c, 4) | (ram, 0xdc4b18, 8), (const, 0x4, 4) | inferred |
| 65 | 0x7c247c | (ram, 0xdc4cb8, 8) = piece((ram, 0xdc4cbc, 4), (ram, 0xdc4cb8, 4)) | (ram, 0xdc4cb8, 8) | (ram, 0xdc4cbc, 4), (ram, 0xdc4cb8, 4) | inferred |
| 66 | 0x7c247c | (ram, 0xdc4cb8, 4) = copy((ram, 0xdc4b18, 4)) | (ram, 0xdc4cb8, 4) | (ram, 0xdc4b18, 4) | inferred |
| 67 | 0x7c247c | (ram, 0xdc4cbc, 4) = copy((ram, 0xdc4b1c, 4)) | (ram, 0xdc4cbc, 4) | (ram, 0xdc4b1c, 4) | inferred |
| 68 | 0x7c2480 | (ram, 0xdc4b57, 1) = copy((const, 0x0, 1)) | (ram, 0xdc4b57, 1) | (const, 0x0, 1) | inferred |
| 69 | 0x7c2484 | (unique, 0x78c00, 4) = (ram, 0xdc4cb0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xdc4cb0, 4), (const, 0xffffffff, 4) | exact |
| 70 | 0x7c248c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 71 | 0x7c248c | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 72 | 0x7c248c | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (st... | inferred |
| 73 | 0x7c248c | (ram, 0xdc4b18, 8) = phi((ram, 0xdc4b18, 8), (ram, 0xdc4b18, 8), (ram, 0xdc4b18, 8)) | (ram, 0xdc4b18, 8) | (ram, 0xdc4b18, 8), (ram, 0xdc4b18, 8), (ram, 0xdc4b18, 8) | inferred |
| 74 | 0x7c248c | (ram, 0xdc4b20, 4) = phi((ram, 0xdc4b20, 4), (ram, 0xdc4b20, 4), (ram, 0xdc4b20, 4)) | (ram, 0xdc4b20, 4) | (ram, 0xdc4b20, 4), (ram, 0xdc4b20, 4), (ram, 0xdc4b20, 4) | inferred |
| 75 | 0x7c248c | (ram, 0xdc4b57, 1) = phi((ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1) | inferred |
| 76 | 0x7c248c | (ram, 0xdc4b5c, 8) = phi((ram, 0xdc4b5c, 8), (ram, 0xdc4b5c, 8), (ram, 0xdc4b5c, 8)) | (ram, 0xdc4b5c, 8) | (ram, 0xdc4b5c, 8), (ram, 0xdc4b5c, 8), (ram, 0xdc4b5c, 8) | inferred |
| 77 | 0x7c248c | (ram, 0xdc4b64, 4) = phi((ram, 0xdc4b64, 4), (ram, 0xdc4b64, 4), (ram, 0xdc4b64, 4)) | (ram, 0xdc4b64, 4) | (ram, 0xdc4b64, 4), (ram, 0xdc4b64, 4), (ram, 0xdc4b64, 4) | inferred |
| 78 | 0x7c248c | (ram, 0xdc4b9b, 1) = phi((ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1) | inferred |
| 79 | 0x7c248c | (ram, 0xdc4ba0, 8) = phi((ram, 0xdc4ba0, 8), (ram, 0xdc4ba0, 8), (ram, 0xdc4ba0, 8)) | (ram, 0xdc4ba0, 8) | (ram, 0xdc4ba0, 8), (ram, 0xdc4ba0, 8), (ram, 0xdc4ba0, 8) | inferred |
| 80 | 0x7c248c | (ram, 0xdc4ba8, 4) = phi((ram, 0xdc4ba8, 4), (ram, 0xdc4ba8, 4), (ram, 0xdc4ba8, 4)) | (ram, 0xdc4ba8, 4) | (ram, 0xdc4ba8, 4), (ram, 0xdc4ba8, 4), (ram, 0xdc4ba8, 4) | inferred |
| 81 | 0x7c248c | (ram, 0xdc4bdf, 1) = phi((ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1) | inferred |
| 82 | 0x7c248c | (ram, 0xdc4be4, 8) = phi((ram, 0xdc4be4, 8), (ram, 0xdc4be4, 8), (ram, 0xdc4be4, 8)) | (ram, 0xdc4be4, 8) | (ram, 0xdc4be4, 8), (ram, 0xdc4be4, 8), (ram, 0xdc4be4, 8) | inferred |
| 83 | 0x7c248c | (ram, 0xdc4bec, 4) = phi((ram, 0xdc4bec, 4), (ram, 0xdc4bec, 4), (ram, 0xdc4bec, 4)) | (ram, 0xdc4bec, 4) | (ram, 0xdc4bec, 4), (ram, 0xdc4bec, 4), (ram, 0xdc4bec, 4) | inferred |
| 84 | 0x7c248c | (ram, 0xdc4c23, 1) = phi((ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1) | inferred |
| 85 | 0x7c248c | (ram, 0xdc4c28, 8) = phi((ram, 0xdc4c28, 8), (ram, 0xdc4c28, 8), (ram, 0xdc4c28, 8)) | (ram, 0xdc4c28, 8) | (ram, 0xdc4c28, 8), (ram, 0xdc4c28, 8), (ram, 0xdc4c28, 8) | inferred |
| 86 | 0x7c248c | (ram, 0xdc4c30, 4) = phi((ram, 0xdc4c30, 4), (ram, 0xdc4c30, 4), (ram, 0xdc4c30, 4)) | (ram, 0xdc4c30, 4) | (ram, 0xdc4c30, 4), (ram, 0xdc4c30, 4), (ram, 0xdc4c30, 4) | inferred |
| 87 | 0x7c248c | (ram, 0xdc4c67, 1) = phi((ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1) | inferred |
| 88 | 0x7c248c | (ram, 0xdc4c6c, 8) = phi((ram, 0xdc4c6c, 8), (ram, 0xdc4c6c, 8), (ram, 0xdc4c6c, 8)) | (ram, 0xdc4c6c, 8) | (ram, 0xdc4c6c, 8), (ram, 0xdc4c6c, 8), (ram, 0xdc4c6c, 8) | inferred |
| 89 | 0x7c248c | (ram, 0xdc4c74, 4) = phi((ram, 0xdc4c74, 4), (ram, 0xdc4c74, 4), (ram, 0xdc4c74, 4)) | (ram, 0xdc4c74, 4) | (ram, 0xdc4c74, 4), (ram, 0xdc4c74, 4), (ram, 0xdc4c74, 4) | inferred |
| 90 | 0x7c248c | (ram, 0xdc4cab, 1) = phi((ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1) | inferred |
| 91 | 0x7c248c | (ram, 0xdc4cb0, 4) = phi((ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4), (unique, 0x78c00, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4), (unique, 0x78c00, 4) | inferred |
| 92 | 0x7c248c | (ram, 0xdc4cb4, 1) = phi((ram, 0xdc4cb4, 1), (ram, 0xdc4cb4, 1), (ram, 0xdc4cb4, 1)) | (ram, 0xdc4cb4, 1) | (ram, 0xdc4cb4, 1), (ram, 0xdc4cb4, 1), (ram, 0xdc4cb4, 1) | inferred |
| 93 | 0x7c248c | (ram, 0xdc4cb8, 8) = phi((ram, 0xdc4cb8, 8), (ram, 0xdc4cb8, 8), (ram, 0xdc4cb8, 8)) | (ram, 0xdc4cb8, 8) | (ram, 0xdc4cb8, 8), (ram, 0xdc4cb8, 8), (ram, 0xdc4cb8, 8) | inferred |
| 94 | 0x7c248c | (ram, 0xdc4cc0, 4) = phi((ram, 0xdc4cc0, 4), (ram, 0xdc4cc0, 4), (ram, 0xdc4cc0, 4)) | (ram, 0xdc4cc0, 4) | (ram, 0xdc4cc0, 4), (ram, 0xdc4cc0, 4), (ram, 0xdc4cc0, 4) | inferred |
| 95 | 0x7c2490 | (unique, 0x31500, 1) = int_notequal((ram, 0xdc4b9b, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xdc4b9b, 1), (const, 0x0, 1) | inferred |
| 96 | 0x7c2490 | if ((unique, 0x31500, 1)) goto (ram, 0x7c2508, 1) |  | (ram, 0x7c2508, 1), (unique, 0x31500, 1) | inferred |
| 97 | 0x7c2494 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 98 | 0x7c24a0 | (ram, 0x3281a0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (r... | inferred |
| 99 | 0x7c24a0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x80, 4) | inferred |
| 100 | 0x7c24a0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x80, 4) | inferred |
| 101 | 0x7c24a0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x80, 4) | inferred |
| 102 | 0x7c24a0 | (ram, 0xdc4b18, 8) = indirect((ram, 0xdc4b18, 8), (const, 0x80, 4)) | (ram, 0xdc4b18, 8) | (ram, 0xdc4b18, 8), (const, 0x80, 4) | inferred |
| 103 | 0x7c24a0 | (ram, 0xdc4b20, 4) = indirect((ram, 0xdc4b20, 4), (const, 0x80, 4)) | (ram, 0xdc4b20, 4) | (ram, 0xdc4b20, 4), (const, 0x80, 4) | inferred |
| 104 | 0x7c24a0 | (ram, 0xdc4b57, 1) = indirect((ram, 0xdc4b57, 1), (const, 0x80, 4)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (const, 0x80, 4) | inferred |
| 105 | 0x7c24a0 | (ram, 0xdc4b5c, 8) = indirect((ram, 0xdc4b5c, 8), (const, 0x80, 4)) | (ram, 0xdc4b5c, 8) | (ram, 0xdc4b5c, 8), (const, 0x80, 4) | inferred |
| 106 | 0x7c24a0 | (ram, 0xdc4b64, 4) = indirect((ram, 0xdc4b64, 4), (const, 0x80, 4)) | (ram, 0xdc4b64, 4) | (ram, 0xdc4b64, 4), (const, 0x80, 4) | inferred |
| 107 | 0x7c24a0 | (ram, 0xdc4b9b, 1) = indirect((ram, 0xdc4b9b, 1), (const, 0x80, 4)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (const, 0x80, 4) | inferred |
| 108 | 0x7c24a0 | (ram, 0xdc4ba0, 8) = indirect((ram, 0xdc4ba0, 8), (const, 0x80, 4)) | (ram, 0xdc4ba0, 8) | (ram, 0xdc4ba0, 8), (const, 0x80, 4) | inferred |
| 109 | 0x7c24a0 | (ram, 0xdc4ba8, 4) = indirect((ram, 0xdc4ba8, 4), (const, 0x80, 4)) | (ram, 0xdc4ba8, 4) | (ram, 0xdc4ba8, 4), (const, 0x80, 4) | inferred |
| 110 | 0x7c24a0 | (ram, 0xdc4bdf, 1) = indirect((ram, 0xdc4bdf, 1), (const, 0x80, 4)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (const, 0x80, 4) | inferred |
| 111 | 0x7c24a0 | (ram, 0xdc4be4, 8) = indirect((ram, 0xdc4be4, 8), (const, 0x80, 4)) | (ram, 0xdc4be4, 8) | (ram, 0xdc4be4, 8), (const, 0x80, 4) | inferred |
| 112 | 0x7c24a0 | (ram, 0xdc4bec, 4) = indirect((ram, 0xdc4bec, 4), (const, 0x80, 4)) | (ram, 0xdc4bec, 4) | (ram, 0xdc4bec, 4), (const, 0x80, 4) | inferred |
| 113 | 0x7c24a0 | (ram, 0xdc4c23, 1) = indirect((ram, 0xdc4c23, 1), (const, 0x80, 4)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (const, 0x80, 4) | inferred |
| 114 | 0x7c24a0 | (ram, 0xdc4c28, 8) = indirect((ram, 0xdc4c28, 8), (const, 0x80, 4)) | (ram, 0xdc4c28, 8) | (ram, 0xdc4c28, 8), (const, 0x80, 4) | inferred |
| 115 | 0x7c24a0 | (ram, 0xdc4c30, 4) = indirect((ram, 0xdc4c30, 4), (const, 0x80, 4)) | (ram, 0xdc4c30, 4) | (ram, 0xdc4c30, 4), (const, 0x80, 4) | inferred |
| 116 | 0x7c24a0 | (ram, 0xdc4c67, 1) = indirect((ram, 0xdc4c67, 1), (const, 0x80, 4)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (const, 0x80, 4) | inferred |
| 117 | 0x7c24a0 | (ram, 0xdc4c6c, 8) = indirect((ram, 0xdc4c6c, 8), (const, 0x80, 4)) | (ram, 0xdc4c6c, 8) | (ram, 0xdc4c6c, 8), (const, 0x80, 4) | inferred |
| 118 | 0x7c24a0 | (ram, 0xdc4c74, 4) = indirect((ram, 0xdc4c74, 4), (const, 0x80, 4)) | (ram, 0xdc4c74, 4) | (ram, 0xdc4c74, 4), (const, 0x80, 4) | inferred |
| 119 | 0x7c24a0 | (ram, 0xdc4cab, 1) = indirect((ram, 0xdc4cab, 1), (const, 0x80, 4)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (const, 0x80, 4) | inferred |
| 120 | 0x7c24a0 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x80, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x80, 4) | inferred |
| 121 | 0x7c24a0 | (ram, 0xdc4cb4, 1) = indirect((ram, 0xdc4cb4, 1), (const, 0x80, 4)) | (ram, 0xdc4cb4, 1) | (ram, 0xdc4cb4, 1), (const, 0x80, 4) | inferred |
| 122 | 0x7c24a0 | (ram, 0xdc4cb8, 8) = indirect((ram, 0xdc4cb8, 8), (const, 0x80, 4)) | (ram, 0xdc4cb8, 8) | (ram, 0xdc4cb8, 8), (const, 0x80, 4) | inferred |
| 123 | 0x7c24a0 | (ram, 0xdc4cc0, 4) = indirect((ram, 0xdc4cc0, 4), (const, 0x80, 4)) | (ram, 0xdc4cc0, 4) | (ram, 0xdc4cc0, 4), (const, 0x80, 4) | inferred |
| 124 | 0x7c24a4 | (unique, 0x48f00, 4) = copy((ram, 0xdc4b64, 4)) | (unique, 0x48f00, 4) | (ram, 0xdc4b64, 4) | inferred |
| 125 | 0x7c24a8 | (ram, 0xdc4b5c, 4) = subpiece((ram, 0xdc4b5c, 8), (const, 0x0, 4)) | (ram, 0xdc4b5c, 4) | (ram, 0xdc4b5c, 8), (const, 0x0, 4) | inferred |
| 126 | 0x7c24a8 | (ram, 0xdc4b60, 4) = subpiece((ram, 0xdc4b5c, 8), (const, 0x4, 4)) | (ram, 0xdc4b60, 4) | (ram, 0xdc4b5c, 8), (const, 0x4, 4) | inferred |
| 127 | 0x7c24a8 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 128 | 0x7c24a8 | (register, 0x4048, 4) = copy((ram, 0xdc4b5c, 4)) | (register, 0x4048, 4) | (ram, 0xdc4b5c, 4) | inferred |
| 129 | 0x7c24a8 | (register, 0x404c, 4) = copy((ram, 0xdc4b60, 4)) | (register, 0x404c, 4) | (ram, 0xdc4b60, 4) | inferred |
| 130 | 0x7c24b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 131 | 0x7c24b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 132 | 0x7c24b8 | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x3f000000, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x3f000000, 4) | inferred |
| 133 | 0x7c24c0 | (register, 0x4000, 1) = (ram, 0x329520, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x329520, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 134 | 0x7c24c0 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4048, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4048, 8), (const, 0xa0, 4) | inferred |
| 135 | 0x7c24c0 | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x48f00, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x48f00, 4), (const, 0xa0, 4) | inferred |
| 136 | 0x7c24c0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xa0, 4) | inferred |
| 137 | 0x7c24c0 | (ram, 0xdc4b18, 8) = indirect((ram, 0xdc4b18, 8), (const, 0xa0, 4)) | (ram, 0xdc4b18, 8) | (ram, 0xdc4b18, 8), (const, 0xa0, 4) | inferred |
| 138 | 0x7c24c0 | (ram, 0xdc4b20, 4) = indirect((ram, 0xdc4b20, 4), (const, 0xa0, 4)) | (ram, 0xdc4b20, 4) | (ram, 0xdc4b20, 4), (const, 0xa0, 4) | inferred |
| 139 | 0x7c24c0 | (ram, 0xdc4b57, 1) = indirect((ram, 0xdc4b57, 1), (const, 0xa0, 4)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (const, 0xa0, 4) | inferred |
| 140 | 0x7c24c0 | (ram, 0xdc4b5c, 8) = indirect((ram, 0xdc4b5c, 8), (const, 0xa0, 4)) | (ram, 0xdc4b5c, 8) | (ram, 0xdc4b5c, 8), (const, 0xa0, 4) | inferred |
| 141 | 0x7c24c0 | (ram, 0xdc4b64, 4) = indirect((ram, 0xdc4b64, 4), (const, 0xa0, 4)) | (ram, 0xdc4b64, 4) | (ram, 0xdc4b64, 4), (const, 0xa0, 4) | inferred |
| 142 | 0x7c24c0 | (ram, 0xdc4b9b, 1) = indirect((ram, 0xdc4b9b, 1), (const, 0xa0, 4)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (const, 0xa0, 4) | inferred |
| 143 | 0x7c24c0 | (ram, 0xdc4ba0, 8) = indirect((ram, 0xdc4ba0, 8), (const, 0xa0, 4)) | (ram, 0xdc4ba0, 8) | (ram, 0xdc4ba0, 8), (const, 0xa0, 4) | inferred |
| 144 | 0x7c24c0 | (ram, 0xdc4ba8, 4) = indirect((ram, 0xdc4ba8, 4), (const, 0xa0, 4)) | (ram, 0xdc4ba8, 4) | (ram, 0xdc4ba8, 4), (const, 0xa0, 4) | inferred |
| 145 | 0x7c24c0 | (ram, 0xdc4bdf, 1) = indirect((ram, 0xdc4bdf, 1), (const, 0xa0, 4)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (const, 0xa0, 4) | inferred |
| 146 | 0x7c24c0 | (ram, 0xdc4be4, 8) = indirect((ram, 0xdc4be4, 8), (const, 0xa0, 4)) | (ram, 0xdc4be4, 8) | (ram, 0xdc4be4, 8), (const, 0xa0, 4) | inferred |
| 147 | 0x7c24c0 | (ram, 0xdc4bec, 4) = indirect((ram, 0xdc4bec, 4), (const, 0xa0, 4)) | (ram, 0xdc4bec, 4) | (ram, 0xdc4bec, 4), (const, 0xa0, 4) | inferred |
| 148 | 0x7c24c0 | (ram, 0xdc4c23, 1) = indirect((ram, 0xdc4c23, 1), (const, 0xa0, 4)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (const, 0xa0, 4) | inferred |
| 149 | 0x7c24c0 | (ram, 0xdc4c28, 8) = indirect((ram, 0xdc4c28, 8), (const, 0xa0, 4)) | (ram, 0xdc4c28, 8) | (ram, 0xdc4c28, 8), (const, 0xa0, 4) | inferred |
| 150 | 0x7c24c0 | (ram, 0xdc4c30, 4) = indirect((ram, 0xdc4c30, 4), (const, 0xa0, 4)) | (ram, 0xdc4c30, 4) | (ram, 0xdc4c30, 4), (const, 0xa0, 4) | inferred |
| 151 | 0x7c24c0 | (ram, 0xdc4c67, 1) = indirect((ram, 0xdc4c67, 1), (const, 0xa0, 4)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (const, 0xa0, 4) | inferred |
| 152 | 0x7c24c0 | (ram, 0xdc4c6c, 8) = indirect((ram, 0xdc4c6c, 8), (const, 0xa0, 4)) | (ram, 0xdc4c6c, 8) | (ram, 0xdc4c6c, 8), (const, 0xa0, 4) | inferred |
| 153 | 0x7c24c0 | (ram, 0xdc4c74, 4) = indirect((ram, 0xdc4c74, 4), (const, 0xa0, 4)) | (ram, 0xdc4c74, 4) | (ram, 0xdc4c74, 4), (const, 0xa0, 4) | inferred |
| 154 | 0x7c24c0 | (ram, 0xdc4cab, 1) = indirect((ram, 0xdc4cab, 1), (const, 0xa0, 4)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (const, 0xa0, 4) | inferred |
| 155 | 0x7c24c0 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0xa0, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0xa0, 4) | inferred |
| 156 | 0x7c24c0 | (ram, 0xdc4cb4, 1) = indirect((ram, 0xdc4cb4, 1), (const, 0xa0, 4)) | (ram, 0xdc4cb4, 1) | (ram, 0xdc4cb4, 1), (const, 0xa0, 4) | inferred |
| 157 | 0x7c24c0 | (ram, 0xdc4cb8, 8) = indirect((ram, 0xdc4cb8, 8), (const, 0xa0, 4)) | (ram, 0xdc4cb8, 8) | (ram, 0xdc4cb8, 8), (const, 0xa0, 4) | inferred |
| 158 | 0x7c24c0 | (ram, 0xdc4cc0, 4) = indirect((ram, 0xdc4cc0, 4), (const, 0xa0, 4)) | (ram, 0xdc4cc0, 4) | (ram, 0xdc4cc0, 4), (const, 0xa0, 4) | inferred |
| 159 | 0x7c24c4 | if ((register, 0x4000, 1)) goto (ram, 0x7c2508, 1) |  | (ram, 0x7c2508, 1), (register, 0x4000, 1) | inferred |
| 160 | 0x7c24ec | (ram, 0xdc4cb4, 1) = copy((const, 0x1, 1)) | (ram, 0xdc4cb4, 1) | (const, 0x1, 1) | inferred |
| 161 | 0x7c24f0 | (ram, 0xdc4cc0, 4) = copy((ram, 0xdc4b64, 4)) | (ram, 0xdc4cc0, 4) | (ram, 0xdc4b64, 4) | inferred |
| 162 | 0x7c24f8 | (ram, 0xdc4b5c, 4) = subpiece((ram, 0xdc4b5c, 8), (const, 0x0, 4)) | (ram, 0xdc4b5c, 4) | (ram, 0xdc4b5c, 8), (const, 0x0, 4) | inferred |
| 163 | 0x7c24f8 | (ram, 0xdc4b60, 4) = subpiece((ram, 0xdc4b5c, 8), (const, 0x4, 4)) | (ram, 0xdc4b60, 4) | (ram, 0xdc4b5c, 8), (const, 0x4, 4) | inferred |
| 164 | 0x7c24f8 | (ram, 0xdc4cb8, 8) = piece((ram, 0xdc4cbc, 4), (ram, 0xdc4cb8, 4)) | (ram, 0xdc4cb8, 8) | (ram, 0xdc4cbc, 4), (ram, 0xdc4cb8, 4) | inferred |
| 165 | 0x7c24f8 | (ram, 0xdc4cb8, 4) = copy((ram, 0xdc4b5c, 4)) | (ram, 0xdc4cb8, 4) | (ram, 0xdc4b5c, 4) | inferred |
| 166 | 0x7c24f8 | (ram, 0xdc4cbc, 4) = copy((ram, 0xdc4b60, 4)) | (ram, 0xdc4cbc, 4) | (ram, 0xdc4b60, 4) | inferred |
| 167 | 0x7c24fc | (ram, 0xdc4b9b, 1) = copy((const, 0x0, 1)) | (ram, 0xdc4b9b, 1) | (const, 0x0, 1) | inferred |
| 168 | 0x7c2500 | (unique, 0x78c00, 4) = (ram, 0xdc4cb0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xdc4cb0, 4), (const, 0xffffffff, 4) | exact |
| 169 | 0x7c2508 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 170 | 0x7c2508 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 171 | 0x7c2508 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (st... | inferred |
| 172 | 0x7c2508 | (ram, 0xdc4b18, 8) = phi((ram, 0xdc4b18, 8), (ram, 0xdc4b18, 8), (ram, 0xdc4b18, 8)) | (ram, 0xdc4b18, 8) | (ram, 0xdc4b18, 8), (ram, 0xdc4b18, 8), (ram, 0xdc4b18, 8) | inferred |
| 173 | 0x7c2508 | (ram, 0xdc4b20, 4) = phi((ram, 0xdc4b20, 4), (ram, 0xdc4b20, 4), (ram, 0xdc4b20, 4)) | (ram, 0xdc4b20, 4) | (ram, 0xdc4b20, 4), (ram, 0xdc4b20, 4), (ram, 0xdc4b20, 4) | inferred |
| 174 | 0x7c2508 | (ram, 0xdc4b57, 1) = phi((ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1) | inferred |
| 175 | 0x7c2508 | (ram, 0xdc4b5c, 8) = phi((ram, 0xdc4b5c, 8), (ram, 0xdc4b5c, 8), (ram, 0xdc4b5c, 8)) | (ram, 0xdc4b5c, 8) | (ram, 0xdc4b5c, 8), (ram, 0xdc4b5c, 8), (ram, 0xdc4b5c, 8) | inferred |
| 176 | 0x7c2508 | (ram, 0xdc4b64, 4) = phi((ram, 0xdc4b64, 4), (ram, 0xdc4b64, 4), (ram, 0xdc4b64, 4)) | (ram, 0xdc4b64, 4) | (ram, 0xdc4b64, 4), (ram, 0xdc4b64, 4), (ram, 0xdc4b64, 4) | inferred |
| 177 | 0x7c2508 | (ram, 0xdc4b9b, 1) = phi((ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1) | inferred |
| 178 | 0x7c2508 | (ram, 0xdc4ba0, 8) = phi((ram, 0xdc4ba0, 8), (ram, 0xdc4ba0, 8), (ram, 0xdc4ba0, 8)) | (ram, 0xdc4ba0, 8) | (ram, 0xdc4ba0, 8), (ram, 0xdc4ba0, 8), (ram, 0xdc4ba0, 8) | inferred |
| 179 | 0x7c2508 | (ram, 0xdc4ba8, 4) = phi((ram, 0xdc4ba8, 4), (ram, 0xdc4ba8, 4), (ram, 0xdc4ba8, 4)) | (ram, 0xdc4ba8, 4) | (ram, 0xdc4ba8, 4), (ram, 0xdc4ba8, 4), (ram, 0xdc4ba8, 4) | inferred |
| 180 | 0x7c2508 | (ram, 0xdc4bdf, 1) = phi((ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1) | inferred |
| 181 | 0x7c2508 | (ram, 0xdc4be4, 8) = phi((ram, 0xdc4be4, 8), (ram, 0xdc4be4, 8), (ram, 0xdc4be4, 8)) | (ram, 0xdc4be4, 8) | (ram, 0xdc4be4, 8), (ram, 0xdc4be4, 8), (ram, 0xdc4be4, 8) | inferred |
| 182 | 0x7c2508 | (ram, 0xdc4bec, 4) = phi((ram, 0xdc4bec, 4), (ram, 0xdc4bec, 4), (ram, 0xdc4bec, 4)) | (ram, 0xdc4bec, 4) | (ram, 0xdc4bec, 4), (ram, 0xdc4bec, 4), (ram, 0xdc4bec, 4) | inferred |
| 183 | 0x7c2508 | (ram, 0xdc4c23, 1) = phi((ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1) | inferred |
| 184 | 0x7c2508 | (ram, 0xdc4c28, 8) = phi((ram, 0xdc4c28, 8), (ram, 0xdc4c28, 8), (ram, 0xdc4c28, 8)) | (ram, 0xdc4c28, 8) | (ram, 0xdc4c28, 8), (ram, 0xdc4c28, 8), (ram, 0xdc4c28, 8) | inferred |
| 185 | 0x7c2508 | (ram, 0xdc4c30, 4) = phi((ram, 0xdc4c30, 4), (ram, 0xdc4c30, 4), (ram, 0xdc4c30, 4)) | (ram, 0xdc4c30, 4) | (ram, 0xdc4c30, 4), (ram, 0xdc4c30, 4), (ram, 0xdc4c30, 4) | inferred |
| 186 | 0x7c2508 | (ram, 0xdc4c67, 1) = phi((ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1) | inferred |
| 187 | 0x7c2508 | (ram, 0xdc4c6c, 8) = phi((ram, 0xdc4c6c, 8), (ram, 0xdc4c6c, 8), (ram, 0xdc4c6c, 8)) | (ram, 0xdc4c6c, 8) | (ram, 0xdc4c6c, 8), (ram, 0xdc4c6c, 8), (ram, 0xdc4c6c, 8) | inferred |
| 188 | 0x7c2508 | (ram, 0xdc4c74, 4) = phi((ram, 0xdc4c74, 4), (ram, 0xdc4c74, 4), (ram, 0xdc4c74, 4)) | (ram, 0xdc4c74, 4) | (ram, 0xdc4c74, 4), (ram, 0xdc4c74, 4), (ram, 0xdc4c74, 4) | inferred |
| 189 | 0x7c2508 | (ram, 0xdc4cab, 1) = phi((ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1) | inferred |
| 190 | 0x7c2508 | (ram, 0xdc4cb0, 4) = phi((ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4), (unique, 0x78c00, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4), (unique, 0x78c00, 4) | inferred |
| 191 | 0x7c2508 | (ram, 0xdc4cb4, 1) = phi((ram, 0xdc4cb4, 1), (ram, 0xdc4cb4, 1), (ram, 0xdc4cb4, 1)) | (ram, 0xdc4cb4, 1) | (ram, 0xdc4cb4, 1), (ram, 0xdc4cb4, 1), (ram, 0xdc4cb4, 1) | inferred |
| 192 | 0x7c2508 | (ram, 0xdc4cb8, 8) = phi((ram, 0xdc4cb8, 8), (ram, 0xdc4cb8, 8), (ram, 0xdc4cb8, 8)) | (ram, 0xdc4cb8, 8) | (ram, 0xdc4cb8, 8), (ram, 0xdc4cb8, 8), (ram, 0xdc4cb8, 8) | inferred |
| 193 | 0x7c2508 | (ram, 0xdc4cc0, 4) = phi((ram, 0xdc4cc0, 4), (ram, 0xdc4cc0, 4), (ram, 0xdc4cc0, 4)) | (ram, 0xdc4cc0, 4) | (ram, 0xdc4cc0, 4), (ram, 0xdc4cc0, 4), (ram, 0xdc4cc0, 4) | inferred |
| 194 | 0x7c250c | (unique, 0x31500, 1) = int_notequal((ram, 0xdc4bdf, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xdc4bdf, 1), (const, 0x0, 1) | inferred |
| 195 | 0x7c250c | if ((unique, 0x31500, 1)) goto (ram, 0x7c2584, 1) |  | (ram, 0x7c2584, 1), (unique, 0x31500, 1) | inferred |
| 196 | 0x7c2510 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 197 | 0x7c251c | (ram, 0x3281a0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (r... | inferred |
| 198 | 0x7c251c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd6, 4) | inferred |
| 199 | 0x7c251c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xd6, 4) | inferred |
| 200 | 0x7c251c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xd6, 4) | inferred |
| 201 | 0x7c251c | (ram, 0xdc4b18, 8) = indirect((ram, 0xdc4b18, 8), (const, 0xd6, 4)) | (ram, 0xdc4b18, 8) | (ram, 0xdc4b18, 8), (const, 0xd6, 4) | inferred |
| 202 | 0x7c251c | (ram, 0xdc4b20, 4) = indirect((ram, 0xdc4b20, 4), (const, 0xd6, 4)) | (ram, 0xdc4b20, 4) | (ram, 0xdc4b20, 4), (const, 0xd6, 4) | inferred |
| 203 | 0x7c251c | (ram, 0xdc4b57, 1) = indirect((ram, 0xdc4b57, 1), (const, 0xd6, 4)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (const, 0xd6, 4) | inferred |
| 204 | 0x7c251c | (ram, 0xdc4b5c, 8) = indirect((ram, 0xdc4b5c, 8), (const, 0xd6, 4)) | (ram, 0xdc4b5c, 8) | (ram, 0xdc4b5c, 8), (const, 0xd6, 4) | inferred |
| 205 | 0x7c251c | (ram, 0xdc4b64, 4) = indirect((ram, 0xdc4b64, 4), (const, 0xd6, 4)) | (ram, 0xdc4b64, 4) | (ram, 0xdc4b64, 4), (const, 0xd6, 4) | inferred |
| 206 | 0x7c251c | (ram, 0xdc4b9b, 1) = indirect((ram, 0xdc4b9b, 1), (const, 0xd6, 4)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (const, 0xd6, 4) | inferred |
| 207 | 0x7c251c | (ram, 0xdc4ba0, 8) = indirect((ram, 0xdc4ba0, 8), (const, 0xd6, 4)) | (ram, 0xdc4ba0, 8) | (ram, 0xdc4ba0, 8), (const, 0xd6, 4) | inferred |
| 208 | 0x7c251c | (ram, 0xdc4ba8, 4) = indirect((ram, 0xdc4ba8, 4), (const, 0xd6, 4)) | (ram, 0xdc4ba8, 4) | (ram, 0xdc4ba8, 4), (const, 0xd6, 4) | inferred |
| 209 | 0x7c251c | (ram, 0xdc4bdf, 1) = indirect((ram, 0xdc4bdf, 1), (const, 0xd6, 4)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (const, 0xd6, 4) | inferred |
| 210 | 0x7c251c | (ram, 0xdc4be4, 8) = indirect((ram, 0xdc4be4, 8), (const, 0xd6, 4)) | (ram, 0xdc4be4, 8) | (ram, 0xdc4be4, 8), (const, 0xd6, 4) | inferred |
| 211 | 0x7c251c | (ram, 0xdc4bec, 4) = indirect((ram, 0xdc4bec, 4), (const, 0xd6, 4)) | (ram, 0xdc4bec, 4) | (ram, 0xdc4bec, 4), (const, 0xd6, 4) | inferred |
| 212 | 0x7c251c | (ram, 0xdc4c23, 1) = indirect((ram, 0xdc4c23, 1), (const, 0xd6, 4)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (const, 0xd6, 4) | inferred |
| 213 | 0x7c251c | (ram, 0xdc4c28, 8) = indirect((ram, 0xdc4c28, 8), (const, 0xd6, 4)) | (ram, 0xdc4c28, 8) | (ram, 0xdc4c28, 8), (const, 0xd6, 4) | inferred |
| 214 | 0x7c251c | (ram, 0xdc4c30, 4) = indirect((ram, 0xdc4c30, 4), (const, 0xd6, 4)) | (ram, 0xdc4c30, 4) | (ram, 0xdc4c30, 4), (const, 0xd6, 4) | inferred |
| 215 | 0x7c251c | (ram, 0xdc4c67, 1) = indirect((ram, 0xdc4c67, 1), (const, 0xd6, 4)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (const, 0xd6, 4) | inferred |
| 216 | 0x7c251c | (ram, 0xdc4c6c, 8) = indirect((ram, 0xdc4c6c, 8), (const, 0xd6, 4)) | (ram, 0xdc4c6c, 8) | (ram, 0xdc4c6c, 8), (const, 0xd6, 4) | inferred |
| 217 | 0x7c251c | (ram, 0xdc4c74, 4) = indirect((ram, 0xdc4c74, 4), (const, 0xd6, 4)) | (ram, 0xdc4c74, 4) | (ram, 0xdc4c74, 4), (const, 0xd6, 4) | inferred |
| 218 | 0x7c251c | (ram, 0xdc4cab, 1) = indirect((ram, 0xdc4cab, 1), (const, 0xd6, 4)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (const, 0xd6, 4) | inferred |
| 219 | 0x7c251c | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0xd6, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0xd6, 4) | inferred |
| 220 | 0x7c251c | (ram, 0xdc4cb4, 1) = indirect((ram, 0xdc4cb4, 1), (const, 0xd6, 4)) | (ram, 0xdc4cb4, 1) | (ram, 0xdc4cb4, 1), (const, 0xd6, 4) | inferred |
| 221 | 0x7c251c | (ram, 0xdc4cb8, 8) = indirect((ram, 0xdc4cb8, 8), (const, 0xd6, 4)) | (ram, 0xdc4cb8, 8) | (ram, 0xdc4cb8, 8), (const, 0xd6, 4) | inferred |
| 222 | 0x7c251c | (ram, 0xdc4cc0, 4) = indirect((ram, 0xdc4cc0, 4), (const, 0xd6, 4)) | (ram, 0xdc4cc0, 4) | (ram, 0xdc4cc0, 4), (const, 0xd6, 4) | inferred |
| 223 | 0x7c2520 | (unique, 0x48f00, 4) = copy((ram, 0xdc4ba8, 4)) | (unique, 0x48f00, 4) | (ram, 0xdc4ba8, 4) | inferred |
| 224 | 0x7c2524 | (ram, 0xdc4ba0, 4) = subpiece((ram, 0xdc4ba0, 8), (const, 0x0, 4)) | (ram, 0xdc4ba0, 4) | (ram, 0xdc4ba0, 8), (const, 0x0, 4) | inferred |
| 225 | 0x7c2524 | (ram, 0xdc4ba4, 4) = subpiece((ram, 0xdc4ba0, 8), (const, 0x4, 4)) | (ram, 0xdc4ba4, 4) | (ram, 0xdc4ba0, 8), (const, 0x4, 4) | inferred |
| 226 | 0x7c2524 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 227 | 0x7c2524 | (register, 0x4048, 4) = copy((ram, 0xdc4ba0, 4)) | (register, 0x4048, 4) | (ram, 0xdc4ba0, 4) | inferred |
| 228 | 0x7c2524 | (register, 0x404c, 4) = copy((ram, 0xdc4ba4, 4)) | (register, 0x404c, 4) | (ram, 0xdc4ba4, 4) | inferred |
| 229 | 0x7c252c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 230 | 0x7c2530 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 231 | 0x7c2534 | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x3f000000, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x3f000000, 4) | inferred |
| 232 | 0x7c253c | (register, 0x4000, 1) = (ram, 0x329520, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x329520, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 233 | 0x7c253c | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4048, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4048, 8), (const, 0xf6, 4) | inferred |
| 234 | 0x7c253c | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x48f00, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x48f00, 4), (const, 0xf6, 4) | inferred |
| 235 | 0x7c253c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xf6, 4) | inferred |
| 236 | 0x7c253c | (ram, 0xdc4b18, 8) = indirect((ram, 0xdc4b18, 8), (const, 0xf6, 4)) | (ram, 0xdc4b18, 8) | (ram, 0xdc4b18, 8), (const, 0xf6, 4) | inferred |
| 237 | 0x7c253c | (ram, 0xdc4b20, 4) = indirect((ram, 0xdc4b20, 4), (const, 0xf6, 4)) | (ram, 0xdc4b20, 4) | (ram, 0xdc4b20, 4), (const, 0xf6, 4) | inferred |
| 238 | 0x7c253c | (ram, 0xdc4b57, 1) = indirect((ram, 0xdc4b57, 1), (const, 0xf6, 4)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (const, 0xf6, 4) | inferred |
| 239 | 0x7c253c | (ram, 0xdc4b5c, 8) = indirect((ram, 0xdc4b5c, 8), (const, 0xf6, 4)) | (ram, 0xdc4b5c, 8) | (ram, 0xdc4b5c, 8), (const, 0xf6, 4) | inferred |
| 240 | 0x7c253c | (ram, 0xdc4b64, 4) = indirect((ram, 0xdc4b64, 4), (const, 0xf6, 4)) | (ram, 0xdc4b64, 4) | (ram, 0xdc4b64, 4), (const, 0xf6, 4) | inferred |
| 241 | 0x7c253c | (ram, 0xdc4b9b, 1) = indirect((ram, 0xdc4b9b, 1), (const, 0xf6, 4)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (const, 0xf6, 4) | inferred |
| 242 | 0x7c253c | (ram, 0xdc4ba0, 8) = indirect((ram, 0xdc4ba0, 8), (const, 0xf6, 4)) | (ram, 0xdc4ba0, 8) | (ram, 0xdc4ba0, 8), (const, 0xf6, 4) | inferred |
| 243 | 0x7c253c | (ram, 0xdc4ba8, 4) = indirect((ram, 0xdc4ba8, 4), (const, 0xf6, 4)) | (ram, 0xdc4ba8, 4) | (ram, 0xdc4ba8, 4), (const, 0xf6, 4) | inferred |
| 244 | 0x7c253c | (ram, 0xdc4bdf, 1) = indirect((ram, 0xdc4bdf, 1), (const, 0xf6, 4)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (const, 0xf6, 4) | inferred |
| 245 | 0x7c253c | (ram, 0xdc4be4, 8) = indirect((ram, 0xdc4be4, 8), (const, 0xf6, 4)) | (ram, 0xdc4be4, 8) | (ram, 0xdc4be4, 8), (const, 0xf6, 4) | inferred |
| 246 | 0x7c253c | (ram, 0xdc4bec, 4) = indirect((ram, 0xdc4bec, 4), (const, 0xf6, 4)) | (ram, 0xdc4bec, 4) | (ram, 0xdc4bec, 4), (const, 0xf6, 4) | inferred |
| 247 | 0x7c253c | (ram, 0xdc4c23, 1) = indirect((ram, 0xdc4c23, 1), (const, 0xf6, 4)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (const, 0xf6, 4) | inferred |
| 248 | 0x7c253c | (ram, 0xdc4c28, 8) = indirect((ram, 0xdc4c28, 8), (const, 0xf6, 4)) | (ram, 0xdc4c28, 8) | (ram, 0xdc4c28, 8), (const, 0xf6, 4) | inferred |
| 249 | 0x7c253c | (ram, 0xdc4c30, 4) = indirect((ram, 0xdc4c30, 4), (const, 0xf6, 4)) | (ram, 0xdc4c30, 4) | (ram, 0xdc4c30, 4), (const, 0xf6, 4) | inferred |
| 250 | 0x7c253c | (ram, 0xdc4c67, 1) = indirect((ram, 0xdc4c67, 1), (const, 0xf6, 4)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (const, 0xf6, 4) | inferred |
| 251 | 0x7c253c | (ram, 0xdc4c6c, 8) = indirect((ram, 0xdc4c6c, 8), (const, 0xf6, 4)) | (ram, 0xdc4c6c, 8) | (ram, 0xdc4c6c, 8), (const, 0xf6, 4) | inferred |
| 252 | 0x7c253c | (ram, 0xdc4c74, 4) = indirect((ram, 0xdc4c74, 4), (const, 0xf6, 4)) | (ram, 0xdc4c74, 4) | (ram, 0xdc4c74, 4), (const, 0xf6, 4) | inferred |
| 253 | 0x7c253c | (ram, 0xdc4cab, 1) = indirect((ram, 0xdc4cab, 1), (const, 0xf6, 4)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (const, 0xf6, 4) | inferred |
| 254 | 0x7c253c | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0xf6, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0xf6, 4) | inferred |
| 255 | 0x7c253c | (ram, 0xdc4cb4, 1) = indirect((ram, 0xdc4cb4, 1), (const, 0xf6, 4)) | (ram, 0xdc4cb4, 1) | (ram, 0xdc4cb4, 1), (const, 0xf6, 4) | inferred |
| 256 | 0x7c253c | (ram, 0xdc4cb8, 8) = indirect((ram, 0xdc4cb8, 8), (const, 0xf6, 4)) | (ram, 0xdc4cb8, 8) | (ram, 0xdc4cb8, 8), (const, 0xf6, 4) | inferred |
| 257 | 0x7c253c | (ram, 0xdc4cc0, 4) = indirect((ram, 0xdc4cc0, 4), (const, 0xf6, 4)) | (ram, 0xdc4cc0, 4) | (ram, 0xdc4cc0, 4), (const, 0xf6, 4) | inferred |
| 258 | 0x7c2540 | if ((register, 0x4000, 1)) goto (ram, 0x7c2584, 1) |  | (ram, 0x7c2584, 1), (register, 0x4000, 1) | inferred |
| 259 | 0x7c2568 | (ram, 0xdc4cb4, 1) = copy((const, 0x1, 1)) | (ram, 0xdc4cb4, 1) | (const, 0x1, 1) | inferred |
| 260 | 0x7c256c | (ram, 0xdc4cc0, 4) = copy((ram, 0xdc4ba8, 4)) | (ram, 0xdc4cc0, 4) | (ram, 0xdc4ba8, 4) | inferred |
| 261 | 0x7c2574 | (ram, 0xdc4ba0, 4) = subpiece((ram, 0xdc4ba0, 8), (const, 0x0, 4)) | (ram, 0xdc4ba0, 4) | (ram, 0xdc4ba0, 8), (const, 0x0, 4) | inferred |
| 262 | 0x7c2574 | (ram, 0xdc4ba4, 4) = subpiece((ram, 0xdc4ba0, 8), (const, 0x4, 4)) | (ram, 0xdc4ba4, 4) | (ram, 0xdc4ba0, 8), (const, 0x4, 4) | inferred |
| 263 | 0x7c2574 | (ram, 0xdc4cb8, 8) = piece((ram, 0xdc4cbc, 4), (ram, 0xdc4cb8, 4)) | (ram, 0xdc4cb8, 8) | (ram, 0xdc4cbc, 4), (ram, 0xdc4cb8, 4) | inferred |
| 264 | 0x7c2574 | (ram, 0xdc4cb8, 4) = copy((ram, 0xdc4ba0, 4)) | (ram, 0xdc4cb8, 4) | (ram, 0xdc4ba0, 4) | inferred |
| 265 | 0x7c2574 | (ram, 0xdc4cbc, 4) = copy((ram, 0xdc4ba4, 4)) | (ram, 0xdc4cbc, 4) | (ram, 0xdc4ba4, 4) | inferred |
| 266 | 0x7c2578 | (ram, 0xdc4bdf, 1) = copy((const, 0x0, 1)) | (ram, 0xdc4bdf, 1) | (const, 0x0, 1) | inferred |
| 267 | 0x7c257c | (unique, 0x78c00, 4) = (ram, 0xdc4cb0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xdc4cb0, 4), (const, 0xffffffff, 4) | exact |
| 268 | 0x7c2584 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 269 | 0x7c2584 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 270 | 0x7c2584 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (st... | inferred |
| 271 | 0x7c2584 | (ram, 0xdc4b18, 8) = phi((ram, 0xdc4b18, 8), (ram, 0xdc4b18, 8), (ram, 0xdc4b18, 8)) | (ram, 0xdc4b18, 8) | (ram, 0xdc4b18, 8), (ram, 0xdc4b18, 8), (ram, 0xdc4b18, 8) | inferred |
| 272 | 0x7c2584 | (ram, 0xdc4b20, 4) = phi((ram, 0xdc4b20, 4), (ram, 0xdc4b20, 4), (ram, 0xdc4b20, 4)) | (ram, 0xdc4b20, 4) | (ram, 0xdc4b20, 4), (ram, 0xdc4b20, 4), (ram, 0xdc4b20, 4) | inferred |
| 273 | 0x7c2584 | (ram, 0xdc4b57, 1) = phi((ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1) | inferred |
| 274 | 0x7c2584 | (ram, 0xdc4b5c, 8) = phi((ram, 0xdc4b5c, 8), (ram, 0xdc4b5c, 8), (ram, 0xdc4b5c, 8)) | (ram, 0xdc4b5c, 8) | (ram, 0xdc4b5c, 8), (ram, 0xdc4b5c, 8), (ram, 0xdc4b5c, 8) | inferred |
| 275 | 0x7c2584 | (ram, 0xdc4b64, 4) = phi((ram, 0xdc4b64, 4), (ram, 0xdc4b64, 4), (ram, 0xdc4b64, 4)) | (ram, 0xdc4b64, 4) | (ram, 0xdc4b64, 4), (ram, 0xdc4b64, 4), (ram, 0xdc4b64, 4) | inferred |
| 276 | 0x7c2584 | (ram, 0xdc4b9b, 1) = phi((ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1) | inferred |
| 277 | 0x7c2584 | (ram, 0xdc4ba0, 8) = phi((ram, 0xdc4ba0, 8), (ram, 0xdc4ba0, 8), (ram, 0xdc4ba0, 8)) | (ram, 0xdc4ba0, 8) | (ram, 0xdc4ba0, 8), (ram, 0xdc4ba0, 8), (ram, 0xdc4ba0, 8) | inferred |
| 278 | 0x7c2584 | (ram, 0xdc4ba8, 4) = phi((ram, 0xdc4ba8, 4), (ram, 0xdc4ba8, 4), (ram, 0xdc4ba8, 4)) | (ram, 0xdc4ba8, 4) | (ram, 0xdc4ba8, 4), (ram, 0xdc4ba8, 4), (ram, 0xdc4ba8, 4) | inferred |
| 279 | 0x7c2584 | (ram, 0xdc4bdf, 1) = phi((ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1) | inferred |
| 280 | 0x7c2584 | (ram, 0xdc4be4, 8) = phi((ram, 0xdc4be4, 8), (ram, 0xdc4be4, 8), (ram, 0xdc4be4, 8)) | (ram, 0xdc4be4, 8) | (ram, 0xdc4be4, 8), (ram, 0xdc4be4, 8), (ram, 0xdc4be4, 8) | inferred |
| 281 | 0x7c2584 | (ram, 0xdc4bec, 4) = phi((ram, 0xdc4bec, 4), (ram, 0xdc4bec, 4), (ram, 0xdc4bec, 4)) | (ram, 0xdc4bec, 4) | (ram, 0xdc4bec, 4), (ram, 0xdc4bec, 4), (ram, 0xdc4bec, 4) | inferred |
| 282 | 0x7c2584 | (ram, 0xdc4c23, 1) = phi((ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1) | inferred |
| 283 | 0x7c2584 | (ram, 0xdc4c28, 8) = phi((ram, 0xdc4c28, 8), (ram, 0xdc4c28, 8), (ram, 0xdc4c28, 8)) | (ram, 0xdc4c28, 8) | (ram, 0xdc4c28, 8), (ram, 0xdc4c28, 8), (ram, 0xdc4c28, 8) | inferred |
| 284 | 0x7c2584 | (ram, 0xdc4c30, 4) = phi((ram, 0xdc4c30, 4), (ram, 0xdc4c30, 4), (ram, 0xdc4c30, 4)) | (ram, 0xdc4c30, 4) | (ram, 0xdc4c30, 4), (ram, 0xdc4c30, 4), (ram, 0xdc4c30, 4) | inferred |
| 285 | 0x7c2584 | (ram, 0xdc4c67, 1) = phi((ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1) | inferred |
| 286 | 0x7c2584 | (ram, 0xdc4c6c, 8) = phi((ram, 0xdc4c6c, 8), (ram, 0xdc4c6c, 8), (ram, 0xdc4c6c, 8)) | (ram, 0xdc4c6c, 8) | (ram, 0xdc4c6c, 8), (ram, 0xdc4c6c, 8), (ram, 0xdc4c6c, 8) | inferred |
| 287 | 0x7c2584 | (ram, 0xdc4c74, 4) = phi((ram, 0xdc4c74, 4), (ram, 0xdc4c74, 4), (ram, 0xdc4c74, 4)) | (ram, 0xdc4c74, 4) | (ram, 0xdc4c74, 4), (ram, 0xdc4c74, 4), (ram, 0xdc4c74, 4) | inferred |
| 288 | 0x7c2584 | (ram, 0xdc4cab, 1) = phi((ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1) | inferred |
| 289 | 0x7c2584 | (ram, 0xdc4cb0, 4) = phi((ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4), (unique, 0x78c00, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4), (unique, 0x78c00, 4) | inferred |
| 290 | 0x7c2584 | (ram, 0xdc4cb4, 1) = phi((ram, 0xdc4cb4, 1), (ram, 0xdc4cb4, 1), (ram, 0xdc4cb4, 1)) | (ram, 0xdc4cb4, 1) | (ram, 0xdc4cb4, 1), (ram, 0xdc4cb4, 1), (ram, 0xdc4cb4, 1) | inferred |
| 291 | 0x7c2584 | (ram, 0xdc4cb8, 8) = phi((ram, 0xdc4cb8, 8), (ram, 0xdc4cb8, 8), (ram, 0xdc4cb8, 8)) | (ram, 0xdc4cb8, 8) | (ram, 0xdc4cb8, 8), (ram, 0xdc4cb8, 8), (ram, 0xdc4cb8, 8) | inferred |
| 292 | 0x7c2584 | (ram, 0xdc4cc0, 4) = phi((ram, 0xdc4cc0, 4), (ram, 0xdc4cc0, 4), (ram, 0xdc4cc0, 4)) | (ram, 0xdc4cc0, 4) | (ram, 0xdc4cc0, 4), (ram, 0xdc4cc0, 4), (ram, 0xdc4cc0, 4) | inferred |
| 293 | 0x7c2588 | (unique, 0x31500, 1) = int_notequal((ram, 0xdc4c23, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xdc4c23, 1), (const, 0x0, 1) | inferred |
| 294 | 0x7c2588 | if ((unique, 0x31500, 1)) goto (ram, 0x7c2600, 1) |  | (ram, 0x7c2600, 1), (unique, 0x31500, 1) | inferred |
| 295 | 0x7c258c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 296 | 0x7c2598 | (ram, 0x3281a0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (r... | inferred |
| 297 | 0x7c2598 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x12c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x12c, 4) | inferred |
| 298 | 0x7c2598 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x12c, 4) | inferred |
| 299 | 0x7c2598 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x12c, 4) | inferred |
| 300 | 0x7c2598 | (ram, 0xdc4b18, 8) = indirect((ram, 0xdc4b18, 8), (const, 0x12c, 4)) | (ram, 0xdc4b18, 8) | (ram, 0xdc4b18, 8), (const, 0x12c, 4) | inferred |
| 301 | 0x7c2598 | (ram, 0xdc4b20, 4) = indirect((ram, 0xdc4b20, 4), (const, 0x12c, 4)) | (ram, 0xdc4b20, 4) | (ram, 0xdc4b20, 4), (const, 0x12c, 4) | inferred |
| 302 | 0x7c2598 | (ram, 0xdc4b57, 1) = indirect((ram, 0xdc4b57, 1), (const, 0x12c, 4)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (const, 0x12c, 4) | inferred |
| 303 | 0x7c2598 | (ram, 0xdc4b5c, 8) = indirect((ram, 0xdc4b5c, 8), (const, 0x12c, 4)) | (ram, 0xdc4b5c, 8) | (ram, 0xdc4b5c, 8), (const, 0x12c, 4) | inferred |
| 304 | 0x7c2598 | (ram, 0xdc4b64, 4) = indirect((ram, 0xdc4b64, 4), (const, 0x12c, 4)) | (ram, 0xdc4b64, 4) | (ram, 0xdc4b64, 4), (const, 0x12c, 4) | inferred |
| 305 | 0x7c2598 | (ram, 0xdc4b9b, 1) = indirect((ram, 0xdc4b9b, 1), (const, 0x12c, 4)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (const, 0x12c, 4) | inferred |
| 306 | 0x7c2598 | (ram, 0xdc4ba0, 8) = indirect((ram, 0xdc4ba0, 8), (const, 0x12c, 4)) | (ram, 0xdc4ba0, 8) | (ram, 0xdc4ba0, 8), (const, 0x12c, 4) | inferred |
| 307 | 0x7c2598 | (ram, 0xdc4ba8, 4) = indirect((ram, 0xdc4ba8, 4), (const, 0x12c, 4)) | (ram, 0xdc4ba8, 4) | (ram, 0xdc4ba8, 4), (const, 0x12c, 4) | inferred |
| 308 | 0x7c2598 | (ram, 0xdc4bdf, 1) = indirect((ram, 0xdc4bdf, 1), (const, 0x12c, 4)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (const, 0x12c, 4) | inferred |
| 309 | 0x7c2598 | (ram, 0xdc4be4, 8) = indirect((ram, 0xdc4be4, 8), (const, 0x12c, 4)) | (ram, 0xdc4be4, 8) | (ram, 0xdc4be4, 8), (const, 0x12c, 4) | inferred |
| 310 | 0x7c2598 | (ram, 0xdc4bec, 4) = indirect((ram, 0xdc4bec, 4), (const, 0x12c, 4)) | (ram, 0xdc4bec, 4) | (ram, 0xdc4bec, 4), (const, 0x12c, 4) | inferred |
| 311 | 0x7c2598 | (ram, 0xdc4c23, 1) = indirect((ram, 0xdc4c23, 1), (const, 0x12c, 4)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (const, 0x12c, 4) | inferred |
| 312 | 0x7c2598 | (ram, 0xdc4c28, 8) = indirect((ram, 0xdc4c28, 8), (const, 0x12c, 4)) | (ram, 0xdc4c28, 8) | (ram, 0xdc4c28, 8), (const, 0x12c, 4) | inferred |
| 313 | 0x7c2598 | (ram, 0xdc4c30, 4) = indirect((ram, 0xdc4c30, 4), (const, 0x12c, 4)) | (ram, 0xdc4c30, 4) | (ram, 0xdc4c30, 4), (const, 0x12c, 4) | inferred |
| 314 | 0x7c2598 | (ram, 0xdc4c67, 1) = indirect((ram, 0xdc4c67, 1), (const, 0x12c, 4)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (const, 0x12c, 4) | inferred |
| 315 | 0x7c2598 | (ram, 0xdc4c6c, 8) = indirect((ram, 0xdc4c6c, 8), (const, 0x12c, 4)) | (ram, 0xdc4c6c, 8) | (ram, 0xdc4c6c, 8), (const, 0x12c, 4) | inferred |
| 316 | 0x7c2598 | (ram, 0xdc4c74, 4) = indirect((ram, 0xdc4c74, 4), (const, 0x12c, 4)) | (ram, 0xdc4c74, 4) | (ram, 0xdc4c74, 4), (const, 0x12c, 4) | inferred |
| 317 | 0x7c2598 | (ram, 0xdc4cab, 1) = indirect((ram, 0xdc4cab, 1), (const, 0x12c, 4)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (const, 0x12c, 4) | inferred |
| 318 | 0x7c2598 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x12c, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x12c, 4) | inferred |
| 319 | 0x7c2598 | (ram, 0xdc4cb4, 1) = indirect((ram, 0xdc4cb4, 1), (const, 0x12c, 4)) | (ram, 0xdc4cb4, 1) | (ram, 0xdc4cb4, 1), (const, 0x12c, 4) | inferred |
| 320 | 0x7c2598 | (ram, 0xdc4cb8, 8) = indirect((ram, 0xdc4cb8, 8), (const, 0x12c, 4)) | (ram, 0xdc4cb8, 8) | (ram, 0xdc4cb8, 8), (const, 0x12c, 4) | inferred |
| 321 | 0x7c2598 | (ram, 0xdc4cc0, 4) = indirect((ram, 0xdc4cc0, 4), (const, 0x12c, 4)) | (ram, 0xdc4cc0, 4) | (ram, 0xdc4cc0, 4), (const, 0x12c, 4) | inferred |
| 322 | 0x7c259c | (unique, 0x48f00, 4) = copy((ram, 0xdc4bec, 4)) | (unique, 0x48f00, 4) | (ram, 0xdc4bec, 4) | inferred |
| 323 | 0x7c25a0 | (ram, 0xdc4be4, 4) = subpiece((ram, 0xdc4be4, 8), (const, 0x0, 4)) | (ram, 0xdc4be4, 4) | (ram, 0xdc4be4, 8), (const, 0x0, 4) | inferred |
| 324 | 0x7c25a0 | (ram, 0xdc4be8, 4) = subpiece((ram, 0xdc4be4, 8), (const, 0x4, 4)) | (ram, 0xdc4be8, 4) | (ram, 0xdc4be4, 8), (const, 0x4, 4) | inferred |
| 325 | 0x7c25a0 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 326 | 0x7c25a0 | (register, 0x4048, 4) = copy((ram, 0xdc4be4, 4)) | (register, 0x4048, 4) | (ram, 0xdc4be4, 4) | inferred |
| 327 | 0x7c25a0 | (register, 0x404c, 4) = copy((ram, 0xdc4be8, 4)) | (register, 0x404c, 4) | (ram, 0xdc4be8, 4) | inferred |
| 328 | 0x7c25a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 329 | 0x7c25ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 330 | 0x7c25b0 | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x3f000000, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x3f000000, 4) | inferred |
| 331 | 0x7c25b8 | (register, 0x4000, 1) = (ram, 0x329520, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x329520, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 332 | 0x7c25b8 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4048, 8), (const, 0x14c, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4048, 8), (const, 0x14c, 4) | inferred |
| 333 | 0x7c25b8 | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x48f00, 4), (const, 0x14c, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x48f00, 4), (const, 0x14c, 4) | inferred |
| 334 | 0x7c25b8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x14c, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x14c, 4) | inferred |
| 335 | 0x7c25b8 | (ram, 0xdc4b18, 8) = indirect((ram, 0xdc4b18, 8), (const, 0x14c, 4)) | (ram, 0xdc4b18, 8) | (ram, 0xdc4b18, 8), (const, 0x14c, 4) | inferred |
| 336 | 0x7c25b8 | (ram, 0xdc4b20, 4) = indirect((ram, 0xdc4b20, 4), (const, 0x14c, 4)) | (ram, 0xdc4b20, 4) | (ram, 0xdc4b20, 4), (const, 0x14c, 4) | inferred |
| 337 | 0x7c25b8 | (ram, 0xdc4b57, 1) = indirect((ram, 0xdc4b57, 1), (const, 0x14c, 4)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (const, 0x14c, 4) | inferred |
| 338 | 0x7c25b8 | (ram, 0xdc4b5c, 8) = indirect((ram, 0xdc4b5c, 8), (const, 0x14c, 4)) | (ram, 0xdc4b5c, 8) | (ram, 0xdc4b5c, 8), (const, 0x14c, 4) | inferred |
| 339 | 0x7c25b8 | (ram, 0xdc4b64, 4) = indirect((ram, 0xdc4b64, 4), (const, 0x14c, 4)) | (ram, 0xdc4b64, 4) | (ram, 0xdc4b64, 4), (const, 0x14c, 4) | inferred |
| 340 | 0x7c25b8 | (ram, 0xdc4b9b, 1) = indirect((ram, 0xdc4b9b, 1), (const, 0x14c, 4)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (const, 0x14c, 4) | inferred |
| 341 | 0x7c25b8 | (ram, 0xdc4ba0, 8) = indirect((ram, 0xdc4ba0, 8), (const, 0x14c, 4)) | (ram, 0xdc4ba0, 8) | (ram, 0xdc4ba0, 8), (const, 0x14c, 4) | inferred |
| 342 | 0x7c25b8 | (ram, 0xdc4ba8, 4) = indirect((ram, 0xdc4ba8, 4), (const, 0x14c, 4)) | (ram, 0xdc4ba8, 4) | (ram, 0xdc4ba8, 4), (const, 0x14c, 4) | inferred |
| 343 | 0x7c25b8 | (ram, 0xdc4bdf, 1) = indirect((ram, 0xdc4bdf, 1), (const, 0x14c, 4)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (const, 0x14c, 4) | inferred |
| 344 | 0x7c25b8 | (ram, 0xdc4be4, 8) = indirect((ram, 0xdc4be4, 8), (const, 0x14c, 4)) | (ram, 0xdc4be4, 8) | (ram, 0xdc4be4, 8), (const, 0x14c, 4) | inferred |
| 345 | 0x7c25b8 | (ram, 0xdc4bec, 4) = indirect((ram, 0xdc4bec, 4), (const, 0x14c, 4)) | (ram, 0xdc4bec, 4) | (ram, 0xdc4bec, 4), (const, 0x14c, 4) | inferred |
| 346 | 0x7c25b8 | (ram, 0xdc4c23, 1) = indirect((ram, 0xdc4c23, 1), (const, 0x14c, 4)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (const, 0x14c, 4) | inferred |
| 347 | 0x7c25b8 | (ram, 0xdc4c28, 8) = indirect((ram, 0xdc4c28, 8), (const, 0x14c, 4)) | (ram, 0xdc4c28, 8) | (ram, 0xdc4c28, 8), (const, 0x14c, 4) | inferred |
| 348 | 0x7c25b8 | (ram, 0xdc4c30, 4) = indirect((ram, 0xdc4c30, 4), (const, 0x14c, 4)) | (ram, 0xdc4c30, 4) | (ram, 0xdc4c30, 4), (const, 0x14c, 4) | inferred |
| 349 | 0x7c25b8 | (ram, 0xdc4c67, 1) = indirect((ram, 0xdc4c67, 1), (const, 0x14c, 4)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (const, 0x14c, 4) | inferred |
| 350 | 0x7c25b8 | (ram, 0xdc4c6c, 8) = indirect((ram, 0xdc4c6c, 8), (const, 0x14c, 4)) | (ram, 0xdc4c6c, 8) | (ram, 0xdc4c6c, 8), (const, 0x14c, 4) | inferred |
| 351 | 0x7c25b8 | (ram, 0xdc4c74, 4) = indirect((ram, 0xdc4c74, 4), (const, 0x14c, 4)) | (ram, 0xdc4c74, 4) | (ram, 0xdc4c74, 4), (const, 0x14c, 4) | inferred |
| 352 | 0x7c25b8 | (ram, 0xdc4cab, 1) = indirect((ram, 0xdc4cab, 1), (const, 0x14c, 4)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (const, 0x14c, 4) | inferred |
| 353 | 0x7c25b8 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x14c, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x14c, 4) | inferred |
| 354 | 0x7c25b8 | (ram, 0xdc4cb4, 1) = indirect((ram, 0xdc4cb4, 1), (const, 0x14c, 4)) | (ram, 0xdc4cb4, 1) | (ram, 0xdc4cb4, 1), (const, 0x14c, 4) | inferred |
| 355 | 0x7c25b8 | (ram, 0xdc4cb8, 8) = indirect((ram, 0xdc4cb8, 8), (const, 0x14c, 4)) | (ram, 0xdc4cb8, 8) | (ram, 0xdc4cb8, 8), (const, 0x14c, 4) | inferred |
| 356 | 0x7c25b8 | (ram, 0xdc4cc0, 4) = indirect((ram, 0xdc4cc0, 4), (const, 0x14c, 4)) | (ram, 0xdc4cc0, 4) | (ram, 0xdc4cc0, 4), (const, 0x14c, 4) | inferred |
| 357 | 0x7c25bc | if ((register, 0x4000, 1)) goto (ram, 0x7c2600, 1) |  | (ram, 0x7c2600, 1), (register, 0x4000, 1) | inferred |
| 358 | 0x7c25e4 | (ram, 0xdc4cb4, 1) = copy((const, 0x1, 1)) | (ram, 0xdc4cb4, 1) | (const, 0x1, 1) | inferred |
| 359 | 0x7c25e8 | (ram, 0xdc4cc0, 4) = copy((ram, 0xdc4bec, 4)) | (ram, 0xdc4cc0, 4) | (ram, 0xdc4bec, 4) | inferred |
| 360 | 0x7c25f0 | (ram, 0xdc4be4, 4) = subpiece((ram, 0xdc4be4, 8), (const, 0x0, 4)) | (ram, 0xdc4be4, 4) | (ram, 0xdc4be4, 8), (const, 0x0, 4) | inferred |
| 361 | 0x7c25f0 | (ram, 0xdc4be8, 4) = subpiece((ram, 0xdc4be4, 8), (const, 0x4, 4)) | (ram, 0xdc4be8, 4) | (ram, 0xdc4be4, 8), (const, 0x4, 4) | inferred |
| 362 | 0x7c25f0 | (ram, 0xdc4cb8, 8) = piece((ram, 0xdc4cbc, 4), (ram, 0xdc4cb8, 4)) | (ram, 0xdc4cb8, 8) | (ram, 0xdc4cbc, 4), (ram, 0xdc4cb8, 4) | inferred |
| 363 | 0x7c25f0 | (ram, 0xdc4cb8, 4) = copy((ram, 0xdc4be4, 4)) | (ram, 0xdc4cb8, 4) | (ram, 0xdc4be4, 4) | inferred |
| 364 | 0x7c25f0 | (ram, 0xdc4cbc, 4) = copy((ram, 0xdc4be8, 4)) | (ram, 0xdc4cbc, 4) | (ram, 0xdc4be8, 4) | inferred |
| 365 | 0x7c25f4 | (ram, 0xdc4c23, 1) = copy((const, 0x0, 1)) | (ram, 0xdc4c23, 1) | (const, 0x0, 1) | inferred |
| 366 | 0x7c25f8 | (unique, 0x78c00, 4) = (ram, 0xdc4cb0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xdc4cb0, 4), (const, 0xffffffff, 4) | exact |
| 367 | 0x7c2600 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 368 | 0x7c2600 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 369 | 0x7c2600 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (st... | inferred |
| 370 | 0x7c2600 | (ram, 0xdc4b18, 8) = phi((ram, 0xdc4b18, 8), (ram, 0xdc4b18, 8), (ram, 0xdc4b18, 8)) | (ram, 0xdc4b18, 8) | (ram, 0xdc4b18, 8), (ram, 0xdc4b18, 8), (ram, 0xdc4b18, 8) | inferred |
| 371 | 0x7c2600 | (ram, 0xdc4b20, 4) = phi((ram, 0xdc4b20, 4), (ram, 0xdc4b20, 4), (ram, 0xdc4b20, 4)) | (ram, 0xdc4b20, 4) | (ram, 0xdc4b20, 4), (ram, 0xdc4b20, 4), (ram, 0xdc4b20, 4) | inferred |
| 372 | 0x7c2600 | (ram, 0xdc4b57, 1) = phi((ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1) | inferred |
| 373 | 0x7c2600 | (ram, 0xdc4b5c, 8) = phi((ram, 0xdc4b5c, 8), (ram, 0xdc4b5c, 8), (ram, 0xdc4b5c, 8)) | (ram, 0xdc4b5c, 8) | (ram, 0xdc4b5c, 8), (ram, 0xdc4b5c, 8), (ram, 0xdc4b5c, 8) | inferred |
| 374 | 0x7c2600 | (ram, 0xdc4b64, 4) = phi((ram, 0xdc4b64, 4), (ram, 0xdc4b64, 4), (ram, 0xdc4b64, 4)) | (ram, 0xdc4b64, 4) | (ram, 0xdc4b64, 4), (ram, 0xdc4b64, 4), (ram, 0xdc4b64, 4) | inferred |
| 375 | 0x7c2600 | (ram, 0xdc4b9b, 1) = phi((ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1) | inferred |
| 376 | 0x7c2600 | (ram, 0xdc4ba0, 8) = phi((ram, 0xdc4ba0, 8), (ram, 0xdc4ba0, 8), (ram, 0xdc4ba0, 8)) | (ram, 0xdc4ba0, 8) | (ram, 0xdc4ba0, 8), (ram, 0xdc4ba0, 8), (ram, 0xdc4ba0, 8) | inferred |
| 377 | 0x7c2600 | (ram, 0xdc4ba8, 4) = phi((ram, 0xdc4ba8, 4), (ram, 0xdc4ba8, 4), (ram, 0xdc4ba8, 4)) | (ram, 0xdc4ba8, 4) | (ram, 0xdc4ba8, 4), (ram, 0xdc4ba8, 4), (ram, 0xdc4ba8, 4) | inferred |
| 378 | 0x7c2600 | (ram, 0xdc4bdf, 1) = phi((ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1) | inferred |
| 379 | 0x7c2600 | (ram, 0xdc4be4, 8) = phi((ram, 0xdc4be4, 8), (ram, 0xdc4be4, 8), (ram, 0xdc4be4, 8)) | (ram, 0xdc4be4, 8) | (ram, 0xdc4be4, 8), (ram, 0xdc4be4, 8), (ram, 0xdc4be4, 8) | inferred |
| 380 | 0x7c2600 | (ram, 0xdc4bec, 4) = phi((ram, 0xdc4bec, 4), (ram, 0xdc4bec, 4), (ram, 0xdc4bec, 4)) | (ram, 0xdc4bec, 4) | (ram, 0xdc4bec, 4), (ram, 0xdc4bec, 4), (ram, 0xdc4bec, 4) | inferred |
| 381 | 0x7c2600 | (ram, 0xdc4c23, 1) = phi((ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1) | inferred |
| 382 | 0x7c2600 | (ram, 0xdc4c28, 8) = phi((ram, 0xdc4c28, 8), (ram, 0xdc4c28, 8), (ram, 0xdc4c28, 8)) | (ram, 0xdc4c28, 8) | (ram, 0xdc4c28, 8), (ram, 0xdc4c28, 8), (ram, 0xdc4c28, 8) | inferred |
| 383 | 0x7c2600 | (ram, 0xdc4c30, 4) = phi((ram, 0xdc4c30, 4), (ram, 0xdc4c30, 4), (ram, 0xdc4c30, 4)) | (ram, 0xdc4c30, 4) | (ram, 0xdc4c30, 4), (ram, 0xdc4c30, 4), (ram, 0xdc4c30, 4) | inferred |
| 384 | 0x7c2600 | (ram, 0xdc4c67, 1) = phi((ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1) | inferred |
| 385 | 0x7c2600 | (ram, 0xdc4c6c, 8) = phi((ram, 0xdc4c6c, 8), (ram, 0xdc4c6c, 8), (ram, 0xdc4c6c, 8)) | (ram, 0xdc4c6c, 8) | (ram, 0xdc4c6c, 8), (ram, 0xdc4c6c, 8), (ram, 0xdc4c6c, 8) | inferred |
| 386 | 0x7c2600 | (ram, 0xdc4c74, 4) = phi((ram, 0xdc4c74, 4), (ram, 0xdc4c74, 4), (ram, 0xdc4c74, 4)) | (ram, 0xdc4c74, 4) | (ram, 0xdc4c74, 4), (ram, 0xdc4c74, 4), (ram, 0xdc4c74, 4) | inferred |
| 387 | 0x7c2600 | (ram, 0xdc4cab, 1) = phi((ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1) | inferred |
| 388 | 0x7c2600 | (ram, 0xdc4cb0, 4) = phi((ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4), (unique, 0x78c00, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4), (unique, 0x78c00, 4) | inferred |
| 389 | 0x7c2600 | (ram, 0xdc4cb4, 1) = phi((ram, 0xdc4cb4, 1), (ram, 0xdc4cb4, 1), (ram, 0xdc4cb4, 1)) | (ram, 0xdc4cb4, 1) | (ram, 0xdc4cb4, 1), (ram, 0xdc4cb4, 1), (ram, 0xdc4cb4, 1) | inferred |
| 390 | 0x7c2600 | (ram, 0xdc4cb8, 8) = phi((ram, 0xdc4cb8, 8), (ram, 0xdc4cb8, 8), (ram, 0xdc4cb8, 8)) | (ram, 0xdc4cb8, 8) | (ram, 0xdc4cb8, 8), (ram, 0xdc4cb8, 8), (ram, 0xdc4cb8, 8) | inferred |
| 391 | 0x7c2600 | (ram, 0xdc4cc0, 4) = phi((ram, 0xdc4cc0, 4), (ram, 0xdc4cc0, 4), (ram, 0xdc4cc0, 4)) | (ram, 0xdc4cc0, 4) | (ram, 0xdc4cc0, 4), (ram, 0xdc4cc0, 4), (ram, 0xdc4cc0, 4) | inferred |
| 392 | 0x7c2604 | (unique, 0x31500, 1) = int_notequal((ram, 0xdc4c67, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xdc4c67, 1), (const, 0x0, 1) | inferred |
| 393 | 0x7c2604 | if ((unique, 0x31500, 1)) goto (ram, 0x7c267c, 1) |  | (ram, 0x7c267c, 1), (unique, 0x31500, 1) | inferred |
| 394 | 0x7c2608 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 395 | 0x7c2614 | (ram, 0x3281a0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (r... | inferred |
| 396 | 0x7c2614 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x182, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x182, 4) | inferred |
| 397 | 0x7c2614 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x182, 4) | inferred |
| 398 | 0x7c2614 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x182, 4) | inferred |
| 399 | 0x7c2614 | (ram, 0xdc4b18, 8) = indirect((ram, 0xdc4b18, 8), (const, 0x182, 4)) | (ram, 0xdc4b18, 8) | (ram, 0xdc4b18, 8), (const, 0x182, 4) | inferred |
| 400 | 0x7c2614 | (ram, 0xdc4b20, 4) = indirect((ram, 0xdc4b20, 4), (const, 0x182, 4)) | (ram, 0xdc4b20, 4) | (ram, 0xdc4b20, 4), (const, 0x182, 4) | inferred |
| 401 | 0x7c2614 | (ram, 0xdc4b57, 1) = indirect((ram, 0xdc4b57, 1), (const, 0x182, 4)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (const, 0x182, 4) | inferred |
| 402 | 0x7c2614 | (ram, 0xdc4b5c, 8) = indirect((ram, 0xdc4b5c, 8), (const, 0x182, 4)) | (ram, 0xdc4b5c, 8) | (ram, 0xdc4b5c, 8), (const, 0x182, 4) | inferred |
| 403 | 0x7c2614 | (ram, 0xdc4b64, 4) = indirect((ram, 0xdc4b64, 4), (const, 0x182, 4)) | (ram, 0xdc4b64, 4) | (ram, 0xdc4b64, 4), (const, 0x182, 4) | inferred |
| 404 | 0x7c2614 | (ram, 0xdc4b9b, 1) = indirect((ram, 0xdc4b9b, 1), (const, 0x182, 4)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (const, 0x182, 4) | inferred |
| 405 | 0x7c2614 | (ram, 0xdc4ba0, 8) = indirect((ram, 0xdc4ba0, 8), (const, 0x182, 4)) | (ram, 0xdc4ba0, 8) | (ram, 0xdc4ba0, 8), (const, 0x182, 4) | inferred |
| 406 | 0x7c2614 | (ram, 0xdc4ba8, 4) = indirect((ram, 0xdc4ba8, 4), (const, 0x182, 4)) | (ram, 0xdc4ba8, 4) | (ram, 0xdc4ba8, 4), (const, 0x182, 4) | inferred |
| 407 | 0x7c2614 | (ram, 0xdc4bdf, 1) = indirect((ram, 0xdc4bdf, 1), (const, 0x182, 4)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (const, 0x182, 4) | inferred |
| 408 | 0x7c2614 | (ram, 0xdc4be4, 8) = indirect((ram, 0xdc4be4, 8), (const, 0x182, 4)) | (ram, 0xdc4be4, 8) | (ram, 0xdc4be4, 8), (const, 0x182, 4) | inferred |
| 409 | 0x7c2614 | (ram, 0xdc4bec, 4) = indirect((ram, 0xdc4bec, 4), (const, 0x182, 4)) | (ram, 0xdc4bec, 4) | (ram, 0xdc4bec, 4), (const, 0x182, 4) | inferred |
| 410 | 0x7c2614 | (ram, 0xdc4c23, 1) = indirect((ram, 0xdc4c23, 1), (const, 0x182, 4)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (const, 0x182, 4) | inferred |
| 411 | 0x7c2614 | (ram, 0xdc4c28, 8) = indirect((ram, 0xdc4c28, 8), (const, 0x182, 4)) | (ram, 0xdc4c28, 8) | (ram, 0xdc4c28, 8), (const, 0x182, 4) | inferred |
| 412 | 0x7c2614 | (ram, 0xdc4c30, 4) = indirect((ram, 0xdc4c30, 4), (const, 0x182, 4)) | (ram, 0xdc4c30, 4) | (ram, 0xdc4c30, 4), (const, 0x182, 4) | inferred |
| 413 | 0x7c2614 | (ram, 0xdc4c67, 1) = indirect((ram, 0xdc4c67, 1), (const, 0x182, 4)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (const, 0x182, 4) | inferred |
| 414 | 0x7c2614 | (ram, 0xdc4c6c, 8) = indirect((ram, 0xdc4c6c, 8), (const, 0x182, 4)) | (ram, 0xdc4c6c, 8) | (ram, 0xdc4c6c, 8), (const, 0x182, 4) | inferred |
| 415 | 0x7c2614 | (ram, 0xdc4c74, 4) = indirect((ram, 0xdc4c74, 4), (const, 0x182, 4)) | (ram, 0xdc4c74, 4) | (ram, 0xdc4c74, 4), (const, 0x182, 4) | inferred |
| 416 | 0x7c2614 | (ram, 0xdc4cab, 1) = indirect((ram, 0xdc4cab, 1), (const, 0x182, 4)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (const, 0x182, 4) | inferred |
| 417 | 0x7c2614 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x182, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x182, 4) | inferred |
| 418 | 0x7c2614 | (ram, 0xdc4cb4, 1) = indirect((ram, 0xdc4cb4, 1), (const, 0x182, 4)) | (ram, 0xdc4cb4, 1) | (ram, 0xdc4cb4, 1), (const, 0x182, 4) | inferred |
| 419 | 0x7c2614 | (ram, 0xdc4cb8, 8) = indirect((ram, 0xdc4cb8, 8), (const, 0x182, 4)) | (ram, 0xdc4cb8, 8) | (ram, 0xdc4cb8, 8), (const, 0x182, 4) | inferred |
| 420 | 0x7c2614 | (ram, 0xdc4cc0, 4) = indirect((ram, 0xdc4cc0, 4), (const, 0x182, 4)) | (ram, 0xdc4cc0, 4) | (ram, 0xdc4cc0, 4), (const, 0x182, 4) | inferred |
| 421 | 0x7c2618 | (unique, 0x48f00, 4) = copy((ram, 0xdc4c30, 4)) | (unique, 0x48f00, 4) | (ram, 0xdc4c30, 4) | inferred |
| 422 | 0x7c261c | (ram, 0xdc4c28, 4) = subpiece((ram, 0xdc4c28, 8), (const, 0x0, 4)) | (ram, 0xdc4c28, 4) | (ram, 0xdc4c28, 8), (const, 0x0, 4) | inferred |
| 423 | 0x7c261c | (ram, 0xdc4c2c, 4) = subpiece((ram, 0xdc4c28, 8), (const, 0x4, 4)) | (ram, 0xdc4c2c, 4) | (ram, 0xdc4c28, 8), (const, 0x4, 4) | inferred |
| 424 | 0x7c261c | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 425 | 0x7c261c | (register, 0x4048, 4) = copy((ram, 0xdc4c28, 4)) | (register, 0x4048, 4) | (ram, 0xdc4c28, 4) | inferred |
| 426 | 0x7c261c | (register, 0x404c, 4) = copy((ram, 0xdc4c2c, 4)) | (register, 0x404c, 4) | (ram, 0xdc4c2c, 4) | inferred |
| 427 | 0x7c2624 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 428 | 0x7c2628 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 429 | 0x7c262c | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x3f000000, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x3f000000, 4) | inferred |
| 430 | 0x7c2634 | (register, 0x4000, 1) = (ram, 0x329520, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x329520, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 431 | 0x7c2634 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4048, 8), (const, 0x1a2, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4048, 8), (const, 0x1a2, 4) | inferred |
| 432 | 0x7c2634 | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x48f00, 4), (const, 0x1a2, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x48f00, 4), (const, 0x1a2, 4) | inferred |
| 433 | 0x7c2634 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1a2, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1a2, 4) | inferred |
| 434 | 0x7c2634 | (ram, 0xdc4b18, 8) = indirect((ram, 0xdc4b18, 8), (const, 0x1a2, 4)) | (ram, 0xdc4b18, 8) | (ram, 0xdc4b18, 8), (const, 0x1a2, 4) | inferred |
| 435 | 0x7c2634 | (ram, 0xdc4b20, 4) = indirect((ram, 0xdc4b20, 4), (const, 0x1a2, 4)) | (ram, 0xdc4b20, 4) | (ram, 0xdc4b20, 4), (const, 0x1a2, 4) | inferred |
| 436 | 0x7c2634 | (ram, 0xdc4b57, 1) = indirect((ram, 0xdc4b57, 1), (const, 0x1a2, 4)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (const, 0x1a2, 4) | inferred |
| 437 | 0x7c2634 | (ram, 0xdc4b5c, 8) = indirect((ram, 0xdc4b5c, 8), (const, 0x1a2, 4)) | (ram, 0xdc4b5c, 8) | (ram, 0xdc4b5c, 8), (const, 0x1a2, 4) | inferred |
| 438 | 0x7c2634 | (ram, 0xdc4b64, 4) = indirect((ram, 0xdc4b64, 4), (const, 0x1a2, 4)) | (ram, 0xdc4b64, 4) | (ram, 0xdc4b64, 4), (const, 0x1a2, 4) | inferred |
| 439 | 0x7c2634 | (ram, 0xdc4b9b, 1) = indirect((ram, 0xdc4b9b, 1), (const, 0x1a2, 4)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (const, 0x1a2, 4) | inferred |
| 440 | 0x7c2634 | (ram, 0xdc4ba0, 8) = indirect((ram, 0xdc4ba0, 8), (const, 0x1a2, 4)) | (ram, 0xdc4ba0, 8) | (ram, 0xdc4ba0, 8), (const, 0x1a2, 4) | inferred |
| 441 | 0x7c2634 | (ram, 0xdc4ba8, 4) = indirect((ram, 0xdc4ba8, 4), (const, 0x1a2, 4)) | (ram, 0xdc4ba8, 4) | (ram, 0xdc4ba8, 4), (const, 0x1a2, 4) | inferred |
| 442 | 0x7c2634 | (ram, 0xdc4bdf, 1) = indirect((ram, 0xdc4bdf, 1), (const, 0x1a2, 4)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (const, 0x1a2, 4) | inferred |
| 443 | 0x7c2634 | (ram, 0xdc4be4, 8) = indirect((ram, 0xdc4be4, 8), (const, 0x1a2, 4)) | (ram, 0xdc4be4, 8) | (ram, 0xdc4be4, 8), (const, 0x1a2, 4) | inferred |
| 444 | 0x7c2634 | (ram, 0xdc4bec, 4) = indirect((ram, 0xdc4bec, 4), (const, 0x1a2, 4)) | (ram, 0xdc4bec, 4) | (ram, 0xdc4bec, 4), (const, 0x1a2, 4) | inferred |
| 445 | 0x7c2634 | (ram, 0xdc4c23, 1) = indirect((ram, 0xdc4c23, 1), (const, 0x1a2, 4)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (const, 0x1a2, 4) | inferred |
| 446 | 0x7c2634 | (ram, 0xdc4c28, 8) = indirect((ram, 0xdc4c28, 8), (const, 0x1a2, 4)) | (ram, 0xdc4c28, 8) | (ram, 0xdc4c28, 8), (const, 0x1a2, 4) | inferred |
| 447 | 0x7c2634 | (ram, 0xdc4c30, 4) = indirect((ram, 0xdc4c30, 4), (const, 0x1a2, 4)) | (ram, 0xdc4c30, 4) | (ram, 0xdc4c30, 4), (const, 0x1a2, 4) | inferred |
| 448 | 0x7c2634 | (ram, 0xdc4c67, 1) = indirect((ram, 0xdc4c67, 1), (const, 0x1a2, 4)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (const, 0x1a2, 4) | inferred |
| 449 | 0x7c2634 | (ram, 0xdc4c6c, 8) = indirect((ram, 0xdc4c6c, 8), (const, 0x1a2, 4)) | (ram, 0xdc4c6c, 8) | (ram, 0xdc4c6c, 8), (const, 0x1a2, 4) | inferred |
| 450 | 0x7c2634 | (ram, 0xdc4c74, 4) = indirect((ram, 0xdc4c74, 4), (const, 0x1a2, 4)) | (ram, 0xdc4c74, 4) | (ram, 0xdc4c74, 4), (const, 0x1a2, 4) | inferred |
| 451 | 0x7c2634 | (ram, 0xdc4cab, 1) = indirect((ram, 0xdc4cab, 1), (const, 0x1a2, 4)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (const, 0x1a2, 4) | inferred |
| 452 | 0x7c2634 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x1a2, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x1a2, 4) | inferred |
| 453 | 0x7c2634 | (ram, 0xdc4cb4, 1) = indirect((ram, 0xdc4cb4, 1), (const, 0x1a2, 4)) | (ram, 0xdc4cb4, 1) | (ram, 0xdc4cb4, 1), (const, 0x1a2, 4) | inferred |
| 454 | 0x7c2634 | (ram, 0xdc4cb8, 8) = indirect((ram, 0xdc4cb8, 8), (const, 0x1a2, 4)) | (ram, 0xdc4cb8, 8) | (ram, 0xdc4cb8, 8), (const, 0x1a2, 4) | inferred |
| 455 | 0x7c2634 | (ram, 0xdc4cc0, 4) = indirect((ram, 0xdc4cc0, 4), (const, 0x1a2, 4)) | (ram, 0xdc4cc0, 4) | (ram, 0xdc4cc0, 4), (const, 0x1a2, 4) | inferred |
| 456 | 0x7c2638 | if ((register, 0x4000, 1)) goto (ram, 0x7c267c, 1) |  | (ram, 0x7c267c, 1), (register, 0x4000, 1) | inferred |
| 457 | 0x7c2660 | (ram, 0xdc4cb4, 1) = copy((const, 0x1, 1)) | (ram, 0xdc4cb4, 1) | (const, 0x1, 1) | inferred |
| 458 | 0x7c2664 | (ram, 0xdc4cc0, 4) = copy((ram, 0xdc4c30, 4)) | (ram, 0xdc4cc0, 4) | (ram, 0xdc4c30, 4) | inferred |
| 459 | 0x7c266c | (ram, 0xdc4c28, 4) = subpiece((ram, 0xdc4c28, 8), (const, 0x0, 4)) | (ram, 0xdc4c28, 4) | (ram, 0xdc4c28, 8), (const, 0x0, 4) | inferred |
| 460 | 0x7c266c | (ram, 0xdc4c2c, 4) = subpiece((ram, 0xdc4c28, 8), (const, 0x4, 4)) | (ram, 0xdc4c2c, 4) | (ram, 0xdc4c28, 8), (const, 0x4, 4) | inferred |
| 461 | 0x7c266c | (ram, 0xdc4cb8, 8) = piece((ram, 0xdc4cbc, 4), (ram, 0xdc4cb8, 4)) | (ram, 0xdc4cb8, 8) | (ram, 0xdc4cbc, 4), (ram, 0xdc4cb8, 4) | inferred |
| 462 | 0x7c266c | (ram, 0xdc4cb8, 4) = copy((ram, 0xdc4c28, 4)) | (ram, 0xdc4cb8, 4) | (ram, 0xdc4c28, 4) | inferred |
| 463 | 0x7c266c | (ram, 0xdc4cbc, 4) = copy((ram, 0xdc4c2c, 4)) | (ram, 0xdc4cbc, 4) | (ram, 0xdc4c2c, 4) | inferred |
| 464 | 0x7c2670 | (ram, 0xdc4c67, 1) = copy((const, 0x0, 1)) | (ram, 0xdc4c67, 1) | (const, 0x0, 1) | inferred |
| 465 | 0x7c2674 | (unique, 0x78c00, 4) = (ram, 0xdc4cb0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xdc4cb0, 4), (const, 0xffffffff, 4) | exact |
| 466 | 0x7c267c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 467 | 0x7c267c | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 468 | 0x7c267c | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (st... | inferred |
| 469 | 0x7c267c | (ram, 0xdc4b18, 8) = phi((ram, 0xdc4b18, 8), (ram, 0xdc4b18, 8), (ram, 0xdc4b18, 8)) | (ram, 0xdc4b18, 8) | (ram, 0xdc4b18, 8), (ram, 0xdc4b18, 8), (ram, 0xdc4b18, 8) | inferred |
| 470 | 0x7c267c | (ram, 0xdc4b20, 4) = phi((ram, 0xdc4b20, 4), (ram, 0xdc4b20, 4), (ram, 0xdc4b20, 4)) | (ram, 0xdc4b20, 4) | (ram, 0xdc4b20, 4), (ram, 0xdc4b20, 4), (ram, 0xdc4b20, 4) | inferred |
| 471 | 0x7c267c | (ram, 0xdc4b57, 1) = phi((ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1) | inferred |
| 472 | 0x7c267c | (ram, 0xdc4b5c, 8) = phi((ram, 0xdc4b5c, 8), (ram, 0xdc4b5c, 8), (ram, 0xdc4b5c, 8)) | (ram, 0xdc4b5c, 8) | (ram, 0xdc4b5c, 8), (ram, 0xdc4b5c, 8), (ram, 0xdc4b5c, 8) | inferred |
| 473 | 0x7c267c | (ram, 0xdc4b64, 4) = phi((ram, 0xdc4b64, 4), (ram, 0xdc4b64, 4), (ram, 0xdc4b64, 4)) | (ram, 0xdc4b64, 4) | (ram, 0xdc4b64, 4), (ram, 0xdc4b64, 4), (ram, 0xdc4b64, 4) | inferred |
| 474 | 0x7c267c | (ram, 0xdc4b9b, 1) = phi((ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1) | inferred |
| 475 | 0x7c267c | (ram, 0xdc4ba0, 8) = phi((ram, 0xdc4ba0, 8), (ram, 0xdc4ba0, 8), (ram, 0xdc4ba0, 8)) | (ram, 0xdc4ba0, 8) | (ram, 0xdc4ba0, 8), (ram, 0xdc4ba0, 8), (ram, 0xdc4ba0, 8) | inferred |
| 476 | 0x7c267c | (ram, 0xdc4ba8, 4) = phi((ram, 0xdc4ba8, 4), (ram, 0xdc4ba8, 4), (ram, 0xdc4ba8, 4)) | (ram, 0xdc4ba8, 4) | (ram, 0xdc4ba8, 4), (ram, 0xdc4ba8, 4), (ram, 0xdc4ba8, 4) | inferred |
| 477 | 0x7c267c | (ram, 0xdc4bdf, 1) = phi((ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1) | inferred |
| 478 | 0x7c267c | (ram, 0xdc4be4, 8) = phi((ram, 0xdc4be4, 8), (ram, 0xdc4be4, 8), (ram, 0xdc4be4, 8)) | (ram, 0xdc4be4, 8) | (ram, 0xdc4be4, 8), (ram, 0xdc4be4, 8), (ram, 0xdc4be4, 8) | inferred |
| 479 | 0x7c267c | (ram, 0xdc4bec, 4) = phi((ram, 0xdc4bec, 4), (ram, 0xdc4bec, 4), (ram, 0xdc4bec, 4)) | (ram, 0xdc4bec, 4) | (ram, 0xdc4bec, 4), (ram, 0xdc4bec, 4), (ram, 0xdc4bec, 4) | inferred |
| 480 | 0x7c267c | (ram, 0xdc4c23, 1) = phi((ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1) | inferred |
| 481 | 0x7c267c | (ram, 0xdc4c28, 8) = phi((ram, 0xdc4c28, 8), (ram, 0xdc4c28, 8), (ram, 0xdc4c28, 8)) | (ram, 0xdc4c28, 8) | (ram, 0xdc4c28, 8), (ram, 0xdc4c28, 8), (ram, 0xdc4c28, 8) | inferred |
| 482 | 0x7c267c | (ram, 0xdc4c30, 4) = phi((ram, 0xdc4c30, 4), (ram, 0xdc4c30, 4), (ram, 0xdc4c30, 4)) | (ram, 0xdc4c30, 4) | (ram, 0xdc4c30, 4), (ram, 0xdc4c30, 4), (ram, 0xdc4c30, 4) | inferred |
| 483 | 0x7c267c | (ram, 0xdc4c67, 1) = phi((ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1) | inferred |
| 484 | 0x7c267c | (ram, 0xdc4c6c, 8) = phi((ram, 0xdc4c6c, 8), (ram, 0xdc4c6c, 8), (ram, 0xdc4c6c, 8)) | (ram, 0xdc4c6c, 8) | (ram, 0xdc4c6c, 8), (ram, 0xdc4c6c, 8), (ram, 0xdc4c6c, 8) | inferred |
| 485 | 0x7c267c | (ram, 0xdc4c74, 4) = phi((ram, 0xdc4c74, 4), (ram, 0xdc4c74, 4), (ram, 0xdc4c74, 4)) | (ram, 0xdc4c74, 4) | (ram, 0xdc4c74, 4), (ram, 0xdc4c74, 4), (ram, 0xdc4c74, 4) | inferred |
| 486 | 0x7c267c | (ram, 0xdc4cab, 1) = phi((ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1) | inferred |
| 487 | 0x7c267c | (ram, 0xdc4cb0, 4) = phi((ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4), (unique, 0x78c00, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4), (unique, 0x78c00, 4) | inferred |
| 488 | 0x7c267c | (ram, 0xdc4cb4, 1) = phi((ram, 0xdc4cb4, 1), (ram, 0xdc4cb4, 1), (ram, 0xdc4cb4, 1)) | (ram, 0xdc4cb4, 1) | (ram, 0xdc4cb4, 1), (ram, 0xdc4cb4, 1), (ram, 0xdc4cb4, 1) | inferred |
| 489 | 0x7c267c | (ram, 0xdc4cb8, 8) = phi((ram, 0xdc4cb8, 8), (ram, 0xdc4cb8, 8), (ram, 0xdc4cb8, 8)) | (ram, 0xdc4cb8, 8) | (ram, 0xdc4cb8, 8), (ram, 0xdc4cb8, 8), (ram, 0xdc4cb8, 8) | inferred |
| 490 | 0x7c267c | (ram, 0xdc4cc0, 4) = phi((ram, 0xdc4cc0, 4), (ram, 0xdc4cc0, 4), (ram, 0xdc4cc0, 4)) | (ram, 0xdc4cc0, 4) | (ram, 0xdc4cc0, 4), (ram, 0xdc4cc0, 4), (ram, 0xdc4cc0, 4) | inferred |
| 491 | 0x7c2680 | (unique, 0x31500, 1) = int_notequal((ram, 0xdc4cab, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xdc4cab, 1), (const, 0x0, 1) | inferred |
| 492 | 0x7c2680 | if ((unique, 0x31500, 1)) goto (ram, 0x7c26fc, 1) |  | (ram, 0x7c26fc, 1), (unique, 0x31500, 1) | inferred |
| 493 | 0x7c2684 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 494 | 0x7c2690 | (ram, 0x3281a0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (r... | inferred |
| 495 | 0x7c2690 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1d8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1d8, 4) | inferred |
| 496 | 0x7c2690 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1d8, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1d8, 4) | inferred |
| 497 | 0x7c2690 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1d8, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1d8, 4) | inferred |
| 498 | 0x7c2690 | (ram, 0xdc4b18, 8) = indirect((ram, 0xdc4b18, 8), (const, 0x1d8, 4)) | (ram, 0xdc4b18, 8) | (ram, 0xdc4b18, 8), (const, 0x1d8, 4) | inferred |
| 499 | 0x7c2690 | (ram, 0xdc4b20, 4) = indirect((ram, 0xdc4b20, 4), (const, 0x1d8, 4)) | (ram, 0xdc4b20, 4) | (ram, 0xdc4b20, 4), (const, 0x1d8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x7c23ec\n0x7c2414"]
    BB1["Block 1\n0x7c2418\n0x7c2448"]
    BB2["Block 2\n0x7c244c\n0x7c2488"]
    BB3["Block 3\n0x7c248c\n0x7c2490"]
    BB4["Block 4\n0x7c2494\n0x7c24c4"]
    BB5["Block 5\n0x7c24c8\n0x7c2504"]
    BB6["Block 6\n0x7c2508\n0x7c250c"]
    BB7["Block 7\n0x7c2510\n0x7c2540"]
    BB8["Block 8\n0x7c2544\n0x7c2580"]
    BB9["Block 9\n0x7c2584\n0x7c2588"]
    BB10["Block 10\n0x7c258c\n0x7c25bc"]
    BB11["Block 11\n0x7c25c0\n0x7c25fc"]
    BB12["Block 12\n0x7c2600\n0x7c2604"]
    BB13["Block 13\n0x7c2608\n0x7c2638"]
    BB14["Block 14\n0x7c263c\n0x7c2678"]
    BB15["Block 15\n0x7c267c\n0x7c2680"]
    BB16["Block 16\n0x7c2684\n0x7c26b8"]
    BB17["Block 17\n0x7c26bc\n0x7c26f8"]
    BB18["Block 18\n0x7c26fc\n0x7c270c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c23ec | 0x7c2414 | 0 | 2 |
| 1 | 0x7c2418 | 0x7c2448 | 1 | 2 |
| 2 | 0x7c244c | 0x7c2488 | 1 | 1 |
| 3 | 0x7c248c | 0x7c2490 | 3 | 2 |
| 4 | 0x7c2494 | 0x7c24c4 | 1 | 2 |
| 5 | 0x7c24c8 | 0x7c2504 | 1 | 1 |
| 6 | 0x7c2508 | 0x7c250c | 3 | 2 |
| 7 | 0x7c2510 | 0x7c2540 | 1 | 2 |
| 8 | 0x7c2544 | 0x7c2580 | 1 | 1 |
| 9 | 0x7c2584 | 0x7c2588 | 3 | 2 |
| 10 | 0x7c258c | 0x7c25bc | 1 | 2 |
| 11 | 0x7c25c0 | 0x7c25fc | 1 | 1 |
| 12 | 0x7c2600 | 0x7c2604 | 3 | 2 |
| 13 | 0x7c2608 | 0x7c2638 | 1 | 2 |
| 14 | 0x7c263c | 0x7c2678 | 1 | 1 |
| 15 | 0x7c267c | 0x7c2680 | 3 | 2 |
| 16 | 0x7c2684 | 0x7c26b8 | 1 | 2 |
| 17 | 0x7c26bc | 0x7c26f8 | 1 | 1 |
| 18 | 0x7c26fc | 0x7c270c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x7c23ec\n0x7c2417"]
    BB1["Block 1\n0x7c2418\n0x7c244b"]
    BB2["Block 2\n0x7c244c\n0x7c248b"]
    BB3["Block 3\n0x7c248c\n0x7c2493"]
    BB4["Block 4\n0x7c2494\n0x7c24c7"]
    BB5["Block 5\n0x7c24c8\n0x7c2507"]
    BB6["Block 6\n0x7c2508\n0x7c250f"]
    BB7["Block 7\n0x7c2510\n0x7c2543"]
    BB8["Block 8\n0x7c2544\n0x7c2583"]
    BB9["Block 9\n0x7c2584\n0x7c258b"]
    BB10["Block 10\n0x7c258c\n0x7c25bf"]
    BB11["Block 11\n0x7c25c0\n0x7c25ff"]
    BB12["Block 12\n0x7c2600\n0x7c2607"]
    BB13["Block 13\n0x7c2608\n0x7c263b"]
    BB14["Block 14\n0x7c263c\n0x7c267b"]
    BB15["Block 15\n0x7c267c\n0x7c2683"]
    BB16["Block 16\n0x7c2684\n0x7c26bb"]
    BB17["Block 17\n0x7c26bc\n0x7c26fb"]
    BB18["Block 18\n0x7c26fc\n0x7c270f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c23ec | 0x7c2417 | 11 |
| 1 | 0x7c2418 | 0x7c244b | 13 |
| 2 | 0x7c244c | 0x7c248b | 16 |
| 3 | 0x7c248c | 0x7c2493 | 2 |
| 4 | 0x7c2494 | 0x7c24c7 | 13 |
| 5 | 0x7c24c8 | 0x7c2507 | 16 |
| 6 | 0x7c2508 | 0x7c250f | 2 |
| 7 | 0x7c2510 | 0x7c2543 | 13 |
| 8 | 0x7c2544 | 0x7c2583 | 16 |
| 9 | 0x7c2584 | 0x7c258b | 2 |
| 10 | 0x7c258c | 0x7c25bf | 13 |
| 11 | 0x7c25c0 | 0x7c25ff | 16 |
| 12 | 0x7c2600 | 0x7c2607 | 2 |
| 13 | 0x7c2608 | 0x7c263b | 13 |
| 14 | 0x7c263c | 0x7c267b | 16 |
| 15 | 0x7c267c | 0x7c2683 | 2 |
| 16 | 0x7c2684 | 0x7c26bb | 14 |
| 17 | 0x7c26bc | 0x7c26fb | 16 |
| 18 | 0x7c26fc | 0x7c270f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pShotStart | CVector * |
| parameter | pShotEnd | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3281a0, 8) |
| call_arg | callee: (ram, 0x329520, 8) |
| call_arg | callee: (ram, 0x3281a0, 8) |
| call_arg | callee: (ram, 0x329520, 8) |
| call_arg | callee: (ram, 0x3281a0, 8) |
| call_arg | callee: (ram, 0x329520, 8) |
| call_arg | callee: (ram, 0x3281a0, 8) |
| call_arg | callee: (ram, 0x329520, 8) |
| call_arg | callee: (ram, 0x3281a0, 8) |
| call_arg | callee: (ram, 0x329520, 8) |
| call_arg | callee: (ram, 0x3281a0, 8) |
| call_arg | callee: (ram, 0x329520, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    HandleGunShot["HandleGunShot"]
    HandleGunShot_caller["HandleGunShot"]
    HandleGunShot_caller --> HandleGunShot
    CColLine_callee["CColLine"]
    HandleGunShot -->|"call"| CColLine_callee
    TestLineSphere_callee["TestLineSphere"]
    HandleGunShot -->|"call"| TestLineSphere_callee
    CColLine_callee["CColLine"]
    HandleGunShot -->|"call"| CColLine_callee
    TestLineSphere_callee["TestLineSphere"]
    HandleGunShot -->|"call"| TestLineSphere_callee
    CColLine_callee["CColLine"]
    HandleGunShot -->|"call"| CColLine_callee
    TestLineSphere_callee["TestLineSphere"]
    HandleGunShot -->|"call"| TestLineSphere_callee
    CColLine_callee["CColLine"]
    HandleGunShot -->|"call"| CColLine_callee
    TestLineSphere_callee["TestLineSphere"]
    HandleGunShot -->|"call"| TestLineSphere_callee
    CColLine_callee["CColLine"]
    HandleGunShot -->|"call"| CColLine_callee
    TestLineSphere_callee["TestLineSphere"]
    HandleGunShot -->|"call"| TestLineSphere_callee
    CColLine_callee["CColLine"]
    HandleGunShot -->|"call"| CColLine_callee
    TestLineSphere_callee["TestLineSphere"]
    HandleGunShot -->|"call"| TestLineSphere_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HandleGunShot` | `CBirds` | `0x31e290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CColLine` | `CColLine` | `0x3281a0` | `0x7c2424` | No | Yes | CColLine |
| `TestLineSphere` | `CCollision` | `0x329520` | `0x7c2444` | No | Yes | TestLineSphere |
| `CColLine` | `CColLine` | `0x3281a0` | `0x7c24a0` | No | Yes | CColLine |
| `TestLineSphere` | `CCollision` | `0x329520` | `0x7c24c0` | No | Yes | TestLineSphere |
| `CColLine` | `CColLine` | `0x3281a0` | `0x7c251c` | No | Yes | CColLine |
| `TestLineSphere` | `CCollision` | `0x329520` | `0x7c253c` | No | Yes | TestLineSphere |
| `CColLine` | `CColLine` | `0x3281a0` | `0x7c2598` | No | Yes | CColLine |
| `TestLineSphere` | `CCollision` | `0x329520` | `0x7c25b8` | No | Yes | TestLineSphere |
| `CColLine` | `CColLine` | `0x3281a0` | `0x7c2614` | No | Yes | CColLine |
| `TestLineSphere` | `CCollision` | `0x329520` | `0x7c2634` | No | Yes | TestLineSphere |
| `CColLine` | `CColLine` | `0x3281a0` | `0x7c2690` | No | Yes | CColLine |
| `TestLineSphere` | `CCollision` | `0x329520` | `0x7c26b4` | No | Yes | TestLineSphere |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9401f8` | — | — | DATA | No | Yes |
| `0x31e29c` | CBirds::HandleGunShot | CBirds | COMPUTED_CALL | Yes | Yes |
| `0x886048` | — | — | INDIRECTION | No | Yes |
| `0x908df0` | — | — | DATA | No | Yes |

## Class Context: `CBirds`

```mermaid
classDiagram
    class CBirds {
        undefined ?
        HandleGunShot()
        CreateNumberOfBirds()
        Update()
        Render()
        Init()
    }
    note "No inheritance relations found"
```

