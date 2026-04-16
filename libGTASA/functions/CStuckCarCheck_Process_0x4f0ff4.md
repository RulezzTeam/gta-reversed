# Function: `Process`

> **Qualified Name:** `CStuckCarCheck::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f0ff4` |
| **Signature** | `void Process(CStuckCarCheck * this)` |
| **Return Type** | `void` |
| **Namespace** | `CStuckCarCheck` |
| **Class** | `CStuckCarCheck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 287 |
| **Body Range** | `0x4f0ff4` .. `0x4f146f` |

## Function Metadata

**Comment:**

script.cpp:1797
DWARF DIE: 60347f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Process(CStuckCarCheck * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f0ff4
 * Qualified namespace: CStuckCarCheck
 * Class / struct (namespace): CStuckCarCheck
 * Signature: void Process(CStuckCarCheck * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetBoundCentre @ 0x32d9c0 | CEntity
 * CALLEE: IsSphereVisible @ 0x326280 | CCamera
 * CALLEE: FindNthNodeClosestToCoors @ 0x31b040 | CPathFind
 * CALLEE: FindNodeCoorsForScript @ 0x3269d0 | CPathFind
 * CALLEE: FindNodeOrientationForCarPlacement @ 0x3268a0 | CPathFind
 * CALLEE: AttemptToWarpVehicle @ 0x4f0ef4 | CStuckCarCheck
 * CALLEE: FindNodeCoorsForScript @ 0x321270 | CPathFind
 * TYPE: long | long
 * TYPE: CVehicle * | CVehicle
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: Int8 * | Int8
 * TYPE: CStuckCarCheck * | CStuckCarCheck
 * TYPE: undefined8 | undefined8
 * TYPE: byte | byte
 * TYPE: StorageType * | StorageType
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
 * TYPE: RwV3d * | RwV3d
 * TYPE: char | char
 * TYPE: uint8 * | uint8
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
 * TYPE: Int32 * | Int32
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: uint | uint
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* script.cpp:1797
   DWARF DIE: 60347f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Process(CStuckCarCheck * this) */

void __thiscall CStuckCarCheck::Process(CStuckCarCheck *this)

{
  RwV3d *pRVar1;
  uint8 *puVar2;
  char cVar3;
  uint uVar4;
  uint32 uVar5;
  bool bVar6;
  uint uVar7;
  CNodeAddress Node;
  CStuckCarCheck *this_00;
  CStuckCarCheck *this_01;
  Int32 *pIVar8;
  undefined8 uVar9;
  Int8 *pIVar10;
  StorageType *pauVar11;
  byte bVar12;
  CVehicle *pVehicle;
  long lVar13;
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  undefined4 uVar17;
  float fVar18;
  CVector CVar19;
  CVector local_90;
  float local_84;
  CVector local_80;
  
                    /* Unresolved local var: UInt32 loop@[???]
                       Unresolved local var: UInt32 TimeStep@[???]
                       Unresolved local var: Bool8 bAttemptToWarpThisCarNow@[???]
                       Unresolved local var: Bool8 bFound@[???]
                       Unresolved local var: UInt8 ClosestNodeIndex@[???]
                       Unresolved local var: float NewHeading@[???]
                       Unresolved local var: CVector NewCoords@[???]
                       Unresolved local var: float DistanceMoved@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: CVector DiffVec@[???]
                       Unresolved local var: CNodeAddress ResultNode@[???] */
  uVar5 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  lVar13 = 0;
  do {
    uVar7 = this->Cars[lVar13].CarID;
    if ((int)uVar7 < 0) goto LAB_004f1440;
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    uVar4 = uVar7 >> 8;
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    if ((uint)CPools::ms_pVehiclePool->m_aFlags[uVar4] == (uVar7 & 0xff)) {
      pauVar11 = CPools::ms_pVehiclePool->m_aStorage;
      pVehicle = (CVehicle *)(pauVar11 + uVar4);
      if (pVehicle == (CVehicle *)0x0) goto LAB_004f1420;
      if (*(long *)(pauVar11[uVar4] + 0x5a0) == 0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        puVar2 = pauVar11[uVar4] + 8;
        if (*(long *)(pauVar11[uVar4] + 0x18) != 0) {
          puVar2 = (uint8 *)(*(long *)(pauVar11[uVar4] + 0x18) + 0x30);
        }
        this->Cars[lVar13].LastPos.super_RwV3d.z = *(RwReal *)(puVar2 + 8);
        uVar9 = *(undefined8 *)puVar2;
        this->Cars[lVar13].LastChecked = uVar5;
        this->Cars[lVar13].LastPos.super_RwV3d.x = (RwReal)(int)uVar9;
        this->Cars[lVar13].LastPos.super_RwV3d.y = (RwReal)(int)((ulong)uVar9 >> 0x20);
      }
      else {
        pIVar8 = &this->Cars[lVar13].LastChecked;
        if ((uint)(this->Cars[lVar13].CheckTime + *pIVar8) < uVar5) {
                    /* Begin: lexical_block_6
                       Unresolved local var: CVector * NewPos@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          uVar15 = this->Cars[lVar13].LastPos.super_RwV3d.y;
          uVar17 = this->Cars[lVar13].LastPos.super_RwV3d.z;
          puVar2 = pauVar11[uVar4] + 8;
          if (*(long *)(pauVar11[uVar4] + 0x18) != 0) {
            puVar2 = (uint8 *)(*(long *)(pauVar11[uVar4] + 0x18) + 0x30);
          }
          fVar16 = (float)*(undefined8 *)(puVar2 + 4) - (float)uVar15;
          fVar18 = (float)((ulong)*(undefined8 *)(puVar2 + 4) >> 0x20) - (float)uVar17;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          fVar14 = *(float *)puVar2 - this->Cars[lVar13].LastPos.super_RwV3d.x;
          this->Cars[lVar13].bStuck =
               SQRT(fVar16 * fVar16 + fVar14 * fVar14 + fVar18 * fVar18) <
               this->Cars[lVar13].StuckRadius;
          this->Cars[lVar13].LastPos.super_RwV3d.z = *(RwReal *)(puVar2 + 8);
          uVar9 = *(undefined8 *)puVar2;
          this->Cars[lVar13].LastPos.super_RwV3d.x = (RwReal)(int)uVar9;
          this->Cars[lVar13].LastPos.super_RwV3d.y = (RwReal)(int)((ulong)uVar9 >> 0x20);
          *pIVar8 = uVar5;
        }
        if (this->Cars[lVar13].bWarpCar != '\0') {
          if (this->Cars[lVar13].bWarpIfStuckFlag == '\0') {
            bVar6 = false;
          }
          else {
            bVar6 = this->Cars[lVar13].bStuck != '\0';
          }
          if (this->Cars[lVar13].bWarpIfUpsideDownFlag != '\0') {
                    /* Begin: inline Bool8 IsCarUpsideDown(CUpsideDownCarCheck * this, CVehicle *
                       pVehicleToCheck)
                       Unresolved local var: uint32 nNumWheelsOnGround@[???]
                       Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
            if (*(int *)(pauVar11[uVar4] + 0x734) == 9) {
              bVar12 = pauVar11[uVar4][0xa08];
            }
            else if (*(int *)(pauVar11[uVar4] + 0x734) == 0) {
              bVar12 = pauVar11[uVar4][0xb94];
            }
            else {
              bVar12 = 0;
            }
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
            fVar14 = *(float *)(*(long *)(pauVar11[uVar4] + 0x18) + 0x28);
            if (((fVar14 < 0.0) || (bVar12 < 4 && fVar14 < 0.3)) &&
               (uVar7 = (*(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.
                          _vptr_CPlaceable[0x3a])(pVehicle,0), (uVar7 & 1) != 0)) {
              bVar6 = true;
            }
          }
          if (this->Cars[lVar13].bWarpIfInWaterFlag == '\0') {
            if (bVar6) goto LAB_004f1168;
          }
          else if ((bVar6) || ((*(uint *)(pauVar11[uVar4] + 100) >> 8 & 1) != 0)) {
LAB_004f1168:
            CVar19 = CEntity::GetBoundCentre((CEntity *)pVehicle);
            local_90.super_RwV3d.z = CVar19.super_RwV3d.z;
            local_90.super_RwV3d.y = CVar19.super_RwV3d.y;
            local_90.super_RwV3d.x = CVar19.super_RwV3d.x;
                    /* Begin: inline float GetBoundRadius(CEntity * this) */
                    /* Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
            bVar6 = CCamera::IsSphereVisible
                              (&TheCamera,&local_90,
                               (CModelInfo::ms_modelInfoPtrs[*(short *)(pauVar11[uVar4] + 0x32)]->
                                m_pColModel->super_CBoundingBox).m_sphereBound.m_fRadius);
            if (!bVar6) {
              pIVar10 = &this->Cars[lVar13].NumberOfNodesToCheck;
              cVar3 = *pIVar10;
              if (cVar3 < '\0') {
                    /* Begin: lexical_block_5
                       Unresolved local var: bool bSuccess@[???]
                       Unresolved local var: CNodeAddress OldNode@[???]
                       Unresolved local var: CNodeAddress NewNode@[???] */
                CVar19 = CPathFind::FindNodeCoorsForScript
                                   (&ThePaths,*(CNodeAddress *)(pauVar11[uVar4] + 0x4c0),
                                    *(CNodeAddress *)(pauVar11[uVar4] + 0x4c4),&local_84,
                                    (bool *)&local_90);
                local_80.super_RwV3d.z = CVar19.super_RwV3d.z;
                local_80.super_RwV3d.y = CVar19.super_RwV3d.y;
                local_80.super_RwV3d.x = CVar19.super_RwV3d.x;
                if (local_90.super_RwV3d.x._0_1_ != '\0') {
                  AttemptToWarpVehicle(this_01,pVehicle,&local_80,local_84);
                }
              }
              else if (cVar3 != '\0') {
                uVar7 = 0;
                bVar12 = 0;
                do {
                    /* Begin: lexical_block_4
                       Unresolved local var: bool bSuccess@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
                  pRVar1 = (RwV3d *)(pauVar11[uVar4] + 8);
                  if (*(long *)(pauVar11[uVar4] + 0x18) != 0) {
                    pRVar1 = (RwV3d *)(*(long *)(pauVar11[uVar4] + 0x18) + 0x30);
                  }
                  Node = CPathFind::FindNthNodeClosestToCoors
                                   (&ThePaths,(CVector)*pRVar1,'\0',999999.9,false,true,uVar7,false,
                                    false,(CNodeAddress *)0x0);
                  CVar19 = CPathFind::FindNodeCoorsForScript(&ThePaths,Node,(bool *)&local_90);
                  local_80.super_RwV3d.z = CVar19.super_RwV3d.z;
                  local_80.super_RwV3d.y = CVar19.super_RwV3d.y;
                  local_80.super_RwV3d.x = CVar19.super_RwV3d.x;
                  if (local_90.super_RwV3d.x._0_1_ == '\0') {
                    bVar12 = bVar12 + 1;
                  }
                  else {
                    local_84 = CPathFind::FindNodeOrientationForCarPlacement(&ThePaths,Node);
                    bVar6 = AttemptToWarpVehicle(this_00,pVehicle,&local_80,local_84);
                    bVar12 = bVar12 + (~bVar6 & 1U);
                    if (bVar6) break;
                  }
                  uVar7 = (uint)bVar12;
                } while ((int)uVar7 < (int)*pIVar10);
              }
            }
          }
        }
      }
    }
    else {
LAB_004f1420:
                    /* Begin: inline void ResetArrayElement(CStuckCarCheck * this, UInt16 Index) */
      this->Cars[lVar13].CarID = -1;
      this->Cars[lVar13].LastPos.super_RwV3d.x = -5000.0;
      this->Cars[lVar13].LastPos.super_RwV3d.y = -5000.0;
      this->Cars[lVar13].LastPos.super_RwV3d.z = -5000.0;
      this->Cars[lVar13].LastChecked = -1;
      *(undefined8 *)((long)&this->Cars[lVar13].CheckTime + 2) = 0;
      this->Cars[lVar13].StuckRadius = 0.0;
      this->Cars[lVar13].CheckTime = 0;
    }
LAB_004f1440:
    lVar13 = lVar13 + 1;
    if (lVar13 == 0x10) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f0ff4` | **COPY** | `(unique, 0x100009f1, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x4f1068` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x4f1080` | **BRANCH** | `` | `(ram, 0x4f132c, 1)` | Unconditional jump to target address |
| 3 | `0x4f1088` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a49, 8)` | Load value from memory address |
| 4 | `0x4f1088` | **PTRADD** | `(unique, 0x10000481, 8)` | `(register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4f1088` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(unique, 0x10000481, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4f1088` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000489, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4f1088` | **CAST** | `(unique, 0x10000a49, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 8 | `0x4f108c` | **PTRADD** | `(unique, 0x10000499, 8)` | `(register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4f108c` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(unique, 0x10000499, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4f108c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100004a1, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4f1090` | **INT_ADD** | `(unique, 0x10000a51, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 12 | `0x4f1090` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000a51, 8)` | Type cast without changing bit representation |
| 13 | `0x4f1094` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x4f1098` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4f1098` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a15, 8), (unique, 0x10000a1d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4f1098` | **COPY** | `(unique, 0x10000a15, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 17 | `0x4f1098` | **COPY** | `(unique, 0x10000a1d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 18 | `0x4f109c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a59, 8)` | Load value from memory address |
| 19 | `0x4f109c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4f109c` | **CAST** | `(unique, 0x10000a59, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 21 | `0x4f10a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 22 | `0x4f10a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4f10a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4f10a8` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4f10a8` | **PTRADD** | `(unique, 0x100004b1, 8)` | `(unique, 0x1000018d, 8), (register, 0x40e0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4f10a8` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(unique, 0x100004b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4f10a8` | **PTRSUB** | `(unique, 0x10000849, 8)` | `(unique, 0x100004b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4f10a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000849, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4f10ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a61, 8)` | Load value from memory address |
| 30 | `0x4f10ac` | **CAST** | `(unique, 0x10000a61, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 31 | `0x4f10b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100009f1, 4)` | Store value to memory address |
| 32 | `0x4f10b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4f10b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4f10b0` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4f10b0` | **PTRADD** | `(unique, 0x100004c9, 8)` | `(unique, 0x1000019d, 8), (register, 0x40e0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x4f10b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4f10b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000919, 8), (unique, 0x10000a71, 4)` | Store value to memory address |
| 38 | `0x4f10b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4f10b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4f10b4` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4f10b4` | **PTRADD** | `(unique, 0x100004d9, 8)` | `(unique, 0x100001ad, 8), (register, 0x40e0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x4f10b4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x4f10b4` | **SUBPIECE** | `(register, 0x4044, 4)` | `(unique, 0x10000939, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x4f10b4` | **PTRSUB** | `(unique, 0x10000909, 8)` | `(unique, 0x100004d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4f10b4` | **PTRSUB** | `(unique, 0x10000911, 8)` | `(unique, 0x10000909, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4f10b4` | **PTRSUB** | `(unique, 0x10000919, 8)` | `(unique, 0x10000911, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4f10b4` | **PTRSUB** | `(unique, 0x10000921, 8)` | `(unique, 0x100004d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4f10b4` | **PTRSUB** | `(unique, 0x10000929, 8)` | `(unique, 0x10000921, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4f10b4` | **PTRSUB** | `(unique, 0x10000931, 8)` | `(unique, 0x10000929, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4f10b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000931, 8), (unique, 0x10000a75, 4)` | Store value to memory address |
| 51 | `0x4f10b4` | **INT_RIGHT** | `(unique, 0x10000939, 8)` | `(unique, 0x10000a69, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 52 | `0x4f10b4` | **CAST** | `(unique, 0x10000a69, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 53 | `0x4f10b4` | **CAST** | `(unique, 0x10000a71, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 54 | `0x4f10b4` | **CAST** | `(unique, 0x10000a75, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 55 | `0x4f10b8` | **BRANCH** | `` | `(ram, 0x4f1440, 1)` | Unconditional jump to target address |
| 56 | `0x4f10bc` | **COPY** | `(unique, 0x10000116, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 57 | `0x4f10c0` | **MULTIEQUAL** | `(unique, 0x10000115, 1)` | `(register, 0x108, 1), (unique, 0x10000116, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4f10c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 59 | `0x4f10c4` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4f10c4` | **PTRADD** | `(unique, 0x100004e9, 8)` | `(unique, 0x100001c5, 8), (register, 0x40e0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4f10c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004e9, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4f10c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 63 | `0x4f10c8` | **CBRANCH** | `` | `(ram, 0x4f1144, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 64 | `0x4f10d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000acd, 8)` | Load value from memory address |
| 65 | `0x4f10d0` | **PTRADD** | `(unique, 0x10000501, 8)` | `(register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x4f10d0` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(unique, 0x10000501, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4f10d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000509, 8), (const, 0x734, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x4f10d0` | **CAST** | `(unique, 0x10000acd, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 69 | `0x4f10d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 70 | `0x4f10d8` | **CBRANCH** | `` | `(ram, 0x4f10ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x4f10dc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 72 | `0x4f10dc` | **CBRANCH** | `` | `(ram, 0x4f10f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 73 | `0x4f10e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 74 | `0x4f10e4` | **PTRADD** | `(unique, 0x10000521, 8)` | `(register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x4f10e4` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(unique, 0x10000521, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4f10e4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000529, 8), (const, 0xb94, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x4f10e8` | **BRANCH** | `` | `(ram, 0x4f10fc, 1)` | Unconditional jump to target address |
| 78 | `0x4f10f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x4f10f0` | **PTRADD** | `(unique, 0x10000541, 8)` | `(register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x4f10f0` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(unique, 0x10000541, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4f10f0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000549, 8), (const, 0xa08, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x4f10f4` | **BRANCH** | `` | `(ram, 0x4f10fc, 1)` | Unconditional jump to target address |
| 83 | `0x4f10f8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 84 | `0x4f10fc` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (register, 0x4040, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x4f1100` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ad5, 8)` | Load value from memory address |
| 86 | `0x4f1100` | **PTRADD** | `(unique, 0x10000561, 8)` | `(register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x4f1100` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(unique, 0x10000561, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4f1100` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000569, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x4f1100` | **CAST** | `(unique, 0x10000ad5, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 90 | `0x4f1104` | **INT_ADD** | `(unique, 0x10000add, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer addition |
| 91 | `0x4f1104` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x4f1104` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000add, 8)` | Type cast without changing bit representation |
| 93 | `0x4f1108` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point less-than |
| 94 | `0x4f1110` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 1), (const, 0x4, 1)` | Unsigned integer less-than (<) |
| 95 | `0x4f1118` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 96 | `0x4f111c` | **CBRANCH** | `` | `(ram, 0x4f1128, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 97 | `0x4f1124` | **CBRANCH** | `` | `(ram, 0x4f1144, 1), (unique, 0x1000010e, 1)` | Conditional branch based on boolean condition |
| 98 | `0x4f1124` | **BOOL_AND** | `(unique, 0x1000010e, 1)` | `(register, 0x105, 1), (register, 0x100, 1)` | Boolean AND |
| 99 | `0x4f1128` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008c9, 8)` | Load value from memory address |
| 100 | `0x4f1128` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4f1128` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(unique, 0x100001d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4f1128` | **PTRSUB** | `(unique, 0x10000861, 8)` | `(unique, 0x10000579, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4f1128` | **PTRSUB** | `(unique, 0x100008c9, 8)` | `(unique, 0x10000861, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4f1134` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x4f1134` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x4f1138` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 107 | `0x4f1138` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4f1138` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4f1138` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4f1138` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4f1138` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4f1138` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4f1138` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4f1138` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4f1138` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4f113c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 117 | `0x4f113c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 118 | `0x4f113c` | **CBRANCH** | `` | `(ram, 0x4f1144, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 119 | `0x4f1140` | **COPY** | `(unique, 0x10000114, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 120 | `0x4f1144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4f1144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x4f1144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x4f1144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x4f1144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x4f1144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x4f1144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x4f1144` | **MULTIEQUAL** | `(unique, 0x10000112, 1)` | `(unique, 0x10000115, 1), (unique, 0x10000115, 1), (unique, 0x10000115...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x4f1144` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x4f1144` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4f1148` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 131 | `0x4f1148` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4f1148` | **PTRADD** | `(unique, 0x10000581, 8)` | `(unique, 0x100001e5, 8), (register, 0x40e0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x4f1148` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000581, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4f114c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 135 | `0x4f114c` | **CBRANCH** | `` | `(ram, 0x4f1164, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 136 | `0x4f1150` | **CBRANCH** | `` | `(ram, 0x4f1168, 1), (unique, 0x10000112, 1)` | Conditional branch based on boolean condition |
| 137 | `0x4f1158` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ae5, 8)` | Load value from memory address |
| 138 | `0x4f1158` | **PTRADD** | `(unique, 0x10000599, 8)` | `(register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x4f1158` | **PTRSUB** | `(unique, 0x100005a1, 8)` | `(unique, 0x10000599, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4f1158` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005a1, 8), (const, 0x64, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x4f1158` | **CAST** | `(unique, 0x10000ae5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 142 | `0x4f115c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 143 | `0x4f115c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 144 | `0x4f115c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 145 | `0x4f115c` | **CBRANCH** | `` | `(ram, 0x4f11ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 146 | `0x4f1164` | **CBRANCH** | `` | `(ram, 0x4f11ac, 1), (unique, 0x10000112, 1)` | Conditional branch based on boolean condition |
| 147 | `0x4f116c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x32d9c0, 8), (unique, 0x10000aed, 8)` | Direct function call |
| 148 | `0x4f116c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 149 | `0x4f116c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 150 | `0x4f116c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 151 | `0x4f116c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4f116c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4f116c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4f116c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4f116c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4f116c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4f116c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4f116c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4f116c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4f116c` | **CAST** | `(unique, 0x10000aed, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 161 | `0x4f1184` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000af5, 8)` | Load value from memory address |
| 162 | `0x4f1184` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 163 | `0x4f1184` | **PTRADD** | `(unique, 0x100005b9, 8)` | `(register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x4f1184` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(unique, 0x100005b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4f1184` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100005c1, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x4f1184` | **CAST** | `(unique, 0x10000af5, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 167 | `0x4f1190` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x4f1194` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 169 | `0x4f1194` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x4f1194` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000145, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x4f1198` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 172 | `0x4f1198` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4f119c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 174 | `0x4f119c` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x4f119c` | **PTRSUB** | `(unique, 0x10000869, 8)` | `(unique, 0x100005d9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4f119c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000869, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4f11a4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326280, 8), (unique, 0x1000014d, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 178 | `0x4f11a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4f11a4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4f11a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4f11a4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4f11a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4f11a4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4f11a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4f11a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4f11a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4f11a4` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x4f11a8` | **CBRANCH** | `` | `(ram, 0x4f11cc, 1), (unique, 0x1000045f, 1)` | Conditional branch based on boolean condition |
| 189 | `0x4f11a8` | **BOOL_NEGATE** | `(unique, 0x1000045f, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 190 | `0x4f11d0` | **LOAD** | `(unique, 0x4af00, 1)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 191 | `0x4f11d0` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x4f11d0` | **PTRADD** | `(unique, 0x100005e9, 8)` | `(unique, 0x1000020d, 8), (register, 0x40e0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x4f11d0` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100005e9, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x4f11d4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4af00, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 195 | `0x4f11d4` | **CBRANCH** | `` | `(ram, 0x4f12cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 196 | `0x4f11d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4af00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 197 | `0x4f11d8` | **CBRANCH** | `` | `(ram, 0x4f11ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 198 | `0x4f11e4` | **COPY** | `(register, 0x4020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 199 | `0x4f11e8` | **COPY** | `(register, 0x40c8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 200 | `0x4f11ec` | **PTRADD** | `(unique, 0x10000619, 8)` | `(register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x4f11ec` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(unique, 0x10000619, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4f11ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000621, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x4f11f0` | **PTRADD** | `(unique, 0x10000631, 8)` | `(register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x4f11f0` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(unique, 0x10000631, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x4f11f0` | **PTRADD** | `(unique, 0x10000b15, 8)` | `(unique, 0x10000639, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x4f11f0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000b15, 8)` | Type cast without changing bit representation |
| 207 | `0x4f11f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b1d, 8)` | Load value from memory address |
| 208 | `0x4f11f4` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x4f11f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x4f11f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x4f11f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x4f11f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x4f11f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x4f11f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x4f11f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x4f11f4` | **MULTIEQUAL** | `(register, 0x40c8, 1)` | `(register, 0x40c8, 1), (register, 0x40c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x4f11f4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x4f11f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x4f11f4` | **CAST** | `(unique, 0x10000b1d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 220 | `0x4f1204` | **INT_ADD** | `(unique, 0x10000b25, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 221 | `0x4f1204` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000b25, 8)` | Type cast without changing bit representation |
| 222 | `0x4f1208` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 223 | `0x4f120c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 224 | `0x4f120c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009f5, 8), (unique, 0x100009fd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x4f120c` | **COPY** | `(unique, 0x100009f5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 226 | `0x4f120c` | **COPY** | `(unique, 0x100009fd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 227 | `0x4f1214` | **LOAD** | `(unique, 0x100000fc, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 228 | `0x4f122c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31b040, 8), (unique, 0x10000125, 8), (unique, 0x10000b2d, 12)...` | Direct function call |
| 229 | `0x4f122c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4f122c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4f122c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4f122c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4f122c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4f122c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4f122c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4f122c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4f122c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4f122c` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x4f122c` | **CAST** | `(unique, 0x10000b2d, 12)` | `(unique, 0x100000fc, 12)` | Type cast without changing bit representation |
| 240 | `0x4f1238` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x4f1248` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3269d0, 8), (unique, 0x1000012d, 8), (register, 0x4000, 4), (...` | Direct function call |
| 242 | `0x4f1248` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 243 | `0x4f1248` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 244 | `0x4f1248` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 245 | `0x4f1248` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4f1248` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4f1248` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4f1248` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4f1248` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4f1248` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4f1248` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4f1248` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4f1248` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4f1248` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x4f1248` | **CAST** | `(unique, 0x10000b39, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 256 | `0x4f124c` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 257 | `0x4f1258` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 258 | `0x4f1258` | **CBRANCH** | `` | `(ram, 0x4f12a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 259 | `0x4f1274` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3268a0, 8), (unique, 0x10000135, 8), (register, 0x4000, 4)` | Direct function call |
| 260 | `0x4f1274` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4f1274` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4f1274` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4f1274` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4f1274` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4f1274` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4f1274` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4f1274` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4f1274` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4f1274` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4f1274` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x4f1278` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x4f1284` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4f0ef4, 8), (register, 0x4000, 8), (register, 0x40d0, 8), (un...` | Direct function call |
| 273 | `0x4f1284` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4f1284` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4f1284` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4f1284` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x5000, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4f1284` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4f1284` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4f1284` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4f1284` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4f1284` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4f1288` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(register, 0x4000, 1)` | Bitwise NOT (one's complement) |
| 283 | `0x4f128c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x56300, 1), (const, 0x1, 1)` | Bitwise AND |
| 284 | `0x4f1290` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(register, 0x40c8, 1), (unique, 0x24300, 1)` | Integer addition |
| 285 | `0x4f1298` | **CBRANCH** | `` | `(ram, 0x4f12a8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 286 | `0x4f12a0` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x40c8, 1), (const, 0x1, 1)` | Integer addition |
| 287 | `0x4f12a8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 288 | `0x4f12a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x4f12a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x4f12a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x4f12a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x4f12a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x4f12a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x4f12a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x4f12a8` | **MULTIEQUAL** | `(register, 0x40c8, 1)` | `(unique, 0x23d00, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x4f12a8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x4f12a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x4f12ac` | **INT_ZEXT** | `(unique, 0x24300, 4)` | `(register, 0x40c8, 1)` | Zero-extend integer to a larger bit-width |
| 299 | `0x4f12b0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 300 | `0x4f12b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000b41, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 301 | `0x4f12b4` | **CBRANCH** | `` | `(ram, 0x4f11f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 302 | `0x4f12b4` | **CAST** | `(unique, 0x10000b41, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 303 | `0x4f12d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 304 | `0x4f12d4` | **PTRADD** | `(unique, 0x10000669, 8)` | `(register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x4f12d4` | **PTRSUB** | `(unique, 0x10000671, 8)` | `(unique, 0x10000669, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x4f12d4` | **PTRADD** | `(unique, 0x10000afd, 8)` | `(unique, 0x10000671, 8), (const, 0x4c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x4f12d4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000afd, 8)` | Type cast without changing bit representation |
| 308 | `0x4f12d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 309 | `0x4f12d8` | **PTRADD** | `(unique, 0x10000681, 8)` | `(register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x4f12d8` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(unique, 0x10000681, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x4f12d8` | **PTRADD** | `(unique, 0x10000b05, 8)` | `(unique, 0x10000689, 8), (const, 0x4c4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x4f12d8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000b05, 8)` | Type cast without changing bit representation |
| 313 | `0x4f12f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x4f12f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x4f1300` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x321270, 8), (unique, 0x1000013d, 8), (unique, 0x48f00, 4), (u...` | Direct function call |
| 316 | `0x4f1300` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 317 | `0x4f1300` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 318 | `0x4f1300` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 319 | `0x4f1300` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4f1300` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4f1300` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4f1300` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4f1300` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4f1300` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4f1300` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4f1300` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4f1300` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4f1300` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4f1300` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x4f1300` | **CAST** | `(unique, 0x10000b0d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 331 | `0x4f1304` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 332 | `0x4f1314` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 333 | `0x4f1314` | **CBRANCH** | `` | `(ram, 0x4f11b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 334 | `0x4f131c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x4f1324` | **CALL** | `` | `(ram, 0x4f0ef4, 8), (register, 0x4000, 8), (register, 0x40d0, 8), (un...` | Direct function call |
| 336 | `0x4f1324` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4f1324` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4f1324` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4f1324` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4f1324` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4f1324` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4f1324` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4f1324` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4f1324` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4f1328` | **BRANCH** | `` | `(ram, 0x4f11b0, 1)` | Unconditional jump to target address |
| 346 | `0x4f132c` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x4f132c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x4f132c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x4f132c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x4f132c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x4f132c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x4f132c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x4f132c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x4f132c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x4f132c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x4f132c` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x4f132c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000245, 8), (register, 0x40e0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x4f1330` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006a1, 8)` | Load value from memory address |
| 359 | `0x4f1330` | **PTRSUB** | `(unique, 0x100006a1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x4f1334` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000a25, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 361 | `0x4f1334` | **CBRANCH** | `` | `(ram, 0x4f1440, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 362 | `0x4f1334` | **CAST** | `(unique, 0x10000a25, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 363 | `0x4f133c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 364 | `0x4f133c` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 365 | `0x4f133c` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 366 | `0x4f133c` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 367 | `0x4f133c` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 368 | `0x4f133c` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 369 | `0x4f133c` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 370 | `0x4f133c` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 371 | `0x4f133c` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 372 | `0x4f133c` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 373 | `0x4f133c` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 374 | `0x4f133c` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 375 | `0x4f133c` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 376 | `0x4f133c` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 377 | `0x4f133c` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 378 | `0x4f133c` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 379 | `0x4f133c` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 380 | `0x4f133c` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 381 | `0x4f1340` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 382 | `0x4f1340` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x4f1344` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x4f1344` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 385 | `0x4f1348` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x48f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 386 | `0x4f1348` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 387 | `0x4f1348` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 388 | `0x4f134c` | **CBRANCH** | `` | `(ram, 0x4f1420, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 389 | `0x4f1350` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000025d, 8)` | Load value from memory address |
| 390 | `0x4f1350` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x4f1358` | **PTRADD** | `(unique, 0x10000a29, 8)` | `(register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 392 | `0x4f1358` | **CAST** | `(register, 0x40d0, 8)` | `(unique, 0x10000a29, 8)` | Type cast without changing bit representation |
| 393 | `0x4f135c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 394 | `0x4f135c` | **CBRANCH** | `` | `(ram, 0x4f1420, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 395 | `0x4f1364` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a41, 8)` | Load value from memory address |
| 396 | `0x4f1364` | **PTRADD** | `(unique, 0x100006b9, 8)` | `(register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 397 | `0x4f1364` | **PTRSUB** | `(unique, 0x100006c1, 8)` | `(unique, 0x100006b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x4f1364` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100006c1, 8), (const, 0x5a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 399 | `0x4f1364` | **CAST** | `(unique, 0x10000a41, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 400 | `0x4f1368` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 401 | `0x4f1368` | **CBRANCH** | `` | `(ram, 0x4f1084, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 402 | `0x4f1370` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 403 | `0x4f1370` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x4f1370` | **PTRADD** | `(unique, 0x100006d1, 8)` | `(unique, 0x10000285, 8), (register, 0x40e0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x4f1370` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100006d1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x4f1374` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 407 | `0x4f1374` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x4f1374` | **PTRADD** | `(unique, 0x100006e1, 8)` | `(unique, 0x10000295, 8), (register, 0x40e0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 409 | `0x4f1374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006e1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x4f1378` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x49300, 4)` | Integer addition |
| 411 | `0x4f1380` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x10000a79, 4), (unique, 0x100009f1, 4)` | Unsigned integer less-than (<) |
| 412 | `0x4f1380` | **CBRANCH** | `` | `(ram, 0x4f13f4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 413 | `0x4f1380` | **CAST** | `(unique, 0x10000a79, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 414 | `0x4f1388` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a7d, 8)` | Load value from memory address |
| 415 | `0x4f1388` | **PTRADD** | `(unique, 0x10000711, 8)` | `(register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 416 | `0x4f1388` | **PTRSUB** | `(unique, 0x10000719, 8)` | `(unique, 0x10000711, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x4f1388` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000719, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 418 | `0x4f1388` | **CAST** | `(unique, 0x10000a7d, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 419 | `0x4f138c` | **PTRADD** | `(unique, 0x10000729, 8)` | `(register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x4f138c` | **PTRSUB** | `(unique, 0x10000731, 8)` | `(unique, 0x10000729, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x4f138c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000731, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 422 | `0x4f1394` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x4f1394` | **PTRADD** | `(unique, 0x10000741, 8)` | `(unique, 0x10000305, 8), (register, 0x40e0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 424 | `0x4f1394` | **PTRSUB** | `(unique, 0x10000941, 8)` | `(unique, 0x10000741, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x4f1394` | **PTRSUB** | `(unique, 0x10000949, 8)` | `(unique, 0x10000941, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x4f1394` | **PTRSUB** | `(unique, 0x10000951, 8)` | `(unique, 0x10000949, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x4f1394` | **PTRSUB** | `(unique, 0x10000959, 8)` | `(unique, 0x10000741, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x4f1394` | **PTRSUB** | `(unique, 0x10000961, 8)` | `(unique, 0x10000959, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x4f1394` | **PTRSUB** | `(unique, 0x10000969, 8)` | `(unique, 0x10000961, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x4f1394` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000951, 8)` | Load value from memory address |
| 431 | `0x4f1394` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000969, 8)` | Load value from memory address |
| 432 | `0x4f1398` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 433 | `0x4f139c` | **INT_ADD** | `(unique, 0x10000a85, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Integer addition |
| 434 | `0x4f139c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000a85, 8)` | Type cast without changing bit representation |
| 435 | `0x4f13a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 436 | `0x4f13a0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a05, 8), (unique, 0x10000a0d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x4f13a0` | **COPY** | `(unique, 0x10000a05, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 438 | `0x4f13a0` | **COPY** | `(unique, 0x10000a0d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 439 | `0x4f13a4` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a8d, 8)` | Load value from memory address |
| 440 | `0x4f13a4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 441 | `0x4f13a4` | **CAST** | `(unique, 0x10000a8d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 442 | `0x4f13a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100008e1, 8)` | Load value from memory address |
| 443 | `0x4f13a8` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x4f13a8` | **PTRADD** | `(unique, 0x10000759, 8)` | `(unique, 0x1000031d, 8), (register, 0x40e0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 445 | `0x4f13a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000759, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x4f13a8` | **PTRSUB** | `(unique, 0x10000889, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x4f13a8` | **PTRSUB** | `(unique, 0x100008e1, 8)` | `(unique, 0x10000889, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x4f13ac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a95, 8)` | Load value from memory address |
| 449 | `0x4f13ac` | **CAST** | `(unique, 0x10000a95, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 450 | `0x4f13b0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x10000a9d, 4)` | Floating-point subtraction |
| 451 | `0x4f13b0` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5064, 4), (unique, 0x10000aa9, 4)` | Floating-point subtraction |
| 452 | `0x4f13b0` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 453 | `0x4f13b0` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000971, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 454 | `0x4f13b0` | **INT_RIGHT** | `(unique, 0x10000971, 8)` | `(unique, 0x10000aa1, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 455 | `0x4f13b0` | **CAST** | `(unique, 0x10000a9d, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 456 | `0x4f13b0` | **CAST** | `(unique, 0x10000aa1, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 457 | `0x4f13b0` | **CAST** | `(unique, 0x10000aa9, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 458 | `0x4f13b4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 459 | `0x4f13b4` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 460 | `0x4f13b8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 461 | `0x4f13bc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 462 | `0x4f13bc` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x4f13bc` | **PTRADD** | `(unique, 0x10000769, 8)` | `(unique, 0x1000032d, 8), (register, 0x40e0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 464 | `0x4f13bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000769, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x4f13c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 466 | `0x4f13c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 467 | `0x4f13c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 468 | `0x4f13cc` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 469 | `0x4f13d0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 470 | `0x4f13d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x100, 1)` | Store value to memory address |
| 471 | `0x4f13d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4f13d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4f13d8` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x4f13d8` | **PTRADD** | `(unique, 0x10000779, 8)` | `(unique, 0x1000033d, 8), (register, 0x40e0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x4f13d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000779, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x4f13dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000aad, 8)` | Load value from memory address |
| 477 | `0x4f13dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 478 | `0x4f13dc` | **CAST** | `(unique, 0x10000aad, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 479 | `0x4f13e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 480 | `0x4f13e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4f13e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x4f13e0` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x4f13e0` | **PTRADD** | `(unique, 0x10000789, 8)` | `(unique, 0x10000355, 8), (register, 0x40e0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 484 | `0x4f13e0` | **PTRSUB** | `(unique, 0x10000791, 8)` | `(unique, 0x10000789, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x4f13e0` | **PTRSUB** | `(unique, 0x10000891, 8)` | `(unique, 0x10000791, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x4f13e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000891, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x4f13e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ab5, 8)` | Load value from memory address |
| 488 | `0x4f13e4` | **CAST** | `(unique, 0x10000ab5, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 489 | `0x4f13e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000989, 8), (unique, 0x10000ac5, 4)` | Store value to memory address |
| 490 | `0x4f13e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x4f13e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x4f13e8` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x4f13e8` | **PTRADD** | `(unique, 0x100007a1, 8)` | `(unique, 0x10000365, 8), (register, 0x40e0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x4f13e8` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 495 | `0x4f13e8` | **SUBPIECE** | `(register, 0x404c, 4)` | `(unique, 0x100009a9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 496 | `0x4f13e8` | **PTRSUB** | `(unique, 0x10000979, 8)` | `(unique, 0x100007a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x4f13e8` | **PTRSUB** | `(unique, 0x10000981, 8)` | `(unique, 0x10000979, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x4f13e8` | **PTRSUB** | `(unique, 0x10000989, 8)` | `(unique, 0x10000981, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x4f13e8` | **PTRSUB** | `(unique, 0x10000991, 8)` | `(unique, 0x100007a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x4f13e8` | **PTRSUB** | `(unique, 0x10000999, 8)` | `(unique, 0x10000991, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x4f13e8` | **PTRSUB** | `(unique, 0x100009a1, 8)` | `(unique, 0x10000999, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x4f13e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009a1, 8), (unique, 0x10000ac9, 4)` | Store value to memory address |
| 503 | `0x4f13e8` | **INT_RIGHT** | `(unique, 0x100009a9, 8)` | `(unique, 0x10000abd, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 504 | `0x4f13e8` | **CAST** | `(unique, 0x10000abd, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 505 | `0x4f13e8` | **CAST** | `(unique, 0x10000ac5, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 506 | `0x4f13e8` | **CAST** | `(unique, 0x10000ac9, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 507 | `0x4f13ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x100009f1, 4)` | Store value to memory address |
| 508 | `0x4f13ec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x4f13ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x4f13f4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x4f13f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x4f13f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 513 | `0x4f13f8` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x4f13f8` | **PTRADD** | `(unique, 0x100007b1, 8)` | `(unique, 0x1000037d, 8), (register, 0x40e0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 515 | `0x4f13f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007b1, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x4f13fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 517 | `0x4f13fc` | **CBRANCH** | `` | `(ram, 0x4f1440, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 518 | `0x4f1404` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 519 | `0x4f1404` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x4f1404` | **PTRADD** | `(unique, 0x100007c1, 8)` | `(unique, 0x10000395, 8), (register, 0x40e0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 521 | `0x4f1404` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007c1, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x4f1408` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 523 | `0x4f1408` | **CBRANCH** | `` | `(ram, 0x4f10bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 524 | `0x4f1410` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 525 | `0x4f1410` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x4f1410` | **PTRADD** | `(unique, 0x100007d1, 8)` | `(unique, 0x100003ad, 8), (register, 0x40e0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 527 | `0x4f1410` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007d1, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x4f1414` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 529 | `0x4f141c` | **BRANCH** | `` | `(ram, 0x4f10c0, 1)` | Unconditional jump to target address |
| 530 | `0x4f1420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007e1, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 531 | `0x4f1420` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x4f1420` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x4f1420` | **PTRSUB** | `(unique, 0x100007e1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x4f142c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008f1, 8), (const, 0xc59c4000, 4)` | Store value to memory address |
| 535 | `0x4f142c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x4f142c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x4f142c` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x4f142c` | **PTRADD** | `(unique, 0x100007e9, 8)` | `(unique, 0x1000040d, 8), (register, 0x40e0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 539 | `0x4f142c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007e9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x4f142c` | **PTRSUB** | `(unique, 0x100008a9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x4f142c` | **PTRSUB** | `(unique, 0x100008f1, 8)` | `(unique, 0x100008a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x4f1430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009c1, 8), (const, 0xc59c4000, 4)` | Store value to memory address |
| 543 | `0x4f1430` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x4f1430` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x4f1430` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x4f1430` | **PTRADD** | `(unique, 0x100007f9, 8)` | `(unique, 0x1000041d, 8), (register, 0x40e0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 547 | `0x4f1430` | **PTRSUB** | `(unique, 0x100009b1, 8)` | `(unique, 0x100007f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x4f1430` | **PTRSUB** | `(unique, 0x100009b9, 8)` | `(unique, 0x100009b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x4f1430` | **PTRSUB** | `(unique, 0x100009c1, 8)` | `(unique, 0x100009b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x4f1430` | **PTRSUB** | `(unique, 0x100009c9, 8)` | `(unique, 0x100007f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x4f1430` | **PTRSUB** | `(unique, 0x100009d1, 8)` | `(unique, 0x100009c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x4f1430` | **PTRSUB** | `(unique, 0x100009d9, 8)` | `(unique, 0x100009d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x4f1430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009d9, 8), (const, 0xc59c4000, 4)` | Store value to memory address |
| 554 | `0x4f1434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 555 | `0x4f1434` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x4f1434` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x4f1434` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x4f1434` | **PTRADD** | `(unique, 0x10000811, 8)` | `(unique, 0x1000042d, 8), (register, 0x40e0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 559 | `0x4f1434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000811, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x4f1438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 561 | `0x4f1438` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x4f1438` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x4f1438` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x4f1438` | **PTRADD** | `(unique, 0x10000821, 8)` | `(unique, 0x1000043d, 8), (register, 0x40e0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 565 | `0x4f1438` | **PTRSUB** | `(unique, 0x10000829, 8)` | `(unique, 0x10000821, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x4f1438` | **INT_ADD** | `(unique, 0x10000a39, 8)` | `(unique, 0x10000a31, 8), (const, 0x2, 8)` | Integer addition |
| 567 | `0x4f1438` | **CAST** | `(unique, 0x10000a31, 8)` | `(unique, 0x10000829, 8)` | Type cast without changing bit representation |
| 568 | `0x4f1438` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000a39, 8)` | Type cast without changing bit representation |
| 569 | `0x4f143c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009e1, 8), (const, 0x0, 4)` | Store value to memory address |
| 570 | `0x4f143c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x4f143c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x4f143c` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x4f143c` | **PTRADD** | `(unique, 0x10000839, 8)` | `(unique, 0x1000044d, 8), (register, 0x40e0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 574 | `0x4f143c` | **PTRSUB** | `(unique, 0x100009e1, 8)` | `(unique, 0x10000839, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x4f143c` | **PTRSUB** | `(unique, 0x100009e9, 8)` | `(unique, 0x10000839, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x4f143c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009e9, 8), (const, 0x0, 4)` | Store value to memory address |
| 577 | `0x4f1440` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8)` | Integer addition |
| 578 | `0x4f1440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x4f1440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x4f1440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x4f1440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x4f1440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x4f1440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x4f1440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x4f1440` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x4f1440` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x4f1444` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x10, 8)` | Integer equality comparison (==) |
| 588 | `0x4f1448` | **CBRANCH** | `` | `(ram, 0x4f132c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 589 | `0x4f146c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 590 | `0x4f146c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 591 | `0x4f146c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_LESS | Floating-point less-than |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_AND | Boolean AND |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SLESS | Signed integer less-than (<) |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar13 | (unique, 0x23700, 8) | ? | — | 518 | 1910 | 1392 |
| lVar13 | (register, 0x40e0, 8) | ? | — | 518 | 3275 | 2757 |
| lVar13 | (register, 0x40e0, 8) | ? | — | 90 | 1910 | 1820 |
| pVehicle | (register, 0x40d0, 8) | ? | — | 141 | 3394 | 3253 |
| uVar15 | (register, 0x5020, 4) | ? | — | 3335 | 3382 | 47 |
| fVar14 | (register, 0x5000, 4) | ? | — | 242 | 253 | 11 |
| fVar14 | (register, 0x5000, 4) | ? | — | 367 | 2433 | 2066 |
| pIVar10 | (register, 0x40a0, 8) | ? | — | 592 | 3202 | 2610 |
| this | (register, 0x4000, 8) | ? | — | 3058 | 3146 | 88 |
| uVar9 | (register, 0x4040, 8) | ? | — | 909 | 3374 | 2465 |
| uVar9 | (register, 0x4048, 8) | ? | — | 293 | 3387 | 3094 |
| bVar12 | (unique, 0x22f00, 1) | ? | — | 2964 | 2965 | 1 |
| bVar12 | (unique, 0x23d00, 1) | ? | — | 2963 | 2964 | 1 |
| bVar12 | (unique, 0x4a100, 1) | ? | — | 359 | 3042 | 2683 |
| bVar12 | (unique, 0x4a100, 1) | ? | — | 864 | 3042 | 2178 |
| bVar12 | (register, 0x4040, 1) | ? | — | 387 | 3042 | 2655 |
| bVar12 | (register, 0x4040, 1) | ? | — | 3042 | 3044 | 2 |
| bVar12 | (register, 0x40c8, 1) | ? | — | 2963 | 2966 | 3 |
| bVar12 | (register, 0x40c8, 1) | ? | — | 2966 | 2967 | 1 |
| bVar12 | (register, 0x40c8, 1) | ? | — | 761 | 2966 | 2205 |
| pauVar11 | (register, 0x40a8, 8) | ? | — | 138 | 3241 | 3103 |
| local_90 | (register, 0x5000, 4) | ? | — | 960 | 2585 | 1625 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2599 | 2599 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2583 | 2596 | 13 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2584 | 2597 | 13 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2584 | 2584 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2585 | 2597 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2588 | 2595 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2588 | 2589 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2581 | 2592 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2590 | 2591 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2591 | 2597 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2592 | 2597 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2582 | 2597 | 15 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2587 | 2597 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2583 | 2599 | 16 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2597 | 2599 | 2 |
| uVar17 | (register, 0x5024, 4) | ? | — | 3336 | 3384 | 48 |
| fVar16 | (register, 0x5020, 4) | ? | — | 232 | 237 | 5 |
| CVar19 | (VARIABLE, 0x0, 12) | ? | — | 455 | 960 | 505 |
| CVar19 | (VARIABLE, 0x0, 12) | ? | — | 825 | 968 | 143 |
| CVar19 | (VARIABLE, 0x0, 12) | ? | — | 700 | 964 | 264 |
| fVar18 | (register, 0x5024, 4) | ? | — | 233 | 238 | 5 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 1242 | 2495 | 1253 |
| pRVar1 | (unique, 0x100009f5, 8) | ? | — | 1242 | 3359 | 2117 |
| pRVar1 | (unique, 0x100009fd, 8) | ? | — | 1242 | 3360 | 2118 |
| cVar3 | (unique, 0x4af00, 1) | ? | — | 592 | 599 | 7 |
| local_84 | (register, 0x5000, 4) | ? | — | 721 | 2642 | 1921 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2650 | 2650 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2634 | 2647 | 13 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2635 | 2648 | 13 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2635 | 2636 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2636 | 2648 | 12 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2639 | 2646 | 7 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2639 | 2640 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2640 | 2643 | 3 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2641 | 2641 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2642 | 2648 | 6 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2643 | 2648 | 5 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 855 | 2648 | 1793 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2638 | 2648 | 10 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2634 | 2650 | 16 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2648 | 2650 | 2 |
| local_80 | (register, 0x5000, 4) | ? | — | 964 | 2660 | 1696 |
| local_80 | (register, 0x5000, 4) | ? | — | 968 | 2665 | 1697 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2667 | 2667 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2651 | 2664 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2652 | 2665 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2652 | 2653 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2653 | 2665 | 12 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2656 | 2663 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2656 | 2657 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2657 | 2657 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2658 | 2659 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2659 | 2665 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2660 | 2665 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2654 | 2654 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2655 | 2665 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2651 | 2667 | 16 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2665 | 2667 | 2 |
| puVar2 | (unique, 0x3b500, 8) | ? | — | 1248 | 3373 | 2125 |
| puVar2 | (unique, 0x3b500, 8) | ? | — | 1246 | 3386 | 2140 |
| puVar2 | (unique, 0x10000a05, 8) | ? | — | 1246 | 3361 | 2115 |
| puVar2 | (unique, 0x10000a0d, 8) | ? | — | 1246 | 3362 | 2116 |
| puVar2 | (unique, 0x10000a15, 8) | ? | — | 1248 | 3363 | 2115 |
| puVar2 | (unique, 0x10000a1d, 8) | ? | — | 1248 | 3364 | 2116 |
| this_00 | (register, 0x4000, 8) | ? | — | 733 | 1551 | 818 |
| Node | (register, 0x4000, 4) | ? | — | 678 | 721 | 43 |
| pIVar8 | (register, 0x4040, 8) | ? | — | 152 | 3231 | 3079 |
| this_01 | (register, 0x4000, 8) | ? | — | 855 | 1547 | 692 |
| uVar5 | (unique, 0x100009f1, 4) | ? | — | 174 | 3358 | 3184 |
| uVar4 | (unique, 0x50c00, 4) | ? | — | 112 | 3327 | 3215 |
| uVar7 | (unique, 0x24300, 4) | ? | — | 761 | 3404 | 2643 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 103 | 3365 | 3262 |
| uVar7 | (register, 0x4000, 4) | ? | — | 426 | 428 | 2 |
| uVar7 | (register, 0x4020, 4) | ? | — | 678 | 2444 | 1766 |
| uVar7 | (register, 0x4020, 4) | ? | — | 2443 | 2444 | 1 |
| bVar6 | (unique, 0x10000112, 1) | ? | — | 441 | 2950 | 2509 |
| bVar6 | (unique, 0x10000114, 1) | ? | — | 2950 | 2952 | 2 |
| bVar6 | (unique, 0x10000115, 1) | ? | — | 2950 | 2953 | 3 |
| bVar6 | (unique, 0x10000116, 1) | ? | — | 2953 | 2954 | 1 |
| bVar6 | (register, 0x108, 1) | ? | — | 323 | 2953 | 2630 |
| bVar6 | (register, 0x4000, 1) | ? | — | 494 | 3150 | 2656 |
| bVar6 | (register, 0x4000, 1) | ? | — | 733 | 2961 | 2228 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CStuckCarCheck * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar13 | (register, 0x40e0, 8) | 0x4f132c | PTRADD@0x4f132c, PTRADD@0x4f142c, PTRADD@0x4f1430, PTRADD@0x4f1434, PTRADD@0x4f1438, PT... |
| bVar12 | (register, 0x4040, 1) | 0x4f10fc | INT_LESS@0x4f1110 |
| bVar12 | (register, 0x40c8, 1) | 0x4f11f4 | INT_ADD@0x4f12a0, INT_ADD@0x4f1290 |
| bVar12 | (register, 0x40c8, 1) | 0x4f12a8 | MULTIEQUAL@0x4f11f4, INT_ZEXT@0x4f12ac |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4f1144 | INDIRECT@0x4f116c, MULTIEQUAL@0x4f1440, MULTIEQUAL@0x4f1440 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4f11f4 | INDIRECT@0x4f122c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4f12a8 | MULTIEQUAL@0x4f11f4, MULTIEQUAL@0x4f1440 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4f132c | INDIRECT@0x4f1138, MULTIEQUAL@0x4f1144, MULTIEQUAL@0x4f1144, MULTIEQUAL@0x4f1440, MULTI... |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4f1440 | MULTIEQUAL@0x4f132c |
| pRVar1 | (unique, 0x3b500, 8) | 0x4f120c | LOAD@0x4f1214 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x4f1144 | INDIRECT@0x4f116c, MULTIEQUAL@0x4f1440, MULTIEQUAL@0x4f1440 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x4f11f4 | INDIRECT@0x4f122c |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x4f12a8 | MULTIEQUAL@0x4f11f4, MULTIEQUAL@0x4f1440 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x4f132c | INDIRECT@0x4f1138, MULTIEQUAL@0x4f1144, MULTIEQUAL@0x4f1144, MULTIEQUAL@0x4f1440, MULTI... |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x4f1440 | MULTIEQUAL@0x4f132c |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4f1144 | INDIRECT@0x4f116c, MULTIEQUAL@0x4f1440, MULTIEQUAL@0x4f1440 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4f11f4 | INDIRECT@0x4f122c |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4f12a8 | MULTIEQUAL@0x4f11f4, MULTIEQUAL@0x4f1440 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4f132c | INDIRECT@0x4f1138, MULTIEQUAL@0x4f1144, MULTIEQUAL@0x4f1144, MULTIEQUAL@0x4f1440, MULTI... |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4f1440 | MULTIEQUAL@0x4f132c |
| puVar2 | (unique, 0x3b500, 8) | 0x4f1098 | PTRADD@0x4f109c, CAST@0x4f10ac |
| puVar2 | (unique, 0x3b500, 8) | 0x4f13a0 | PTRADD@0x4f13a4, CAST@0x4f13ac, PTRADD@0x4f13dc, CAST@0x4f13e4 |
| uVar7 | (register, 0x4020, 4) | 0x4f11f4 | CALL@0x4f122c |
| bVar6 | (unique, 0x10000112, 1) | 0x4f1144 | CBRANCH@0x4f1164, CBRANCH@0x4f1150 |
| bVar6 | (unique, 0x10000115, 1) | 0x4f10c0 | MULTIEQUAL@0x4f1144, MULTIEQUAL@0x4f1144, MULTIEQUAL@0x4f1144 |

### SSA Def-Use Graph

Nodes: 104 | Edges: 365

## Decompiler AST

Nodes: 1230 | Edges: 1229

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f0ff4 | — |
| block_1 | BlockNode | B1 | 0x4f132c | — |
| block_2 | BlockNode | B2 | 0x4f1338 | — |
| block_3 | BlockNode | B3 | 0x4f1350 | — |
| block_4 | BlockNode | B4 | 0x4f1420 | — |
| block_5 | BlockNode | B5 | 0x4f1360 | — |
| block_6 | BlockNode | B6 | 0x4f1084 | — |
| block_7 | BlockNode | B7 | 0x4f1098 | — |
| block_8 | BlockNode | B8 | 0x4f1098 | — |
| block_9 | BlockNode | B9 | 0x4f136c | — |
| block_10 | BlockNode | B10 | 0x4f1384 | — |
| block_11 | BlockNode | B11 | 0x4f13a0 | — |
| block_12 | BlockNode | B12 | 0x4f13a0 | — |
| block_13 | BlockNode | B13 | 0x4f13f4 | — |
| block_14 | BlockNode | B14 | 0x4f1400 | — |
| block_15 | BlockNode | B15 | 0x4f10bc | — |
| block_16 | BlockNode | B16 | 0x4f140c | — |
| block_17 | BlockNode | B17 | 0x4f10c0 | — |
| block_18 | BlockNode | B18 | 0x4f10cc | — |
| block_19 | BlockNode | B19 | 0x4f10ec | — |
| block_20 | BlockNode | B20 | 0x4f10dc | — |
| block_21 | BlockNode | B21 | 0x4f10f8 | — |
| block_22 | BlockNode | B22 | 0x4f10e0 | — |
| block_23 | BlockNode | B23 | 0x4f10fc | — |
| block_24 | BlockNode | B24 | 0x4f1120 | — |
| block_25 | BlockNode | B25 | 0x4f1128 | — |
| block_26 | BlockNode | B26 | 0x4f1140 | — |
| block_27 | BlockNode | B27 | 0x4f1144 | — |
| block_28 | BlockNode | B28 | 0x4f1164 | — |
| block_29 | BlockNode | B29 | 0x4f1150 | — |
| block_30 | BlockNode | B30 | 0x4f1154 | — |
| block_31 | BlockNode | B31 | 0x4f1168 | — |
| block_32 | BlockNode | B32 | 0x4f11cc | — |
| block_33 | BlockNode | B33 | 0x4f12cc | — |
| block_34 | BlockNode | B34 | 0x4f1318 | — |
| block_35 | BlockNode | B35 | 0x4f11d8 | — |
| block_36 | BlockNode | B36 | 0x4f11dc | — |
| block_37 | BlockNode | B37 | 0x4f11f4 | — |
| block_38 | BlockNode | B38 | 0x4f120c | — |
| block_39 | BlockNode | B39 | 0x4f120c | — |
| block_40 | BlockNode | B40 | 0x4f12a0 | — |
| block_41 | BlockNode | B41 | 0x4f125c | — |
| block_42 | BlockNode | B42 | 0x4f12a8 | — |
| block_43 | BlockNode | B43 | 0x4f1440 | — |
| block_44 | BlockNode | B44 | 0x4f144c | — |
| stmt_0 | StmtNode | assignment | 0x4f0ff4 | 0 |
| expr_1 | ExprNode | (unique, 0x100009f1, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f1068 | 1 |
| expr_3 | ExprNode | (register, 0x40e0, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x4f1080 | 2 |
| expr_5 | ExprNode | None (ram, 0x4f132c, 1) | — | — |
| stmt_6 | StmtNode | load | 0x4f1088 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000a49, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f1088 | 4 |
| expr_9 | ExprNode | (unique, 0x10000481, 8) (register, 0x40a8, 8), (register, 0x40d8, 8), (const,... | — | — |
| stmt_10 | StmtNode | assignment | 0x4f1088 | 5 |
| expr_11 | ExprNode | (unique, 0x10000489, 8) (unique, 0x10000481, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f1088 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000489, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f1088 | 7 |
| expr_15 | ExprNode | (unique, 0x10000a49, 8) (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f108c | 8 |
| expr_17 | ExprNode | (unique, 0x10000499, 8) (register, 0x40a8, 8), (register, 0x40d8, 8), (const,... | — | — |
| stmt_18 | StmtNode | assignment | 0x4f108c | 9 |
| expr_19 | ExprNode | (unique, 0x100004a1, 8) (unique, 0x10000499, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f108c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004a1, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f1090 | 11 |
| expr_23 | ExprNode | (unique, 0x10000a51, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f1090 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000a51, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f1094 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x4f1098 | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f1098 | 15 |
| expr_31 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000a15, 8), (unique, 0x10000a1d, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4f1098 | 16 |
| expr_33 | ExprNode | (unique, 0x10000a15, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f1098 | 17 |
| expr_35 | ExprNode | (unique, 0x10000a1d, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4f109c | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000a59, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f109c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f109c | 20 |
| expr_41 | ExprNode | (unique, 0x10000a59, 8) (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | store | 0x4f10a8 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f10a8 | 22 |
| expr_45 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x38b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4f10a8 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x38b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f10a8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f10a8 | 25 |
| expr_51 | ExprNode | (unique, 0x100004b1, 8) (unique, 0x1000018d, 8), (register, 0x40e0, 8), (cons... | — | — |
| stmt_52 | StmtNode | assignment | 0x4f10a8 | 26 |
| expr_53 | ExprNode | (unique, 0x100004b9, 8) (unique, 0x100004b1, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f10a8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000849, 8) (unique, 0x100004b9, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4f10a8 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000849, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x4f10ac | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000a61, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4f10ac | 30 |
| expr_61 | ExprNode | (unique, 0x10000a61, 8) (unique, 0x3b500, 8) | — | — |
| stmt_62 | StmtNode | store | 0x4f10b0 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100009f1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f10b0 | 32 |
| expr_65 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x38f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4f10b0 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x38f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4f10b0 | 34 |
| expr_69 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f10b0 | 35 |
| expr_71 | ExprNode | (unique, 0x100004c9, 8) (unique, 0x1000019d, 8), (register, 0x40e0, 8), (cons... | — | — |
| stmt_72 | StmtNode | assignment | 0x4f10b0 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004c9, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | store | 0x4f10b4 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000919, 8), (unique, 0x10000a71, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4f10b4 | 38 |
| expr_77 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x392, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4f10b4 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x392, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4f10b4 | 40 |
| expr_81 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4f10b4 | 41 |
| expr_83 | ExprNode | (unique, 0x100004d9, 8) (unique, 0x100001ad, 8), (register, 0x40e0, 8), (cons... | — | — |
| stmt_84 | StmtNode | assignment | 0x4f10b4 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4f10b4 | 43 |
| expr_87 | ExprNode | (register, 0x4044, 4) (unique, 0x10000939, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4f10b4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000909, 8) (unique, 0x100004d9, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4f10b4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000911, 8) (unique, 0x10000909, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4f10b4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000919, 8) (unique, 0x10000911, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4f10b4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000921, 8) (unique, 0x100004d9, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4f10b4 | 48 |
| expr_97 | ExprNode | (unique, 0x10000929, 8) (unique, 0x10000921, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4f10b4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000931, 8) (unique, 0x10000929, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | store | 0x4f10b4 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000931, 8), (unique, 0x10000a75, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4f10b4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000939, 8) (unique, 0x10000a69, 8), (const, 0x20, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4f10b4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000a69, 8) (register, 0x4040, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4f10b4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000a71, 4) (register, 0x4040, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4f10b4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000a75, 4) (register, 0x4044, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x4f10b8 | 55 |
| expr_111 | ExprNode | None (ram, 0x4f1440, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4f10bc | 56 |
| expr_113 | ExprNode | (unique, 0x10000116, 1) (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4f10c0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000115, 1) (register, 0x108, 1), (unique, 0x10000116, 1) | — | — |
| stmt_116 | StmtNode | load | 0x4f10c4 | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4f10c4 | 59 |
| expr_119 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4f10c4 | 60 |
| expr_121 | ExprNode | (unique, 0x100004e9, 8) (unique, 0x100001c5, 8), (register, 0x40e0, 8), (cons... | — | — |
| stmt_122 | StmtNode | assignment | 0x4f10c4 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004e9, 8), (const, 0x1f, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4f10c8 | 62 |
| expr_125 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x4f10c8 | 63 |
| expr_127 | ExprNode | None (ram, 0x4f1144, 1), (unique, 0x31500, 1) | — | — |
| stmt_128 | StmtNode | load | 0x4f10d0 | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000acd, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4f10d0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000501, 8) (register, 0x40a8, 8), (register, 0x40d8, 8), (const,... | — | — |
| stmt_132 | StmtNode | assignment | 0x4f10d0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000509, 8) (unique, 0x10000501, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4f10d0 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000509, 8), (const, 0x734, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4f10d0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000acd, 8) (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4f10d4 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x4f10d8 | 70 |
| expr_141 | ExprNode | None (ram, 0x4f10ec, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x4f10dc | 71 |
| expr_143 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x4f10dc | 72 |
| expr_145 | ExprNode | None (ram, 0x4f10f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_146 | StmtNode | load | 0x4f10e4 | 73 |
| expr_147 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4f10e4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000521, 8) (register, 0x40a8, 8), (register, 0x40d8, 8), (const,... | — | — |
| stmt_150 | StmtNode | assignment | 0x4f10e4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000529, 8) (unique, 0x10000521, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4f10e4 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000529, 8), (const, 0xb94, 8), (const, 0x1, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x4f10e8 | 77 |
| expr_155 | ExprNode | None (ram, 0x4f10fc, 1) | — | — |
| stmt_156 | StmtNode | load | 0x4f10f0 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4f10f0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000541, 8) (register, 0x40a8, 8), (register, 0x40d8, 8), (const,... | — | — |
| stmt_160 | StmtNode | assignment | 0x4f10f0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000549, 8) (unique, 0x10000541, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4f10f0 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000549, 8), (const, 0xa08, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x4f10f4 | 82 |
| expr_165 | ExprNode | None (ram, 0x4f10fc, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x4f10f8 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x4f10fc | 84 |
| expr_169 | ExprNode | (register, 0x4040, 1) (unique, 0x4a100, 1), (register, 0x4040, 1), (unique, 0... | — | — |
| stmt_170 | StmtNode | load | 0x4f1100 | 85 |
| expr_171 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000ad5, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4f1100 | 86 |
| expr_173 | ExprNode | (unique, 0x10000561, 8) (register, 0x40a8, 8), (register, 0x40d8, 8), (const,... | — | — |
| stmt_174 | StmtNode | assignment | 0x4f1100 | 87 |
| expr_175 | ExprNode | (unique, 0x10000569, 8) (unique, 0x10000561, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4f1100 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000569, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4f1100 | 89 |
| expr_179 | ExprNode | (unique, 0x10000ad5, 8) (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4f1104 | 90 |
| expr_181 | ExprNode | (unique, 0x10000add, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_182 | StmtNode | load | 0x4f1104 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4f1104 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000add, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4f1108 | 93 |
| expr_187 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4f1110 | 94 |
| expr_189 | ExprNode | (register, 0x105, 1) (register, 0x4040, 1), (const, 0x4, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x4f1118 | 95 |
| expr_191 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x4f111c | 96 |
| expr_193 | ExprNode | None (ram, 0x4f1128, 1), (register, 0x100, 1) | — | — |
| stmt_194 | StmtNode | branch | 0x4f1124 | 97 |
| expr_195 | ExprNode | None (ram, 0x4f1144, 1), (unique, 0x1000010e, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x4f1124 | 98 |
| expr_197 | ExprNode | (unique, 0x1000010e, 1) (register, 0x105, 1), (register, 0x100, 1) | — | — |
| stmt_198 | StmtNode | load | 0x4f1128 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100008c9, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4f1128 | 100 |
| expr_201 | ExprNode | (unique, 0x100001d5, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4f1128 | 101 |
| expr_203 | ExprNode | (unique, 0x10000579, 8) (unique, 0x100001d5, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4f1128 | 102 |
| expr_205 | ExprNode | (unique, 0x10000861, 8) (unique, 0x10000579, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4f1128 | 103 |
| expr_207 | ExprNode | (unique, 0x100008c9, 8) (unique, 0x10000861, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | load | 0x4f1134 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4f1134 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3a, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | call | 0x4f1138 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_214 | StmtNode | assignment | 0x4f1138 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x1aa, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4f1138 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x1aa, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4f1138 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1aa, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4f1138 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x1aa, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4f1138 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1aa, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4f1138 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1aa, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4f1138 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1aa, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4f1138 | 114 |
| expr_229 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x1aa, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4f1138 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1aa, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4f113c | 116 |
| expr_233 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4f113c | 117 |
| expr_235 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x4f113c | 118 |
| expr_237 | ExprNode | None (ram, 0x4f1144, 1), (unique, 0x30c00, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x4f1140 | 119 |
| expr_239 | ExprNode | (unique, 0x10000114, 1) (const, 0x1, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x4f1144 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x4f1144 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x4f1144 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x4f1144 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x4f1144 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x4f1144 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x4f1144 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x4f1144 | 127 |
| expr_255 | ExprNode | (unique, 0x10000112, 1) (unique, 0x10000115, 1), (unique, 0x10000115, 1), (un... | — | — |
| stmt_256 | StmtNode | assignment | 0x4f1144 | 128 |
| expr_257 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_258 | StmtNode | assignment | 0x4f1144 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_260 | StmtNode | load | 0x4f1148 | 130 |
| expr_261 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4f1148 | 131 |
| expr_263 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4f1148 | 132 |
| expr_265 | ExprNode | (unique, 0x10000581, 8) (unique, 0x100001e5, 8), (register, 0x40e0, 8), (cons... | — | — |
| stmt_266 | StmtNode | assignment | 0x4f1148 | 133 |
| expr_267 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000581, 8), (const, 0x20, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4f114c | 134 |
| expr_269 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_270 | StmtNode | branch | 0x4f114c | 135 |
| expr_271 | ExprNode | None (ram, 0x4f1164, 1), (unique, 0x31500, 1) | — | — |
| stmt_272 | StmtNode | branch | 0x4f1150 | 136 |
| expr_273 | ExprNode | None (ram, 0x4f1168, 1), (unique, 0x10000112, 1) | — | — |
| stmt_274 | StmtNode | load | 0x4f1158 | 137 |
| expr_275 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000ae5, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4f1158 | 138 |
| expr_277 | ExprNode | (unique, 0x10000599, 8) (register, 0x40a8, 8), (register, 0x40d8, 8), (const,... | — | — |
| stmt_278 | StmtNode | assignment | 0x4f1158 | 139 |
| expr_279 | ExprNode | (unique, 0x100005a1, 8) (unique, 0x10000599, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4f1158 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005a1, 8), (const, 0x64, 8), (const, 0x1, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4f1158 | 141 |
| expr_283 | ExprNode | (unique, 0x10000ae5, 8) (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4f115c | 142 |
| expr_285 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4f115c | 143 |
| expr_287 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4f115c | 144 |
| expr_289 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x4f115c | 145 |
| expr_291 | ExprNode | None (ram, 0x4f11ac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_292 | StmtNode | branch | 0x4f1164 | 146 |
| expr_293 | ExprNode | None (ram, 0x4f11ac, 1), (unique, 0x10000112, 1) | — | — |
| stmt_294 | StmtNode | call | 0x4f116c | 147 |
| expr_295 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x32d9c0, 8), (unique, 0x10000aed, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4f116c | 148 |
| expr_297 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4f116c | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4f116c | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4f116c | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x1c7, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4f116c | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x1c7, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4f116c | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1c7, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4f116c | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x1c7, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4f116c | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1c7, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4f116c | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1c7, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4f116c | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1c7, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4f116c | 158 |
| expr_317 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x1c7, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4f116c | 159 |
| expr_319 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c7, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4f116c | 160 |
| expr_321 | ExprNode | (unique, 0x10000aed, 8) (register, 0x40d0, 8) | — | — |
| stmt_322 | StmtNode | load | 0x4f1184 | 161 |
| expr_323 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x10000af5, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4f1184 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_326 | StmtNode | assignment | 0x4f1184 | 163 |
| expr_327 | ExprNode | (unique, 0x100005b9, 8) (register, 0x40a8, 8), (register, 0x40d8, 8), (const,... | — | — |
| stmt_328 | StmtNode | assignment | 0x4f1184 | 164 |
| expr_329 | ExprNode | (unique, 0x100005c1, 8) (unique, 0x100005b9, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4f1184 | 165 |
| expr_331 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100005c1, 8), (const, 0x32, 8), (const, 0x1, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4f1184 | 166 |
| expr_333 | ExprNode | (unique, 0x10000af5, 8) (unique, 0xbe00, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4f1190 | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_336 | StmtNode | load | 0x4f1194 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4f1194 | 169 |
| expr_339 | ExprNode | (unique, 0x10000145, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4f1194 | 170 |
| expr_341 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000145, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_342 | StmtNode | load | 0x4f1198 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4f1198 | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_346 | StmtNode | load | 0x4f119c | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4f119c | 174 |
| expr_349 | ExprNode | (unique, 0x100005d9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4f119c | 175 |
| expr_351 | ExprNode | (unique, 0x10000869, 8) (unique, 0x100005d9, 8), (const, 0x18, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4f119c | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000869, 8), (const, 0xc, 8) | — | — |
| stmt_354 | StmtNode | call | 0x4f11a4 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 1) (ram, 0x326280, 8), (unique, 0x1000014d, 8), (unique, 0... | — | — |
| stmt_356 | StmtNode | assignment | 0x4f11a4 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5000, 4), (const, 0x1ee, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4f11a4 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5020, 4), (const, 0x1ee, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4f11a4 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5040, 4), (const, 0x1ee, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4f11a4 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x1ee, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4f11a4 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1ee, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4f11a4 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1ee, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4f11a4 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1ee, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4f11a4 | 185 |
| expr_371 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x1ee, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4f11a4 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ee, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4f11a4 | 187 |
| expr_375 | ExprNode | (unique, 0x1000014d, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_376 | StmtNode | branch | 0x4f11a8 | 188 |
| expr_377 | ExprNode | None (ram, 0x4f11cc, 1), (unique, 0x1000045f, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x4f11a8 | 189 |
| expr_379 | ExprNode | (unique, 0x1000045f, 1) (register, 0x4000, 1) | — | — |
| stmt_380 | StmtNode | load | 0x4f11d0 | 190 |
| expr_381 | ExprNode | (unique, 0x4af00, 1) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4f11d0 | 191 |
| expr_383 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4f11d0 | 192 |
| expr_385 | ExprNode | (unique, 0x100005e9, 8) (unique, 0x1000020d, 8), (register, 0x40e0, 8), (cons... | — | — |
| stmt_386 | StmtNode | assignment | 0x4f11d0 | 193 |
| expr_387 | ExprNode | (register, 0x40a0, 8) (unique, 0x100005e9, 8), (const, 0x21, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4f11d4 | 194 |
| expr_389 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4af00, 1), (const, 0x0, 1) | — | — |
| stmt_390 | StmtNode | branch | 0x4f11d4 | 195 |
| expr_391 | ExprNode | None (ram, 0x4f12cc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x4f11d8 | 196 |
| expr_393 | ExprNode | (unique, 0x31500, 1) (unique, 0x4af00, 1), (const, 0x0, 1) | — | — |
| stmt_394 | StmtNode | branch | 0x4f11d8 | 197 |
| expr_395 | ExprNode | None (ram, 0x4f11ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x4f11e4 | 198 |
| expr_397 | ExprNode | (register, 0x4020, 4) (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4f11e8 | 199 |
| expr_399 | ExprNode | (register, 0x40c8, 1) (const, 0x0, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x4f11ec | 200 |
| expr_401 | ExprNode | (unique, 0x10000619, 8) (register, 0x40a8, 8), (register, 0x40d8, 8), (const,... | — | — |
| stmt_402 | StmtNode | assignment | 0x4f11ec | 201 |
| expr_403 | ExprNode | (unique, 0x10000621, 8) (unique, 0x10000619, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4f11ec | 202 |
| expr_405 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000621, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4f11f0 | 203 |
| expr_407 | ExprNode | (unique, 0x10000631, 8) (register, 0x40a8, 8), (register, 0x40d8, 8), (const,... | — | — |
| stmt_408 | StmtNode | assignment | 0x4f11f0 | 204 |
| expr_409 | ExprNode | (unique, 0x10000639, 8) (unique, 0x10000631, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4f11f0 | 205 |
| expr_411 | ExprNode | (unique, 0x10000b15, 8) (unique, 0x10000639, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_412 | StmtNode | assignment | 0x4f11f0 | 206 |
| expr_413 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000b15, 8) | — | — |
| stmt_414 | StmtNode | load | 0x4f11f4 | 207 |
| expr_415 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000b1d, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4f11f4 | 208 |
| expr_417 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 4), (unique, 0x24300, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4f11f4 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x4f11f4 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x4f11f4 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x4f11f4 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_426 | StmtNode | assignment | 0x4f11f4 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_428 | StmtNode | assignment | 0x4f11f4 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_430 | StmtNode | assignment | 0x4f11f4 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_432 | StmtNode | assignment | 0x4f11f4 | 216 |
| expr_433 | ExprNode | (register, 0x40c8, 1) (register, 0x40c8, 1), (register, 0x40c8, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x4f11f4 | 217 |
| expr_435 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4f11f4 | 218 |
| expr_437 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4f11f4 | 219 |
| expr_439 | ExprNode | (unique, 0x10000b1d, 8) (unique, 0x23700, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4f1204 | 220 |
| expr_441 | ExprNode | (unique, 0x10000b25, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x4f1204 | 221 |
| expr_443 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000b25, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4f1208 | 222 |
| expr_445 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | branch | 0x4f120c | 223 |
| expr_447 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x4f120c | 224 |
| expr_449 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100009f5, 8), (unique, 0x100009fd, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x4f120c | 225 |
| expr_451 | ExprNode | (unique, 0x100009f5, 8) (unique, 0x23700, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x4f120c | 226 |
| expr_453 | ExprNode | (unique, 0x100009fd, 8) (unique, 0x23700, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f0ff4 | (unique, 0x100009f1, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100009f1, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x4f1068 | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x4f1080 | branch((ram, 0x4f132c, 1)) |  | (ram, 0x4f132c, 1) | inferred |
| 3 | 0x4f1088 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000a49, 8) | exact |
| 4 | 0x4f1088 | (unique, 0x10000481, 8) = ptradd((register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8)) | (unique, 0x10000481, 8) | (register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8) | inferred |
| 5 | 0x4f1088 | (unique, 0x10000489, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x0, 8)) | (unique, 0x10000489, 8) | (unique, 0x10000481, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4f1088 | (unique, 0xc200, 8) = ptradd((unique, 0x10000489, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000489, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 7 | 0x4f1088 | (unique, 0x10000a49, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000a49, 8) | (unique, 0xc200, 8) | inferred |
| 8 | 0x4f108c | (unique, 0x10000499, 8) = ptradd((register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8)) | (unique, 0x10000499, 8) | (register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8) | inferred |
| 9 | 0x4f108c | (unique, 0x100004a1, 8) = ptrsub((unique, 0x10000499, 8), (const, 0x0, 8)) | (unique, 0x100004a1, 8) | (unique, 0x10000499, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4f108c | (unique, 0x23700, 8) = ptradd((unique, 0x100004a1, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100004a1, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 11 | 0x4f1090 | (unique, 0x10000a51, 8) = (register, 0x4048, 8) + (const, 0x30, 8) | (unique, 0x10000a51, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 12 | 0x4f1090 | (unique, 0x23700, 8) = cast((unique, 0x10000a51, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a51, 8) | inferred |
| 13 | 0x4f1094 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4f1098 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 15 | 0x4f1098 | (unique, 0x3b500, 8) = phi((unique, 0x10000a15, 8), (unique, 0x10000a1d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a15, 8), (unique, 0x10000a1d, 8) | inferred |
| 16 | 0x4f1098 | (unique, 0x10000a15, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a15, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x4f1098 | (unique, 0x10000a1d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a1d, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x4f109c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000a59, 8) | exact |
| 19 | 0x4f109c | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 20 | 0x4f109c | (unique, 0x10000a59, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000a59, 8) | (unique, 0xc000, 8) | inferred |
| 21 | 0x4f10a8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 22 | 0x4f10a8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x38b, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x38b, 4) | inferred |
| 23 | 0x4f10a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38b, 4) | inferred |
| 24 | 0x4f10a8 | (unique, 0x1000018d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4f10a8 | (unique, 0x100004b1, 8) = ptradd((unique, 0x1000018d, 8), (register, 0x40e0, 8), (const, 0x24, 8)) | (unique, 0x100004b1, 8) | (unique, 0x1000018d, 8), (register, 0x40e0, 8), (const, 0x24, 8) | inferred |
| 26 | 0x4f10a8 | (unique, 0x100004b9, 8) = ptrsub((unique, 0x100004b1, 8), (const, 0x4, 8)) | (unique, 0x100004b9, 8) | (unique, 0x100004b1, 8), (const, 0x4, 8) | inferred |
| 27 | 0x4f10a8 | (unique, 0x10000849, 8) = ptrsub((unique, 0x100004b9, 8), (const, 0x0, 8)) | (unique, 0x10000849, 8) | (unique, 0x100004b9, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4f10a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000849, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000849, 8), (const, 0x8, 8) | inferred |
| 29 | 0x4f10ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000a61, 8) | exact |
| 30 | 0x4f10ac | (unique, 0x10000a61, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000a61, 8) | (unique, 0x3b500, 8) | inferred |
| 31 | 0x4f10b0 | *((unique, 0xc000, 8)) = (unique, 0x100009f1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100009f1, 4) | exact |
| 32 | 0x4f10b0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x38f, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x38f, 4) | inferred |
| 33 | 0x4f10b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38f, 4) | inferred |
| 34 | 0x4f10b0 | (unique, 0x1000019d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4f10b0 | (unique, 0x100004c9, 8) = ptradd((unique, 0x1000019d, 8), (register, 0x40e0, 8), (const, 0x24, 8)) | (unique, 0x100004c9, 8) | (unique, 0x1000019d, 8), (register, 0x40e0, 8), (const, 0x24, 8) | inferred |
| 36 | 0x4f10b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c9, 8), (const, 0x10, 8) | inferred |
| 37 | 0x4f10b4 | *((unique, 0x10000919, 8)) = (unique, 0x10000a71, 4) |  | (const, 0x1b1, 4), (unique, 0x10000919, 8), (unique, 0x10000a71, 4) | exact |
| 38 | 0x4f10b4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x392, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x392, 4) | inferred |
| 39 | 0x4f10b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x392, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x392, 4) | inferred |
| 40 | 0x4f10b4 | (unique, 0x100001ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4f10b4 | (unique, 0x100004d9, 8) = ptradd((unique, 0x100001ad, 8), (register, 0x40e0, 8), (const, 0x24, 8)) | (unique, 0x100004d9, 8) | (unique, 0x100001ad, 8), (register, 0x40e0, 8), (const, 0x24, 8) | inferred |
| 42 | 0x4f10b4 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 43 | 0x4f10b4 | (register, 0x4044, 4) = subpiece((unique, 0x10000939, 8), (const, 0x0, 4)) | (register, 0x4044, 4) | (unique, 0x10000939, 8), (const, 0x0, 4) | inferred |
| 44 | 0x4f10b4 | (unique, 0x10000909, 8) = ptrsub((unique, 0x100004d9, 8), (const, 0x4, 8)) | (unique, 0x10000909, 8) | (unique, 0x100004d9, 8), (const, 0x4, 8) | inferred |
| 45 | 0x4f10b4 | (unique, 0x10000911, 8) = ptrsub((unique, 0x10000909, 8), (const, 0x0, 8)) | (unique, 0x10000911, 8) | (unique, 0x10000909, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4f10b4 | (unique, 0x10000919, 8) = ptrsub((unique, 0x10000911, 8), (const, 0x0, 8)) | (unique, 0x10000919, 8) | (unique, 0x10000911, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4f10b4 | (unique, 0x10000921, 8) = ptrsub((unique, 0x100004d9, 8), (const, 0x4, 8)) | (unique, 0x10000921, 8) | (unique, 0x100004d9, 8), (const, 0x4, 8) | inferred |
| 48 | 0x4f10b4 | (unique, 0x10000929, 8) = ptrsub((unique, 0x10000921, 8), (const, 0x0, 8)) | (unique, 0x10000929, 8) | (unique, 0x10000921, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4f10b4 | (unique, 0x10000931, 8) = ptrsub((unique, 0x10000929, 8), (const, 0x4, 8)) | (unique, 0x10000931, 8) | (unique, 0x10000929, 8), (const, 0x4, 8) | inferred |
| 50 | 0x4f10b4 | *((unique, 0x10000931, 8)) = (unique, 0x10000a75, 4) |  | (const, 0x1b1, 4), (unique, 0x10000931, 8), (unique, 0x10000a75, 4) | exact |
| 51 | 0x4f10b4 | (unique, 0x10000939, 8) = int_right((unique, 0x10000a69, 8), (const, 0x20, 4)) | (unique, 0x10000939, 8) | (unique, 0x10000a69, 8), (const, 0x20, 4) | inferred |
| 52 | 0x4f10b4 | (unique, 0x10000a69, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000a69, 8) | (register, 0x4040, 8) | inferred |
| 53 | 0x4f10b4 | (unique, 0x10000a71, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000a71, 4) | (register, 0x4040, 4) | inferred |
| 54 | 0x4f10b4 | (unique, 0x10000a75, 4) = cast((register, 0x4044, 4)) | (unique, 0x10000a75, 4) | (register, 0x4044, 4) | inferred |
| 55 | 0x4f10b8 | branch((ram, 0x4f1440, 1)) |  | (ram, 0x4f1440, 1) | inferred |
| 56 | 0x4f10bc | (unique, 0x10000116, 1) = copy((const, 0x0, 1)) | (unique, 0x10000116, 1) | (const, 0x0, 1) | inferred |
| 57 | 0x4f10c0 | (unique, 0x10000115, 1) = phi((register, 0x108, 1), (unique, 0x10000116, 1)) | (unique, 0x10000115, 1) | (register, 0x108, 1), (unique, 0x10000116, 1) | inferred |
| 58 | 0x4f10c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 59 | 0x4f10c4 | (unique, 0x100001c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4f10c4 | (unique, 0x100004e9, 8) = ptradd((unique, 0x100001c5, 8), (register, 0x40e0, 8), (const, 0x24, 8)) | (unique, 0x100004e9, 8) | (unique, 0x100001c5, 8), (register, 0x40e0, 8), (const, 0x24, 8) | inferred |
| 61 | 0x4f10c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004e9, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004e9, 8), (const, 0x1f, 8) | inferred |
| 62 | 0x4f10c8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 63 | 0x4f10c8 | if ((unique, 0x31500, 1)) goto (ram, 0x4f1144, 1) |  | (ram, 0x4f1144, 1), (unique, 0x31500, 1) | inferred |
| 64 | 0x4f10d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000acd, 8) | exact |
| 65 | 0x4f10d0 | (unique, 0x10000501, 8) = ptradd((register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8)) | (unique, 0x10000501, 8) | (register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8) | inferred |
| 66 | 0x4f10d0 | (unique, 0x10000509, 8) = ptrsub((unique, 0x10000501, 8), (const, 0x0, 8)) | (unique, 0x10000509, 8) | (unique, 0x10000501, 8), (const, 0x0, 8) | inferred |
| 67 | 0x4f10d0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000509, 8), (const, 0x734, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000509, 8), (const, 0x734, 8), (const, 0x1, 8) | inferred |
| 68 | 0x4f10d0 | (unique, 0x10000acd, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000acd, 8) | (unique, 0xc000, 8) | inferred |
| 69 | 0x4f10d4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 70 | 0x4f10d8 | if ((register, 0x108, 1)) goto (ram, 0x4f10ec, 1) |  | (ram, 0x4f10ec, 1), (register, 0x108, 1) | inferred |
| 71 | 0x4f10dc | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 72 | 0x4f10dc | if ((unique, 0x31300, 1)) goto (ram, 0x4f10f8, 1) |  | (ram, 0x4f10f8, 1), (unique, 0x31300, 1) | inferred |
| 73 | 0x4f10e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 74 | 0x4f10e4 | (unique, 0x10000521, 8) = ptradd((register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8)) | (unique, 0x10000521, 8) | (register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8) | inferred |
| 75 | 0x4f10e4 | (unique, 0x10000529, 8) = ptrsub((unique, 0x10000521, 8), (const, 0x0, 8)) | (unique, 0x10000529, 8) | (unique, 0x10000521, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4f10e4 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000529, 8), (const, 0xb94, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000529, 8), (const, 0xb94, 8), (const, 0x1, 8) | inferred |
| 77 | 0x4f10e8 | branch((ram, 0x4f10fc, 1)) |  | (ram, 0x4f10fc, 1) | inferred |
| 78 | 0x4f10f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x4f10f0 | (unique, 0x10000541, 8) = ptradd((register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8)) | (unique, 0x10000541, 8) | (register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8) | inferred |
| 80 | 0x4f10f0 | (unique, 0x10000549, 8) = ptrsub((unique, 0x10000541, 8), (const, 0x0, 8)) | (unique, 0x10000549, 8) | (unique, 0x10000541, 8), (const, 0x0, 8) | inferred |
| 81 | 0x4f10f0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000549, 8), (const, 0xa08, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000549, 8), (const, 0xa08, 8), (const, 0x1, 8) | inferred |
| 82 | 0x4f10f4 | branch((ram, 0x4f10fc, 1)) |  | (ram, 0x4f10fc, 1) | inferred |
| 83 | 0x4f10f8 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 84 | 0x4f10fc | (register, 0x4040, 1) = phi((unique, 0x4a100, 1), (register, 0x4040, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x4a100, 1), (register, 0x4040, 1), (unique, 0x4a100, 1) | inferred |
| 85 | 0x4f1100 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000ad5, 8) | exact |
| 86 | 0x4f1100 | (unique, 0x10000561, 8) = ptradd((register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8)) | (unique, 0x10000561, 8) | (register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8) | inferred |
| 87 | 0x4f1100 | (unique, 0x10000569, 8) = ptrsub((unique, 0x10000561, 8), (const, 0x0, 8)) | (unique, 0x10000569, 8) | (unique, 0x10000561, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4f1100 | (unique, 0xc200, 8) = ptradd((unique, 0x10000569, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000569, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 89 | 0x4f1100 | (unique, 0x10000ad5, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000ad5, 8) | (unique, 0xc200, 8) | inferred |
| 90 | 0x4f1104 | (unique, 0x10000add, 8) = (register, 0x4048, 8) + (const, 0x28, 8) | (unique, 0x10000add, 8) | (register, 0x4048, 8), (const, 0x28, 8) | exact |
| 91 | 0x4f1104 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x4f1104 | (unique, 0xc000, 8) = cast((unique, 0x10000add, 8)) | (unique, 0xc000, 8) | (unique, 0x10000add, 8) | inferred |
| 93 | 0x4f1108 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 94 | 0x4f1110 | (register, 0x105, 1) = int_less((register, 0x4040, 1), (const, 0x4, 1)) | (register, 0x105, 1) | (register, 0x4040, 1), (const, 0x4, 1) | inferred |
| 95 | 0x4f1118 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 96 | 0x4f111c | if ((register, 0x100, 1)) goto (ram, 0x4f1128, 1) |  | (ram, 0x4f1128, 1), (register, 0x100, 1) | inferred |
| 97 | 0x4f1124 | if ((unique, 0x1000010e, 1)) goto (ram, 0x4f1144, 1) |  | (ram, 0x4f1144, 1), (unique, 0x1000010e, 1) | inferred |
| 98 | 0x4f1124 | (unique, 0x1000010e, 1) = bool_and((register, 0x105, 1), (register, 0x100, 1)) | (unique, 0x1000010e, 1) | (register, 0x105, 1), (register, 0x100, 1) | inferred |
| 99 | 0x4f1128 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100008c9, 8) | exact |
| 100 | 0x4f1128 | (unique, 0x100001d5, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 101 | 0x4f1128 | (unique, 0x10000579, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x0, 8)) | (unique, 0x10000579, 8) | (unique, 0x100001d5, 8), (const, 0x0, 8) | inferred |
| 102 | 0x4f1128 | (unique, 0x10000861, 8) = ptrsub((unique, 0x10000579, 8), (const, 0x0, 8)) | (unique, 0x10000861, 8) | (unique, 0x10000579, 8), (const, 0x0, 8) | inferred |
| 103 | 0x4f1128 | (unique, 0x100008c9, 8) = ptrsub((unique, 0x10000861, 8), (const, 0x0, 8)) | (unique, 0x100008c9, 8) | (unique, 0x10000861, 8), (const, 0x0, 8) | inferred |
| 104 | 0x4f1134 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x4f1134 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3a, 8), (const, 0x8, 8) | inferred |
| 106 | 0x4f1138 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40d0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 107 | 0x4f1138 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1aa, 4) | inferred |
| 108 | 0x4f1138 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1aa, 4) | inferred |
| 109 | 0x4f1138 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1aa, 4) | inferred |
| 110 | 0x4f1138 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1aa, 4) | inferred |
| 111 | 0x4f1138 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1aa, 4) | inferred |
| 112 | 0x4f1138 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1aa, 4) | inferred |
| 113 | 0x4f1138 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1aa, 4) | inferred |
| 114 | 0x4f1138 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1aa, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1aa, 4) | inferred |
| 115 | 0x4f1138 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1aa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1aa, 4) | inferred |
| 116 | 0x4f113c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 117 | 0x4f113c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 118 | 0x4f113c | if ((unique, 0x30c00, 1)) goto (ram, 0x4f1144, 1) |  | (ram, 0x4f1144, 1), (unique, 0x30c00, 1) | inferred |
| 119 | 0x4f1140 | (unique, 0x10000114, 1) = copy((const, 0x1, 1)) | (unique, 0x10000114, 1) | (const, 0x1, 1) | inferred |
| 120 | 0x4f1144 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 121 | 0x4f1144 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 122 | 0x4f1144 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 123 | 0x4f1144 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 124 | 0x4f1144 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 125 | 0x4f1144 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 126 | 0x4f1144 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 127 | 0x4f1144 | (unique, 0x10000112, 1) = phi((unique, 0x10000115, 1), (unique, 0x10000115, 1), (unique, 0x10000115, 1), (unique, 0x10000114, 1)) | (unique, 0x10000112, 1) | (unique, 0x10000115, 1), (unique, 0x10000115, 1), (unique, 0x100001... | inferred |
| 128 | 0x4f1144 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 129 | 0x4f1144 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 130 | 0x4f1148 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 131 | 0x4f1148 | (unique, 0x100001e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x4f1148 | (unique, 0x10000581, 8) = ptradd((unique, 0x100001e5, 8), (register, 0x40e0, 8), (const, 0x24, 8)) | (unique, 0x10000581, 8) | (unique, 0x100001e5, 8), (register, 0x40e0, 8), (const, 0x24, 8) | inferred |
| 133 | 0x4f1148 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000581, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000581, 8), (const, 0x20, 8) | inferred |
| 134 | 0x4f114c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 135 | 0x4f114c | if ((unique, 0x31500, 1)) goto (ram, 0x4f1164, 1) |  | (ram, 0x4f1164, 1), (unique, 0x31500, 1) | inferred |
| 136 | 0x4f1150 | if ((unique, 0x10000112, 1)) goto (ram, 0x4f1168, 1) |  | (ram, 0x4f1168, 1), (unique, 0x10000112, 1) | inferred |
| 137 | 0x4f1158 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000ae5, 8) | exact |
| 138 | 0x4f1158 | (unique, 0x10000599, 8) = ptradd((register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8)) | (unique, 0x10000599, 8) | (register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8) | inferred |
| 139 | 0x4f1158 | (unique, 0x100005a1, 8) = ptrsub((unique, 0x10000599, 8), (const, 0x0, 8)) | (unique, 0x100005a1, 8) | (unique, 0x10000599, 8), (const, 0x0, 8) | inferred |
| 140 | 0x4f1158 | (unique, 0xc000, 8) = ptradd((unique, 0x100005a1, 8), (const, 0x64, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a1, 8), (const, 0x64, 8), (const, 0x1, 8) | inferred |
| 141 | 0x4f1158 | (unique, 0x10000ae5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000ae5, 8) | (unique, 0xc000, 8) | inferred |
| 142 | 0x4f115c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 143 | 0x4f115c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 144 | 0x4f115c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 145 | 0x4f115c | if ((unique, 0x30c00, 1)) goto (ram, 0x4f11ac, 1) |  | (ram, 0x4f11ac, 1), (unique, 0x30c00, 1) | inferred |
| 146 | 0x4f1164 | if ((unique, 0x10000112, 1)) goto (ram, 0x4f11ac, 1) |  | (ram, 0x4f11ac, 1), (unique, 0x10000112, 1) | inferred |
| 147 | 0x4f116c | (VARIABLE, 0x0, 12) = (ram, 0x32d9c0, 8)((unique, 0x10000aed, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x32d9c0, 8), (unique, 0x10000aed, 8) | inferred |
| 148 | 0x4f116c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 149 | 0x4f116c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 150 | 0x4f116c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 151 | 0x4f116c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1c7, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1c7, 4) | inferred |
| 152 | 0x4f116c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1c7, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1c7, 4) | inferred |
| 153 | 0x4f116c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1c7, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1c7, 4) | inferred |
| 154 | 0x4f116c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1c7, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1c7, 4) | inferred |
| 155 | 0x4f116c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1c7, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1c7, 4) | inferred |
| 156 | 0x4f116c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1c7, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1c7, 4) | inferred |
| 157 | 0x4f116c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1c7, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1c7, 4) | inferred |
| 158 | 0x4f116c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1c7, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1c7, 4) | inferred |
| 159 | 0x4f116c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c7, 4) | inferred |
| 160 | 0x4f116c | (unique, 0x10000aed, 8) = cast((register, 0x40d0, 8)) | (unique, 0x10000aed, 8) | (register, 0x40d0, 8) | inferred |
| 161 | 0x4f1184 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x10000af5, 8) | exact |
| 162 | 0x4f1184 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 163 | 0x4f1184 | (unique, 0x100005b9, 8) = ptradd((register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8)) | (unique, 0x100005b9, 8) | (register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8) | inferred |
| 164 | 0x4f1184 | (unique, 0x100005c1, 8) = ptrsub((unique, 0x100005b9, 8), (const, 0x0, 8)) | (unique, 0x100005c1, 8) | (unique, 0x100005b9, 8), (const, 0x0, 8) | inferred |
| 165 | 0x4f1184 | (unique, 0xbe00, 8) = ptradd((unique, 0x100005c1, 8), (const, 0x32, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005c1, 8), (const, 0x32, 8), (const, 0x1, 8) | inferred |
| 166 | 0x4f1184 | (unique, 0x10000af5, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000af5, 8) | (unique, 0xbe00, 8) | inferred |
| 167 | 0x4f1190 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 168 | 0x4f1194 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 169 | 0x4f1194 | (unique, 0x10000145, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000145, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 170 | 0x4f1194 | (unique, 0xe300, 8) = ptradd((unique, 0x10000145, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000145, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 171 | 0x4f1198 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 172 | 0x4f1198 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 173 | 0x4f119c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 174 | 0x4f119c | (unique, 0x100005d9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005d9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 175 | 0x4f119c | (unique, 0x10000869, 8) = ptrsub((unique, 0x100005d9, 8), (const, 0x18, 8)) | (unique, 0x10000869, 8) | (unique, 0x100005d9, 8), (const, 0x18, 8) | inferred |
| 176 | 0x4f119c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000869, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000869, 8), (const, 0xc, 8) | inferred |
| 177 | 0x4f11a4 | (register, 0x4000, 1) = (ram, 0x326280, 8)((unique, 0x1000014d, 8), (unique, 0x23700, 8), (register, 0x5000, 4)) | (register, 0x4000, 1) | (ram, 0x326280, 8), (unique, 0x1000014d, 8), (unique, 0x23700, 8), ... | inferred |
| 178 | 0x4f11a4 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5000, 4), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (const, 0x1ee, 4) | inferred |
| 179 | 0x4f11a4 | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5020, 4), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4), (const, 0x1ee, 4) | inferred |
| 180 | 0x4f11a4 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5040, 4), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5040, 4), (const, 0x1ee, 4) | inferred |
| 181 | 0x4f11a4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1ee, 4) | inferred |
| 182 | 0x4f11a4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1ee, 4) | inferred |
| 183 | 0x4f11a4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1ee, 4) | inferred |
| 184 | 0x4f11a4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1ee, 4) | inferred |
| 185 | 0x4f11a4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1ee, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1ee, 4) | inferred |
| 186 | 0x4f11a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ee, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ee, 4) | inferred |
| 187 | 0x4f11a4 | (unique, 0x1000014d, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000014d, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 188 | 0x4f11a8 | if ((unique, 0x1000045f, 1)) goto (ram, 0x4f11cc, 1) |  | (ram, 0x4f11cc, 1), (unique, 0x1000045f, 1) | inferred |
| 189 | 0x4f11a8 | (unique, 0x1000045f, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000045f, 1) | (register, 0x4000, 1) | inferred |
| 190 | 0x4f11d0 | (unique, 0x4af00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4af00, 1) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 191 | 0x4f11d0 | (unique, 0x1000020d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 192 | 0x4f11d0 | (unique, 0x100005e9, 8) = ptradd((unique, 0x1000020d, 8), (register, 0x40e0, 8), (const, 0x24, 8)) | (unique, 0x100005e9, 8) | (unique, 0x1000020d, 8), (register, 0x40e0, 8), (const, 0x24, 8) | inferred |
| 193 | 0x4f11d0 | (register, 0x40a0, 8) = ptrsub((unique, 0x100005e9, 8), (const, 0x21, 8)) | (register, 0x40a0, 8) | (unique, 0x100005e9, 8), (const, 0x21, 8) | inferred |
| 194 | 0x4f11d4 | (unique, 0x30c00, 1) = int_sless((unique, 0x4af00, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4af00, 1), (const, 0x0, 1) | inferred |
| 195 | 0x4f11d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f12cc, 1) |  | (ram, 0x4f12cc, 1), (unique, 0x30c00, 1) | inferred |
| 196 | 0x4f11d8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4af00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4af00, 1), (const, 0x0, 1) | inferred |
| 197 | 0x4f11d8 | if ((unique, 0x31500, 1)) goto (ram, 0x4f11ac, 1) |  | (ram, 0x4f11ac, 1), (unique, 0x31500, 1) | inferred |
| 198 | 0x4f11e4 | (register, 0x4020, 4) = copy((const, 0x0, 4)) | (register, 0x4020, 4) | (const, 0x0, 4) | inferred |
| 199 | 0x4f11e8 | (register, 0x40c8, 1) = copy((const, 0x0, 1)) | (register, 0x40c8, 1) | (const, 0x0, 1) | inferred |
| 200 | 0x4f11ec | (unique, 0x10000619, 8) = ptradd((register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8)) | (unique, 0x10000619, 8) | (register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8) | inferred |
| 201 | 0x4f11ec | (unique, 0x10000621, 8) = ptrsub((unique, 0x10000619, 8), (const, 0x0, 8)) | (unique, 0x10000621, 8) | (unique, 0x10000619, 8), (const, 0x0, 8) | inferred |
| 202 | 0x4f11ec | (unique, 0x23700, 8) = ptradd((unique, 0x10000621, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000621, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 203 | 0x4f11f0 | (unique, 0x10000631, 8) = ptradd((register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8)) | (unique, 0x10000631, 8) | (register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8) | inferred |
| 204 | 0x4f11f0 | (unique, 0x10000639, 8) = ptrsub((unique, 0x10000631, 8), (const, 0x0, 8)) | (unique, 0x10000639, 8) | (unique, 0x10000631, 8), (const, 0x0, 8) | inferred |
| 205 | 0x4f11f0 | (unique, 0x10000b15, 8) = ptradd((unique, 0x10000639, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000b15, 8) | (unique, 0x10000639, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 206 | 0x4f11f0 | (unique, 0x23700, 8) = cast((unique, 0x10000b15, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b15, 8) | inferred |
| 207 | 0x4f11f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000b1d, 8) | exact |
| 208 | 0x4f11f4 | (register, 0x4020, 4) = phi((register, 0x4020, 4), (unique, 0x24300, 4)) | (register, 0x4020, 4) | (register, 0x4020, 4), (unique, 0x24300, 4) | inferred |
| 209 | 0x4f11f4 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 210 | 0x4f11f4 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 211 | 0x4f11f4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 212 | 0x4f11f4 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 213 | 0x4f11f4 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 214 | 0x4f11f4 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 215 | 0x4f11f4 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 216 | 0x4f11f4 | (register, 0x40c8, 1) = phi((register, 0x40c8, 1), (register, 0x40c8, 1)) | (register, 0x40c8, 1) | (register, 0x40c8, 1), (register, 0x40c8, 1) | inferred |
| 217 | 0x4f11f4 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 218 | 0x4f11f4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 219 | 0x4f11f4 | (unique, 0x10000b1d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b1d, 8) | (unique, 0x23700, 8) | inferred |
| 220 | 0x4f1204 | (unique, 0x10000b25, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x10000b25, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 221 | 0x4f1204 | (unique, 0x23700, 8) = cast((unique, 0x10000b25, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b25, 8) | inferred |
| 222 | 0x4f1208 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 223 | 0x4f120c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 224 | 0x4f120c | (unique, 0x3b500, 8) = phi((unique, 0x100009f5, 8), (unique, 0x100009fd, 8)) | (unique, 0x3b500, 8) | (unique, 0x100009f5, 8), (unique, 0x100009fd, 8) | inferred |
| 225 | 0x4f120c | (unique, 0x100009f5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100009f5, 8) | (unique, 0x23700, 8) | inferred |
| 226 | 0x4f120c | (unique, 0x100009fd, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100009fd, 8) | (unique, 0x23700, 8) | inferred |
| 227 | 0x4f1214 | (unique, 0x100000fc, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000fc, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 228 | 0x4f122c | (register, 0x4000, 4) = (ram, 0x31b040, 8)((unique, 0x10000125, 8), (unique, 0x10000b2d, 12), (const, 0x0, 1), (const, 0x497423fe, 4), (const, 0x0, 1), (const, 0x1, 1), (register, 0x4020, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x31b040, 8), (unique, 0x10000125, 8), (unique, 0x10000b2d, 1... | inferred |
| 229 | 0x4f122c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x2a6, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x2a6, 4) | inferred |
| 230 | 0x4f122c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x2a6, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x2a6, 4) | inferred |
| 231 | 0x4f122c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2a6, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2a6, 4) | inferred |
| 232 | 0x4f122c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x2a6, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x2a6, 4) | inferred |
| 233 | 0x4f122c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2a6, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2a6, 4) | inferred |
| 234 | 0x4f122c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2a6, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2a6, 4) | inferred |
| 235 | 0x4f122c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2a6, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2a6, 4) | inferred |
| 236 | 0x4f122c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x2a6, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x2a6, 4) | inferred |
| 237 | 0x4f122c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a6, 4) | inferred |
| 238 | 0x4f122c | (unique, 0x10000125, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000125, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 239 | 0x4f122c | (unique, 0x10000b2d, 12) = cast((unique, 0x100000fc, 12)) | (unique, 0x10000b2d, 12) | (unique, 0x100000fc, 12) | inferred |
| 240 | 0x4f1238 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 241 | 0x4f1248 | (VARIABLE, 0x0, 12) = (ram, 0x3269d0, 8)((unique, 0x1000012d, 8), (register, 0x4000, 4), (unique, 0x10000b39, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3269d0, 8), (unique, 0x1000012d, 8), (register, 0x4000, 4),... | inferred |
| 242 | 0x4f1248 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 243 | 0x4f1248 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 244 | 0x4f1248 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 245 | 0x4f1248 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x2bc, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x2bc, 4) | inferred |
| 246 | 0x4f1248 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x2bc, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x2bc, 4) | inferred |
| 247 | 0x4f1248 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2bc, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2bc, 4) | inferred |
| 248 | 0x4f1248 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x2bc, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x2bc, 4) | inferred |
| 249 | 0x4f1248 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2bc, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2bc, 4) | inferred |
| 250 | 0x4f1248 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2bc, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2bc, 4) | inferred |
| 251 | 0x4f1248 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2bc, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2bc, 4) | inferred |
| 252 | 0x4f1248 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x2bc, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x2bc, 4) | inferred |
| 253 | 0x4f1248 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2bc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2bc, 4) | inferred |
| 254 | 0x4f1248 | (unique, 0x1000012d, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000012d, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 255 | 0x4f1248 | (unique, 0x10000b39, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b39, 8) | (unique, 0x23700, 8) | inferred |
| 256 | 0x4f124c | (stack, 0xffffffffffffff70, 1) = subpiece((stack, 0xffffffffffffff70, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 4), (const, 0x0, 8) | inferred |
| 257 | 0x4f1258 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff70, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff70, 1), (const, 0x0, 1) | inferred |
| 258 | 0x4f1258 | if ((unique, 0x31500, 1)) goto (ram, 0x4f12a0, 1) |  | (ram, 0x4f12a0, 1), (unique, 0x31500, 1) | inferred |
| 259 | 0x4f1274 | (register, 0x5000, 4) = (ram, 0x3268a0, 8)((unique, 0x10000135, 8), (register, 0x4000, 4)) | (register, 0x5000, 4) | (ram, 0x3268a0, 8), (unique, 0x10000135, 8), (register, 0x4000, 4) | inferred |
| 260 | 0x4f1274 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x2d1, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x2d1, 4) | inferred |
| 261 | 0x4f1274 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x2d1, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x2d1, 4) | inferred |
| 262 | 0x4f1274 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x2d1, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x2d1, 4) | inferred |
| 263 | 0x4f1274 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2d1, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2d1, 4) | inferred |
| 264 | 0x4f1274 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x2d1, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x2d1, 4) | inferred |
| 265 | 0x4f1274 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x2d1, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x2d1, 4) | inferred |
| 266 | 0x4f1274 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5020, 4), (const, 0x2d1, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4), (const, 0x2d1, 4) | inferred |
| 267 | 0x4f1274 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5040, 4), (const, 0x2d1, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5040, 4), (const, 0x2d1, 4) | inferred |
| 268 | 0x4f1274 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x2d1, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x2d1, 4) | inferred |
| 269 | 0x4f1274 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d1, 4) | inferred |
| 270 | 0x4f1274 | (unique, 0x10000135, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000135, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 271 | 0x4f1278 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 272 | 0x4f1284 | (register, 0x4000, 1) = (ram, 0x4f0ef4, 8)((register, 0x4000, 8), (register, 0x40d0, 8), (unique, 0x23700, 8), (register, 0x5000, 4)) | (register, 0x4000, 1) | (ram, 0x4f0ef4, 8), (register, 0x4000, 8), (register, 0x40d0, 8), (... | inferred |
| 273 | 0x4f1284 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x2dd, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x2dd, 4) | inferred |
| 274 | 0x4f1284 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x2dd, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x2dd, 4) | inferred |
| 275 | 0x4f1284 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2dd, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2dd, 4) | inferred |
| 276 | 0x4f1284 | (stack, 0xffffffffffffff7c, 4) = indirect((register, 0x5000, 4), (const, 0x2dd, 4)) | (stack, 0xffffffffffffff7c, 4) | (register, 0x5000, 4), (const, 0x2dd, 4) | inferred |
| 277 | 0x4f1284 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2dd, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2dd, 4) | inferred |
| 278 | 0x4f1284 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2dd, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2dd, 4) | inferred |
| 279 | 0x4f1284 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2dd, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2dd, 4) | inferred |
| 280 | 0x4f1284 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x2dd, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x2dd, 4) | inferred |
| 281 | 0x4f1284 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2dd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2dd, 4) | inferred |
| 282 | 0x4f1288 | (unique, 0x56300, 1) = int_negate((register, 0x4000, 1)) | (unique, 0x56300, 1) | (register, 0x4000, 1) | inferred |
| 283 | 0x4f128c | (unique, 0x24300, 1) = int_and((unique, 0x56300, 1), (const, 0x1, 1)) | (unique, 0x24300, 1) | (unique, 0x56300, 1), (const, 0x1, 1) | inferred |
| 284 | 0x4f1290 | (unique, 0x23d00, 1) = (register, 0x40c8, 1) + (unique, 0x24300, 1) | (unique, 0x23d00, 1) | (register, 0x40c8, 1), (unique, 0x24300, 1) | exact |
| 285 | 0x4f1298 | if ((register, 0x4000, 1)) goto (ram, 0x4f12a8, 1) |  | (ram, 0x4f12a8, 1), (register, 0x4000, 1) | inferred |
| 286 | 0x4f12a0 | (unique, 0x22f00, 1) = (register, 0x40c8, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (register, 0x40c8, 1), (const, 0x1, 1) | exact |
| 287 | 0x4f12a8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 288 | 0x4f12a8 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 289 | 0x4f12a8 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 290 | 0x4f12a8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 291 | 0x4f12a8 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 292 | 0x4f12a8 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (register, 0x5000, 4) | inferred |
| 293 | 0x4f12a8 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (register, 0x5020, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (register, 0x5020, 4) | inferred |
| 294 | 0x4f12a8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (register, 0x5040, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (register, 0x5040, 4) | inferred |
| 295 | 0x4f12a8 | (register, 0x40c8, 1) = phi((unique, 0x23d00, 1), (unique, 0x22f00, 1)) | (register, 0x40c8, 1) | (unique, 0x23d00, 1), (unique, 0x22f00, 1) | inferred |
| 296 | 0x4f12a8 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 297 | 0x4f12a8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 298 | 0x4f12ac | (unique, 0x24300, 4) = int_zext((register, 0x40c8, 1)) | (unique, 0x24300, 4) | (register, 0x40c8, 1) | inferred |
| 299 | 0x4f12b0 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 300 | 0x4f12b4 | (unique, 0x2400, 1) = int_sless((unique, 0x10000b41, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (unique, 0x10000b41, 4), (register, 0x4040, 4) | inferred |
| 301 | 0x4f12b4 | if ((unique, 0x2400, 1)) goto (ram, 0x4f11f4, 1) |  | (ram, 0x4f11f4, 1), (unique, 0x2400, 1) | inferred |
| 302 | 0x4f12b4 | (unique, 0x10000b41, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000b41, 4) | (unique, 0x24300, 4) | inferred |
| 303 | 0x4f12d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 304 | 0x4f12d4 | (unique, 0x10000669, 8) = ptradd((register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8)) | (unique, 0x10000669, 8) | (register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8) | inferred |
| 305 | 0x4f12d4 | (unique, 0x10000671, 8) = ptrsub((unique, 0x10000669, 8), (const, 0x0, 8)) | (unique, 0x10000671, 8) | (unique, 0x10000669, 8), (const, 0x0, 8) | inferred |
| 306 | 0x4f12d4 | (unique, 0x10000afd, 8) = ptradd((unique, 0x10000671, 8), (const, 0x4c0, 8), (const, 0x1, 8)) | (unique, 0x10000afd, 8) | (unique, 0x10000671, 8), (const, 0x4c0, 8), (const, 0x1, 8) | inferred |
| 307 | 0x4f12d4 | (unique, 0xc000, 8) = cast((unique, 0x10000afd, 8)) | (unique, 0xc000, 8) | (unique, 0x10000afd, 8) | inferred |
| 308 | 0x4f12d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 309 | 0x4f12d8 | (unique, 0x10000681, 8) = ptradd((register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8)) | (unique, 0x10000681, 8) | (register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8) | inferred |
| 310 | 0x4f12d8 | (unique, 0x10000689, 8) = ptrsub((unique, 0x10000681, 8), (const, 0x0, 8)) | (unique, 0x10000689, 8) | (unique, 0x10000681, 8), (const, 0x0, 8) | inferred |
| 311 | 0x4f12d8 | (unique, 0x10000b05, 8) = ptradd((unique, 0x10000689, 8), (const, 0x4c4, 8), (const, 0x1, 8)) | (unique, 0x10000b05, 8) | (unique, 0x10000689, 8), (const, 0x4c4, 8), (const, 0x1, 8) | inferred |
| 312 | 0x4f12d8 | (unique, 0xc000, 8) = cast((unique, 0x10000b05, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b05, 8) | inferred |
| 313 | 0x4f12f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 314 | 0x4f12f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 315 | 0x4f1300 | (VARIABLE, 0x0, 12) = (ram, 0x321270, 8)((unique, 0x1000013d, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x23700, 8), (unique, 0x10000b0d, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x321270, 8), (unique, 0x1000013d, 8), (unique, 0x48f00, 4), ... | inferred |
| 316 | 0x4f1300 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 317 | 0x4f1300 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 318 | 0x4f1300 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 319 | 0x4f1300 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x339, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x339, 4) | inferred |
| 320 | 0x4f1300 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x339, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x339, 4) | inferred |
| 321 | 0x4f1300 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x339, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x339, 4) | inferred |
| 322 | 0x4f1300 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x339, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x339, 4) | inferred |
| 323 | 0x4f1300 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x339, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x339, 4) | inferred |
| 324 | 0x4f1300 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x339, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x339, 4) | inferred |
| 325 | 0x4f1300 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x339, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x339, 4) | inferred |
| 326 | 0x4f1300 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x339, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x339, 4) | inferred |
| 327 | 0x4f1300 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x339, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x339, 4) | inferred |
| 328 | 0x4f1300 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x339, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x339, 4) | inferred |
| 329 | 0x4f1300 | (unique, 0x1000013d, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000013d, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 330 | 0x4f1300 | (unique, 0x10000b0d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b0d, 8) | (unique, 0x23700, 8) | inferred |
| 331 | 0x4f1304 | (stack, 0xffffffffffffff70, 1) = subpiece((stack, 0xffffffffffffff70, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 4), (const, 0x0, 8) | inferred |
| 332 | 0x4f1314 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffff70, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff70, 1), (const, 0x0, 1) | inferred |
| 333 | 0x4f1314 | if ((unique, 0x31500, 1)) goto (ram, 0x4f11b0, 1) |  | (ram, 0x4f11b0, 1), (unique, 0x31500, 1) | inferred |
| 334 | 0x4f131c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 335 | 0x4f1324 | (ram, 0x4f0ef4, 8)((register, 0x4000, 8), (register, 0x40d0, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffff7c, 4)) |  | (ram, 0x4f0ef4, 8), (register, 0x4000, 8), (register, 0x40d0, 8), (... | inferred |
| 336 | 0x4f1324 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x357, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x357, 4) | inferred |
| 337 | 0x4f1324 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x357, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x357, 4) | inferred |
| 338 | 0x4f1324 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x357, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x357, 4) | inferred |
| 339 | 0x4f1324 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x357, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x357, 4) | inferred |
| 340 | 0x4f1324 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x357, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x357, 4) | inferred |
| 341 | 0x4f1324 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5020, 4), (const, 0x357, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4), (const, 0x357, 4) | inferred |
| 342 | 0x4f1324 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5040, 4), (const, 0x357, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5040, 4), (const, 0x357, 4) | inferred |
| 343 | 0x4f1324 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x357, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x357, 4) | inferred |
| 344 | 0x4f1324 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x357, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x357, 4) | inferred |
| 345 | 0x4f1328 | branch((ram, 0x4f11b0, 1)) |  | (ram, 0x4f11b0, 1) | inferred |
| 346 | 0x4f132c | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (unique, 0x23700, 8) | inferred |
| 347 | 0x4f132c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 348 | 0x4f132c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 349 | 0x4f132c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 350 | 0x4f132c | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 351 | 0x4f132c | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 352 | 0x4f132c | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 353 | 0x4f132c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 354 | 0x4f132c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 355 | 0x4f132c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 356 | 0x4f132c | (unique, 0x10000245, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 357 | 0x4f132c | (register, 0x4040, 8) = ptradd((unique, 0x10000245, 8), (register, 0x40e0, 8), (const, 0x24, 8)) | (register, 0x4040, 8) | (unique, 0x10000245, 8), (register, 0x40e0, 8), (const, 0x24, 8) | inferred |
| 358 | 0x4f1330 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100006a1, 8) | exact |
| 359 | 0x4f1330 | (unique, 0x100006a1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100006a1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 360 | 0x4f1334 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000a25, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000a25, 4), (const, 0x0, 4) | inferred |
| 361 | 0x4f1334 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f1440, 1) |  | (ram, 0x4f1440, 1), (unique, 0x30c00, 1) | inferred |
| 362 | 0x4f1334 | (unique, 0x10000a25, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000a25, 4) | (unique, 0x48f00, 4) | inferred |
| 363 | 0x4f133c | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 364 | 0x4f133c | (register, 0x40d8, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x40d8, 8) | (unique, 0x50c00, 4) | inferred |
| 365 | 0x4f133c | (register, 0x40d8, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x40d8, 8) | (unique, 0x50c00, 4) | inferred |
| 366 | 0x4f133c | (register, 0x40d8, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x40d8, 8) | (unique, 0x50c00, 4) | inferred |
| 367 | 0x4f133c | (register, 0x40d8, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x40d8, 8) | (unique, 0x50c00, 4) | inferred |
| 368 | 0x4f133c | (register, 0x40d8, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x40d8, 8) | (unique, 0x50c00, 4) | inferred |
| 369 | 0x4f133c | (register, 0x40d8, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x40d8, 8) | (unique, 0x50c00, 4) | inferred |
| 370 | 0x4f133c | (register, 0x40d8, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x40d8, 8) | (unique, 0x50c00, 4) | inferred |
| 371 | 0x4f133c | (register, 0x40d8, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x40d8, 8) | (unique, 0x50c00, 4) | inferred |
| 372 | 0x4f133c | (register, 0x40d8, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x40d8, 8) | (unique, 0x50c00, 4) | inferred |
| 373 | 0x4f133c | (register, 0x40d8, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x40d8, 8) | (unique, 0x50c00, 4) | inferred |
| 374 | 0x4f133c | (register, 0x40d8, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x40d8, 8) | (unique, 0x50c00, 4) | inferred |
| 375 | 0x4f133c | (register, 0x40d8, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x40d8, 8) | (unique, 0x50c00, 4) | inferred |
| 376 | 0x4f133c | (register, 0x40d8, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x40d8, 8) | (unique, 0x50c00, 4) | inferred |
| 377 | 0x4f133c | (register, 0x40d8, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x40d8, 8) | (unique, 0x50c00, 4) | inferred |
| 378 | 0x4f133c | (register, 0x40d8, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x40d8, 8) | (unique, 0x50c00, 4) | inferred |
| 379 | 0x4f133c | (register, 0x40d8, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x40d8, 8) | (unique, 0x50c00, 4) | inferred |
| 380 | 0x4f133c | (register, 0x40d8, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x40d8, 8) | (unique, 0x50c00, 4) | inferred |
| 381 | 0x4f1340 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 382 | 0x4f1340 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 383 | 0x4f1344 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x40d8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x40d8, 8), (const, 0x1, 8) | inferred |
| 384 | 0x4f1344 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 385 | 0x4f1348 | (unique, 0x9400, 4) = int_and((unique, 0x48f00, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (unique, 0x48f00, 4), (const, 0xff, 4) | inferred |
| 386 | 0x4f1348 | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (unique, 0x9400, 4) | inferred |
| 387 | 0x4f1348 | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 388 | 0x4f134c | if ((register, 0x108, 1)) goto (ram, 0x4f1420, 1) |  | (ram, 0x4f1420, 1), (register, 0x108, 1) | inferred |
| 389 | 0x4f1350 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x1000025d, 8) | exact |
| 390 | 0x4f1350 | (unique, 0x1000025d, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 391 | 0x4f1358 | (unique, 0x10000a29, 8) = ptradd((register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8)) | (unique, 0x10000a29, 8) | (register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8) | inferred |
| 392 | 0x4f1358 | (register, 0x40d0, 8) = cast((unique, 0x10000a29, 8)) | (register, 0x40d0, 8) | (unique, 0x10000a29, 8) | inferred |
| 393 | 0x4f135c | (unique, 0x31600, 1) = int_equal((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 394 | 0x4f135c | if ((unique, 0x31600, 1)) goto (ram, 0x4f1420, 1) |  | (ram, 0x4f1420, 1), (unique, 0x31600, 1) | inferred |
| 395 | 0x4f1364 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000a41, 8) | exact |
| 396 | 0x4f1364 | (unique, 0x100006b9, 8) = ptradd((register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8)) | (unique, 0x100006b9, 8) | (register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8) | inferred |
| 397 | 0x4f1364 | (unique, 0x100006c1, 8) = ptrsub((unique, 0x100006b9, 8), (const, 0x0, 8)) | (unique, 0x100006c1, 8) | (unique, 0x100006b9, 8), (const, 0x0, 8) | inferred |
| 398 | 0x4f1364 | (unique, 0xc200, 8) = ptradd((unique, 0x100006c1, 8), (const, 0x5a0, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100006c1, 8), (const, 0x5a0, 8), (const, 0x1, 8) | inferred |
| 399 | 0x4f1364 | (unique, 0x10000a41, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000a41, 8) | (unique, 0xc200, 8) | inferred |
| 400 | 0x4f1368 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 401 | 0x4f1368 | if ((unique, 0x31600, 1)) goto (ram, 0x4f1084, 1) |  | (ram, 0x4f1084, 1), (unique, 0x31600, 1) | inferred |
| 402 | 0x4f1370 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 403 | 0x4f1370 | (unique, 0x10000285, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 404 | 0x4f1370 | (unique, 0x100006d1, 8) = ptradd((unique, 0x10000285, 8), (register, 0x40e0, 8), (const, 0x24, 8)) | (unique, 0x100006d1, 8) | (unique, 0x10000285, 8), (register, 0x40e0, 8), (const, 0x24, 8) | inferred |
| 405 | 0x4f1370 | (register, 0x4040, 8) = ptrsub((unique, 0x100006d1, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x100006d1, 8), (const, 0x10, 8) | inferred |
| 406 | 0x4f1374 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 407 | 0x4f1374 | (unique, 0x10000295, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 408 | 0x4f1374 | (unique, 0x100006e1, 8) = ptradd((unique, 0x10000295, 8), (register, 0x40e0, 8), (const, 0x24, 8)) | (unique, 0x100006e1, 8) | (unique, 0x10000295, 8), (register, 0x40e0, 8), (const, 0x24, 8) | inferred |
| 409 | 0x4f1374 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006e1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100006e1, 8), (const, 0x18, 8) | inferred |
| 410 | 0x4f1378 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x49300, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x49300, 4) | exact |
| 411 | 0x4f1380 | (unique, 0x2000, 1) = int_less((unique, 0x10000a79, 4), (unique, 0x100009f1, 4)) | (unique, 0x2000, 1) | (unique, 0x10000a79, 4), (unique, 0x100009f1, 4) | inferred |
| 412 | 0x4f1380 | if ((unique, 0x2000, 1)) goto (ram, 0x4f13f4, 1) |  | (ram, 0x4f13f4, 1), (unique, 0x2000, 1) | inferred |
| 413 | 0x4f1380 | (unique, 0x10000a79, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000a79, 4) | (unique, 0x23d00, 4) | inferred |
| 414 | 0x4f1388 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000a7d, 8) | exact |
| 415 | 0x4f1388 | (unique, 0x10000711, 8) = ptradd((register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8)) | (unique, 0x10000711, 8) | (register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8) | inferred |
| 416 | 0x4f1388 | (unique, 0x10000719, 8) = ptrsub((unique, 0x10000711, 8), (const, 0x0, 8)) | (unique, 0x10000719, 8) | (unique, 0x10000711, 8), (const, 0x0, 8) | inferred |
| 417 | 0x4f1388 | (unique, 0xc200, 8) = ptradd((unique, 0x10000719, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000719, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 418 | 0x4f1388 | (unique, 0x10000a7d, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000a7d, 8) | (unique, 0xc200, 8) | inferred |
| 419 | 0x4f138c | (unique, 0x10000729, 8) = ptradd((register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8)) | (unique, 0x10000729, 8) | (register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0xc68, 8) | inferred |
| 420 | 0x4f138c | (unique, 0x10000731, 8) = ptrsub((unique, 0x10000729, 8), (const, 0x0, 8)) | (unique, 0x10000731, 8) | (unique, 0x10000729, 8), (const, 0x0, 8) | inferred |
| 421 | 0x4f138c | (unique, 0x23700, 8) = ptradd((unique, 0x10000731, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000731, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 422 | 0x4f1394 | (unique, 0x10000305, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 423 | 0x4f1394 | (unique, 0x10000741, 8) = ptradd((unique, 0x10000305, 8), (register, 0x40e0, 8), (const, 0x24, 8)) | (unique, 0x10000741, 8) | (unique, 0x10000305, 8), (register, 0x40e0, 8), (const, 0x24, 8) | inferred |
| 424 | 0x4f1394 | (unique, 0x10000941, 8) = ptrsub((unique, 0x10000741, 8), (const, 0x4, 8)) | (unique, 0x10000941, 8) | (unique, 0x10000741, 8), (const, 0x4, 8) | inferred |
| 425 | 0x4f1394 | (unique, 0x10000949, 8) = ptrsub((unique, 0x10000941, 8), (const, 0x0, 8)) | (unique, 0x10000949, 8) | (unique, 0x10000941, 8), (const, 0x0, 8) | inferred |
| 426 | 0x4f1394 | (unique, 0x10000951, 8) = ptrsub((unique, 0x10000949, 8), (const, 0x4, 8)) | (unique, 0x10000951, 8) | (unique, 0x10000949, 8), (const, 0x4, 8) | inferred |
| 427 | 0x4f1394 | (unique, 0x10000959, 8) = ptrsub((unique, 0x10000741, 8), (const, 0x4, 8)) | (unique, 0x10000959, 8) | (unique, 0x10000741, 8), (const, 0x4, 8) | inferred |
| 428 | 0x4f1394 | (unique, 0x10000961, 8) = ptrsub((unique, 0x10000959, 8), (const, 0x0, 8)) | (unique, 0x10000961, 8) | (unique, 0x10000959, 8), (const, 0x0, 8) | inferred |
| 429 | 0x4f1394 | (unique, 0x10000969, 8) = ptrsub((unique, 0x10000961, 8), (const, 0x8, 8)) | (unique, 0x10000969, 8) | (unique, 0x10000961, 8), (const, 0x8, 8) | inferred |
| 430 | 0x4f1394 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000951, 8) | exact |
| 431 | 0x4f1394 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000969, 8) | exact |
| 432 | 0x4f1398 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 433 | 0x4f139c | (unique, 0x10000a85, 8) = (register, 0x4058, 8) + (const, 0x30, 8) | (unique, 0x10000a85, 8) | (register, 0x4058, 8), (const, 0x30, 8) | exact |
| 434 | 0x4f139c | (unique, 0x23700, 8) = cast((unique, 0x10000a85, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a85, 8) | inferred |
| 435 | 0x4f13a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 436 | 0x4f13a0 | (unique, 0x3b500, 8) = phi((unique, 0x10000a05, 8), (unique, 0x10000a0d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a05, 8), (unique, 0x10000a0d, 8) | inferred |
| 437 | 0x4f13a0 | (unique, 0x10000a05, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a05, 8) | (unique, 0x23700, 8) | inferred |
| 438 | 0x4f13a0 | (unique, 0x10000a0d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a0d, 8) | (unique, 0x23700, 8) | inferred |
| 439 | 0x4f13a4 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000a8d, 8) | exact |
| 440 | 0x4f13a4 | (unique, 0xcb00, 8) = ptradd((unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 441 | 0x4f13a4 | (unique, 0x10000a8d, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000a8d, 8) | (unique, 0xcb00, 8) | inferred |
| 442 | 0x4f13a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100008e1, 8) | exact |
| 443 | 0x4f13a8 | (unique, 0x1000031d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 444 | 0x4f13a8 | (unique, 0x10000759, 8) = ptradd((unique, 0x1000031d, 8), (register, 0x40e0, 8), (const, 0x24, 8)) | (unique, 0x10000759, 8) | (unique, 0x1000031d, 8), (register, 0x40e0, 8), (const, 0x24, 8) | inferred |
| 445 | 0x4f13a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000759, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000759, 8), (const, 0x4, 8) | inferred |
| 446 | 0x4f13a8 | (unique, 0x10000889, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000889, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 447 | 0x4f13a8 | (unique, 0x100008e1, 8) = ptrsub((unique, 0x10000889, 8), (const, 0x0, 8)) | (unique, 0x100008e1, 8) | (unique, 0x10000889, 8), (const, 0x0, 8) | inferred |
| 448 | 0x4f13ac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000a95, 8) | exact |
| 449 | 0x4f13ac | (unique, 0x10000a95, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000a95, 8) | (unique, 0x3b500, 8) | inferred |
| 450 | 0x4f13b0 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (unique, 0x10000a9d, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x10000a9d, 4) | inferred |
| 451 | 0x4f13b0 | (register, 0x5024, 4) = float_sub((register, 0x5064, 4), (unique, 0x10000aa9, 4)) | (register, 0x5024, 4) | (register, 0x5064, 4), (unique, 0x10000aa9, 4) | inferred |
| 452 | 0x4f13b0 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 453 | 0x4f13b0 | (register, 0x5064, 4) = subpiece((unique, 0x10000971, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000971, 8), (const, 0x0, 4) | inferred |
| 454 | 0x4f13b0 | (unique, 0x10000971, 8) = int_right((unique, 0x10000aa1, 8), (const, 0x20, 4)) | (unique, 0x10000971, 8) | (unique, 0x10000aa1, 8), (const, 0x20, 4) | inferred |
| 455 | 0x4f13b0 | (unique, 0x10000a9d, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000a9d, 4) | (register, 0x5020, 4) | inferred |
| 456 | 0x4f13b0 | (unique, 0x10000aa1, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000aa1, 8) | (register, 0x5060, 8) | inferred |
| 457 | 0x4f13b0 | (unique, 0x10000aa9, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000aa9, 4) | (register, 0x5024, 4) | inferred |
| 458 | 0x4f13b4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 459 | 0x4f13b4 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 460 | 0x4f13b8 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 461 | 0x4f13bc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 462 | 0x4f13bc | (unique, 0x1000032d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 463 | 0x4f13bc | (unique, 0x10000769, 8) = ptradd((unique, 0x1000032d, 8), (register, 0x40e0, 8), (const, 0x24, 8)) | (unique, 0x10000769, 8) | (unique, 0x1000032d, 8), (register, 0x40e0, 8), (const, 0x24, 8) | inferred |
| 464 | 0x4f13bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000769, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000769, 8), (const, 0x14, 8) | inferred |
| 465 | 0x4f13c0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 466 | 0x4f13c0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 467 | 0x4f13c8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 468 | 0x4f13cc | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 469 | 0x4f13d0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 470 | 0x4f13d8 | *((unique, 0xbc00, 8)) = (register, 0x100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x100, 1) | exact |
| 471 | 0x4f13d8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x11e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x11e, 4) | inferred |
| 472 | 0x4f13d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11e, 4) | inferred |
| 473 | 0x4f13d8 | (unique, 0x1000033d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 474 | 0x4f13d8 | (unique, 0x10000779, 8) = ptradd((unique, 0x1000033d, 8), (register, 0x40e0, 8), (const, 0x24, 8)) | (unique, 0x10000779, 8) | (unique, 0x1000033d, 8), (register, 0x40e0, 8), (const, 0x24, 8) | inferred |
| 475 | 0x4f13d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000779, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000779, 8), (const, 0x1c, 8) | inferred |
| 476 | 0x4f13dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000aad, 8) | exact |
| 477 | 0x4f13dc | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 478 | 0x4f13dc | (unique, 0x10000aad, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000aad, 8) | (unique, 0xc000, 8) | inferred |
| 479 | 0x4f13e0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 480 | 0x4f13e0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x123, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x123, 4) | inferred |
| 481 | 0x4f13e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x123, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x123, 4) | inferred |
| 482 | 0x4f13e0 | (unique, 0x10000355, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000355, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 483 | 0x4f13e0 | (unique, 0x10000789, 8) = ptradd((unique, 0x10000355, 8), (register, 0x40e0, 8), (const, 0x24, 8)) | (unique, 0x10000789, 8) | (unique, 0x10000355, 8), (register, 0x40e0, 8), (const, 0x24, 8) | inferred |
| 484 | 0x4f13e0 | (unique, 0x10000791, 8) = ptrsub((unique, 0x10000789, 8), (const, 0x4, 8)) | (unique, 0x10000791, 8) | (unique, 0x10000789, 8), (const, 0x4, 8) | inferred |
| 485 | 0x4f13e0 | (unique, 0x10000891, 8) = ptrsub((unique, 0x10000791, 8), (const, 0x0, 8)) | (unique, 0x10000891, 8) | (unique, 0x10000791, 8), (const, 0x0, 8) | inferred |
| 486 | 0x4f13e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000891, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000891, 8), (const, 0x8, 8) | inferred |
| 487 | 0x4f13e4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000ab5, 8) | exact |
| 488 | 0x4f13e4 | (unique, 0x10000ab5, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000ab5, 8) | (unique, 0x3b500, 8) | inferred |
| 489 | 0x4f13e8 | *((unique, 0x10000989, 8)) = (unique, 0x10000ac5, 4) |  | (const, 0x1b1, 4), (unique, 0x10000989, 8), (unique, 0x10000ac5, 4) | exact |
| 490 | 0x4f13e8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x128, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x128, 4) | inferred |
| 491 | 0x4f13e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x128, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x128, 4) | inferred |
| 492 | 0x4f13e8 | (unique, 0x10000365, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 493 | 0x4f13e8 | (unique, 0x100007a1, 8) = ptradd((unique, 0x10000365, 8), (register, 0x40e0, 8), (const, 0x24, 8)) | (unique, 0x100007a1, 8) | (unique, 0x10000365, 8), (register, 0x40e0, 8), (const, 0x24, 8) | inferred |
| 494 | 0x4f13e8 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 495 | 0x4f13e8 | (register, 0x404c, 4) = subpiece((unique, 0x100009a9, 8), (const, 0x0, 4)) | (register, 0x404c, 4) | (unique, 0x100009a9, 8), (const, 0x0, 4) | inferred |
| 496 | 0x4f13e8 | (unique, 0x10000979, 8) = ptrsub((unique, 0x100007a1, 8), (const, 0x4, 8)) | (unique, 0x10000979, 8) | (unique, 0x100007a1, 8), (const, 0x4, 8) | inferred |
| 497 | 0x4f13e8 | (unique, 0x10000981, 8) = ptrsub((unique, 0x10000979, 8), (const, 0x0, 8)) | (unique, 0x10000981, 8) | (unique, 0x10000979, 8), (const, 0x0, 8) | inferred |
| 498 | 0x4f13e8 | (unique, 0x10000989, 8) = ptrsub((unique, 0x10000981, 8), (const, 0x0, 8)) | (unique, 0x10000989, 8) | (unique, 0x10000981, 8), (const, 0x0, 8) | inferred |
| 499 | 0x4f13e8 | (unique, 0x10000991, 8) = ptrsub((unique, 0x100007a1, 8), (const, 0x4, 8)) | (unique, 0x10000991, 8) | (unique, 0x100007a1, 8), (const, 0x4, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x4f0ff4\n0x4f1080"]
    BB1["Block 1\n0x4f132c\n0x4f1334"]
    BB2["Block 2\n0x4f1338\n0x4f134c"]
    BB3["Block 3\n0x4f1350\n0x4f135c"]
    BB4["Block 4\n0x4f1420\n0x4f143c"]
    BB5["Block 5\n0x4f1360\n0x4f1368"]
    BB6["Block 6\n0x4f1084\n0x4f1098"]
    BB7["Block 7\n0x4f1098\n0x4f1098"]
    BB8["Block 8\n0x4f1098\n0x4f10b8"]
    BB9["Block 9\n0x4f136c\n0x4f1380"]
    BB10["Block 10\n0x4f1384\n0x4f13a0"]
    BB11["Block 11\n0x4f13a0\n0x4f13a0"]
    BB12["Block 12\n0x4f13a0\n0x4f13ec"]
    BB13["Block 13\n0x4f13f4\n0x4f13fc"]
    BB14["Block 14\n0x4f1400\n0x4f1408"]
    BB15["Block 15\n0x4f10bc\n0x4f10bc"]
    BB16["Block 16\n0x4f140c\n0x4f141c"]
    BB17["Block 17\n0x4f10c0\n0x4f10c8"]
    BB18["Block 18\n0x4f10cc\n0x4f10d8"]
    BB19["Block 19\n0x4f10ec\n0x4f10f4"]
    BB20["Block 20\n0x4f10dc\n0x4f10dc"]
    BB21["Block 21\n0x4f10f8\n0x4f10f8"]
    BB22["Block 22\n0x4f10e0\n0x4f10e8"]
    BB23["Block 23\n0x4f10fc\n0x4f111c"]
    BB24["Block 24\n0x4f1120\n0x4f1124"]
    BB25["Block 25\n0x4f1128\n0x4f113c"]
    BB26["Block 26\n0x4f1140\n0x4f1140"]
    BB27["Block 27\n0x4f1144\n0x4f114c"]
    BB28["Block 28\n0x4f1164\n0x4f1164"]
    BB29["Block 29\n0x4f1150\n0x4f1150"]
    BB30["Block 30\n0x4f1154\n0x4f115c"]
    BB31["Block 31\n0x4f1168\n0x4f11a8"]
    BB32["Block 32\n0x4f11cc\n0x4f11d4"]
    BB33["Block 33\n0x4f12cc\n0x4f1314"]
    BB34["Block 34\n0x4f1318\n0x4f1328"]
    BB35["Block 35\n0x4f11d8\n0x4f11d8"]
    BB36["Block 36\n0x4f11dc\n0x4f11f0"]
    BB37["Block 37\n0x4f11f4\n0x4f120c"]
    BB38["Block 38\n0x4f120c\n0x4f120c"]
    BB39["Block 39\n0x4f120c\n0x4f1258"]
    BB40["Block 40\n0x4f12a0\n0x4f12a4"]
    BB41["Block 41\n0x4f125c\n0x4f1298"]
    BB42["Block 42\n0x4f12a8\n0x4f12b4"]
    BB43["Block 43\n0x4f1440\n0x4f1448"]
    BB44["Block 44\n0x4f144c\n0x4f146c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB43
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB43
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB43
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB43
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB27
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB43
    BB28 -->|"branch true"| BB31
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB43
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB43
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB43
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB43
    BB35 -->|"branch false"| BB43
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB37
    BB43 -->|"branch false"| BB1
    BB43 -->|"branch true"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f0ff4 | 0x4f1080 | 0 | 1 |
| 1 | 0x4f132c | 0x4f1334 | 2 | 2 |
| 2 | 0x4f1338 | 0x4f134c | 1 | 2 |
| 3 | 0x4f1350 | 0x4f135c | 1 | 2 |
| 4 | 0x4f1420 | 0x4f143c | 2 | 1 |
| 5 | 0x4f1360 | 0x4f1368 | 1 | 2 |
| 6 | 0x4f1084 | 0x4f1098 | 1 | 2 |
| 7 | 0x4f1098 | 0x4f1098 | 1 | 1 |
| 8 | 0x4f1098 | 0x4f10b8 | 2 | 1 |
| 9 | 0x4f136c | 0x4f1380 | 1 | 2 |
| 10 | 0x4f1384 | 0x4f13a0 | 1 | 2 |
| 11 | 0x4f13a0 | 0x4f13a0 | 1 | 1 |
| 12 | 0x4f13a0 | 0x4f13ec | 2 | 1 |
| 13 | 0x4f13f4 | 0x4f13fc | 2 | 2 |
| 14 | 0x4f1400 | 0x4f1408 | 1 | 2 |
| 15 | 0x4f10bc | 0x4f10bc | 1 | 1 |
| 16 | 0x4f140c | 0x4f141c | 1 | 1 |
| 17 | 0x4f10c0 | 0x4f10c8 | 2 | 2 |
| 18 | 0x4f10cc | 0x4f10d8 | 1 | 2 |
| 19 | 0x4f10ec | 0x4f10f4 | 1 | 1 |
| 20 | 0x4f10dc | 0x4f10dc | 1 | 2 |
| 21 | 0x4f10f8 | 0x4f10f8 | 1 | 1 |
| 22 | 0x4f10e0 | 0x4f10e8 | 1 | 1 |
| 23 | 0x4f10fc | 0x4f111c | 3 | 2 |
| 24 | 0x4f1120 | 0x4f1124 | 1 | 2 |
| 25 | 0x4f1128 | 0x4f113c | 2 | 2 |
| 26 | 0x4f1140 | 0x4f1140 | 1 | 1 |
| 27 | 0x4f1144 | 0x4f114c | 4 | 2 |
| 28 | 0x4f1164 | 0x4f1164 | 1 | 2 |
| 29 | 0x4f1150 | 0x4f1150 | 1 | 2 |
| 30 | 0x4f1154 | 0x4f115c | 1 | 2 |
| 31 | 0x4f1168 | 0x4f11a8 | 3 | 2 |
| 32 | 0x4f11cc | 0x4f11d4 | 1 | 2 |
| 33 | 0x4f12cc | 0x4f1314 | 1 | 2 |
| 34 | 0x4f1318 | 0x4f1328 | 1 | 1 |
| 35 | 0x4f11d8 | 0x4f11d8 | 1 | 2 |
| 36 | 0x4f11dc | 0x4f11f0 | 1 | 1 |
| 37 | 0x4f11f4 | 0x4f120c | 2 | 2 |
| 38 | 0x4f120c | 0x4f120c | 1 | 1 |
| 39 | 0x4f120c | 0x4f1258 | 2 | 2 |
| 40 | 0x4f12a0 | 0x4f12a4 | 1 | 1 |
| 41 | 0x4f125c | 0x4f1298 | 1 | 2 |
| 42 | 0x4f12a8 | 0x4f12b4 | 2 | 2 |
| 43 | 0x4f1440 | 0x4f1448 | 12 | 2 |
| 44 | 0x4f144c | 0x4f146c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 44 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x4f0ff4\n0x4f1083"]
    BB1["Block 1\n0x4f1084\n0x4f10bb"]
    BB2["Block 2\n0x4f10bc\n0x4f10bf"]
    BB3["Block 3\n0x4f10c0\n0x4f10cb"]
    BB4["Block 4\n0x4f10cc\n0x4f10db"]
    BB5["Block 5\n0x4f10dc\n0x4f10df"]
    BB6["Block 6\n0x4f10e0\n0x4f10eb"]
    BB7["Block 7\n0x4f10ec\n0x4f10f7"]
    BB8["Block 8\n0x4f10f8\n0x4f10fb"]
    BB9["Block 9\n0x4f10fc\n0x4f111f"]
    BB10["Block 10\n0x4f1120\n0x4f1127"]
    BB11["Block 11\n0x4f1128\n0x4f113f"]
    BB12["Block 12\n0x4f1140\n0x4f1143"]
    BB13["Block 13\n0x4f1144\n0x4f114f"]
    BB14["Block 14\n0x4f1150\n0x4f1153"]
    BB15["Block 15\n0x4f1154\n0x4f115f"]
    BB16["Block 16\n0x4f1160\n0x4f1163"]
    BB17["Block 17\n0x4f1164\n0x4f1167"]
    BB18["Block 18\n0x4f1168\n0x4f11ab"]
    BB19["Block 19\n0x4f11ac\n0x4f11af"]
    BB20["Block 20\n0x4f11b0\n0x4f11cb"]
    BB21["Block 21\n0x4f11cc\n0x4f11d7"]
    BB22["Block 22\n0x4f11d8\n0x4f11db"]
    BB23["Block 23\n0x4f11dc\n0x4f11f3"]
    BB24["Block 24\n0x4f11f4\n0x4f125b"]
    BB25["Block 25\n0x4f125c\n0x4f129b"]
    BB26["Block 26\n0x4f129c\n0x4f129f"]
    BB27["Block 27\n0x4f12a0\n0x4f12a7"]
    BB28["Block 28\n0x4f12a8\n0x4f12b7"]
    BB29["Block 29\n0x4f12b8\n0x4f12cb"]
    BB30["Block 30\n0x4f12cc\n0x4f1317"]
    BB31["Block 31\n0x4f1318\n0x4f132b"]
    BB32["Block 32\n0x4f132c\n0x4f1337"]
    BB33["Block 33\n0x4f1338\n0x4f134f"]
    BB34["Block 34\n0x4f1350\n0x4f135f"]
    BB35["Block 35\n0x4f1360\n0x4f136b"]
    BB36["Block 36\n0x4f136c\n0x4f1383"]
    BB37["Block 37\n0x4f1384\n0x4f13f3"]
    BB38["Block 38\n0x4f13f4\n0x4f13ff"]
    BB39["Block 39\n0x4f1400\n0x4f140b"]
    BB40["Block 40\n0x4f140c\n0x4f141f"]
    BB41["Block 41\n0x4f1420\n0x4f143f"]
    BB42["Block 42\n0x4f1440\n0x4f144b"]
    BB43["Block 43\n0x4f144c\n0x4f146f"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB32
    BB1 -->|"UNCONDITIONAL JUMP"| BB42
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB42
    BB21 -->|"CONDITIONAL JUMP"| BB30
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB19
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB29
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB24
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB20
    BB30 -->|"CONDITIONAL JUMP"| BB20
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB20
    BB32 -->|"CONDITIONAL JUMP"| BB42
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB41
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB41
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB1
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB2
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB3
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB32
    BB42 -->|"FALL THROUGH"| BB43
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f0ff4 | 0x4f1083 | 36 |
| 1 | 0x4f1084 | 0x4f10bb | 14 |
| 2 | 0x4f10bc | 0x4f10bf | 1 |
| 3 | 0x4f10c0 | 0x4f10cb | 3 |
| 4 | 0x4f10cc | 0x4f10db | 4 |
| 5 | 0x4f10dc | 0x4f10df | 1 |
| 6 | 0x4f10e0 | 0x4f10eb | 3 |
| 7 | 0x4f10ec | 0x4f10f7 | 3 |
| 8 | 0x4f10f8 | 0x4f10fb | 1 |
| 9 | 0x4f10fc | 0x4f111f | 9 |
| 10 | 0x4f1120 | 0x4f1127 | 2 |
| 11 | 0x4f1128 | 0x4f113f | 6 |
| 12 | 0x4f1140 | 0x4f1143 | 1 |
| 13 | 0x4f1144 | 0x4f114f | 3 |
| 14 | 0x4f1150 | 0x4f1153 | 1 |
| 15 | 0x4f1154 | 0x4f115f | 3 |
| 16 | 0x4f1160 | 0x4f1163 | 1 |
| 17 | 0x4f1164 | 0x4f1167 | 1 |
| 18 | 0x4f1168 | 0x4f11ab | 17 |
| 19 | 0x4f11ac | 0x4f11af | 1 |
| 20 | 0x4f11b0 | 0x4f11cb | 7 |
| 21 | 0x4f11cc | 0x4f11d7 | 3 |
| 22 | 0x4f11d8 | 0x4f11db | 1 |
| 23 | 0x4f11dc | 0x4f11f3 | 6 |
| 24 | 0x4f11f4 | 0x4f125b | 26 |
| 25 | 0x4f125c | 0x4f129b | 16 |
| 26 | 0x4f129c | 0x4f129f | 1 |
| 27 | 0x4f12a0 | 0x4f12a7 | 2 |
| 28 | 0x4f12a8 | 0x4f12b7 | 4 |
| 29 | 0x4f12b8 | 0x4f12cb | 5 |
| 30 | 0x4f12cc | 0x4f1317 | 19 |
| 31 | 0x4f1318 | 0x4f132b | 5 |
| 32 | 0x4f132c | 0x4f1337 | 3 |
| 33 | 0x4f1338 | 0x4f134f | 6 |
| 34 | 0x4f1350 | 0x4f135f | 4 |
| 35 | 0x4f1360 | 0x4f136b | 3 |
| 36 | 0x4f136c | 0x4f1383 | 6 |
| 37 | 0x4f1384 | 0x4f13f3 | 28 |
| 38 | 0x4f13f4 | 0x4f13ff | 3 |
| 39 | 0x4f1400 | 0x4f140b | 3 |
| 40 | 0x4f140c | 0x4f141f | 5 |
| 41 | 0x4f1420 | 0x4f143f | 8 |
| 42 | 0x4f1440 | 0x4f144b | 3 |
| 43 | 0x4f144c | 0x4f146f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 9 |
| 9 | 10 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 14 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 18 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 17 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 27 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 32 | 35 |
| 35 | 36 |
| 39 | 40 |
| 39 | 41 |
| 39 | 42 |
| 43 | 44 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CStuckCarCheck * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000919, 8) |
| global_write | addr: (unique, 0x10000931, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32d9c0, 8) |
| call_arg | callee: (ram, 0x326280, 8) |
| call_arg | callee: (ram, 0x31b040, 8) |
| call_arg | callee: (ram, 0x3269d0, 8) |
| call_arg | callee: (ram, 0x3268a0, 8) |
| call_arg | callee: (ram, 0x4f0ef4, 8) |
| call_arg | callee: (ram, 0x321270, 8) |
| call_arg | callee: (ram, 0x4f0ef4, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000989, 8) |
| global_write | addr: (unique, 0x100009a1, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100007e1, 8) |
| global_write | addr: (unique, 0x100008f1, 8) |
| global_write | addr: (unique, 0x100009c1, 8) |
| global_write | addr: (unique, 0x100009d9, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100009e1, 8) |
| global_write | addr: (unique, 0x100009e9, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Process["Process"]
    Process_caller["Process"]
    Process_caller --> Process
    None_callee[""]
    Process --->|"indirect"| None_callee
    GetBoundCentre_callee["GetBoundCentre"]
    Process -->|"call"| GetBoundCentre_callee
    IsSphereVisible_callee["IsSphereVisible"]
    Process -->|"call"| IsSphereVisible_callee
    FindNthNodeClosestToCoors_callee["FindNthNodeClosestToCoors"]
    Process -->|"call"| FindNthNodeClosestToCoors_callee
    FindNodeCoorsForScript_callee["FindNodeCoorsForScript"]
    Process -->|"call"| FindNodeCoorsForScript_callee
    FindNodeOrientationForCarPlacement_callee["FindNodeOrientationForCarPlacement"]
    Process -->|"call"| FindNodeOrientationForCarPlacement_callee
    AttemptToWarpVehicle_callee["AttemptToWarpVehicle"]
    Process -->|"call"| AttemptToWarpVehicle_callee
    FindNodeCoorsForScript_callee["FindNodeCoorsForScript"]
    Process -->|"call"| FindNodeCoorsForScript_callee
    AttemptToWarpVehicle_callee["AttemptToWarpVehicle"]
    Process -->|"call"| AttemptToWarpVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CTheScripts` | `0x4f3ad8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4f1138` | Yes | No |  |
| `GetBoundCentre` | `CEntity` | `0x32d9c0` | `0x4f116c` | No | Yes | GetBoundCentre |
| `IsSphereVisible` | `CCamera` | `0x326280` | `0x4f11a4` | No | Yes | IsSphereVisible |
| `FindNthNodeClosestToCoors` | `CPathFind` | `0x31b040` | `0x4f122c` | No | Yes | FindNthNodeClosestToCoors |
| `FindNodeCoorsForScript` | `CPathFind` | `0x3269d0` | `0x4f1248` | No | Yes | FindNodeCoorsForScript |
| `FindNodeOrientationForCarPlacement` | `CPathFind` | `0x3268a0` | `0x4f1274` | No | Yes | FindNodeOrientationForCarPlacement |
| `AttemptToWarpVehicle` | `CStuckCarCheck` | `0x4f0ef4` | `0x4f1284` | No | No |  |
| `FindNodeCoorsForScript` | `CPathFind` | `0x321270` | `0x4f1300` | No | Yes | FindNodeCoorsForScript |
| `AttemptToWarpVehicle` | `CStuckCarCheck` | `0x4f0ef4` | `0x4f1324` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872908` | — | — | INDIRECTION | No | Yes |
| `0x8b8668` | — | — | DATA | No | Yes |
| `0x4f3b34` | CTheScripts::Process | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CStuckCarCheck`

```mermaid
classDiagram
    class CStuckCarCheck {
        stuck_car_data[16] Cars
        RemoveCarFromCheck()
        IsCarInStuckCarArray()
        AddCarToCheck()
        HasCarBeenStuckForAWhile()
        ClearStuckFlagForCar()
    }
    note "No inheritance relations found"
```

