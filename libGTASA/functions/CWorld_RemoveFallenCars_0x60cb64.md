# Function: `RemoveFallenCars`

> **Qualified Name:** `CWorld::RemoveFallenCars`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60cb64` |
| **Signature** | `void RemoveFallenCars(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 153 |
| **Body Range** | `0x60cb64` .. `0x60cdc7` |

## Function Metadata

**Comment:**

World.cpp:4089
DWARF DIE: ad69b0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60cb64
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void RemoveFallenCars(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RemoveFromMovingList @ 0x31def0 | CPhysical
 * CALLEE: FindNodeClosestToCoors @ 0x31ed20 | CPathFind
 * TYPE: /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2  | /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2   UInt16   2   Index   ""
}
Length: 4 Alignment: 2
 * TYPE: CVehicle * | CVehicle
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: RwV3d * | RwV3d
 * TYPE: int | int
 * TYPE: uint8 * | uint8
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPhysical * | CPhysical
 * TYPE: undefined2 | undefined2
 * TYPE: CPathNode * | CPathNode
 * TYPE: StorageType * | StorageType
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* World.cpp:4089
   DWARF DIE: ad69b0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWorld::RemoveFallenCars(void)

{
  CVehicle *pCVar1;
  CPhysical *this;
  uint8 *puVar2;
  CSimpleTransform *pCVar3;
  RwV3d *pRVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  CVehiclePool *pCVar8;
  bool bVar9;
  CNodeAddress CVar10;
  CVehicle *pCVar11;
  long lVar12;
  CMatrix *pCVar13;
  CPathNode *pCVar14;
  StorageType *pauVar15;
  int iVar16;
  undefined2 uVar17;
  undefined2 uVar18;
  undefined2 uVar19;
  
                    /* Unresolved local var: CVehiclePool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CVehicle * pVehicle@[???] */
  pCVar8 = CPools::ms_pVehiclePool;
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
  iVar5 = CPools::ms_pVehiclePool->m_nSize;
  iVar16 = iVar5;
joined_r0x0060cb98:
  if (iVar16 == 0) {
    return;
  }
  lVar12 = (long)iVar5;
  iVar16 = 1 - iVar5;
  lVar7 = (long)iVar5 * 0xc68;
  do {
    lVar12 = lVar12 + -1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    if (-1 < (char)pCVar8->m_aFlags[lVar12]) {
      pauVar15 = pCVar8->m_aStorage;
      pCVar1 = (CVehicle *)(pauVar15[-1] + lVar7);
      if (pCVar1 != (CVehicle *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar13 = (pCVar1->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar3 = &(pCVar1->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar13 != (CMatrix *)0x0) {
          pCVar3 = (CSimpleTransform *)&pCVar13->tx;
        }
        if ((pCVar3->m_translate).super_RwV3d.z < -100.0) {
                    /* Begin: inline Int32 GetVehicleCreatedBy(CVehicle * this) */
          if ((((pauVar15[-1][lVar7 + 0x610] == '\x02') &&
               ((pauVar15[-1][lVar7 + 0x67] >> 5 & 1) == 0)) ||
              (pCVar11 = FindPlayerVehicle(-1,false), pCVar1 == pCVar11)) ||
             ((*(CPed **)(pauVar15[-1] + lVar7 + 0x5a0) != (CPed *)0x0 &&
              (bVar9 = CPed::IsPlayer(*(CPed **)(pauVar15[-1] + lVar7 + 0x5a0)), bVar9)))) break;
          if ((pauVar15[-1][lVar7 + 0x610] | 2) == 3) {
                    /* Begin: inline void Remove(CEntity * pEntity) */
            this = (CPhysical *)(pauVar15[-1] + lVar7);
            (*(this->super_CEntity).super_CPlaceable._vptr_CPlaceable[4])(this);
                    /* Begin: inline bool GetIsPhysical(CEntity * this) */
            if ((byte)(((byte)(this->super_CEntity).m_info & 7) - 2) < 3) {
              CPhysical::RemoveFromMovingList(this);
            }
            (**(code **)(*(long *)(pauVar15[-1] + lVar7) + 8))(pCVar1);
          }
        }
      }
    }
    iVar16 = iVar16 + 1;
    lVar7 = lVar7 + -0xc68;
    if (iVar16 == 1) {
      return;
    }
  } while( true );
                    /* Begin: lexical_block_6
                       Unresolved local var: CNodeAddress NearestNode@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  puVar2 = pauVar15[-1] + lVar7;
  pRVar4 = (RwV3d *)(puVar2 + 8);
  if (*(long *)(puVar2 + 0x18) != 0) {
    pRVar4 = (RwV3d *)(*(long *)(puVar2 + 0x18) + 0x30);
  }
  iVar5 = -iVar16;
  CVar10 = CPathFind::FindNodeClosestToCoors
                     (&ThePaths,(CVector)*pRVar4,'\0',999999.9,false,false,false,false,false);
  if ((~(uint)CVar10 & 0xffff) == 0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    uVar19 = 0;
    pRVar4 = (RwV3d *)(puVar2 + 8);
    if (*(long *)(puVar2 + 0x18) != 0) {
      pRVar4 = (RwV3d *)(*(long *)(puVar2 + 0x18) + 0x30);
    }
    uVar17 = SUB42(pRVar4->x,0);
    uVar18 = SUB42(pRVar4->y,0);
  }
  else {
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
    pCVar14 = ThePaths.pNodes[CVar10.Region];
    uVar6 = (uint)CVar10 >> 0x10;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
    uVar17 = SUB42((float)(int)pCVar14[uVar6].CoorsX * 0.125,0);
    uVar18 = SUB42((float)(int)pCVar14[uVar6].CoorsY * 0.125,0);
    uVar19 = SUB42((float)(int)pCVar14[uVar6].CoorsZ * 0.125 + 3.0,0);
  }
  (**(code **)(*(long *)puVar2 + 0x78))(uVar17,uVar18,uVar19,puVar2,1);
  puVar2 = pauVar15[-1] + lVar7 + 0x68;
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, float x, float y, float z)
                        */
  puVar2[0] = '\0';
  puVar2[1] = '\0';
  puVar2[2] = '\0';
  puVar2[3] = '\0';
  puVar2[4] = '\0';
  puVar2[5] = '\0';
  puVar2[6] = '\0';
  puVar2[7] = '\0';
  puVar2 = pauVar15[-1] + lVar7 + 0x70;
  puVar2[0] = '\0';
  puVar2[1] = '\0';
  puVar2[2] = '\0';
  puVar2[3] = '\0';
  goto joined_r0x0060cb98;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60cb64` | **COPY** | `(unique, 0x1000054e, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1 | `0x60cb94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x60cb94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x60cb98` | **INT_EQUAL** | `(unique, 0x10000289, 1)` | `(unique, 0x10000292, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x60cb98` | **CBRANCH** | `` | `(ram, 0x60cda4, 1), (unique, 0x10000289, 1)` | Conditional branch based on boolean condition |
| 5 | `0x60cb98` | **MULTIEQUAL** | `(unique, 0x10000285, 4)` | `(unique, 0x48f00, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x60cb98` | **MULTIEQUAL** | `(unique, 0x1000028a, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x60cb98` | **MULTIEQUAL** | `(unique, 0x10000292, 4)` | `(unique, 0x10000596, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x60cb98` | **COPY** | `(unique, 0x10000596, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 9 | `0x60cbc4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000285, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x60cbcc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (unique, 0x10000285, 4)` | Integer subtraction |
| 11 | `0x60cbd0` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x10000285, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x60cbd0` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0xc68, 8)` | Integer multiplication |
| 13 | `0x60cbd0` | **INT_ADD** | `(register, 0x40e0, 8)` | `(unique, 0x10000192, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 14 | `0x60cbd4` | **INT_ADD** | `(register, 0x4098, 8)` | `(unique, 0x1000018a, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 15 | `0x60cbd4` | **COPY** | `(unique, 0x10000586, 8)` | `(unique, 0x6df00, 8)` | Direct copy/assignment of a value |
| 16 | `0x60cbd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x60cbd8` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x79a00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x60cbd8` | **MULTIEQUAL** | `(unique, 0x1000018a, 8)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x60cbd8` | **MULTIEQUAL** | `(unique, 0x10000192, 8)` | `(unique, 0x10000586, 8), (unique, 0x1000058e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x60cbd8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x1000028a, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x60cbd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000054e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x60cbdc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x60cbdc` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 24 | `0x60cbe0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000059a, 1)` | Signed integer less-than (<) |
| 25 | `0x60cbe0` | **CBRANCH** | `` | `(ram, 0x60ccb0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x60cbe0` | **CAST** | `(unique, 0x1000059a, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 27 | `0x60cbe4` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e5, 8)` | Load value from memory address |
| 28 | `0x60cbe4` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x1000054e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x60cbe8` | **PTRADD** | `(unique, 0x10000296, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x60cbe8` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x10000296, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x60cbe8` | **PTRADD** | `(unique, 0x1000059b, 8)` | `(unique, 0x1000029e, 8), (unique, 0x10000192, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x60cbe8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000059b, 8)` | Type cast without changing bit representation |
| 33 | `0x60cbec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x60cbec` | **CBRANCH** | `` | `(ram, 0x60ccb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x60cbf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x60cbf0` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x60cbf0` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x100001ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x60cbf0` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(unique, 0x100002ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x60cbf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000042e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x60cbf4` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x60cbf4` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(unique, 0x100001fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x60cbf4` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(unique, 0x100002be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x60cbf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000043e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x60cbf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x60cbfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x60cc00` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x60cc00` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000576, 8), (unique, 0x1000057e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x60cc00` | **COPY** | `(unique, 0x10000576, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 49 | `0x60cc00` | **COPY** | `(unique, 0x1000057e, 8)` | `(unique, 0x100005a3, 8)` | Direct copy/assignment of a value |
| 50 | `0x60cc00` | **CAST** | `(unique, 0x100005a3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 51 | `0x60cc04` | **LOAD** | `(unique, 0x10000077, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x60cc04` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x60cc04` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(unique, 0x10000215, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x60cc04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x60cc08` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000077, 4), (const, 0xc2c80000, 4)` | Floating-point less-than |
| 56 | `0x60cc0c` | **CBRANCH** | `` | `(ram, 0x60ccb0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 57 | `0x60cc14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 58 | `0x60cc14` | **INT_ADD** | `(unique, 0x100002f6, 8)` | `(unique, 0x10000192, 8), (const, 0x610, 8)` | Integer addition |
| 59 | `0x60cc14` | **PTRADD** | `(unique, 0x100002fe, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x60cc14` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0x100002fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x60cc14` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000306, 8), (unique, 0x100002f6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x60cc1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 63 | `0x60cc20` | **CBRANCH** | `` | `(ram, 0x60cc2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x60cc24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x60cc24` | **INT_ADD** | `(unique, 0x10000316, 8)` | `(unique, 0x10000192, 8), (const, 0x67, 8)` | Integer addition |
| 66 | `0x60cc24` | **PTRADD** | `(unique, 0x1000031e, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x60cc24` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0x1000031e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x60cc24` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000326, 8), (unique, 0x10000316, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x60cc28` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000179, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 70 | `0x60cc28` | **CBRANCH** | `` | `(ram, 0x60ccc8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 71 | `0x60cc28` | **INT_RIGHT** | `(unique, 0x10000178, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 72 | `0x60cc28` | **INT_AND** | `(unique, 0x10000179, 1)` | `(unique, 0x10000178, 1), (const, 0x1, 1)` | Bitwise AND |
| 73 | `0x60cc34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 74 | `0x60cc34` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x60cc38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 76 | `0x60cc3c` | **CBRANCH** | `` | `(ram, 0x60ccc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x60cc44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100005ab, 8)` | Load value from memory address |
| 78 | `0x60cc44` | **INT_ADD** | `(unique, 0x1000033e, 8)` | `(unique, 0x10000192, 8), (const, 0x5a0, 8)` | Integer addition |
| 79 | `0x60cc44` | **PTRADD** | `(unique, 0x10000346, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x60cc44` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(unique, 0x10000346, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x60cc44` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000034e, 8), (unique, 0x1000033e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x60cc44` | **CAST** | `(unique, 0x100005ab, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 83 | `0x60cc48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 84 | `0x60cc48` | **CBRANCH** | `` | `(ram, 0x60cc54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 85 | `0x60cc4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 86 | `0x60cc4c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x60cc50` | **CBRANCH** | `` | `(ram, 0x60ccc8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 88 | `0x60cc54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 89 | `0x60cc54` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x60cc54` | **INT_ADD** | `(unique, 0x1000035e, 8)` | `(unique, 0x10000192, 8), (const, 0x610, 8)` | Integer addition |
| 91 | `0x60cc54` | **PTRADD** | `(unique, 0x10000366, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x60cc54` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(unique, 0x10000366, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x60cc54` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000036e, 8), (unique, 0x1000035e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x60cc5c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 95 | `0x60cc60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 96 | `0x60cc64` | **CBRANCH** | `` | `(ram, 0x60ccb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x60cc68` | **PTRADD** | `(unique, 0x1000037e, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x60cc68` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(unique, 0x1000037e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x60cc68` | **PTRADD** | `(unique, 0x100005ff, 8)` | `(unique, 0x10000386, 8), (unique, 0x10000192, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x60cc68` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100005ff, 8)` | Type cast without changing bit representation |
| 101 | `0x60cc6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000456, 8)` | Load value from memory address |
| 102 | `0x60cc6c` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x60cc6c` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(unique, 0x10000225, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x60cc6c` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(unique, 0x10000396, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x60cc74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x60cc74` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x60cc78` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | Indirect (virtual/computed) function call |
| 108 | `0x60cc78` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x60cc7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 110 | `0x60cc7c` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x60cc7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000022d, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x60cc80` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000607, 1), (const, 0x7, 1)` | Bitwise AND |
| 113 | `0x60cc80` | **CAST** | `(unique, 0x10000607, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 114 | `0x60cc84` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 115 | `0x60cc90` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000608, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 116 | `0x60cc90` | **CBRANCH** | `` | `(ram, 0x60cc9c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 117 | `0x60cc90` | **CAST** | `(unique, 0x10000608, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 118 | `0x60cc98` | **CALL** | `` | `(ram, 0x31def0, 8), (unique, 0x24100, 8)` | Direct function call |
| 119 | `0x60cc98` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x60cc9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000609, 8)` | Load value from memory address |
| 121 | `0x60cc9c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x60cc9c` | **PTRADD** | `(unique, 0x100003a6, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x60cc9c` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(unique, 0x100003a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x60cc9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003ae, 8), (unique, 0x10000192, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x60cc9c` | **CAST** | `(unique, 0x10000609, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 126 | `0x60cca4` | **INT_ADD** | `(unique, 0x10000611, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 127 | `0x60cca4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x60cca4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000611, 8)` | Type cast without changing bit representation |
| 129 | `0x60cca8` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | Indirect (virtual/computed) function call |
| 130 | `0x60cca8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x60ccb0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 132 | `0x60ccb0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x60ccb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 134 | `0x60ccc0` | **CBRANCH** | `` | `(ram, 0x60cbd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x60ccc0` | **COPY** | `(unique, 0x1000058e, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 136 | `0x60ccc8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x60ccc8` | **PTRADD** | `(unique, 0x100003be, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x60ccc8` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0x100003be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x60ccc8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100003c6, 8), (unique, 0x10000192, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x60cccc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005b3, 8)` | Load value from memory address |
| 141 | `0x60cccc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x60cccc` | **CAST** | `(unique, 0x100005b3, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 143 | `0x60ccd0` | **PTRADD** | `(unique, 0x100005bb, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x60ccd0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100005bb, 8)` | Type cast without changing bit representation |
| 145 | `0x60ccdc` | **INT_ADD** | `(unique, 0x100005c3, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 146 | `0x60ccdc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100005c3, 8)` | Type cast without changing bit representation |
| 147 | `0x60cce0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 148 | `0x60cce4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 149 | `0x60cce4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000566, 8), (unique, 0x1000056e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x60cce4` | **COPY** | `(unique, 0x10000566, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 151 | `0x60cce4` | **COPY** | `(unique, 0x1000056e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 152 | `0x60ccec` | **LOAD** | `(unique, 0x100001a2, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 153 | `0x60cd08` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x40d8, 4)` | Two's complement negation (unary minus) |
| 154 | `0x60cd0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ed20, 8), (unique, 0x100001bd, 8), (unique, 0x100005cb, 12)...` | Direct function call |
| 155 | `0x60cd0c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x60cd0c` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x60cd0c` | **CAST** | `(unique, 0x100005cb, 12)` | `(unique, 0x100001a2, 12)` | Type cast without changing bit representation |
| 158 | `0x60cd10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005d7, 8)` | Load value from memory address |
| 159 | `0x60cd10` | **CAST** | `(unique, 0x100005d7, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 160 | `0x60cd14` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x100005df, 4)` | Bitwise NOT (one's complement) |
| 161 | `0x60cd14` | **CAST** | `(unique, 0x100005df, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 162 | `0x60cd18` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 163 | `0x60cd1c` | **INT_ADD** | `(unique, 0x100005e3, 8)` | `(register, 0x4040, 8), (const, 0x78, 8)` | Integer addition |
| 164 | `0x60cd1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 165 | `0x60cd1c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100005e3, 8)` | Type cast without changing bit representation |
| 166 | `0x60cd20` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 167 | `0x60cd20` | **CBRANCH** | `` | `(ram, 0x60cd6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 168 | `0x60cd24` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 169 | `0x60cd24` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 170 | `0x60cd28` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x60cd28` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x60cd28` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(unique, 0x100001c5, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x60cd28` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000275, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x60cd2c` | **INT_RIGHT** | `(unique, 0x10000150, 4)` | `(unique, 0x100005fb, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 175 | `0x60cd2c` | **INT_ZEXT** | `(unique, 0x1000048e, 8)` | `(unique, 0x10000150, 4)` | Zero-extend integer to a larger bit-width |
| 176 | `0x60cd2c` | **INT_ZEXT** | `(unique, 0x10000496, 8)` | `(unique, 0x10000150, 4)` | Zero-extend integer to a larger bit-width |
| 177 | `0x60cd2c` | **INT_ZEXT** | `(unique, 0x1000049e, 8)` | `(unique, 0x10000150, 4)` | Zero-extend integer to a larger bit-width |
| 178 | `0x60cd2c` | **CAST** | `(unique, 0x100005fb, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 179 | `0x60cd38` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 180 | `0x60cd38` | **PTRADD** | `(unique, 0x100004a6, 8)` | `(register, 0x4048, 8), (unique, 0x1000048e, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x60cd38` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004a6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x60cd3c` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 183 | `0x60cd3c` | **PTRADD** | `(unique, 0x100004b6, 8)` | `(register, 0x4048, 8), (unique, 0x10000496, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x60cd3c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004b6, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x60cd40` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 186 | `0x60cd40` | **PTRADD** | `(unique, 0x100004c6, 8)` | `(register, 0x4048, 8), (unique, 0x1000049e, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x60cd40` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004c6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x60cd50` | **INT2FLOAT** | `(unique, 0x10000087, 4)` | `(unique, 0x1000005f, 4)` | P-code operation |
| 189 | `0x60cd50` | **INT_SEXT** | `(unique, 0x1000005f, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 190 | `0x60cd54` | **INT2FLOAT** | `(unique, 0x100000bd, 4)` | `(unique, 0x10000099, 4)` | P-code operation |
| 191 | `0x60cd54` | **INT_SEXT** | `(unique, 0x10000099, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 192 | `0x60cd58` | **INT2FLOAT** | `(unique, 0x100000f3, 4)` | `(unique, 0x100000cf, 4)` | P-code operation |
| 193 | `0x60cd58` | **INT_SEXT** | `(unique, 0x100000cf, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 194 | `0x60cd5c` | **FLOAT_MULT** | `(unique, 0x1000008b, 4)` | `(unique, 0x10000087, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 195 | `0x60cd5c` | **SUBPIECE** | `(register, 0x5000, 2)` | `(unique, 0x1000008b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 196 | `0x60cd60` | **FLOAT_MULT** | `(unique, 0x100000c1, 4)` | `(unique, 0x100000bd, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 197 | `0x60cd60` | **SUBPIECE** | `(register, 0x5020, 2)` | `(unique, 0x100000c1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 198 | `0x60cd64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100000f3, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 199 | `0x60cd64` | **FLOAT_ADD** | `(unique, 0x100000f7, 4)` | `(unique, 0x176400, 4), (const, 0x40400000, 4)` | Floating-point addition |
| 200 | `0x60cd64` | **SUBPIECE** | `(register, 0x5040, 2)` | `(unique, 0x100000f7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 201 | `0x60cd68` | **BRANCH** | `` | `(ram, 0x60cd84, 1)` | Unconditional jump to target address |
| 202 | `0x60cd6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100005eb, 8)` | Load value from memory address |
| 203 | `0x60cd6c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x60cd6c` | **CAST** | `(unique, 0x100005eb, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 205 | `0x60cd70` | **COPY** | `(register, 0x5040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 206 | `0x60cd74` | **INT_ADD** | `(unique, 0x100005f3, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 207 | `0x60cd74` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100005f3, 8)` | Type cast without changing bit representation |
| 208 | `0x60cd78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 209 | `0x60cd7c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 210 | `0x60cd7c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000556, 8), (unique, 0x1000055e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x60cd7c` | **COPY** | `(unique, 0x10000556, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 212 | `0x60cd7c` | **COPY** | `(unique, 0x1000055e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 213 | `0x60cd80` | **LOAD** | `(unique, 0x1000008f, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025d, 8)` | Load value from memory address |
| 214 | `0x60cd80` | **LOAD** | `(unique, 0x100000c5, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 215 | `0x60cd80` | **SUBPIECE** | `(register, 0x5000, 2)` | `(unique, 0x1000008f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 216 | `0x60cd80` | **SUBPIECE** | `(register, 0x5020, 2)` | `(unique, 0x100000c5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 217 | `0x60cd80` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x60cd80` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x60cd84` | **MULTIEQUAL** | `(register, 0x5000, 2)` | `(register, 0x5000, 2), (register, 0x5000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x60cd84` | **MULTIEQUAL** | `(register, 0x5020, 2)` | `(register, 0x5020, 2), (register, 0x5020, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x60cd84` | **MULTIEQUAL** | `(register, 0x5040, 2)` | `(register, 0x5040, 2), (register, 0x5040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x60cd8c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x5000, 2), (register, 0x5020, 2), ...` | Indirect (virtual/computed) function call |
| 223 | `0x60cd8c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x60cd98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ee, 8), (const, 0x0, 1)` | Store value to memory address |
| 225 | `0x60cd98` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x60cd98` | **INT_ADD** | `(unique, 0x100003ee, 8)` | `(unique, 0x10000192, 8), (const, 0x68, 8)` | Integer addition |
| 227 | `0x60cd98` | **PTRADD** | `(unique, 0x100003f6, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x60cd98` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0x100003f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x60cd98` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003fe, 8), (unique, 0x100003ee, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x60cd98` | **PTRADD** | `(unique, 0x100004ee, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x60cd98` | **PTRADD** | `(unique, 0x100004f6, 8)` | `(unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x60cd98` | **PTRADD** | `(unique, 0x100004fe, 8)` | `(unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x60cd98` | **PTRADD** | `(unique, 0x10000506, 8)` | `(unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x60cd98` | **PTRADD** | `(unique, 0x1000050e, 8)` | `(unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x60cd98` | **PTRADD** | `(unique, 0x10000516, 8)` | `(unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x60cd98` | **PTRADD** | `(unique, 0x1000051e, 8)` | `(unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x60cd98` | **PTRADD** | `(unique, 0x10000526, 8)` | `(unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x60cd98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f6, 8), (const, 0x0, 1)` | Store value to memory address |
| 239 | `0x60cd98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004fe, 8), (const, 0x0, 1)` | Store value to memory address |
| 240 | `0x60cd98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000506, 8), (const, 0x0, 1)` | Store value to memory address |
| 241 | `0x60cd98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000050e, 8), (const, 0x0, 1)` | Store value to memory address |
| 242 | `0x60cd98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000516, 8), (const, 0x0, 1)` | Store value to memory address |
| 243 | `0x60cd98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051e, 8), (const, 0x0, 1)` | Store value to memory address |
| 244 | `0x60cd98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000526, 8), (const, 0x0, 1)` | Store value to memory address |
| 245 | `0x60cd9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000052e, 8), (const, 0x0, 1)` | Store value to memory address |
| 246 | `0x60cd9c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x60cd9c` | **INT_ADD** | `(unique, 0x1000040e, 8)` | `(unique, 0x10000192, 8), (const, 0x70, 8)` | Integer addition |
| 248 | `0x60cd9c` | **PTRADD** | `(unique, 0x10000416, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x60cd9c` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(unique, 0x10000416, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x60cd9c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000041e, 8), (unique, 0x1000040e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x60cd9c` | **PTRADD** | `(unique, 0x1000052e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x60cd9c` | **PTRADD** | `(unique, 0x10000536, 8)` | `(unique, 0xc000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x60cd9c` | **PTRADD** | `(unique, 0x1000053e, 8)` | `(unique, 0xc000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x60cd9c` | **PTRADD** | `(unique, 0x10000546, 8)` | `(unique, 0xc000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x60cd9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000536, 8), (const, 0x0, 1)` | Store value to memory address |
| 256 | `0x60cd9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000053e, 8), (const, 0x0, 1)` | Store value to memory address |
| 257 | `0x60cd9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000546, 8), (const, 0x0, 1)` | Store value to memory address |
| 258 | `0x60cda4` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x1000028a, 8)` | Direct copy/assignment of a value |
| 259 | `0x60cdc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 260 | `0x60cdc4` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 261 | `0x60cdc4` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 262 | `0x60cdc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESS | Floating-point less-than |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| CALLIND | Indirect (virtual/computed) function call |
| INT_LESS | Unsigned integer less-than (<) |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar10 | (register, 0x4000, 4) | ? | — | 462 | 2385 | 1923 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 208 | 213 | 5 |
| pCVar8 | (unique, 0x1000054e, 8) | ? | — | 2237 | 2362 | 125 |
| bVar9 | (register, 0x4000, 1) | ? | — | 231 | 236 | 5 |
| uVar6 | (unique, 0x10000150, 4) | ? | — | 1946 | 2327 | 381 |
| lVar7 | (unique, 0x10000192, 8) | ? | — | 97 | 2309 | 2212 |
| lVar7 | (unique, 0x10000586, 8) | ? | — | 1966 | 2369 | 403 |
| lVar7 | (unique, 0x1000058e, 8) | ? | — | 1966 | 2370 | 404 |
| pRVar4 | (unique, 0x3b500, 8) | ? | — | 831 | 1970 | 1139 |
| pRVar4 | (unique, 0x3b500, 8) | ? | — | 827 | 2254 | 1427 |
| pRVar4 | (unique, 0x10000556, 8) | ? | — | 827 | 2363 | 1536 |
| pRVar4 | (unique, 0x1000055e, 8) | ? | — | 827 | 2364 | 1537 |
| pRVar4 | (unique, 0x10000566, 8) | ? | — | 831 | 2365 | 1534 |
| pRVar4 | (unique, 0x1000056e, 8) | ? | — | 831 | 2366 | 1535 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 57 | 2371 | 2314 |
| iVar5 | (unique, 0x56900, 4) | ? | — | 459 | 2258 | 1799 |
| iVar5 | (unique, 0x10000285, 4) | ? | — | 90 | 2258 | 2168 |
| puVar2 | (unique, 0xc000, 8) | ? | — | 2312 | 2358 | 46 |
| puVar2 | (unique, 0xc200, 8) | ? | — | 2308 | 2347 | 39 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 567 | 2380 | 1813 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 832 | 2244 | 1412 |
| pCVar3 | (unique, 0x10000576, 8) | ? | — | 832 | 2367 | 1535 |
| pCVar3 | (unique, 0x1000057e, 8) | ? | — | 832 | 2368 | 1536 |
| pCVar1 | (unique, 0x24100, 8) | ? | — | 121 | 2373 | 2252 |
| this | (unique, 0x24100, 8) | ? | — | 269 | 2386 | 2117 |
| uVar18 | (register, 0x5020, 2) | ? | — | 567 | 1452 | 885 |
| uVar18 | (register, 0x5020, 2) | ? | — | 1437 | 1452 | 15 |
| uVar18 | (register, 0x5020, 2) | ? | — | 1439 | 1452 | 13 |
| uVar19 | (register, 0x5040, 2) | ? | — | 567 | 1569 | 1002 |
| uVar19 | (register, 0x5040, 2) | ? | — | 1550 | 1569 | 19 |
| uVar19 | (register, 0x5040, 2) | ? | — | 1552 | 1569 | 17 |
| iVar16 | (unique, 0x22f00, 4) | ? | — | 310 | 1915 | 1605 |
| iVar16 | (unique, 0x79a00, 4) | ? | — | 92 | 1915 | 1823 |
| iVar16 | (unique, 0x10000292, 4) | ? | — | 59 | 2261 | 2202 |
| iVar16 | (unique, 0x10000596, 4) | ? | — | 2261 | 2371 | 110 |
| iVar16 | (register, 0x40d8, 4) | ? | — | 310 | 2261 | 1951 |
| uVar17 | (register, 0x5000, 2) | ? | — | 567 | 1339 | 772 |
| uVar17 | (register, 0x5000, 2) | ? | — | 1324 | 1339 | 15 |
| uVar17 | (register, 0x5000, 2) | ? | — | 1326 | 1339 | 13 |
| pCVar14 | (register, 0x4048, 8) | ? | — | 485 | 2332 | 1847 |
| pauVar15 | (register, 0x40d0, 8) | ? | — | 113 | 2310 | 2197 |
| lVar12 | (unique, 0x1000018a, 8) | ? | — | 98 | 1965 | 1867 |
| lVar12 | (register, 0x4040, 8) | ? | — | 90 | 1965 | 1875 |
| lVar12 | (register, 0x4098, 8) | ? | — | 98 | 1965 | 1867 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 124 | 2243 | 2119 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar7 | (unique, 0x10000192, 8) | 0x60cbd8 | INT_ADD@0x60cbd0, PTRADD@0x60cbe8, INT_ADD@0x60cc14, INT_ADD@0x60cc24, INT_ADD@0x60cc44... |
| pRVar4 | (unique, 0x3b500, 8) | 0x60cce4 | LOAD@0x60ccec |
| pRVar4 | (unique, 0x3b500, 8) | 0x60cd7c | PTRSUB@0x60cd80, PTRSUB@0x60cd80 |
| iVar5 | (unique, 0x10000285, 4) | 0x60cb98 | INT_SEXT@0x60cbc4, INT_SUB@0x60cbcc, INT_SEXT@0x60cbd0 |
| pCVar3 | (unique, 0x3b500, 8) | 0x60cc00 | PTRSUB@0x60cc04 |
| uVar18 | (register, 0x5020, 2) | 0x60cd84 | CALLIND@0x60cd8c |
| uVar19 | (register, 0x5040, 2) | 0x60cd84 | CALLIND@0x60cd8c |
| iVar16 | (unique, 0x10000292, 4) | 0x60cb98 | INT_EQUAL@0x60cb98 |
| iVar16 | (register, 0x40d8, 4) | 0x60cbd8 | MULTIEQUAL@0x60cb98, INT_2COMP@0x60cd08, INT_ADD@0x60ccb0 |
| uVar17 | (register, 0x5000, 2) | 0x60cd84 | CALLIND@0x60cd8c |
| lVar12 | (unique, 0x1000018a, 8) | 0x60cbd8 | INT_ADD@0x60cbd4 |

### SSA Def-Use Graph

Nodes: 45 | Edges: 146

## Decompiler AST

Nodes: 555 | Edges: 554

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60cb64 | — |
| block_1 | BlockNode | B1 | 0x60cb98 | — |
| block_2 | BlockNode | B2 | 0x60cda4 | — |
| block_3 | BlockNode | B3 | 0x60cbc4 | — |
| block_4 | BlockNode | B4 | 0x60cbd8 | — |
| block_5 | BlockNode | B5 | 0x60cbe4 | — |
| block_6 | BlockNode | B6 | 0x60cbf0 | — |
| block_7 | BlockNode | B7 | 0x60cc00 | — |
| block_8 | BlockNode | B8 | 0x60cc00 | — |
| block_9 | BlockNode | B9 | 0x60cc10 | — |
| block_10 | BlockNode | B10 | 0x60cc24 | — |
| block_11 | BlockNode | B11 | 0x60cc2c | — |
| block_12 | BlockNode | B12 | 0x60cc40 | — |
| block_13 | BlockNode | B13 | 0x60cc4c | — |
| block_14 | BlockNode | B14 | 0x60ccc8 | — |
| block_15 | BlockNode | B15 | 0x60cce4 | — |
| block_16 | BlockNode | B16 | 0x60cce4 | — |
| block_17 | BlockNode | B17 | 0x60cd6c | — |
| block_18 | BlockNode | B18 | 0x60cd7c | — |
| block_19 | BlockNode | B19 | 0x60cd7c | — |
| block_20 | BlockNode | B20 | 0x60cd24 | — |
| block_21 | BlockNode | B21 | 0x60cd84 | — |
| block_22 | BlockNode | B22 | 0x60cc54 | — |
| block_23 | BlockNode | B23 | 0x60cc68 | — |
| block_24 | BlockNode | B24 | 0x60cc94 | — |
| block_25 | BlockNode | B25 | 0x60cc9c | — |
| block_26 | BlockNode | B26 | 0x60ccb0 | — |
| block_27 | BlockNode | B27 | 0x60cda4 | — |
| stmt_0 | StmtNode | assignment | 0x60cb64 | 0 |
| expr_1 | ExprNode | (unique, 0x1000054e, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x60cb94 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x60cb94 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x60cb98 | 3 |
| expr_7 | ExprNode | (unique, 0x10000289, 1) (unique, 0x10000292, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x60cb98 | 4 |
| expr_9 | ExprNode | None (ram, 0x60cda4, 1), (unique, 0x10000289, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x60cb98 | 5 |
| expr_11 | ExprNode | (unique, 0x10000285, 4) (unique, 0x48f00, 4), (unique, 0x56900, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x60cb98 | 6 |
| expr_13 | ExprNode | (unique, 0x1000028a, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x60cb98 | 7 |
| expr_15 | ExprNode | (unique, 0x10000292, 4) (unique, 0x10000596, 4), (register, 0x40d8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x60cb98 | 8 |
| expr_17 | ExprNode | (unique, 0x10000596, 4) (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x60cbc4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x10000285, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x60cbcc | 10 |
| expr_21 | ExprNode | (unique, 0x79a00, 4) (const, 0x1, 4), (unique, 0x10000285, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x60cbd0 | 11 |
| expr_23 | ExprNode | (unique, 0x6db00, 8) (unique, 0x10000285, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x60cbd0 | 12 |
| expr_25 | ExprNode | (unique, 0x6df00, 8) (unique, 0x6db00, 8), (const, 0xc68, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x60cbd0 | 13 |
| expr_27 | ExprNode | (register, 0x40e0, 8) (unique, 0x10000192, 8), (const, 0xfffffffffffff398, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x60cbd4 | 14 |
| expr_29 | ExprNode | (register, 0x4098, 8) (unique, 0x1000018a, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x60cbd4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000586, 8) (unique, 0x6df00, 8) | — | — |
| stmt_32 | StmtNode | load | 0x60cbd8 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x60cbd8 | 17 |
| expr_35 | ExprNode | (register, 0x40d8, 4) (unique, 0x79a00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x60cbd8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x60cbd8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000192, 8) (unique, 0x10000586, 8), (unique, 0x1000058e, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x60cbd8 | 20 |
| expr_41 | ExprNode | (ram, 0xcc3bc0, 8) (unique, 0x1000028a, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x60cbd8 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000054e, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x60cbdc | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x4098, 8), (const, 0x1... | — | — |
| stmt_46 | StmtNode | load | 0x60cbdc | 23 |
| expr_47 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x60cbe0 | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000059a, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x60cbe0 | 25 |
| expr_51 | ExprNode | None (ram, 0x60ccb0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x60cbe0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000059a, 1) (unique, 0x4b700, 1) | — | — |
| stmt_54 | StmtNode | load | 0x60cbe4 | 27 |
| expr_55 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0x100001e5, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x60cbe4 | 28 |
| expr_57 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x1000054e, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x60cbe8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000296, 8) (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_60 | StmtNode | assignment | 0x60cbe8 | 30 |
| expr_61 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x10000296, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x60cbe8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000059b, 8) (unique, 0x1000029e, 8), (unique, 0x10000192, 8), (co... | — | — |
| stmt_64 | StmtNode | assignment | 0x60cbe8 | 32 |
| expr_65 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000059b, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x60cbec | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x60cbec | 34 |
| expr_69 | ExprNode | None (ram, 0x60ccb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x60cbf0 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x60cbf0 | 36 |
| expr_73 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x60cbf0 | 37 |
| expr_75 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x100001ed, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x60cbf0 | 38 |
| expr_77 | ExprNode | (unique, 0x1000042e, 8) (unique, 0x100002ae, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x60cbf0 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000042e, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x60cbf4 | 40 |
| expr_81 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x60cbf4 | 41 |
| expr_83 | ExprNode | (unique, 0x100002be, 8) (unique, 0x100001fd, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x60cbf4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000043e, 8) (unique, 0x100002be, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x60cbf4 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000043e, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x60cbf8 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x60cbfc | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x60cc00 | 46 |
| expr_93 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x60cc00 | 47 |
| expr_95 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000576, 8), (unique, 0x1000057e, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x60cc00 | 48 |
| expr_97 | ExprNode | (unique, 0x10000576, 8) (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x60cc00 | 49 |
| expr_99 | ExprNode | (unique, 0x1000057e, 8) (unique, 0x100005a3, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x60cc00 | 50 |
| expr_101 | ExprNode | (unique, 0x100005a3, 8) (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | load | 0x60cc04 | 51 |
| expr_103 | ExprNode | (unique, 0x10000077, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x60cc04 | 52 |
| expr_105 | ExprNode | (unique, 0x10000215, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x60cc04 | 53 |
| expr_107 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x10000215, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x60cc04 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ce, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x60cc08 | 55 |
| expr_111 | ExprNode | (register, 0x100, 1) (unique, 0x10000077, 4), (const, 0xc2c80000, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x60cc0c | 56 |
| expr_113 | ExprNode | None (ram, 0x60ccb0, 1), (register, 0x100, 1) | — | — |
| stmt_114 | StmtNode | load | 0x60cc14 | 57 |
| expr_115 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x60cc14 | 58 |
| expr_117 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x10000192, 8), (const, 0x610, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x60cc14 | 59 |
| expr_119 | ExprNode | (unique, 0x100002fe, 8) (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_120 | StmtNode | assignment | 0x60cc14 | 60 |
| expr_121 | ExprNode | (unique, 0x10000306, 8) (unique, 0x100002fe, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x60cc14 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000306, 8), (unique, 0x100002f6, 8), (const,... | — | — |
| stmt_124 | StmtNode | assignment | 0x60cc1c | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x60cc20 | 63 |
| expr_127 | ExprNode | None (ram, 0x60cc2c, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | load | 0x60cc24 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x60cc24 | 65 |
| expr_131 | ExprNode | (unique, 0x10000316, 8) (unique, 0x10000192, 8), (const, 0x67, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x60cc24 | 66 |
| expr_133 | ExprNode | (unique, 0x1000031e, 8) (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_134 | StmtNode | assignment | 0x60cc24 | 67 |
| expr_135 | ExprNode | (unique, 0x10000326, 8) (unique, 0x1000031e, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x60cc24 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000326, 8), (unique, 0x10000316, 8), (const,... | — | — |
| stmt_138 | StmtNode | assignment | 0x60cc28 | 69 |
| expr_139 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000179, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x60cc28 | 70 |
| expr_141 | ExprNode | None (ram, 0x60ccc8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x60cc28 | 71 |
| expr_143 | ExprNode | (unique, 0x10000178, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x60cc28 | 72 |
| expr_145 | ExprNode | (unique, 0x10000179, 1) (unique, 0x10000178, 1), (const, 0x1, 1) | — | — |
| stmt_146 | StmtNode | call | 0x60cc34 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_148 | StmtNode | assignment | 0x60cc34 | 74 |
| expr_149 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xd0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x60cc38 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x60cc3c | 76 |
| expr_153 | ExprNode | None (ram, 0x60ccc8, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | load | 0x60cc44 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100005ab, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x60cc44 | 78 |
| expr_157 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x10000192, 8), (const, 0x5a0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x60cc44 | 79 |
| expr_159 | ExprNode | (unique, 0x10000346, 8) (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_160 | StmtNode | assignment | 0x60cc44 | 80 |
| expr_161 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x10000346, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x60cc44 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000034e, 8), (unique, 0x1000033e, 8), (const,... | — | — |
| stmt_164 | StmtNode | assignment | 0x60cc44 | 82 |
| expr_165 | ExprNode | (unique, 0x100005ab, 8) (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x60cc48 | 83 |
| expr_167 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x60cc48 | 84 |
| expr_169 | ExprNode | None (ram, 0x60cc54, 1), (unique, 0x31600, 1) | — | — |
| stmt_170 | StmtNode | call | 0x60cc4c | 85 |
| expr_171 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x60cc4c | 86 |
| expr_173 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xe7, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x60cc50 | 87 |
| expr_175 | ExprNode | None (ram, 0x60ccc8, 1), (register, 0x4000, 1) | — | — |
| stmt_176 | StmtNode | load | 0x60cc54 | 88 |
| expr_177 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x60cc54 | 89 |
| expr_179 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x60cc54 | 90 |
| expr_181 | ExprNode | (unique, 0x1000035e, 8) (unique, 0x10000192, 8), (const, 0x610, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x60cc54 | 91 |
| expr_183 | ExprNode | (unique, 0x10000366, 8) (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_184 | StmtNode | assignment | 0x60cc54 | 92 |
| expr_185 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x10000366, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x60cc54 | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000036e, 8), (unique, 0x1000035e, 8), (const,... | — | — |
| stmt_188 | StmtNode | assignment | 0x60cc5c | 94 |
| expr_189 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x60cc60 | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 1), (const, 0x3, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x60cc64 | 96 |
| expr_193 | ExprNode | None (ram, 0x60ccb0, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x60cc68 | 97 |
| expr_195 | ExprNode | (unique, 0x1000037e, 8) (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_196 | StmtNode | assignment | 0x60cc68 | 98 |
| expr_197 | ExprNode | (unique, 0x10000386, 8) (unique, 0x1000037e, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x60cc68 | 99 |
| expr_199 | ExprNode | (unique, 0x100005ff, 8) (unique, 0x10000386, 8), (unique, 0x10000192, 8), (co... | — | — |
| stmt_200 | StmtNode | assignment | 0x60cc68 | 100 |
| expr_201 | ExprNode | (unique, 0x24100, 8) (unique, 0x100005ff, 8) | — | — |
| stmt_202 | StmtNode | load | 0x60cc6c | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000456, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x60cc6c | 102 |
| expr_205 | ExprNode | (unique, 0x10000225, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x60cc6c | 103 |
| expr_207 | ExprNode | (unique, 0x10000396, 8) (unique, 0x10000225, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x60cc6c | 104 |
| expr_209 | ExprNode | (unique, 0x10000456, 8) (unique, 0x10000396, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | load | 0x60cc74 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x60cc74 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | call | 0x60cc78 | 107 |
| expr_215 | ExprNode | None (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x60cc78 | 108 |
| expr_217 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x10d, 4) | — | — |
| stmt_218 | StmtNode | load | 0x60cc7c | 109 |
| expr_219 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x60cc7c | 110 |
| expr_221 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x60cc7c | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000022d, 8), (const, 0x5a, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x60cc80 | 112 |
| expr_225 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000607, 1), (const, 0x7, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x60cc80 | 113 |
| expr_227 | ExprNode | (unique, 0x10000607, 1) (unique, 0x4a100, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x60cc84 | 114 |
| expr_229 | ExprNode | (unique, 0x78c00, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x60cc90 | 115 |
| expr_231 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000608, 1), (const, 0x3, 1) | — | — |
| stmt_232 | StmtNode | branch | 0x60cc90 | 116 |
| expr_233 | ExprNode | None (ram, 0x60cc9c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x60cc90 | 117 |
| expr_235 | ExprNode | (unique, 0x10000608, 1) (unique, 0x78c00, 1) | — | — |
| stmt_236 | StmtNode | call | 0x60cc98 | 118 |
| expr_237 | ExprNode | None (ram, 0x31def0, 8), (unique, 0x24100, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x60cc98 | 119 |
| expr_239 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x126, 4) | — | — |
| stmt_240 | StmtNode | load | 0x60cc9c | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000609, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x60cc9c | 121 |
| expr_243 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x60cc9c | 122 |
| expr_245 | ExprNode | (unique, 0x100003a6, 8) (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_246 | StmtNode | assignment | 0x60cc9c | 123 |
| expr_247 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x100003a6, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x60cc9c | 124 |
| expr_249 | ExprNode | (unique, 0xe300, 8) (unique, 0x100003ae, 8), (unique, 0x10000192, 8), (const,... | — | — |
| stmt_250 | StmtNode | assignment | 0x60cc9c | 125 |
| expr_251 | ExprNode | (unique, 0x10000609, 8) (unique, 0xe300, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x60cca4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000611, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | load | 0x60cca4 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x60cca4 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000611, 8) | — | — |
| stmt_258 | StmtNode | call | 0x60cca8 | 129 |
| expr_259 | ExprNode | None (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x60cca8 | 130 |
| expr_261 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x131, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x60ccb0 | 131 |
| expr_263 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d8, 4), (const, 0x1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x60ccb0 | 132 |
| expr_265 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_266 | StmtNode | assignment | 0x60ccb8 | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x1, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x60ccc0 | 134 |
| expr_269 | ExprNode | None (ram, 0x60cbd8, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x60ccc0 | 135 |
| expr_271 | ExprNode | (unique, 0x1000058e, 8) (register, 0x40e0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x60ccc8 | 136 |
| expr_273 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x60ccc8 | 137 |
| expr_275 | ExprNode | (unique, 0x100003be, 8) (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_276 | StmtNode | assignment | 0x60ccc8 | 138 |
| expr_277 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x100003be, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x60ccc8 | 139 |
| expr_279 | ExprNode | (unique, 0x24100, 8) (unique, 0x100003c6, 8), (unique, 0x10000192, 8), (const... | — | — |
| stmt_280 | StmtNode | load | 0x60cccc | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100005b3, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x60cccc | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x60cccc | 142 |
| expr_285 | ExprNode | (unique, 0x100005b3, 8) (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x60ccd0 | 143 |
| expr_287 | ExprNode | (unique, 0x100005bb, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x60ccd0 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005bb, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x60ccdc | 145 |
| expr_291 | ExprNode | (unique, 0x100005c3, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x60ccdc | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005c3, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x60cce0 | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x60cce4 | 148 |
| expr_297 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x60cce4 | 149 |
| expr_299 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000566, 8), (unique, 0x1000056e, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x60cce4 | 150 |
| expr_301 | ExprNode | (unique, 0x10000566, 8) (unique, 0x23700, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x60cce4 | 151 |
| expr_303 | ExprNode | (unique, 0x1000056e, 8) (unique, 0x23700, 8) | — | — |
| stmt_304 | StmtNode | load | 0x60ccec | 152 |
| expr_305 | ExprNode | (unique, 0x100001a2, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x60cd08 | 153 |
| expr_307 | ExprNode | (unique, 0x56900, 4) (register, 0x40d8, 4) | — | — |
| stmt_308 | StmtNode | call | 0x60cd0c | 154 |
| expr_309 | ExprNode | (register, 0x4000, 4) (ram, 0x31ed20, 8), (unique, 0x100001bd, 8), (unique, 0... | — | — |
| stmt_310 | StmtNode | assignment | 0x60cd0c | 155 |
| expr_311 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x1ce, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x60cd0c | 156 |
| expr_313 | ExprNode | (unique, 0x100001bd, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x60cd0c | 157 |
| expr_315 | ExprNode | (unique, 0x100005cb, 12) (unique, 0x100001a2, 12) | — | — |
| stmt_316 | StmtNode | load | 0x60cd10 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100005d7, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x60cd10 | 159 |
| expr_319 | ExprNode | (unique, 0x100005d7, 8) (unique, 0x24100, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x60cd14 | 160 |
| expr_321 | ExprNode | (unique, 0x56300, 4) (unique, 0x100005df, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x60cd14 | 161 |
| expr_323 | ExprNode | (unique, 0x100005df, 4) (register, 0x4000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x60cd18 | 162 |
| expr_325 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0xffff, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x60cd1c | 163 |
| expr_327 | ExprNode | (unique, 0x100005e3, 8) (register, 0x4040, 8), (const, 0x78, 8) | — | — |
| stmt_328 | StmtNode | load | 0x60cd1c | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x60cd1c | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005e3, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x60cd20 | 166 |
| expr_333 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x60cd20 | 167 |
| expr_335 | ExprNode | None (ram, 0x60cd6c, 1), (unique, 0x31500, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x60cd24 | 168 |
| expr_337 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_338 | StmtNode | assignment | 0x60cd24 | 169 |
| expr_339 | ExprNode | (unique, 0xa700, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | load | 0x60cd28 | 170 |
| expr_341 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x60cd28 | 171 |
| expr_343 | ExprNode | (unique, 0x100001c5, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x60cd28 | 172 |
| expr_345 | ExprNode | (unique, 0x10000275, 8) (unique, 0x100001c5, 8), (const, 0x1008, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x60cd28 | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000275, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_348 | StmtNode | assignment | 0x60cd2c | 174 |
| expr_349 | ExprNode | (unique, 0x10000150, 4) (unique, 0x100005fb, 4), (const, 0x10, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x60cd2c | 175 |
| expr_351 | ExprNode | (unique, 0x1000048e, 8) (unique, 0x10000150, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x60cd2c | 176 |
| expr_353 | ExprNode | (unique, 0x10000496, 8) (unique, 0x10000150, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x60cd2c | 177 |
| expr_355 | ExprNode | (unique, 0x1000049e, 8) (unique, 0x10000150, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x60cd2c | 178 |
| expr_357 | ExprNode | (unique, 0x100005fb, 4) (register, 0x4000, 4) | — | — |
| stmt_358 | StmtNode | load | 0x60cd38 | 179 |
| expr_359 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x60cd38 | 180 |
| expr_361 | ExprNode | (unique, 0x100004a6, 8) (register, 0x4048, 8), (unique, 0x1000048e, 8), (cons... | — | — |
| stmt_362 | StmtNode | assignment | 0x60cd38 | 181 |
| expr_363 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004a6, 8), (const, 0x10, 8) | — | — |
| stmt_364 | StmtNode | load | 0x60cd3c | 182 |
| expr_365 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x60cd3c | 183 |
| expr_367 | ExprNode | (unique, 0x100004b6, 8) (register, 0x4048, 8), (unique, 0x10000496, 8), (cons... | — | — |
| stmt_368 | StmtNode | assignment | 0x60cd3c | 184 |
| expr_369 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004b6, 8), (const, 0x12, 8) | — | — |
| stmt_370 | StmtNode | load | 0x60cd40 | 185 |
| expr_371 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x60cd40 | 186 |
| expr_373 | ExprNode | (unique, 0x100004c6, 8) (register, 0x4048, 8), (unique, 0x1000049e, 8), (cons... | — | — |
| stmt_374 | StmtNode | assignment | 0x60cd40 | 187 |
| expr_375 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004c6, 8), (const, 0x14, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x60cd50 | 188 |
| expr_377 | ExprNode | (unique, 0x10000087, 4) (unique, 0x1000005f, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x60cd50 | 189 |
| expr_379 | ExprNode | (unique, 0x1000005f, 4) (register, 0x5000, 2) | — | — |
| stmt_380 | StmtNode | assignment | 0x60cd54 | 190 |
| expr_381 | ExprNode | (unique, 0x100000bd, 4) (unique, 0x10000099, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x60cd54 | 191 |
| expr_383 | ExprNode | (unique, 0x10000099, 4) (register, 0x5020, 2) | — | — |
| stmt_384 | StmtNode | assignment | 0x60cd58 | 192 |
| expr_385 | ExprNode | (unique, 0x100000f3, 4) (unique, 0x100000cf, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x60cd58 | 193 |
| expr_387 | ExprNode | (unique, 0x100000cf, 4) (register, 0x5040, 2) | — | — |
| stmt_388 | StmtNode | assignment | 0x60cd5c | 194 |
| expr_389 | ExprNode | (unique, 0x1000008b, 4) (unique, 0x10000087, 4), (const, 0x3e000000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x60cd5c | 195 |
| expr_391 | ExprNode | (register, 0x5000, 2) (unique, 0x1000008b, 4), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x60cd60 | 196 |
| expr_393 | ExprNode | (unique, 0x100000c1, 4) (unique, 0x100000bd, 4), (const, 0x3e000000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x60cd60 | 197 |
| expr_395 | ExprNode | (register, 0x5020, 2) (unique, 0x100000c1, 4), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x60cd64 | 198 |
| expr_397 | ExprNode | (unique, 0x176400, 4) (unique, 0x100000f3, 4), (const, 0x3e000000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x60cd64 | 199 |
| expr_399 | ExprNode | (unique, 0x100000f7, 4) (unique, 0x176400, 4), (const, 0x40400000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x60cd64 | 200 |
| expr_401 | ExprNode | (register, 0x5040, 2) (unique, 0x100000f7, 4), (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x60cd68 | 201 |
| expr_403 | ExprNode | None (ram, 0x60cd84, 1) | — | — |
| stmt_404 | StmtNode | load | 0x60cd6c | 202 |
| expr_405 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100005eb, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x60cd6c | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x60cd6c | 204 |
| expr_409 | ExprNode | (unique, 0x100005eb, 8) (unique, 0xc200, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x60cd70 | 205 |
| expr_411 | ExprNode | (register, 0x5040, 2) (const, 0x0, 2) | — | — |
| stmt_412 | StmtNode | assignment | 0x60cd74 | 206 |
| expr_413 | ExprNode | (unique, 0x100005f3, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x60cd74 | 207 |
| expr_415 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005f3, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x60cd78 | 208 |
| expr_417 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | branch | 0x60cd7c | 209 |
| expr_419 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x60cd7c | 210 |
| expr_421 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000556, 8), (unique, 0x1000055e, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x60cd7c | 211 |
| expr_423 | ExprNode | (unique, 0x10000556, 8) (unique, 0x23700, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x60cd7c | 212 |
| expr_425 | ExprNode | (unique, 0x1000055e, 8) (unique, 0x23700, 8) | — | — |
| stmt_426 | StmtNode | load | 0x60cd80 | 213 |
| expr_427 | ExprNode | (unique, 0x1000008f, 4) (const, 0x1b1, 4), (unique, 0x1000025d, 8) | — | — |
| stmt_428 | StmtNode | load | 0x60cd80 | 214 |
| expr_429 | ExprNode | (unique, 0x100000c5, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x60cd80 | 215 |
| expr_431 | ExprNode | (register, 0x5000, 2) (unique, 0x1000008f, 4), (const, 0x0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x60cd80 | 216 |
| expr_433 | ExprNode | (register, 0x5020, 2) (unique, 0x100000c5, 4), (const, 0x0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x60cd80 | 217 |
| expr_435 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x60cd80 | 218 |
| expr_437 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x3b500, 8), (const, 0x4, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x60cd84 | 219 |
| expr_439 | ExprNode | (register, 0x5000, 2) (register, 0x5000, 2), (register, 0x5000, 2) | — | — |
| stmt_440 | StmtNode | assignment | 0x60cd84 | 220 |
| expr_441 | ExprNode | (register, 0x5020, 2) (register, 0x5020, 2), (register, 0x5020, 2) | — | — |
| stmt_442 | StmtNode | assignment | 0x60cd84 | 221 |
| expr_443 | ExprNode | (register, 0x5040, 2) (register, 0x5040, 2), (register, 0x5040, 2) | — | — |
| stmt_444 | StmtNode | call | 0x60cd8c | 222 |
| expr_445 | ExprNode | None (register, 0x4040, 8), (register, 0x5000, 2), (register, 0x5020, 2), (re... | — | — |
| stmt_446 | StmtNode | assignment | 0x60cd8c | 223 |
| expr_447 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x237, 4) | — | — |
| stmt_448 | StmtNode | store | 0x60cd98 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ee, 8), (const, 0x0, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x60cd98 | 225 |
| expr_451 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x242, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x60cd98 | 226 |
| expr_453 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x10000192, 8), (const, 0x68, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x60cd98 | 227 |
| expr_455 | ExprNode | (unique, 0x100003f6, 8) (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_456 | StmtNode | assignment | 0x60cd98 | 228 |
| expr_457 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x100003f6, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x60cd98 | 229 |
| expr_459 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003fe, 8), (unique, 0x100003ee, 8), (const,... | — | — |
| stmt_460 | StmtNode | assignment | 0x60cd98 | 230 |
| expr_461 | ExprNode | (unique, 0x100004ee, 8) (unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x60cd98 | 231 |
| expr_463 | ExprNode | (unique, 0x100004f6, 8) (unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x60cd98 | 232 |
| expr_465 | ExprNode | (unique, 0x100004fe, 8) (unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x60cd98 | 233 |
| expr_467 | ExprNode | (unique, 0x10000506, 8) (unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x60cd98 | 234 |
| expr_469 | ExprNode | (unique, 0x1000050e, 8) (unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x60cd98 | 235 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60cb64 | (unique, 0x1000054e, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x1000054e, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 1 | 0x60cb94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x60cb94 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 3 | 0x60cb98 | (unique, 0x10000289, 1) = int_equal((unique, 0x10000292, 4), (const, 0x0, 4)) | (unique, 0x10000289, 1) | (unique, 0x10000292, 4), (const, 0x0, 4) | inferred |
| 4 | 0x60cb98 | if ((unique, 0x10000289, 1)) goto (ram, 0x60cda4, 1) |  | (ram, 0x60cda4, 1), (unique, 0x10000289, 1) | inferred |
| 5 | 0x60cb98 | (unique, 0x10000285, 4) = phi((unique, 0x48f00, 4), (unique, 0x56900, 4)) | (unique, 0x10000285, 4) | (unique, 0x48f00, 4), (unique, 0x56900, 4) | inferred |
| 6 | 0x60cb98 | (unique, 0x1000028a, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (unique, 0x1000028a, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 7 | 0x60cb98 | (unique, 0x10000292, 4) = phi((unique, 0x10000596, 4), (register, 0x40d8, 4)) | (unique, 0x10000292, 4) | (unique, 0x10000596, 4), (register, 0x40d8, 4) | inferred |
| 8 | 0x60cb98 | (unique, 0x10000596, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000596, 4) | (unique, 0x48f00, 4) | inferred |
| 9 | 0x60cbc4 | (register, 0x4040, 8) = int_sext((unique, 0x10000285, 4)) | (register, 0x4040, 8) | (unique, 0x10000285, 4) | inferred |
| 10 | 0x60cbcc | (unique, 0x79a00, 4) = (const, 0x1, 4) - (unique, 0x10000285, 4) | (unique, 0x79a00, 4) | (const, 0x1, 4), (unique, 0x10000285, 4) | exact |
| 11 | 0x60cbd0 | (unique, 0x6db00, 8) = int_sext((unique, 0x10000285, 4)) | (unique, 0x6db00, 8) | (unique, 0x10000285, 4) | inferred |
| 12 | 0x60cbd0 | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (const, 0xc68, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (const, 0xc68, 8) | inferred |
| 13 | 0x60cbd0 | (register, 0x40e0, 8) = (unique, 0x10000192, 8) + (const, 0xfffffffffffff398, 8) | (register, 0x40e0, 8) | (unique, 0x10000192, 8), (const, 0xfffffffffffff398, 8) | exact |
| 14 | 0x60cbd4 | (register, 0x4098, 8) = (unique, 0x1000018a, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4098, 8) | (unique, 0x1000018a, 8), (const, 0xffffffffffffffff, 8) | exact |
| 15 | 0x60cbd4 | (unique, 0x10000586, 8) = copy((unique, 0x6df00, 8)) | (unique, 0x10000586, 8) | (unique, 0x6df00, 8) | inferred |
| 16 | 0x60cbd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x60cbd8 | (register, 0x40d8, 4) = phi((unique, 0x79a00, 4), (unique, 0x22f00, 4)) | (register, 0x40d8, 4) | (unique, 0x79a00, 4), (unique, 0x22f00, 4) | inferred |
| 18 | 0x60cbd8 | (unique, 0x1000018a, 8) = phi((register, 0x4040, 8), (register, 0x4098, 8)) | (unique, 0x1000018a, 8) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 19 | 0x60cbd8 | (unique, 0x10000192, 8) = phi((unique, 0x10000586, 8), (unique, 0x1000058e, 8)) | (unique, 0x10000192, 8) | (unique, 0x10000586, 8), (unique, 0x1000058e, 8) | inferred |
| 20 | 0x60cbd8 | (ram, 0xcc3bc0, 8) = phi((unique, 0x1000028a, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (unique, 0x1000028a, 8), (ram, 0xcc3bc0, 8) | inferred |
| 21 | 0x60cbd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000054e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000054e, 8), (const, 0x8, 8) | inferred |
| 22 | 0x60cbdc | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 23 | 0x60cbdc | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 24 | 0x60cbe0 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000059a, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000059a, 1) | inferred |
| 25 | 0x60cbe0 | if ((unique, 0x30c00, 1)) goto (ram, 0x60ccb0, 1) |  | (ram, 0x60ccb0, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x60cbe0 | (unique, 0x1000059a, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000059a, 1) | (unique, 0x4b700, 1) | inferred |
| 27 | 0x60cbe4 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0x100001e5, 8) | exact |
| 28 | 0x60cbe4 | (unique, 0x100001e5, 8) = ptrsub((unique, 0x1000054e, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x1000054e, 8), (const, 0x0, 8) | inferred |
| 29 | 0x60cbe8 | (unique, 0x10000296, 8) = ptradd((register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000296, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 30 | 0x60cbe8 | (unique, 0x1000029e, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (unique, 0x10000296, 8), (const, 0x0, 8) | inferred |
| 31 | 0x60cbe8 | (unique, 0x1000059b, 8) = ptradd((unique, 0x1000029e, 8), (unique, 0x10000192, 8), (const, 0x1, 8)) | (unique, 0x1000059b, 8) | (unique, 0x1000029e, 8), (unique, 0x10000192, 8), (const, 0x1, 8) | inferred |
| 32 | 0x60cbe8 | (unique, 0x24100, 8) = cast((unique, 0x1000059b, 8)) | (unique, 0x24100, 8) | (unique, 0x1000059b, 8) | inferred |
| 33 | 0x60cbec | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 34 | 0x60cbec | if ((unique, 0x31600, 1)) goto (ram, 0x60ccb0, 1) |  | (ram, 0x60ccb0, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x60cbf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x60cbf0 | (unique, 0x100001ed, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 37 | 0x60cbf0 | (unique, 0x100002ae, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (unique, 0x100001ed, 8), (const, 0x0, 8) | inferred |
| 38 | 0x60cbf0 | (unique, 0x1000042e, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x0, 8)) | (unique, 0x1000042e, 8) | (unique, 0x100002ae, 8), (const, 0x0, 8) | inferred |
| 39 | 0x60cbf0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000042e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000042e, 8), (const, 0x18, 8) | inferred |
| 40 | 0x60cbf4 | (unique, 0x100001fd, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 41 | 0x60cbf4 | (unique, 0x100002be, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (unique, 0x100001fd, 8), (const, 0x0, 8) | inferred |
| 42 | 0x60cbf4 | (unique, 0x1000043e, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x0, 8)) | (unique, 0x1000043e, 8) | (unique, 0x100002be, 8), (const, 0x0, 8) | inferred |
| 43 | 0x60cbf4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000043e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000043e, 8), (const, 0x8, 8) | inferred |
| 44 | 0x60cbf8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 45 | 0x60cbfc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 46 | 0x60cc00 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 47 | 0x60cc00 | (unique, 0x3b500, 8) = phi((unique, 0x10000576, 8), (unique, 0x1000057e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000576, 8), (unique, 0x1000057e, 8) | inferred |
| 48 | 0x60cc00 | (unique, 0x10000576, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000576, 8) | (unique, 0x23700, 8) | inferred |
| 49 | 0x60cc00 | (unique, 0x1000057e, 8) = copy((unique, 0x100005a3, 8)) | (unique, 0x1000057e, 8) | (unique, 0x100005a3, 8) | inferred |
| 50 | 0x60cc00 | (unique, 0x100005a3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005a3, 8) | (unique, 0x23700, 8) | inferred |
| 51 | 0x60cc04 | (unique, 0x10000077, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000077, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x60cc04 | (unique, 0x10000215, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 53 | 0x60cc04 | (unique, 0x100002ce, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (unique, 0x10000215, 8), (const, 0x0, 8) | inferred |
| 54 | 0x60cc04 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ce, 8), (const, 0x8, 8) | inferred |
| 55 | 0x60cc08 | (register, 0x100, 1) = float_less((unique, 0x10000077, 4), (const, 0xc2c80000, 4)) | (register, 0x100, 1) | (unique, 0x10000077, 4), (const, 0xc2c80000, 4) | inferred |
| 56 | 0x60cc0c | if ((register, 0x100, 1)) goto (ram, 0x60ccb0, 1) |  | (ram, 0x60ccb0, 1), (register, 0x100, 1) | inferred |
| 57 | 0x60cc14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 58 | 0x60cc14 | (unique, 0x100002f6, 8) = (unique, 0x10000192, 8) + (const, 0x610, 8) | (unique, 0x100002f6, 8) | (unique, 0x10000192, 8), (const, 0x610, 8) | exact |
| 59 | 0x60cc14 | (unique, 0x100002fe, 8) = ptradd((register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100002fe, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 60 | 0x60cc14 | (unique, 0x10000306, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (unique, 0x100002fe, 8), (const, 0x0, 8) | inferred |
| 61 | 0x60cc14 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000306, 8), (unique, 0x100002f6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000306, 8), (unique, 0x100002f6, 8), (const, 0x1, 8) | inferred |
| 62 | 0x60cc1c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 63 | 0x60cc20 | if ((register, 0x108, 1)) goto (ram, 0x60cc2c, 1) |  | (ram, 0x60cc2c, 1), (register, 0x108, 1) | inferred |
| 64 | 0x60cc24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x60cc24 | (unique, 0x10000316, 8) = (unique, 0x10000192, 8) + (const, 0x67, 8) | (unique, 0x10000316, 8) | (unique, 0x10000192, 8), (const, 0x67, 8) | exact |
| 66 | 0x60cc24 | (unique, 0x1000031e, 8) = ptradd((register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x1000031e, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 67 | 0x60cc24 | (unique, 0x10000326, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (unique, 0x1000031e, 8), (const, 0x0, 8) | inferred |
| 68 | 0x60cc24 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000326, 8), (unique, 0x10000316, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000326, 8), (unique, 0x10000316, 8), (const, 0x1, 8) | inferred |
| 69 | 0x60cc28 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000179, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000179, 1), (const, 0x0, 1) | inferred |
| 70 | 0x60cc28 | if ((unique, 0x30c00, 1)) goto (ram, 0x60ccc8, 1) |  | (ram, 0x60ccc8, 1), (unique, 0x30c00, 1) | inferred |
| 71 | 0x60cc28 | (unique, 0x10000178, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000178, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 72 | 0x60cc28 | (unique, 0x10000179, 1) = int_and((unique, 0x10000178, 1), (const, 0x1, 1)) | (unique, 0x10000179, 1) | (unique, 0x10000178, 1), (const, 0x1, 1) | inferred |
| 73 | 0x60cc34 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 74 | 0x60cc34 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xd0, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xd0, 4) | inferred |
| 75 | 0x60cc38 | (register, 0x108, 1) = int_equal((unique, 0x24100, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x60cc3c | if ((register, 0x108, 1)) goto (ram, 0x60ccc8, 1) |  | (ram, 0x60ccc8, 1), (register, 0x108, 1) | inferred |
| 77 | 0x60cc44 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100005ab, 8) | exact |
| 78 | 0x60cc44 | (unique, 0x1000033e, 8) = (unique, 0x10000192, 8) + (const, 0x5a0, 8) | (unique, 0x1000033e, 8) | (unique, 0x10000192, 8), (const, 0x5a0, 8) | exact |
| 79 | 0x60cc44 | (unique, 0x10000346, 8) = ptradd((register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000346, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 80 | 0x60cc44 | (unique, 0x1000034e, 8) = ptrsub((unique, 0x10000346, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (unique, 0x10000346, 8), (const, 0x0, 8) | inferred |
| 81 | 0x60cc44 | (unique, 0xc200, 8) = ptradd((unique, 0x1000034e, 8), (unique, 0x1000033e, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034e, 8), (unique, 0x1000033e, 8), (const, 0x1, 8) | inferred |
| 82 | 0x60cc44 | (unique, 0x100005ab, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100005ab, 8) | (unique, 0xc200, 8) | inferred |
| 83 | 0x60cc48 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x60cc48 | if ((unique, 0x31600, 1)) goto (ram, 0x60cc54, 1) |  | (ram, 0x60cc54, 1), (unique, 0x31600, 1) | inferred |
| 85 | 0x60cc4c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 86 | 0x60cc4c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xe7, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xe7, 4) | inferred |
| 87 | 0x60cc50 | if ((register, 0x4000, 1)) goto (ram, 0x60ccc8, 1) |  | (ram, 0x60ccc8, 1), (register, 0x4000, 1) | inferred |
| 88 | 0x60cc54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 89 | 0x60cc54 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 90 | 0x60cc54 | (unique, 0x1000035e, 8) = (unique, 0x10000192, 8) + (const, 0x610, 8) | (unique, 0x1000035e, 8) | (unique, 0x10000192, 8), (const, 0x610, 8) | exact |
| 91 | 0x60cc54 | (unique, 0x10000366, 8) = ptradd((register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000366, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 92 | 0x60cc54 | (unique, 0x1000036e, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (unique, 0x10000366, 8), (const, 0x0, 8) | inferred |
| 93 | 0x60cc54 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000036e, 8), (unique, 0x1000035e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000036e, 8), (unique, 0x1000035e, 8), (const, 0x1, 8) | inferred |
| 94 | 0x60cc5c | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 95 | 0x60cc60 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x59b00, 1), (const, 0x3, 1) | inferred |
| 96 | 0x60cc64 | if ((register, 0x108, 1)) goto (ram, 0x60ccb0, 1) |  | (ram, 0x60ccb0, 1), (register, 0x108, 1) | inferred |
| 97 | 0x60cc68 | (unique, 0x1000037e, 8) = ptradd((register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x1000037e, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 98 | 0x60cc68 | (unique, 0x10000386, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x0, 8)) | (unique, 0x10000386, 8) | (unique, 0x1000037e, 8), (const, 0x0, 8) | inferred |
| 99 | 0x60cc68 | (unique, 0x100005ff, 8) = ptradd((unique, 0x10000386, 8), (unique, 0x10000192, 8), (const, 0x1, 8)) | (unique, 0x100005ff, 8) | (unique, 0x10000386, 8), (unique, 0x10000192, 8), (const, 0x1, 8) | inferred |
| 100 | 0x60cc68 | (unique, 0x24100, 8) = cast((unique, 0x100005ff, 8)) | (unique, 0x24100, 8) | (unique, 0x100005ff, 8) | inferred |
| 101 | 0x60cc6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000456, 8) | exact |
| 102 | 0x60cc6c | (unique, 0x10000225, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 103 | 0x60cc6c | (unique, 0x10000396, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (unique, 0x10000225, 8), (const, 0x0, 8) | inferred |
| 104 | 0x60cc6c | (unique, 0x10000456, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x0, 8)) | (unique, 0x10000456, 8) | (unique, 0x10000396, 8), (const, 0x0, 8) | inferred |
| 105 | 0x60cc74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x60cc74 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 107 | 0x60cc78 | (register, 0x4040, 8)((unique, 0x24100, 8)) |  | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 108 | 0x60cc78 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x10d, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x10d, 4) | inferred |
| 109 | 0x60cc7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 110 | 0x60cc7c | (unique, 0x1000022d, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 111 | 0x60cc7c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000022d, 8), (const, 0x5a, 8) | inferred |
| 112 | 0x60cc80 | (unique, 0x24300, 1) = int_and((unique, 0x10000607, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000607, 1), (const, 0x7, 1) | inferred |
| 113 | 0x60cc80 | (unique, 0x10000607, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000607, 1) | (unique, 0x4a100, 1) | inferred |
| 114 | 0x60cc84 | (unique, 0x78c00, 1) = (unique, 0x24300, 1) - (const, 0x2, 1) | (unique, 0x78c00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | exact |
| 115 | 0x60cc90 | (unique, 0x1d00, 1) = int_less((unique, 0x10000608, 1), (const, 0x3, 1)) | (unique, 0x1d00, 1) | (unique, 0x10000608, 1), (const, 0x3, 1) | inferred |
| 116 | 0x60cc90 | if ((unique, 0x1d00, 1)) goto (ram, 0x60cc9c, 1) |  | (ram, 0x60cc9c, 1), (unique, 0x1d00, 1) | inferred |
| 117 | 0x60cc90 | (unique, 0x10000608, 1) = cast((unique, 0x78c00, 1)) | (unique, 0x10000608, 1) | (unique, 0x78c00, 1) | inferred |
| 118 | 0x60cc98 | (ram, 0x31def0, 8)((unique, 0x24100, 8)) |  | (ram, 0x31def0, 8), (unique, 0x24100, 8) | inferred |
| 119 | 0x60cc98 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x126, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x126, 4) | inferred |
| 120 | 0x60cc9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000609, 8) | exact |
| 121 | 0x60cc9c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 122 | 0x60cc9c | (unique, 0x100003a6, 8) = ptradd((register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100003a6, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 123 | 0x60cc9c | (unique, 0x100003ae, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (unique, 0x100003a6, 8), (const, 0x0, 8) | inferred |
| 124 | 0x60cc9c | (unique, 0xe300, 8) = ptradd((unique, 0x100003ae, 8), (unique, 0x10000192, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100003ae, 8), (unique, 0x10000192, 8), (const, 0x1, 8) | inferred |
| 125 | 0x60cc9c | (unique, 0x10000609, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000609, 8) | (unique, 0xe300, 8) | inferred |
| 126 | 0x60cca4 | (unique, 0x10000611, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000611, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 127 | 0x60cca4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x60cca4 | (unique, 0xc200, 8) = cast((unique, 0x10000611, 8)) | (unique, 0xc200, 8) | (unique, 0x10000611, 8) | inferred |
| 129 | 0x60cca8 | (register, 0x4040, 8)((unique, 0x24100, 8)) |  | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 130 | 0x60cca8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x131, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x131, 4) | inferred |
| 131 | 0x60ccb0 | (unique, 0x22f00, 4) = (register, 0x40d8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 132 | 0x60ccb0 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 133 | 0x60ccb8 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 134 | 0x60ccc0 | if ((register, 0x108, 1)) goto (ram, 0x60cbd8, 1) |  | (ram, 0x60cbd8, 1), (register, 0x108, 1) | inferred |
| 135 | 0x60ccc0 | (unique, 0x1000058e, 8) = copy((register, 0x40e0, 8)) | (unique, 0x1000058e, 8) | (register, 0x40e0, 8) | inferred |
| 136 | 0x60ccc8 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 137 | 0x60ccc8 | (unique, 0x100003be, 8) = ptradd((register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100003be, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 138 | 0x60ccc8 | (unique, 0x100003c6, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x0, 8)) | (unique, 0x100003c6, 8) | (unique, 0x100003be, 8), (const, 0x0, 8) | inferred |
| 139 | 0x60ccc8 | (unique, 0x24100, 8) = ptradd((unique, 0x100003c6, 8), (unique, 0x10000192, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100003c6, 8), (unique, 0x10000192, 8), (const, 0x1, 8) | inferred |
| 140 | 0x60cccc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005b3, 8) | exact |
| 141 | 0x60cccc | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 142 | 0x60cccc | (unique, 0x100005b3, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100005b3, 8) | (unique, 0xc200, 8) | inferred |
| 143 | 0x60ccd0 | (unique, 0x100005bb, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x100005bb, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 144 | 0x60ccd0 | (unique, 0x23700, 8) = cast((unique, 0x100005bb, 8)) | (unique, 0x23700, 8) | (unique, 0x100005bb, 8) | inferred |
| 145 | 0x60ccdc | (unique, 0x100005c3, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x100005c3, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 146 | 0x60ccdc | (unique, 0x23700, 8) = cast((unique, 0x100005c3, 8)) | (unique, 0x23700, 8) | (unique, 0x100005c3, 8) | inferred |
| 147 | 0x60cce0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 148 | 0x60cce4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 149 | 0x60cce4 | (unique, 0x3b500, 8) = phi((unique, 0x10000566, 8), (unique, 0x1000056e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000566, 8), (unique, 0x1000056e, 8) | inferred |
| 150 | 0x60cce4 | (unique, 0x10000566, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000566, 8) | (unique, 0x23700, 8) | inferred |
| 151 | 0x60cce4 | (unique, 0x1000056e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000056e, 8) | (unique, 0x23700, 8) | inferred |
| 152 | 0x60ccec | (unique, 0x100001a2, 12) = *((const, 0x1b1, 4)) | (unique, 0x100001a2, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 153 | 0x60cd08 | (unique, 0x56900, 4) = int_2comp((register, 0x40d8, 4)) | (unique, 0x56900, 4) | (register, 0x40d8, 4) | inferred |
| 154 | 0x60cd0c | (register, 0x4000, 4) = (ram, 0x31ed20, 8)((unique, 0x100001bd, 8), (unique, 0x100005cb, 12), (const, 0x0, 1), (const, 0x497423fe, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x31ed20, 8), (unique, 0x100001bd, 8), (unique, 0x100005cb, 1... | inferred |
| 155 | 0x60cd0c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1ce, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1ce, 4) | inferred |
| 156 | 0x60cd0c | (unique, 0x100001bd, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100001bd, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 157 | 0x60cd0c | (unique, 0x100005cb, 12) = cast((unique, 0x100001a2, 12)) | (unique, 0x100005cb, 12) | (unique, 0x100001a2, 12) | inferred |
| 158 | 0x60cd10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005d7, 8) | exact |
| 159 | 0x60cd10 | (unique, 0x100005d7, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100005d7, 8) | (unique, 0x24100, 8) | inferred |
| 160 | 0x60cd14 | (unique, 0x56300, 4) = int_negate((unique, 0x100005df, 4)) | (unique, 0x56300, 4) | (unique, 0x100005df, 4) | inferred |
| 161 | 0x60cd14 | (unique, 0x100005df, 4) = cast((register, 0x4000, 4)) | (unique, 0x100005df, 4) | (register, 0x4000, 4) | inferred |
| 162 | 0x60cd18 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 163 | 0x60cd1c | (unique, 0x100005e3, 8) = (register, 0x4040, 8) + (const, 0x78, 8) | (unique, 0x100005e3, 8) | (register, 0x4040, 8), (const, 0x78, 8) | exact |
| 164 | 0x60cd1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 165 | 0x60cd1c | (unique, 0xc200, 8) = cast((unique, 0x100005e3, 8)) | (unique, 0xc200, 8) | (unique, 0x100005e3, 8) | inferred |
| 166 | 0x60cd20 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 167 | 0x60cd20 | if ((unique, 0x31500, 1)) goto (ram, 0x60cd6c, 1) |  | (ram, 0x60cd6c, 1), (unique, 0x31500, 1) | inferred |
| 168 | 0x60cd24 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 169 | 0x60cd24 | (unique, 0xa700, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 170 | 0x60cd28 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x60cd28 | (unique, 0x100001c5, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100001c5, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 172 | 0x60cd28 | (unique, 0x10000275, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x1008, 8)) | (unique, 0x10000275, 8) | (unique, 0x100001c5, 8), (const, 0x1008, 8) | inferred |
| 173 | 0x60cd28 | (unique, 0xc200, 8) = ptradd((unique, 0x10000275, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000275, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 174 | 0x60cd2c | (unique, 0x10000150, 4) = int_right((unique, 0x100005fb, 4), (const, 0x10, 8)) | (unique, 0x10000150, 4) | (unique, 0x100005fb, 4), (const, 0x10, 8) | inferred |
| 175 | 0x60cd2c | (unique, 0x1000048e, 8) = int_zext((unique, 0x10000150, 4)) | (unique, 0x1000048e, 8) | (unique, 0x10000150, 4) | inferred |
| 176 | 0x60cd2c | (unique, 0x10000496, 8) = int_zext((unique, 0x10000150, 4)) | (unique, 0x10000496, 8) | (unique, 0x10000150, 4) | inferred |
| 177 | 0x60cd2c | (unique, 0x1000049e, 8) = int_zext((unique, 0x10000150, 4)) | (unique, 0x1000049e, 8) | (unique, 0x10000150, 4) | inferred |
| 178 | 0x60cd2c | (unique, 0x100005fb, 4) = cast((register, 0x4000, 4)) | (unique, 0x100005fb, 4) | (register, 0x4000, 4) | inferred |
| 179 | 0x60cd38 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 180 | 0x60cd38 | (unique, 0x100004a6, 8) = ptradd((register, 0x4048, 8), (unique, 0x1000048e, 8), (const, 0x28, 8)) | (unique, 0x100004a6, 8) | (register, 0x4048, 8), (unique, 0x1000048e, 8), (const, 0x28, 8) | inferred |
| 181 | 0x60cd38 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004a6, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004a6, 8), (const, 0x10, 8) | inferred |
| 182 | 0x60cd3c | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 183 | 0x60cd3c | (unique, 0x100004b6, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000496, 8), (const, 0x28, 8)) | (unique, 0x100004b6, 8) | (register, 0x4048, 8), (unique, 0x10000496, 8), (const, 0x28, 8) | inferred |
| 184 | 0x60cd3c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004b6, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004b6, 8), (const, 0x12, 8) | inferred |
| 185 | 0x60cd40 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 186 | 0x60cd40 | (unique, 0x100004c6, 8) = ptradd((register, 0x4048, 8), (unique, 0x1000049e, 8), (const, 0x28, 8)) | (unique, 0x100004c6, 8) | (register, 0x4048, 8), (unique, 0x1000049e, 8), (const, 0x28, 8) | inferred |
| 187 | 0x60cd40 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004c6, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004c6, 8), (const, 0x14, 8) | inferred |
| 188 | 0x60cd50 | (unique, 0x10000087, 4) = int2float((unique, 0x1000005f, 4)) | (unique, 0x10000087, 4) | (unique, 0x1000005f, 4) | inferred |
| 189 | 0x60cd50 | (unique, 0x1000005f, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x1000005f, 4) | (register, 0x5000, 2) | inferred |
| 190 | 0x60cd54 | (unique, 0x100000bd, 4) = int2float((unique, 0x10000099, 4)) | (unique, 0x100000bd, 4) | (unique, 0x10000099, 4) | inferred |
| 191 | 0x60cd54 | (unique, 0x10000099, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000099, 4) | (register, 0x5020, 2) | inferred |
| 192 | 0x60cd58 | (unique, 0x100000f3, 4) = int2float((unique, 0x100000cf, 4)) | (unique, 0x100000f3, 4) | (unique, 0x100000cf, 4) | inferred |
| 193 | 0x60cd58 | (unique, 0x100000cf, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x100000cf, 4) | (register, 0x5040, 2) | inferred |
| 194 | 0x60cd5c | (unique, 0x1000008b, 4) = float_mult((unique, 0x10000087, 4), (const, 0x3e000000, 4)) | (unique, 0x1000008b, 4) | (unique, 0x10000087, 4), (const, 0x3e000000, 4) | inferred |
| 195 | 0x60cd5c | (register, 0x5000, 2) = subpiece((unique, 0x1000008b, 4), (const, 0x0, 4)) | (register, 0x5000, 2) | (unique, 0x1000008b, 4), (const, 0x0, 4) | inferred |
| 196 | 0x60cd60 | (unique, 0x100000c1, 4) = float_mult((unique, 0x100000bd, 4), (const, 0x3e000000, 4)) | (unique, 0x100000c1, 4) | (unique, 0x100000bd, 4), (const, 0x3e000000, 4) | inferred |
| 197 | 0x60cd60 | (register, 0x5020, 2) = subpiece((unique, 0x100000c1, 4), (const, 0x0, 4)) | (register, 0x5020, 2) | (unique, 0x100000c1, 4), (const, 0x0, 4) | inferred |
| 198 | 0x60cd64 | (unique, 0x176400, 4) = float_mult((unique, 0x100000f3, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (unique, 0x100000f3, 4), (const, 0x3e000000, 4) | inferred |
| 199 | 0x60cd64 | (unique, 0x100000f7, 4) = float_add((unique, 0x176400, 4), (const, 0x40400000, 4)) | (unique, 0x100000f7, 4) | (unique, 0x176400, 4), (const, 0x40400000, 4) | inferred |
| 200 | 0x60cd64 | (register, 0x5040, 2) = subpiece((unique, 0x100000f7, 4), (const, 0x0, 4)) | (register, 0x5040, 2) | (unique, 0x100000f7, 4), (const, 0x0, 4) | inferred |
| 201 | 0x60cd68 | branch((ram, 0x60cd84, 1)) |  | (ram, 0x60cd84, 1) | inferred |
| 202 | 0x60cd6c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100005eb, 8) | exact |
| 203 | 0x60cd6c | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 204 | 0x60cd6c | (unique, 0x100005eb, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100005eb, 8) | (unique, 0xc200, 8) | inferred |
| 205 | 0x60cd70 | (register, 0x5040, 2) = copy((const, 0x0, 2)) | (register, 0x5040, 2) | (const, 0x0, 2) | inferred |
| 206 | 0x60cd74 | (unique, 0x100005f3, 8) = (register, 0x4048, 8) + (const, 0x30, 8) | (unique, 0x100005f3, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 207 | 0x60cd74 | (unique, 0x23700, 8) = cast((unique, 0x100005f3, 8)) | (unique, 0x23700, 8) | (unique, 0x100005f3, 8) | inferred |
| 208 | 0x60cd78 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 209 | 0x60cd7c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 210 | 0x60cd7c | (unique, 0x3b500, 8) = phi((unique, 0x10000556, 8), (unique, 0x1000055e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000556, 8), (unique, 0x1000055e, 8) | inferred |
| 211 | 0x60cd7c | (unique, 0x10000556, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000556, 8) | (unique, 0x23700, 8) | inferred |
| 212 | 0x60cd7c | (unique, 0x1000055e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000055e, 8) | (unique, 0x23700, 8) | inferred |
| 213 | 0x60cd80 | (unique, 0x1000008f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000008f, 4) | (const, 0x1b1, 4), (unique, 0x1000025d, 8) | exact |
| 214 | 0x60cd80 | (unique, 0x100000c5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000c5, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 215 | 0x60cd80 | (register, 0x5000, 2) = subpiece((unique, 0x1000008f, 4), (const, 0x0, 4)) | (register, 0x5000, 2) | (unique, 0x1000008f, 4), (const, 0x0, 4) | inferred |
| 216 | 0x60cd80 | (register, 0x5020, 2) = subpiece((unique, 0x100000c5, 4), (const, 0x0, 4)) | (register, 0x5020, 2) | (unique, 0x100000c5, 4), (const, 0x0, 4) | inferred |
| 217 | 0x60cd80 | (unique, 0x1000025d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 218 | 0x60cd80 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x4, 8) | inferred |
| 219 | 0x60cd84 | (register, 0x5000, 2) = phi((register, 0x5000, 2), (register, 0x5000, 2)) | (register, 0x5000, 2) | (register, 0x5000, 2), (register, 0x5000, 2) | inferred |
| 220 | 0x60cd84 | (register, 0x5020, 2) = phi((register, 0x5020, 2), (register, 0x5020, 2)) | (register, 0x5020, 2) | (register, 0x5020, 2), (register, 0x5020, 2) | inferred |
| 221 | 0x60cd84 | (register, 0x5040, 2) = phi((register, 0x5040, 2), (register, 0x5040, 2)) | (register, 0x5040, 2) | (register, 0x5040, 2), (register, 0x5040, 2) | inferred |
| 222 | 0x60cd8c | (register, 0x4040, 8)((register, 0x5000, 2), (register, 0x5020, 2), (register, 0x5040, 2), (unique, 0x24100, 8), (const, 0x1, 8)) |  | (register, 0x4040, 8), (register, 0x5000, 2), (register, 0x5020, 2)... | inferred |
| 223 | 0x60cd8c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x237, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x237, 4) | inferred |
| 224 | 0x60cd98 | *((unique, 0x100004ee, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004ee, 8), (const, 0x0, 1) | exact |
| 225 | 0x60cd98 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x242, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x242, 4) | inferred |
| 226 | 0x60cd98 | (unique, 0x100003ee, 8) = (unique, 0x10000192, 8) + (const, 0x68, 8) | (unique, 0x100003ee, 8) | (unique, 0x10000192, 8), (const, 0x68, 8) | exact |
| 227 | 0x60cd98 | (unique, 0x100003f6, 8) = ptradd((register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100003f6, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 228 | 0x60cd98 | (unique, 0x100003fe, 8) = ptrsub((unique, 0x100003f6, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (unique, 0x100003f6, 8), (const, 0x0, 8) | inferred |
| 229 | 0x60cd98 | (unique, 0xc200, 8) = ptradd((unique, 0x100003fe, 8), (unique, 0x100003ee, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100003fe, 8), (unique, 0x100003ee, 8), (const, 0x1, 8) | inferred |
| 230 | 0x60cd98 | (unique, 0x100004ee, 8) = ptradd((unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100004ee, 8) | (unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 231 | 0x60cd98 | (unique, 0x100004f6, 8) = ptradd((unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100004f6, 8) | (unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 232 | 0x60cd98 | (unique, 0x100004fe, 8) = ptradd((unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100004fe, 8) | (unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 233 | 0x60cd98 | (unique, 0x10000506, 8) = ptradd((unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000506, 8) | (unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 234 | 0x60cd98 | (unique, 0x1000050e, 8) = ptradd((unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1000050e, 8) | (unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 235 | 0x60cd98 | (unique, 0x10000516, 8) = ptradd((unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x10000516, 8) | (unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 236 | 0x60cd98 | (unique, 0x1000051e, 8) = ptradd((unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x1000051e, 8) | (unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 237 | 0x60cd98 | (unique, 0x10000526, 8) = ptradd((unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x10000526, 8) | (unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 238 | 0x60cd98 | *((unique, 0x100004f6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004f6, 8), (const, 0x0, 1) | exact |
| 239 | 0x60cd98 | *((unique, 0x100004fe, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004fe, 8), (const, 0x0, 1) | exact |
| 240 | 0x60cd98 | *((unique, 0x10000506, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000506, 8), (const, 0x0, 1) | exact |
| 241 | 0x60cd98 | *((unique, 0x1000050e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000050e, 8), (const, 0x0, 1) | exact |
| 242 | 0x60cd98 | *((unique, 0x10000516, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000516, 8), (const, 0x0, 1) | exact |
| 243 | 0x60cd98 | *((unique, 0x1000051e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000051e, 8), (const, 0x0, 1) | exact |
| 244 | 0x60cd98 | *((unique, 0x10000526, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000526, 8), (const, 0x0, 1) | exact |
| 245 | 0x60cd9c | *((unique, 0x1000052e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000052e, 8), (const, 0x0, 1) | exact |
| 246 | 0x60cd9c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x245, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x245, 4) | inferred |
| 247 | 0x60cd9c | (unique, 0x1000040e, 8) = (unique, 0x10000192, 8) + (const, 0x70, 8) | (unique, 0x1000040e, 8) | (unique, 0x10000192, 8), (const, 0x70, 8) | exact |
| 248 | 0x60cd9c | (unique, 0x10000416, 8) = ptradd((register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000416, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 249 | 0x60cd9c | (unique, 0x1000041e, 8) = ptrsub((unique, 0x10000416, 8), (const, 0x0, 8)) | (unique, 0x1000041e, 8) | (unique, 0x10000416, 8), (const, 0x0, 8) | inferred |
| 250 | 0x60cd9c | (unique, 0xc000, 8) = ptradd((unique, 0x1000041e, 8), (unique, 0x1000040e, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x1000041e, 8), (unique, 0x1000040e, 8), (const, 0x1, 8) | inferred |
| 251 | 0x60cd9c | (unique, 0x1000052e, 8) = ptradd((unique, 0xc000, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000052e, 8) | (unique, 0xc000, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 252 | 0x60cd9c | (unique, 0x10000536, 8) = ptradd((unique, 0xc000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000536, 8) | (unique, 0xc000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 253 | 0x60cd9c | (unique, 0x1000053e, 8) = ptradd((unique, 0xc000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000053e, 8) | (unique, 0xc000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 254 | 0x60cd9c | (unique, 0x10000546, 8) = ptradd((unique, 0xc000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000546, 8) | (unique, 0xc000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 255 | 0x60cd9c | *((unique, 0x10000536, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000536, 8), (const, 0x0, 1) | exact |
| 256 | 0x60cd9c | *((unique, 0x1000053e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000053e, 8), (const, 0x0, 1) | exact |
| 257 | 0x60cd9c | *((unique, 0x10000546, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000546, 8), (const, 0x0, 1) | exact |
| 258 | 0x60cda4 | (ram, 0xcc3bc0, 8) = copy((unique, 0x1000028a, 8)) | (ram, 0xcc3bc0, 8) | (unique, 0x1000028a, 8) | inferred |
| 259 | 0x60cdc4 | return  |  | (const, 0x0, 8) | inferred |
| 260 | 0x60cdc4 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 261 | 0x60cdc4 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 262 | 0x60cdc4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x60cb64\n0x60cb98"]
    BB1["Block 1\n0x60cb98\n0x60cb98"]
    BB2["Block 2\n0x60cda4\n0x60cdc4"]
    BB3["Block 3\n0x60cbc4\n0x60cbd4"]
    BB4["Block 4\n0x60cbd8\n0x60cbe0"]
    BB5["Block 5\n0x60cbe4\n0x60cbec"]
    BB6["Block 6\n0x60cbf0\n0x60cc00"]
    BB7["Block 7\n0x60cc00\n0x60cc00"]
    BB8["Block 8\n0x60cc00\n0x60cc0c"]
    BB9["Block 9\n0x60cc10\n0x60cc20"]
    BB10["Block 10\n0x60cc24\n0x60cc28"]
    BB11["Block 11\n0x60cc2c\n0x60cc3c"]
    BB12["Block 12\n0x60cc40\n0x60cc48"]
    BB13["Block 13\n0x60cc4c\n0x60cc50"]
    BB14["Block 14\n0x60ccc8\n0x60cce4"]
    BB15["Block 15\n0x60cce4\n0x60cce4"]
    BB16["Block 16\n0x60cce4\n0x60cd20"]
    BB17["Block 17\n0x60cd6c\n0x60cd7c"]
    BB18["Block 18\n0x60cd7c\n0x60cd7c"]
    BB19["Block 19\n0x60cd7c\n0x60cd80"]
    BB20["Block 20\n0x60cd24\n0x60cd68"]
    BB21["Block 21\n0x60cd84\n0x60cda0"]
    BB22["Block 22\n0x60cc54\n0x60cc64"]
    BB23["Block 23\n0x60cc68\n0x60cc90"]
    BB24["Block 24\n0x60cc94\n0x60cc98"]
    BB25["Block 25\n0x60cc9c\n0x60ccac"]
    BB26["Block 26\n0x60ccb0\n0x60ccc0"]
    BB27["Block 27\n0x60cda4\n0x60cdc4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB27
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB26
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB26
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB26
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB22
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB1
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB4
    BB26 -->|"branch true"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60cb64 | 0x60cb98 | 0 | 1 |
| 1 | 0x60cb98 | 0x60cb98 | 2 | 2 |
| 2 | 0x60cda4 | 0x60cdc4 | 1 | 0 |
| 3 | 0x60cbc4 | 0x60cbd4 | 1 | 1 |
| 4 | 0x60cbd8 | 0x60cbe0 | 2 | 2 |
| 5 | 0x60cbe4 | 0x60cbec | 1 | 2 |
| 6 | 0x60cbf0 | 0x60cc00 | 1 | 2 |
| 7 | 0x60cc00 | 0x60cc00 | 1 | 1 |
| 8 | 0x60cc00 | 0x60cc0c | 2 | 2 |
| 9 | 0x60cc10 | 0x60cc20 | 1 | 2 |
| 10 | 0x60cc24 | 0x60cc28 | 1 | 2 |
| 11 | 0x60cc2c | 0x60cc3c | 2 | 2 |
| 12 | 0x60cc40 | 0x60cc48 | 1 | 2 |
| 13 | 0x60cc4c | 0x60cc50 | 1 | 2 |
| 14 | 0x60ccc8 | 0x60cce4 | 3 | 2 |
| 15 | 0x60cce4 | 0x60cce4 | 1 | 1 |
| 16 | 0x60cce4 | 0x60cd20 | 2 | 2 |
| 17 | 0x60cd6c | 0x60cd7c | 1 | 2 |
| 18 | 0x60cd7c | 0x60cd7c | 1 | 1 |
| 19 | 0x60cd7c | 0x60cd80 | 2 | 1 |
| 20 | 0x60cd24 | 0x60cd68 | 1 | 1 |
| 21 | 0x60cd84 | 0x60cda0 | 2 | 1 |
| 22 | 0x60cc54 | 0x60cc64 | 2 | 2 |
| 23 | 0x60cc68 | 0x60cc90 | 1 | 2 |
| 24 | 0x60cc94 | 0x60cc98 | 1 | 1 |
| 25 | 0x60cc9c | 0x60ccac | 2 | 1 |
| 26 | 0x60ccb0 | 0x60ccc0 | 5 | 2 |
| 27 | 0x60cda4 | 0x60cdc4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x60cb64\n0x60cb9b"]
    BB1["Block 1\n0x60cb9c\n0x60cbc3"]
    BB2["Block 2\n0x60cbc4\n0x60cbd7"]
    BB3["Block 3\n0x60cbd8\n0x60cbe3"]
    BB4["Block 4\n0x60cbe4\n0x60cbef"]
    BB5["Block 5\n0x60cbf0\n0x60cc0f"]
    BB6["Block 6\n0x60cc10\n0x60cc23"]
    BB7["Block 7\n0x60cc24\n0x60cc2b"]
    BB8["Block 8\n0x60cc2c\n0x60cc3f"]
    BB9["Block 9\n0x60cc40\n0x60cc4b"]
    BB10["Block 10\n0x60cc4c\n0x60cc53"]
    BB11["Block 11\n0x60cc54\n0x60cc67"]
    BB12["Block 12\n0x60cc68\n0x60cc93"]
    BB13["Block 13\n0x60cc94\n0x60cc9b"]
    BB14["Block 14\n0x60cc9c\n0x60ccaf"]
    BB15["Block 15\n0x60ccb0\n0x60ccc3"]
    BB16["Block 16\n0x60ccc4\n0x60ccc7"]
    BB17["Block 17\n0x60ccc8\n0x60cd23"]
    BB18["Block 18\n0x60cd24\n0x60cd6b"]
    BB19["Block 19\n0x60cd6c\n0x60cd83"]
    BB20["Block 20\n0x60cd84\n0x60cda3"]
    BB21["Block 21\n0x60cda4\n0x60cdc7"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB3
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB21
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB2
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60cb64 | 0x60cb9b | 14 |
| 1 | 0x60cb9c | 0x60cbc3 | 10 |
| 2 | 0x60cbc4 | 0x60cbd7 | 5 |
| 3 | 0x60cbd8 | 0x60cbe3 | 3 |
| 4 | 0x60cbe4 | 0x60cbef | 3 |
| 5 | 0x60cbf0 | 0x60cc0f | 8 |
| 6 | 0x60cc10 | 0x60cc23 | 5 |
| 7 | 0x60cc24 | 0x60cc2b | 2 |
| 8 | 0x60cc2c | 0x60cc3f | 5 |
| 9 | 0x60cc40 | 0x60cc4b | 3 |
| 10 | 0x60cc4c | 0x60cc53 | 2 |
| 11 | 0x60cc54 | 0x60cc67 | 5 |
| 12 | 0x60cc68 | 0x60cc93 | 11 |
| 13 | 0x60cc94 | 0x60cc9b | 2 |
| 14 | 0x60cc9c | 0x60ccaf | 5 |
| 15 | 0x60ccb0 | 0x60ccc3 | 5 |
| 16 | 0x60ccc4 | 0x60ccc7 | 1 |
| 17 | 0x60ccc8 | 0x60cd23 | 23 |
| 18 | 0x60cd24 | 0x60cd6b | 18 |
| 19 | 0x60cd6c | 0x60cd83 | 6 |
| 20 | 0x60cd84 | 0x60cda3 | 8 |
| 21 | 0x60cda4 | 0x60cdc7 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 3 |
| 4 | 5 |
| 5 | 6 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 9 | 14 |
| 16 | 17 |
| 16 | 20 |
| 12 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31def0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ed20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100004ee, 8) |
| global_write | addr: (unique, 0x100004f6, 8) |
| global_write | addr: (unique, 0x100004fe, 8) |
| global_write | addr: (unique, 0x10000506, 8) |
| global_write | addr: (unique, 0x1000050e, 8) |
| global_write | addr: (unique, 0x10000516, 8) |
| global_write | addr: (unique, 0x1000051e, 8) |
| global_write | addr: (unique, 0x10000526, 8) |
| global_write | addr: (unique, 0x1000052e, 8) |
| global_write | addr: (unique, 0x10000536, 8) |
| global_write | addr: (unique, 0x1000053e, 8) |
| global_write | addr: (unique, 0x10000546, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveFallenCars["RemoveFallenCars"]
    Process_caller["Process"]
    Process_caller --> RemoveFallenCars
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    RemoveFallenCars -->|"call"| FindPlayerVehicle_callee
    IsPlayer_callee["IsPlayer"]
    RemoveFallenCars -->|"call"| IsPlayer_callee
    None_callee[""]
    RemoveFallenCars --->|"indirect"| None_callee
    RemoveFromMovingList_callee["RemoveFromMovingList"]
    RemoveFallenCars -->|"call"| RemoveFromMovingList_callee
    None_callee[""]
    RemoveFallenCars --->|"indirect"| None_callee
    FindNodeClosestToCoors_callee["FindNodeClosestToCoors"]
    RemoveFallenCars -->|"call"| FindNodeClosestToCoors_callee
    None_callee[""]
    RemoveFallenCars --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CWorld` | `0x60be40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x60cc34` | No | Yes | FindPlayerVehicle |
| `IsPlayer` | `CPed` | `0x328750` | `0x60cc4c` | No | Yes | IsPlayer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x60cc78` | Yes | No |  |
| `RemoveFromMovingList` | `CPhysical` | `0x31def0` | `0x60cc98` | No | Yes | RemoveFromMovingList |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x60cca8` | Yes | No |  |
| `FindNodeClosestToCoors` | `CPathFind` | `0x31ed20` | `0x60cd0c` | No | Yes | FindNodeClosestToCoors |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x60cd8c` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879c70` | — | — | INDIRECTION | No | Yes |
| `0x8d54a0` | — | — | DATA | No | Yes |
| `0x60c690` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff80` | — | CWorld::RemoveFallenCars | CWorld | WRITE | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

