# Function: `GeneratePedsAtAttractors`

> **Qualified Name:** `CPopulation::GeneratePedsAtAttractors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cd028` |
| **Signature** | `Int32 GeneratePedsAtAttractors(CVector Coors, float minRad, float maxRad, float minRadClose, float maxRadClose, int32 decisionMaker, Int32 NumToCreate)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 203 |
| **Body Range** | `0x6cd028` .. `0x6cd353` |

## Function Metadata

**Comment:**

Population.cpp:4702
DWARF DIE: e40205
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6cd028
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: Int32 GeneratePedsAtAttractors(CVector Coors, float minRad, float maxRad, float minRadClose, float maxRadClose, int32 decisionMaker, Int32 NumToCreate)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindObjectsInRange @ 0x32d380 | CWorld
 * CALLEE: GetRandom2dEffect @ 0x326390 | CEntity
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: IsSphereVisible @ 0x326280 | CCamera
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GetDefaultCopModel @ 0x32f550 | CStreaming
 * CALLEE: PedMICanBeCreatedAtThisAttractor @ 0x6cf4dc | CPopulation
 * CALLEE: AddPedAtAttractor @ 0x6d0d4c | CPopulation
 * CALLEE: ChooseCivilianOccupation @ 0x6cf6a8 | CPopulation
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: float | float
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
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: Int16[2] | Int16[2
 * TYPE: undefined4 | undefined4
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: byte | byte
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Population.cpp:4702
   DWARF DIE: e40205
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Int32 CPopulation::GeneratePedsAtAttractors
                (CVector Coors,float minRad,float maxRad,float minRadClose,float maxRadClose,
                int32 decisionMaker,Int32 NumToCreate)

{
  byte bVar1;
  float fVar2;
  bool bVar3;
  bool8 bVar4;
  uint uVar5;
  int32 MI;
  int pedModelIndex;
  CEntity *pCVar6;
  C2dEffect *pEffect;
  CMatrix *m;
  Int16 IVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  long lVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  CVector CVar15;
  CVector local_10c8;
  CEntity *local_10b8 [512];
  Int16 local_b4 [2];
  CVector local_b0;
  
                    /* Unresolved local var: CEntity *[512] pNearEntities@[DW_OP_breg31(sp): +40]
                       Unresolved local var: Int32 Tries@[???]
                       Unresolved local var: Int32 PedsCreated@[???]
                       Unresolved local var: int16 numNearEntities@[???] */
  local_b0.super_RwV3d.z = Coors.super_RwV3d.z;
  local_b0.super_RwV3d.y = Coors.super_RwV3d.y;
  local_b0.super_RwV3d.x = Coors.super_RwV3d.x;
  if (NumToCreate != 0) {
    local_b4[0] = -1;
    CWorld::FindObjectsInRange
              (&local_b0,maxRad,false,local_b4,0x200,local_10b8,true,false,false,true,false);
    if (0 < NumToCreate) {
      iVar10 = 0;
      iVar12 = 0;
      IVar7 = local_b4[0];
      do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
        iVar12 = iVar12 + 1;
        if (0 < IVar7) {
          lVar11 = 0;
          do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: C2dEffect * pEffect@[???]
                       Unresolved local var: uint32 modelIndex@[???]
                       Unresolved local var: CBaseModelInfo * pBaseModel@[???] */
            if (NumToCreate == 0) {
              return iVar10;
            }
            pCVar6 = local_10b8[lVar11];
                    /* Begin: inline bool IsCorrectTimeOfDayForEffect(C2dEffect * pEffect) */
                    /* Begin: inline uint8 GetGameClockHours(void) */
            if ((((pCVar6->m_pRwObject != (RwObject *)0x0) &&
                 (CGame::currArea == pCVar6->m_areaCode)) &&
                (pEffect = CEntity::GetRandom2dEffect(pCVar6,3,'\x01'), pEffect != (C2dEffect *)0x0)
                ) && (((bVar1 = (pEffect->attr).q.m_type, 8 < bVar1 ||
                       ((1 << (ulong)(bVar1 & 0x1f) & 0x107U) == 0)) ||
                      (CClock::ms_nGameClockHours - 9 < 0xb)))) {
                    /* Begin: lexical_block_0_0_2
                       Unresolved local var: CVector effectPos@[???]
                       Unresolved local var: float dist@[???]
                       Unresolved local var: float minDist@[???]
                       Unresolved local var: float maxDist@[???]
                       Unresolved local var: CVector vec@[???] */
              if (((pEffect->attr).q.m_flags & 1) == 0) {
                pCVar6 = local_10b8[lVar11];
              }
              else {
                pCVar6 = local_10b8[lVar11];
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
                if ((((byte)pCVar6->m_info & 7) != 4) ||
                   (((ulong)pCVar6[4].m_pRwObject & 0x100000000000000) == 0)) goto LAB_006cd2f0;
              }
              local_10c8.super_RwV3d.z = (pEffect->m_posn).super_RwV3d.z;
              uVar8 = (pEffect->m_posn).super_RwV3d.x;
              uVar9 = (pEffect->m_posn).super_RwV3d.y;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
              m = (pCVar6->super_CPlaceable).m_pMat;
              local_10c8.super_RwV3d.x = (RwReal)uVar8;
              local_10c8.super_RwV3d.y = (RwReal)uVar9;
              if (m == (CMatrix *)0x0) {
                CPlaceable::AllocateMatrix(&pCVar6->super_CPlaceable);
                CSimpleTransform::UpdateMatrix
                          (&(pCVar6->super_CPlaceable).m_transform,(pCVar6->super_CPlaceable).m_pMat
                          );
                m = (pCVar6->super_CPlaceable).m_pMat;
              }
              CVar15 = operator*(m,&local_10c8);
              local_10c8.super_RwV3d.z = CVar15.super_RwV3d.z;
              local_10c8.super_RwV3d.y = CVar15.super_RwV3d.y;
              local_10c8.super_RwV3d.x = CVar15.super_RwV3d.x;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
              fVar14 = SQRT((local_b0.super_RwV3d.y - local_10c8.super_RwV3d.y) *
                            (local_b0.super_RwV3d.y - local_10c8.super_RwV3d.y) +
                            (local_b0.super_RwV3d.x - local_10c8.super_RwV3d.x) *
                            (local_b0.super_RwV3d.x - local_10c8.super_RwV3d.x) +
                            (local_b0.super_RwV3d.z - local_10c8.super_RwV3d.z) *
                            (local_b0.super_RwV3d.z - local_10c8.super_RwV3d.z));
              bVar3 = CCamera::IsSphereVisible(&TheCamera,&local_10c8,2.0);
              fVar13 = maxRad;
              fVar2 = minRad;
              if (!bVar3) {
                fVar13 = maxRadClose;
                fVar2 = minRadClose;
              }
              if ((fVar2 < fVar14) && (fVar14 < fVar13)) {
                    /* Begin: lexical_block_0_0_2_4 - Disjoint
                       Unresolved local var: Int32 MI@[???] */
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
                if ((bInPoliceStation == false) ||
                   (uVar5 = rand(), 0x46 < (int)((float)(uVar5 & 0xffff) * 1.5258789e-05 * 100.0)))
                {
LAB_006cd2bc:
                  pedModelIndex =
                       ChooseCivilianOccupation
                                 (false,false,-1,-1,-1,true,true,true,(pEffect->attr).q.m_scriptName
                                 );
                }
                else {
                  MI = CStreaming::GetDefaultCopModel();
                  bVar3 = PedMICanBeCreatedAtThisAttractor(MI,(pEffect->attr).q.m_scriptName);
                  if (!bVar3) goto LAB_006cd2bc;
                  decisionMaker = 1;
                  pedModelIndex = CStreaming::GetDefaultCopModel();
                }
                if (((0 < pedModelIndex) && (pedModelIndex != 7)) &&
                   (CVar15.super_RwV3d.y = local_10c8.super_RwV3d.y,
                   CVar15.super_RwV3d.x = local_10c8.super_RwV3d.x,
                   CVar15.super_RwV3d.z = local_10c8.super_RwV3d.z,
                   bVar4 = AddPedAtAttractor(pedModelIndex,pEffect,CVar15,local_10b8[lVar11],
                                             decisionMaker), bVar4 != '\0')) {
                  iVar10 = iVar10 + 1;
                  if (decisionMaker == -1) {
                    return iVar10;
                  }
                  iVar12 = 0;
                  NumToCreate = NumToCreate + -1;
                }
              }
            }
LAB_006cd2f0:
            lVar11 = lVar11 + 1;
            IVar7 = local_b4[0];
          } while (lVar11 < local_b4[0]);
        }
        if (0xb < iVar12) {
          return iVar10;
        }
        if (NumToCreate < 1) {
          return iVar10;
        }
      } while( true );
    }
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cd028` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x6cd028` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x6cd028` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x6cd07c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x6cd07c` | **CBRANCH** | `` | `(ram, 0x6cd318, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6cd088` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6cd08c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6cd094` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef48, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6cd0ac` | **COPY** | `(stack, 0xffffffffffffff4c, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 9 | `0x6cd0bc` | **CALL** | `` | `(ram, 0x32d380, 8), (register, 0x4000, 8), (register, 0x5080, 4), (co...` | Direct function call |
| 10 | `0x6cd0bc` | **INDIRECT** | `(stack, 0xffffffffffffef38, 4)` | `(stack, 0xffffffffffffef38, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6cd0bc` | **INDIRECT** | `(stack, 0xffffffffffffef3c, 4)` | `(stack, 0xffffffffffffef3c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6cd0bc` | **INDIRECT** | `(stack, 0xffffffffffffef40, 4)` | `(stack, 0xffffffffffffef40, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6cd0bc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6cd0bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6cd0bc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6cd0bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6cd0bc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6cd0bc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6cd0bc` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6cd0c4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 21 | `0x6cd0c4` | **CBRANCH** | `` | `(ram, 0x6cd318, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6cd0e4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x6cd0e8` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x6cd0ec` | **COPY** | `(unique, 0x10000452, 2)` | `(stack, 0xffffffffffffff4c, 2)` | Direct copy/assignment of a value |
| 25 | `0x6cd0f0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x6cd0f0` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x6cd0f0` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4008, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x6cd0f0` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x4000, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x6cd0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffef38, 4)` | `(stack, 0xffffffffffffef38, 4), (stack, 0xffffffffffffef38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x6cd0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffef3c, 4)` | `(stack, 0xffffffffffffef3c, 4), (stack, 0xffffffffffffef3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6cd0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffef40, 4)` | `(stack, 0xffffffffffffef40, 4), (stack, 0xffffffffffffef40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x6cd0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x6cd0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x6cd0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x6cd0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x6cd0f0` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x10000452, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x6cd0f0` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6cd0f0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6cd0f0` | **MULTIEQUAL** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (ram, 0xd90add, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6cd0f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer addition |
| 41 | `0x6cd0fc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (register, 0x4040, 2)` | Signed integer less-than (<) |
| 42 | `0x6cd0fc` | **CBRANCH** | `` | `(ram, 0x6cd304, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6cd0fc` | **COPY** | `(unique, 0x10000454, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 44 | `0x6cd100` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 45 | `0x6cd104` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 46 | `0x6cd104` | **CBRANCH** | `` | `(ram, 0x6cd31c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6cd104` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6cd104` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6cd104` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x22f00, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6cd104` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6cd104` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6cd104` | **MULTIEQUAL** | `(stack, 0xffffffffffffef38, 4)` | `(stack, 0xffffffffffffef38, 4), (stack, 0xffffffffffffef38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6cd104` | **MULTIEQUAL** | `(stack, 0xffffffffffffef3c, 4)` | `(stack, 0xffffffffffffef3c, 4), (stack, 0xffffffffffffef3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6cd104` | **MULTIEQUAL** | `(stack, 0xffffffffffffef40, 4)` | `(stack, 0xffffffffffffef40, 4), (stack, 0xffffffffffffef40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6cd104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6cd104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6cd104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6cd104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6cd104` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x6cd104` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x6cd104` | **MULTIEQUAL** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (ram, 0xd90add, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x6cd108` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 63 | `0x6cd108` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef48, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6cd108` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001f5, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6cd10c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x6cd10c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6cd110` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x6cd110` | **CBRANCH** | `` | `(ram, 0x6cd2f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x6cd118` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x6cd118` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6cd11c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 72 | `0x6cd11c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x6cd120` | **CBRANCH** | `` | `(ram, 0x6cd2f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x6cd12c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326390, 8), (register, 0x4000, 8), (const, 0x3, 4), (const, 0...` | Direct function call |
| 75 | `0x6cd12c` | **INDIRECT** | `(stack, 0xffffffffffffef38, 4)` | `(stack, 0xffffffffffffef38, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6cd12c` | **INDIRECT** | `(stack, 0xffffffffffffef3c, 4)` | `(stack, 0xffffffffffffef3c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6cd12c` | **INDIRECT** | `(stack, 0xffffffffffffef40, 4)` | `(stack, 0xffffffffffffef40, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6cd12c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6cd12c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6cd12c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6cd12c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6cd12c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6cd12c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6cd12c` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6cd134` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x6cd134` | **CBRANCH** | `` | `(ram, 0x6cd2f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 87 | `0x6cd138` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 88 | `0x6cd138` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6cd138` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000458, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6cd138` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(unique, 0x10000215, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x6cd140` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x8, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 92 | `0x6cd140` | **CBRANCH** | `` | `(ram, 0x6cd16c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x6cd144` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 94 | `0x6cd144` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 95 | `0x6cd144` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 96 | `0x6cd144` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 97 | `0x6cd14c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x107, 4)` | Bitwise AND |
| 98 | `0x6cd150` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 99 | `0x6cd150` | **CBRANCH** | `` | `(ram, 0x6cd16c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 100 | `0x6cd160` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x9, 4)` | Integer subtraction |
| 101 | `0x6cd160` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xcbbc1a, 1)` | Zero-extend integer to a larger bit-width |
| 102 | `0x6cd168` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xb, 4)` | Unsigned integer less-than (<) |
| 103 | `0x6cd168` | **CBRANCH** | `` | `(ram, 0x6cd2f0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 104 | `0x6cd16c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 105 | `0x6cd16c` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6cd16c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000460, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6cd16c` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(unique, 0x10000225, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0x6cd170` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000135, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 109 | `0x6cd170` | **CBRANCH** | `` | `(ram, 0x6cd29c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 110 | `0x6cd170` | **INT_AND** | `(unique, 0x10000135, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 111 | `0x6cd174` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 112 | `0x6cd174` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef48, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6cd174` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000023d, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x6cd178` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x6cd178` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x6cd178` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6cd178` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0x1000024d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6cd178` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000338, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6cd180` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6cd180` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(unique, 0x100003fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6cd180` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(unique, 0x10000402, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6cd180` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6cd180` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(unique, 0x10000412, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6cd180` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(unique, 0x1000041a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6cd180` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000040a, 8)` | Load value from memory address |
| 126 | `0x6cd180` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000422, 8)` | Load value from memory address |
| 127 | `0x6cd188` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x6cd188` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6cd188` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000378, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6cd18c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 131 | `0x6cd18c` | **CBRANCH** | `` | `(ram, 0x6cd1a8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 132 | `0x6cd18c` | **COPY** | `(unique, 0x10000446, 4)` | `(unique, 0x10000471, 4)` | Direct copy/assignment of a value |
| 133 | `0x6cd18c` | **COPY** | `(unique, 0x1000044e, 4)` | `(unique, 0x10000475, 4)` | Direct copy/assignment of a value |
| 134 | `0x6cd18c` | **CAST** | `(unique, 0x10000471, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 135 | `0x6cd18c` | **CAST** | `(unique, 0x10000475, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 136 | `0x6cd194` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000479, 8)` | Direct function call |
| 137 | `0x6cd194` | **INDIRECT** | `(stack, 0xffffffffffffef38, 4)` | `(unique, 0x10000446, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6cd194` | **INDIRECT** | `(stack, 0xffffffffffffef3c, 4)` | `(unique, 0x1000044e, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6cd194` | **INDIRECT** | `(stack, 0xffffffffffffef40, 4)` | `(unique, 0x48f00, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6cd194` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6cd194` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6cd194` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6cd194` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6cd194` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6cd194` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6cd194` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6cd194` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 148 | `0x6cd198` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 149 | `0x6cd198` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6cd198` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000388, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6cd19c` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6cd19c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000398, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6cd1a0` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 154 | `0x6cd1a0` | **INDIRECT** | `(stack, 0xffffffffffffef38, 4)` | `(stack, 0xffffffffffffef38, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6cd1a0` | **INDIRECT** | `(stack, 0xffffffffffffef3c, 4)` | `(stack, 0xffffffffffffef3c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6cd1a0` | **INDIRECT** | `(stack, 0xffffffffffffef40, 4)` | `(stack, 0xffffffffffffef40, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6cd1a0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6cd1a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6cd1a0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6cd1a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6cd1a0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6cd1a0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6cd1a0` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6cd1a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 165 | `0x6cd1a4` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6cd1a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6cd1a8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x6cd1a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffef38, 4)` | `(unique, 0x10000446, 4), (stack, 0xffffffffffffef38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x6cd1a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffef3c, 4)` | `(unique, 0x1000044e, 4), (stack, 0xffffffffffffef3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x6cd1a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffef40, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffef40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x6cd1a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x6cd1a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x6cd1a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x6cd1a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x6cd1a8` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x6cd1a8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x6cd1a8` | **MULTIEQUAL** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (ram, 0xd90add, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x6cd1a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef38, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6cd1ac` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 180 | `0x6cd1ac` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 181 | `0x6cd1ac` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 182 | `0x6cd1ac` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 183 | `0x6cd1ac` | **INDIRECT** | `(stack, 0xffffffffffffef38, 4)` | `(stack, 0xffffffffffffef38, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6cd1ac` | **INDIRECT** | `(stack, 0xffffffffffffef3c, 4)` | `(stack, 0xffffffffffffef3c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6cd1ac` | **INDIRECT** | `(stack, 0xffffffffffffef40, 4)` | `(stack, 0xffffffffffffef40, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6cd1ac` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6cd1ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6cd1ac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6cd1ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6cd1ac` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6cd1ac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6cd1ac` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6cd1c0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 194 | `0x6cd1c8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 195 | `0x6cd1cc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 196 | `0x6cd1d4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 197 | `0x6cd1d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 198 | `0x6cd1d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 199 | `0x6cd1dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 200 | `0x6cd1dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 201 | `0x6cd1e0` | **FLOAT_SQRT** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 202 | `0x6cd1e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef38, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x6cd1ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326280, 8), (unique, 0x100001ad, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 204 | `0x6cd1ec` | **INDIRECT** | `(stack, 0xffffffffffffef38, 4)` | `(register, 0x5000, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6cd1ec` | **INDIRECT** | `(stack, 0xffffffffffffef3c, 4)` | `(register, 0x5020, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6cd1ec` | **INDIRECT** | `(stack, 0xffffffffffffef40, 4)` | `(register, 0x5040, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6cd1ec` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6cd1ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6cd1ec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6cd1ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6cd1ec` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6cd1ec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6cd1ec` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6cd1ec` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6cd1f4` | **CBRANCH** | `` | `(ram, 0x6cd1f8, 1), (unique, 0x10000173, 1)` | Conditional branch based on boolean condition |
| 216 | `0x6cd1f4` | **BOOL_NEGATE** | `(unique, 0x10000173, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 217 | `0x6cd1f4` | **COPY** | `(unique, 0x10000436, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 218 | `0x6cd1f4` | **COPY** | `(unique, 0x1000043e, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 219 | `0x6cd1f8` | **COPY** | `(unique, 0x10000432, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 220 | `0x6cd1f8` | **COPY** | `(unique, 0x1000043a, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 221 | `0x6cd1fc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000436, 4), (unique, 0x10000432, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x6cd1fc` | **MULTIEQUAL** | `(unique, 0x1000014b, 4)` | `(unique, 0x1000043e, 4), (unique, 0x1000043a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x6cd200` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(unique, 0x1000014b, 4), (register, 0x51e0, 4)` | Floating-point less-than |
| 224 | `0x6cd200` | **CBRANCH** | `` | `(ram, 0x6cd2f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 225 | `0x6cd204` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 226 | `0x6cd208` | **CBRANCH** | `` | `(ram, 0x6cd2f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 227 | `0x6cd218` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd90add, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 228 | `0x6cd218` | **CBRANCH** | `` | `(ram, 0x6cd2bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 229 | `0x6cd21c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 230 | `0x6cd21c` | **INDIRECT** | `(stack, 0xffffffffffffef38, 4)` | `(stack, 0xffffffffffffef38, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x6cd21c` | **INDIRECT** | `(stack, 0xffffffffffffef3c, 4)` | `(stack, 0xffffffffffffef3c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6cd21c` | **INDIRECT** | `(stack, 0xffffffffffffef40, 4)` | `(stack, 0xffffffffffffef40, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6cd21c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6cd21c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6cd21c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6cd21c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6cd21c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6cd21c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6cd21c` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6cd220` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 241 | `0x6cd224` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 242 | `0x6cd228` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 243 | `0x6cd22c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 244 | `0x6cd230` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 245 | `0x6cd238` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x46, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 246 | `0x6cd238` | **CBRANCH** | `` | `(ram, 0x6cd2bc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 247 | `0x6cd23c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f550, 8)` | Direct function call |
| 248 | `0x6cd23c` | **INDIRECT** | `(stack, 0xffffffffffffef38, 4)` | `(stack, 0xffffffffffffef38, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6cd23c` | **INDIRECT** | `(stack, 0xffffffffffffef3c, 4)` | `(stack, 0xffffffffffffef3c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6cd23c` | **INDIRECT** | `(stack, 0xffffffffffffef40, 4)` | `(stack, 0xffffffffffffef40, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6cd23c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6cd23c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6cd23c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6cd23c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6cd23c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6cd23c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6cd23c` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6cd240` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x6cd240` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000481, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x6cd240` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(unique, 0x10000295, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 261 | `0x6cd244` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6cf4dc, 8), (register, 0x4000, 4), (unique, 0x23700, 8)` | Direct function call |
| 262 | `0x6cd244` | **INDIRECT** | `(stack, 0xffffffffffffef38, 4)` | `(stack, 0xffffffffffffef38, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6cd244` | **INDIRECT** | `(stack, 0xffffffffffffef3c, 4)` | `(stack, 0xffffffffffffef3c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6cd244` | **INDIRECT** | `(stack, 0xffffffffffffef40, 4)` | `(stack, 0xffffffffffffef40, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6cd244` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6cd244` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6cd244` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6cd244` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6cd244` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6cd244` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6cd244` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6cd248` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 273 | `0x6cd248` | **CBRANCH** | `` | `(ram, 0x6cd2bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 274 | `0x6cd24c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 275 | `0x6cd250` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f550, 8)` | Direct function call |
| 276 | `0x6cd250` | **INDIRECT** | `(stack, 0xffffffffffffef38, 4)` | `(stack, 0xffffffffffffef38, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6cd250` | **INDIRECT** | `(stack, 0xffffffffffffef3c, 4)` | `(stack, 0xffffffffffffef3c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x6cd250` | **INDIRECT** | `(stack, 0xffffffffffffef40, 4)` | `(stack, 0xffffffffffffef40, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x6cd250` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x6cd250` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x6cd250` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6cd250` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6cd250` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x6cd250` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x6cd250` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x6cd25c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000181, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| 287 | `0x6cd260` | **CBRANCH** | `` | `(ram, 0x6cd2f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 288 | `0x6cd268` | **PIECE** | `(unique, 0x1000014f, 8)` | `(unique, 0x10000153, 4), (unique, 0x1000014f, 4)` | Concatenate two values into a larger one |
| 289 | `0x6cd268` | **PIECE** | `(unique, 0x1000014f, 12)` | `(unique, 0x10000157, 4), (unique, 0x1000014f, 8)` | Concatenate two values into a larger one |
| 290 | `0x6cd268` | **COPY** | `(unique, 0x10000157, 4)` | `(unique, 0x1000019a, 4)` | Direct copy/assignment of a value |
| 291 | `0x6cd268` | **COPY** | `(unique, 0x10000153, 4)` | `(unique, 0x10000196, 4)` | Direct copy/assignment of a value |
| 292 | `0x6cd268` | **COPY** | `(unique, 0x1000014f, 4)` | `(unique, 0x10000192, 4)` | Direct copy/assignment of a value |
| 293 | `0x6cd26c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 294 | `0x6cd26c` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef48, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x6cd26c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002ad, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x6cd278` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6d0d4c, 8), (unique, 0x10000181, 4), (register, 0x4000, 8), (...` | Direct function call |
| 297 | `0x6cd278` | **INDIRECT** | `(stack, 0xffffffffffffef38, 4)` | `(unique, 0x10000192, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6cd278` | **INDIRECT** | `(stack, 0xffffffffffffef3c, 4)` | `(unique, 0x10000196, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6cd278` | **INDIRECT** | `(stack, 0xffffffffffffef40, 4)` | `(unique, 0x1000019a, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6cd278` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(unique, 0x1000019e, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6cd278` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x100001a0, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x6cd278` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x100001a4, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6cd278` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100001a8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x6cd278` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x6cd278` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x6cd278` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x6cd280` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 308 | `0x6cd280` | **CBRANCH** | `` | `(ram, 0x6cd2f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 309 | `0x6cd284` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000185, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 310 | `0x6cd288` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 311 | `0x6cd28c` | **CBRANCH** | `` | `(ram, 0x6cd31c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 312 | `0x6cd290` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 313 | `0x6cd294` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4098, 4), (const, 0xffffffff, 4)` | Integer addition |
| 314 | `0x6cd298` | **BRANCH** | `` | `(ram, 0x6cd2f0, 1)` | Unconditional jump to target address |
| 315 | `0x6cd29c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 316 | `0x6cd29c` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef48, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x6cd29c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002c5, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x6cd2a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002dd, 8)` | Load value from memory address |
| 319 | `0x6cd2a0` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(register, 0x40c0, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x6cd2a4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000468, 1), (const, 0x7, 1)` | Bitwise AND |
| 321 | `0x6cd2a4` | **CAST** | `(unique, 0x10000468, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 322 | `0x6cd2a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 323 | `0x6cd2ac` | **CBRANCH** | `` | `(ram, 0x6cd2f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 324 | `0x6cd2b0` | **LOAD** | `(unique, 0x1000042a, 8)` | `(const, 0x1b1, 4), (unique, 0x100003c8, 8)` | Load value from memory address |
| 325 | `0x6cd2b0` | **PTRADD** | `(unique, 0x100003c0, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x6cd2b0` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x100003c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x6cd2b4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000013e, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 328 | `0x6cd2b4` | **CBRANCH** | `` | `(ram, 0x6cd178, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 329 | `0x6cd2b4` | **INT_AND** | `(unique, 0x1000013e, 1)` | `(unique, 0x10000469, 8), (const, 0x100000000000000, 8)` | Bitwise AND |
| 330 | `0x6cd2b4` | **CAST** | `(unique, 0x10000469, 8)` | `(unique, 0x1000042a, 8)` | Type cast without changing bit representation |
| 331 | `0x6cd2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffef38, 4)` | `(stack, 0xffffffffffffef38, 4), (stack, 0xffffffffffffef38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x6cd2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffef3c, 4)` | `(stack, 0xffffffffffffef3c, 4), (stack, 0xffffffffffffef3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x6cd2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffef40, 4)` | `(stack, 0xffffffffffffef40, 4), (stack, 0xffffffffffffef40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x6cd2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x6cd2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x6cd2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x6cd2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x6cd2bc` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x6cd2bc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x6cd2bc` | **MULTIEQUAL** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (ram, 0xd90add, 1), (ram, 0xd90add, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x6cd2bc` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x6cd2bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000489, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x6cd2bc` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(unique, 0x10000305, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 344 | `0x6cd2e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6cf6a8, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0xfffff...` | Direct function call |
| 345 | `0x6cd2e4` | **INDIRECT** | `(stack, 0xffffffffffffef38, 4)` | `(stack, 0xffffffffffffef38, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x6cd2e4` | **INDIRECT** | `(stack, 0xffffffffffffef3c, 4)` | `(stack, 0xffffffffffffef3c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x6cd2e4` | **INDIRECT** | `(stack, 0xffffffffffffef40, 4)` | `(stack, 0xffffffffffffef40, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x6cd2e4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x6cd2e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x6cd2e4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x6cd2e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x6cd2e4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x6cd2e4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x6cd2e4` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x6cd2ec` | **INT_SLESS** | `(unique, 0x10000180, 1)` | `(const, 0x0, 4), (unique, 0x10000181, 4)` | Signed integer less-than (<) |
| 356 | `0x6cd2ec` | **CBRANCH** | `` | `(ram, 0x6cd25c, 1), (unique, 0x10000180, 1)` | Conditional branch based on boolean condition |
| 357 | `0x6cd2ec` | **MULTIEQUAL** | `(unique, 0x10000181, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x6cd2ec` | **MULTIEQUAL** | `(unique, 0x10000185, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x6cd2ec` | **MULTIEQUAL** | `(unique, 0x10000192, 4)` | `(stack, 0xffffffffffffef38, 4), (stack, 0xffffffffffffef38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x6cd2ec` | **MULTIEQUAL** | `(unique, 0x10000196, 4)` | `(stack, 0xffffffffffffef3c, 4), (stack, 0xffffffffffffef3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x6cd2ec` | **MULTIEQUAL** | `(unique, 0x1000019a, 4)` | `(stack, 0xffffffffffffef40, 4), (stack, 0xffffffffffffef40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x6cd2ec` | **MULTIEQUAL** | `(unique, 0x1000019e, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x6cd2ec` | **MULTIEQUAL** | `(unique, 0x100001a0, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x6cd2ec` | **MULTIEQUAL** | `(unique, 0x100001a4, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x6cd2ec` | **MULTIEQUAL** | `(unique, 0x100001a8, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x6cd2ec` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x6cd2ec` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x6cd2ec` | **MULTIEQUAL** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (ram, 0xd90add, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x6cd2f0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff4c, 2)` | Sign-extend integer to a larger bit-width |
| 370 | `0x6cd2f0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x6cd2f0` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x6cd2f0` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x6cd2f0` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x6cd2f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffef38, 4)` | `(stack, 0xffffffffffffef38, 4), (stack, 0xffffffffffffef38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x6cd2f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffef3c, 4)` | `(stack, 0xffffffffffffef3c, 4), (stack, 0xffffffffffffef3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x6cd2f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffef40, 4)` | `(stack, 0xffffffffffffef40, 4), (stack, 0xffffffffffffef40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x6cd2f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x6cd2f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x6cd2f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x6cd2f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x6cd2f0` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x6cd2f0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x6cd2f0` | **MULTIEQUAL** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (ram, 0xd90add, 1), (ram, 0xd90add, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x6cd2f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 385 | `0x6cd2fc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 386 | `0x6cd2fc` | **CBRANCH** | `` | `(ram, 0x6cd104, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 387 | `0x6cd2fc` | **COPY** | `(unique, 0x10000456, 2)` | `(stack, 0xffffffffffffff4c, 2)` | Direct copy/assignment of a value |
| 388 | `0x6cd304` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x6cd304` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x22f00, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x6cd304` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x6cd304` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x6cd304` | **MULTIEQUAL** | `(stack, 0xffffffffffffef38, 4)` | `(stack, 0xffffffffffffef38, 4), (stack, 0xffffffffffffef38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x6cd304` | **MULTIEQUAL** | `(stack, 0xffffffffffffef3c, 4)` | `(stack, 0xffffffffffffef3c, 4), (stack, 0xffffffffffffef3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x6cd304` | **MULTIEQUAL** | `(stack, 0xffffffffffffef40, 4)` | `(stack, 0xffffffffffffef40, 4), (stack, 0xffffffffffffef40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x6cd304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x6cd304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x6cd304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x6cd304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x6cd304` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x10000454, 2), (unique, 0x10000456, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x6cd304` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x6cd304` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x6cd304` | **MULTIEQUAL** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (ram, 0xd90add, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x6cd308` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0xb, 4), (register, 0x40e0, 4)` | Signed integer less-than (<) |
| 404 | `0x6cd308` | **CBRANCH** | `` | `(ram, 0x6cd31c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 405 | `0x6cd310` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 406 | `0x6cd310` | **CBRANCH** | `` | `(ram, 0x6cd0f0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 407 | `0x6cd318` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x6cd318` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x6cd318` | **MULTIEQUAL** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (ram, 0xd90add, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x6cd31c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 411 | `0x6cd31c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 412 | `0x6cd31c` | **COPY** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1)` | Direct copy/assignment of a value |
| 413 | `0x6cd350` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 414 | `0x6cd350` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 415 | `0x6cd350` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 416 | `0x6cd350` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 417 | `0x6cd350` | **COPY** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1)` | Direct copy/assignment of a value |
| 418 | `0x6cd350` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 419 | `0x6cd350` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 420 | `0x6cd350` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 421 | `0x6cd350` | **COPY** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1)` | Direct copy/assignment of a value |
| 422 | `0x6cd350` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 423 | `0x6cd350` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 424 | `0x6cd350` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 425 | `0x6cd350` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 426 | `0x6cd350` | **COPY** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1)` | Direct copy/assignment of a value |
| 427 | `0x6cd350` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 428 | `0x6cd350` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 429 | `0x6cd350` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 430 | `0x6cd350` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 431 | `0x6cd350` | **COPY** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1)` | Direct copy/assignment of a value |
| 432 | `0x6cd350` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 433 | `0x6cd350` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 434 | `0x6cd350` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 435 | `0x6cd350` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 436 | `0x6cd350` | **COPY** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1)` | Direct copy/assignment of a value |
| 437 | `0x6cd350` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_LESS | Floating-point less-than |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| PIECE | Concatenate two values into a larger one |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar11 | (unique, 0x23700, 8) | ? | — | 600 | 1818 | 1218 |
| lVar11 | (register, 0x40b0, 8) | ? | — | 600 | 4124 | 3524 |
| lVar11 | (register, 0x40b0, 8) | ? | — | 190 | 1818 | 1628 |
| iVar10 | (unique, 0x22f00, 4) | ? | — | 584 | 4165 | 3581 |
| iVar10 | (register, 0x40a8, 4) | ? | — | 584 | 4174 | 3590 |
| iVar10 | (register, 0x40a8, 4) | ? | — | 3117 | 3123 | 6 |
| iVar10 | (register, 0x40a8, 4) | ? | — | 3116 | 3117 | 1 |
| iVar10 | (register, 0x40a8, 4) | ? | — | 3117 | 4156 | 1039 |
| iVar10 | (register, 0x40a8, 4) | ? | — | 3118 | 3123 | 5 |
| fVar13 | (unique, 0x10000432, 4) | ? | — | 3164 | 4193 | 1029 |
| fVar13 | (unique, 0x10000436, 4) | ? | — | 3164 | 4194 | 1030 |
| fVar13 | (register, 0x5000, 4) | ? | — | 3164 | 3174 | 10 |
| minRad | (register, 0x5060, 4) | ? | — | 4196 | 4196 | 0 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 840 | 843 | 3 |
| iVar12 | (unique, 0x22f00, 4) | ? | — | 184 | 3129 | 2945 |
| iVar12 | (register, 0x40e0, 4) | ? | — | 184 | 3125 | 2941 |
| iVar12 | (register, 0x40e0, 4) | ? | — | 3124 | 3125 | 1 |
| iVar12 | (register, 0x40e0, 4) | ? | — | 629 | 3126 | 2497 |
| iVar12 | (register, 0x40e0, 4) | ? | — | 3126 | 3129 | 3 |
| iVar12 | (register, 0x40e0, 4) | ? | — | 3127 | 3129 | 2 |
| iVar12 | (register, 0x40e0, 4) | ? | — | 3127 | 3128 | 1 |
| local_10c8 | (unique, 0x48f00, 4) | ? | — | 288 | 3356 | 3068 |
| local_10c8 | (unique, 0x1000019a, 4) | ? | — | 3347 | 4190 | 843 |
| local_10c8 | (register, 0x5040, 4) | ? | — | 367 | 3341 | 2974 |
| local_10c8 | (stack, 0xffffffffffffef40, 4) | ? | — | 3336 | 3336 | 0 |
| local_10c8 | (stack, 0xffffffffffffef40, 4) | ? | — | 3336 | 3359 | 23 |
| local_10c8 | (stack, 0xffffffffffffef40, 4) | ? | — | 3357 | 3359 | 2 |
| local_10c8 | (stack, 0xffffffffffffef40, 4) | ? | — | 3337 | 3357 | 20 |
| local_10c8 | (stack, 0xffffffffffffef40, 4) | ? | — | 3337 | 3352 | 15 |
| local_10c8 | (stack, 0xffffffffffffef40, 4) | ? | — | 3338 | 3339 | 1 |
| local_10c8 | (stack, 0xffffffffffffef40, 4) | ? | — | 3339 | 3356 | 17 |
| local_10c8 | (stack, 0xffffffffffffef40, 4) | ? | — | 3340 | 3356 | 16 |
| local_10c8 | (stack, 0xffffffffffffef40, 4) | ? | — | 3340 | 3340 | 0 |
| local_10c8 | (stack, 0xffffffffffffef40, 4) | ? | — | 3341 | 3355 | 14 |
| local_10c8 | (stack, 0xffffffffffffef40, 4) | ? | — | 3342 | 3355 | 13 |
| local_10c8 | (stack, 0xffffffffffffef40, 4) | ? | — | 3343 | 3344 | 1 |
| local_10c8 | (stack, 0xffffffffffffef40, 4) | ? | — | 3344 | 3355 | 11 |
| local_10c8 | (stack, 0xffffffffffffef40, 4) | ? | — | 3346 | 3995 | 649 |
| local_10c8 | (stack, 0xffffffffffffef40, 4) | ? | — | 3347 | 3352 | 5 |
| local_10c8 | (stack, 0xffffffffffffef40, 4) | ? | — | 3345 | 3355 | 10 |
| local_10c8 | (stack, 0xffffffffffffef40, 4) | ? | — | 3345 | 3995 | 650 |
| local_10c8 | (stack, 0xffffffffffffef40, 4) | ? | — | 3352 | 3358 | 6 |
| local_10c8 | (stack, 0xffffffffffffef40, 4) | ? | — | 3358 | 3359 | 1 |
| IVar7 | (unique, 0x10000452, 2) | ? | — | 3964 | 4201 | 237 |
| IVar7 | (unique, 0x10000454, 2) | ? | — | 3965 | 4202 | 237 |
| IVar7 | (unique, 0x10000456, 2) | ? | — | 3965 | 4203 | 238 |
| IVar7 | (register, 0x4040, 2) | ? | — | 188 | 4202 | 4014 |
| IVar7 | (register, 0x4040, 2) | ? | — | 3964 | 3965 | 1 |
| minRadClose | (register, 0x50a0, 4) | ? | — | 4195 | 4195 | 0 |
| m | (register, 0x4000, 8) | ? | — | 324 | 1510 | 1186 |
| m | (register, 0x4000, 8) | ? | — | 297 | 1510 | 1213 |
| m | (register, 0x4000, 8) | ? | — | 315 | 1510 | 1195 |
| maxRad | (register, 0x5080, 4) | ? | — | 126 | 4194 | 4068 |
| decisionMaker | (unique, 0x10000185, 4) | ? | — | 566 | 3990 | 3424 |
| decisionMaker | (register, 0x4000, 4) | ? | — | 3216 | 3216 | 0 |
| decisionMaker | (register, 0x40a0, 4) | ? | — | 3217 | 3990 | 773 |
| decisionMaker | (register, 0x40a0, 4) | ? | — | 3216 | 3222 | 6 |
| decisionMaker | (register, 0x40a0, 4) | ? | — | 3216 | 3222 | 6 |
| decisionMaker | (register, 0x40a0, 4) | ? | — | 3217 | 3222 | 5 |
| decisionMaker | (register, 0x40a0, 4) | ? | — | 3220 | 3990 | 770 |
| local_b4 | (unique, 0x1000019e, 2) | ? | — | 3372 | 3996 | 624 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | ? | — | 110 | 3361 | 3251 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | ? | — | 3361 | 4201 | 840 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | ? | — | 3382 | 3384 | 2 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | ? | — | 3362 | 3382 | 20 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | ? | — | 3362 | 3381 | 19 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | ? | — | 3363 | 3364 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | ? | — | 3364 | 3381 | 17 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | ? | — | 3365 | 3381 | 16 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | ? | — | 3365 | 3366 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | ? | — | 3366 | 3380 | 14 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | ? | — | 3367 | 3380 | 13 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | ? | — | 3368 | 3369 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | ? | — | 3369 | 3380 | 11 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | ? | — | 3371 | 3996 | 625 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | ? | — | 3372 | 3377 | 5 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | ? | — | 3370 | 3380 | 10 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | ? | — | 3370 | 3996 | 626 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | ? | — | 596 | 4203 | 3607 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | ? | — | 3383 | 3384 | 1 |
| uVar9 | (register, 0x4044, 4) | ? | — | 4189 | 4209 | 20 |
| local_b0 | (unique, 0x100001a0, 4) | ? | — | 3397 | 3997 | 600 |
| local_b0 | (register, 0x5000, 4) | ? | — | 843 | 3386 | 2543 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3386 | 3409 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3407 | 3409 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3387 | 3407 | 20 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3387 | 3406 | 19 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3388 | 3389 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3389 | 3406 | 17 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3390 | 3406 | 16 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 344 | 3391 | 3047 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3391 | 3405 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3392 | 3405 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3393 | 3394 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3394 | 3405 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3396 | 3997 | 601 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3397 | 3402 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3395 | 3405 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3395 | 3997 | 602 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3402 | 3408 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3408 | 3409 | 1 |
| maxRadClose | (register, 0x50c0, 4) | ? | — | 4193 | 4193 | 0 |
| uVar8 | (register, 0x4040, 4) | ? | — | 4188 | 4208 | 20 |
| NumToCreate | (unique, 0x78c00, 4) | ? | — | 591 | 3212 | 2621 |
| NumToCreate | (register, 0x4008, 4) | ? | — | 82 | 3210 | 3128 |
| NumToCreate | (register, 0x4098, 4) | ? | — | 191 | 3212 | 3021 |
| NumToCreate | (register, 0x4098, 4) | ? | — | 3210 | 3214 | 4 |
| NumToCreate | (register, 0x4098, 4) | ? | — | 641 | 3214 | 2573 |
| NumToCreate | (register, 0x4098, 4) | ? | — | 3211 | 3214 | 3 |
| fVar14 | (register, 0x51e0, 4) | ? | — | 376 | 3174 | 2798 |
| fVar2 | (unique, 0x1000014b, 4) | ? | — | 439 | 3228 | 2789 |
| fVar2 | (unique, 0x1000043a, 4) | ? | — | 3228 | 4195 | 967 |
| fVar2 | (unique, 0x1000043e, 4) | ? | — | 3228 | 4196 | 968 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 229 | 1687 | 1458 |
| pedModelIndex | (unique, 0x10000181, 4) | ? | — | 534 | 3989 | 3455 |
| pedModelIndex | (register, 0x4000, 4) | ? | — | 759 | 3989 | 3230 |
| pedModelIndex | (register, 0x4000, 4) | ? | — | 516 | 3989 | 3473 |
| MI | (register, 0x4000, 4) | ? | — | 499 | 508 | 9 |
| pEffect | (register, 0x4000, 8) | ? | — | 224 | 4184 | 3960 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 197 | 4079 | 3882 |
| pCVar6 | (register, 0x40c0, 8) | ? | — | 1828 | 4210 | 2382 |
| pCVar6 | (register, 0x40c0, 8) | ? | — | 286 | 1828 | 1542 |
| pCVar6 | (register, 0x40c0, 8) | ? | — | 776 | 4136 | 3360 |
| bVar3 | (register, 0x4000, 1) | ? | — | 392 | 3973 | 3581 |
| bVar3 | (register, 0x4000, 1) | ? | — | 508 | 511 | 3 |
| CVar15 | (unique, 0x1000014f, 12) | ? | — | 566 | 3283 | 2717 |
| CVar15 | (VARIABLE, 0x0, 12) | ? | — | 324 | 847 | 523 |
| uVar5 | (register, 0x4000, 4) | ? | — | 464 | 465 | 1 |
| bVar4 | (register, 0x4000, 1) | ? | — | 566 | 569 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| minRad | float | 1 |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| minRadClose | float | 1 |
| maxRad | float | 1 |
| decisionMaker | typedef int32 sdword | 7 |
| maxRadClose | float | 1 |
| NumToCreate | typedef Int32 sdword | 6 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| decisionMaker | typedef int32 sdword | (register, 0x4000, 4) |
| pedModelIndex | int | (register, 0x4000, 4) |
| pedModelIndex | int | (register, 0x4000, 4) |
| MI | typedef int32 sdword | (register, 0x4000, 4) |
| uVar5 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar11 | (register, 0x40b0, 8) | 0x6cd104 | PTRADD@0x6cd108, PTRADD@0x6cd29c, PTRADD@0x6cd174, PTRADD@0x6cd26c, INT_ADD@0x6cd2f4 |
| iVar10 | (register, 0x40a8, 4) | 0x6cd104 | COPY@0x6cd350, INT_ADD@0x6cd288, MULTIEQUAL@0x6cd2f0, MULTIEQUAL@0x6cd2f0, MULTIEQUAL@0... |
| iVar10 | (register, 0x40a8, 4) | 0x6cd0f0 | MULTIEQUAL@0x6cd104, MULTIEQUAL@0x6cd304 |
| iVar10 | (register, 0x40a8, 4) | 0x6cd304 | MULTIEQUAL@0x6cd0f0, COPY@0x6cd350, COPY@0x6cd350 |
| iVar10 | (register, 0x40a8, 4) | 0x6cd2f0 | MULTIEQUAL@0x6cd104, MULTIEQUAL@0x6cd304 |
| fVar13 | (register, 0x5000, 4) | 0x6cd1fc | FLOAT_LESS@0x6cd204 |
| iVar12 | (register, 0x40e0, 4) | 0x6cd0f0 | INT_ADD@0x6cd0f8 |
| iVar12 | (register, 0x40e0, 4) | 0x6cd304 | MULTIEQUAL@0x6cd0f0, INT_SLESS@0x6cd308 |
| iVar12 | (register, 0x40e0, 4) | 0x6cd2f0 | MULTIEQUAL@0x6cd104, MULTIEQUAL@0x6cd304 |
| iVar12 | (register, 0x40e0, 4) | 0x6cd104 | MULTIEQUAL@0x6cd2f0, MULTIEQUAL@0x6cd2f0, MULTIEQUAL@0x6cd2f0, MULTIEQUAL@0x6cd2f0, MUL... |
| local_10c8 | (unique, 0x1000019a, 4) | 0x6cd2ec | COPY@0x6cd268, INDIRECT@0x6cd278, MULTIEQUAL@0x6cd2f0, MULTIEQUAL@0x6cd2f0 |
| local_10c8 | (stack, 0xffffffffffffef40, 4) | 0x6cd0f0 | MULTIEQUAL@0x6cd104, MULTIEQUAL@0x6cd304 |
| local_10c8 | (stack, 0xffffffffffffef40, 4) | 0x6cd104 | INDIRECT@0x6cd12c, MULTIEQUAL@0x6cd2f0, MULTIEQUAL@0x6cd2f0 |
| local_10c8 | (stack, 0xffffffffffffef40, 4) | 0x6cd1a8 | INDIRECT@0x6cd1ac |
| local_10c8 | (stack, 0xffffffffffffef40, 4) | 0x6cd2bc | INDIRECT@0x6cd2e4 |
| local_10c8 | (stack, 0xffffffffffffef40, 4) | 0x6cd2f0 | MULTIEQUAL@0x6cd104, MULTIEQUAL@0x6cd304 |
| local_10c8 | (stack, 0xffffffffffffef40, 4) | 0x6cd304 | MULTIEQUAL@0x6cd0f0 |
| IVar7 | (register, 0x4040, 2) | 0x6cd0f0 | INT_SLESS@0x6cd0fc, COPY@0x6cd0fc |
| IVar7 | (register, 0x4040, 2) | 0x6cd304 | MULTIEQUAL@0x6cd0f0 |
| m | (register, 0x4000, 8) | 0x6cd1a8 | CALL@0x6cd1ac |
| decisionMaker | (unique, 0x10000185, 4) | 0x6cd2ec | CALL@0x6cd278, INT_EQUAL@0x6cd284, MULTIEQUAL@0x6cd2f0, MULTIEQUAL@0x6cd2f0, MULTIEQUAL... |
| decisionMaker | (register, 0x40a0, 4) | 0x6cd104 | MULTIEQUAL@0x6cd2ec, MULTIEQUAL@0x6cd2f0, MULTIEQUAL@0x6cd2f0, MULTIEQUAL@0x6cd2f0, MUL... |
| decisionMaker | (register, 0x40a0, 4) | 0x6cd0f0 | MULTIEQUAL@0x6cd104, MULTIEQUAL@0x6cd304 |
| decisionMaker | (register, 0x40a0, 4) | 0x6cd304 | MULTIEQUAL@0x6cd0f0 |
| decisionMaker | (register, 0x40a0, 4) | 0x6cd2f0 | MULTIEQUAL@0x6cd104, MULTIEQUAL@0x6cd304 |
| local_b4 | (unique, 0x1000019e, 2) | 0x6cd2ec | INDIRECT@0x6cd278, MULTIEQUAL@0x6cd2f0, MULTIEQUAL@0x6cd2f0 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x6cd0f0 | MULTIEQUAL@0x6cd104, MULTIEQUAL@0x6cd304 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x6cd104 | INDIRECT@0x6cd12c, MULTIEQUAL@0x6cd2f0, MULTIEQUAL@0x6cd2f0 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x6cd1a8 | INDIRECT@0x6cd1ac |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x6cd2bc | INDIRECT@0x6cd2e4 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x6cd2f0 | MULTIEQUAL@0x6cd104, INT_SEXT@0x6cd2f0, COPY@0x6cd2fc, MULTIEQUAL@0x6cd304 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x6cd304 | MULTIEQUAL@0x6cd0f0 |
| local_b0 | (unique, 0x100001a0, 4) | 0x6cd2ec | INDIRECT@0x6cd278, MULTIEQUAL@0x6cd2f0, MULTIEQUAL@0x6cd2f0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x6cd0f0 | MULTIEQUAL@0x6cd104, MULTIEQUAL@0x6cd304 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x6cd104 | INDIRECT@0x6cd12c, MULTIEQUAL@0x6cd2f0, MULTIEQUAL@0x6cd2f0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x6cd1a8 | INDIRECT@0x6cd1ac |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x6cd2bc | INDIRECT@0x6cd2e4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x6cd2f0 | MULTIEQUAL@0x6cd104, MULTIEQUAL@0x6cd304 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x6cd304 | MULTIEQUAL@0x6cd0f0 |
| NumToCreate | (register, 0x4098, 4) | 0x6cd104 | INT_EQUAL@0x6cd104, INT_ADD@0x6cd294, MULTIEQUAL@0x6cd2f0, MULTIEQUAL@0x6cd2f0, MULTIEQ... |
| NumToCreate | (register, 0x4098, 4) | 0x6cd0f0 | MULTIEQUAL@0x6cd104, MULTIEQUAL@0x6cd304 |
| NumToCreate | (register, 0x4098, 4) | 0x6cd304 | MULTIEQUAL@0x6cd0f0, INT_SLESS@0x6cd310 |
| NumToCreate | (register, 0x4098, 4) | 0x6cd2f0 | MULTIEQUAL@0x6cd104, MULTIEQUAL@0x6cd304 |
| fVar2 | (unique, 0x1000014b, 4) | 0x6cd1fc | FLOAT_LESS@0x6cd200 |
| pedModelIndex | (unique, 0x10000181, 4) | 0x6cd2ec | INT_SLESS@0x6cd2ec, INT_NOTEQUAL@0x6cd25c, CALL@0x6cd278 |
| pCVar6 | (register, 0x40c0, 8) | 0x6cd178 | PTRSUB@0x6cd188, PTRSUB@0x6cd194, PTRSUB@0x6cd198, PTRSUB@0x6cd19c, PTRSUB@0x6cd1a4 |

### SSA Def-Use Graph

Nodes: 129 | Edges: 399

## Decompiler AST

Nodes: 917 | Edges: 916

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6cd028 | — |
| block_1 | BlockNode | B1 | 0x6cd080 | — |
| block_2 | BlockNode | B2 | 0x6cd0c8 | — |
| block_3 | BlockNode | B3 | 0x6cd0f0 | — |
| block_4 | BlockNode | B4 | 0x6cd100 | — |
| block_5 | BlockNode | B5 | 0x6cd104 | — |
| block_6 | BlockNode | B6 | 0x6cd31c | — |
| block_7 | BlockNode | B7 | 0x6cd108 | — |
| block_8 | BlockNode | B8 | 0x6cd114 | — |
| block_9 | BlockNode | B9 | 0x6cd124 | — |
| block_10 | BlockNode | B10 | 0x6cd138 | — |
| block_11 | BlockNode | B11 | 0x6cd144 | — |
| block_12 | BlockNode | B12 | 0x6cd154 | — |
| block_13 | BlockNode | B13 | 0x6cd16c | — |
| block_14 | BlockNode | B14 | 0x6cd29c | — |
| block_15 | BlockNode | B15 | 0x6cd2b0 | — |
| block_16 | BlockNode | B16 | 0x6cd174 | — |
| block_17 | BlockNode | B17 | 0x6cd178 | — |
| block_18 | BlockNode | B18 | 0x6cd190 | — |
| block_19 | BlockNode | B19 | 0x6cd1a8 | — |
| block_20 | BlockNode | B20 | 0x6cd1f4 | — |
| block_21 | BlockNode | B21 | 0x6cd1fc | — |
| block_22 | BlockNode | B22 | 0x6cd204 | — |
| block_23 | BlockNode | B23 | 0x6cd20c | — |
| block_24 | BlockNode | B24 | 0x6cd21c | — |
| block_25 | BlockNode | B25 | 0x6cd23c | — |
| block_26 | BlockNode | B26 | 0x6cd2bc | — |
| block_27 | BlockNode | B27 | 0x6cd24c | — |
| block_28 | BlockNode | B28 | 0x6cd2ec | — |
| block_29 | BlockNode | B29 | 0x6cd25c | — |
| block_30 | BlockNode | B30 | 0x6cd264 | — |
| block_31 | BlockNode | B31 | 0x6cd284 | — |
| block_32 | BlockNode | B32 | 0x6cd31c | — |
| block_33 | BlockNode | B33 | 0x6cd290 | — |
| block_34 | BlockNode | B34 | 0x6cd2f0 | — |
| block_35 | BlockNode | B35 | 0x6cd304 | — |
| block_36 | BlockNode | B36 | 0x6cd30c | — |
| block_37 | BlockNode | B37 | 0x6cd31c | — |
| block_38 | BlockNode | B38 | 0x6cd31c | — |
| block_39 | BlockNode | B39 | 0x6cd318 | — |
| stmt_0 | StmtNode | assignment | 0x6cd028 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6cd028 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6cd028 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6cd07c | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6cd07c | 4 |
| expr_9 | ExprNode | None (ram, 0x6cd318, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6cd088 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6cd08c | 6 |
| expr_13 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff4c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6cd094 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffef48, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6cd0ac | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff4c, 2) (const, 0xffff, 2) | — | — |
| stmt_18 | StmtNode | call | 0x6cd0bc | 9 |
| expr_19 | ExprNode | None (ram, 0x32d380, 8), (register, 0x4000, 8), (register, 0x5080, 4), (const... | — | — |
| stmt_20 | StmtNode | assignment | 0x6cd0bc | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffef38, 4) (stack, 0xffffffffffffef38, 4), (const, 0x7e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6cd0bc | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffef3c, 4) (stack, 0xffffffffffffef3c, 4), (const, 0x7e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6cd0bc | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffef40, 4) (stack, 0xffffffffffffef40, 4), (const, 0x7e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6cd0bc | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff4c, 2) (stack, 0xffffffffffffff4c, 2), (const, 0x7e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6cd0bc | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff50, 4) (register, 0x5000, 4), (const, 0x7e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6cd0bc | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff54, 4) (register, 0x5020, 4), (const, 0x7e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6cd0bc | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff58, 4) (register, 0x5040, 4), (const, 0x7e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6cd0bc | 17 |
| expr_35 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x7e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6cd0bc | 18 |
| expr_37 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x7e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6cd0bc | 19 |
| expr_39 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (const, 0x7e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6cd0c4 | 20 |
| expr_41 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4008, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x6cd0c4 | 21 |
| expr_43 | ExprNode | None (ram, 0x6cd318, 1), (unique, 0x2400, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6cd0e4 | 22 |
| expr_45 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6cd0e8 | 23 |
| expr_47 | ExprNode | (register, 0x40e0, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6cd0ec | 24 |
| expr_49 | ExprNode | (unique, 0x10000452, 2) (stack, 0xffffffffffffff4c, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x6cd0f0 | 25 |
| expr_51 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6cd0f0 | 26 |
| expr_53 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 4), (register, 0x40e0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6cd0f0 | 27 |
| expr_55 | ExprNode | (register, 0x4098, 4) (register, 0x4008, 4), (register, 0x4098, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6cd0f0 | 28 |
| expr_57 | ExprNode | (register, 0x40a0, 4) (register, 0x4000, 4), (register, 0x40a0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6cd0f0 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffef38, 4) (stack, 0xffffffffffffef38, 4), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x6cd0f0 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffef3c, 4) (stack, 0xffffffffffffef3c, 4), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x6cd0f0 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffef40, 4) (stack, 0xffffffffffffef40, 4), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x6cd0f0 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff4c, 2) (stack, 0xffffffffffffff4c, 2), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x6cd0f0 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x6cd0f0 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x6cd0f0 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x6cd0f0 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 2) (unique, 0x10000452, 2), (register, 0x4040, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x6cd0f0 | 37 |
| expr_75 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6cd0f0 | 38 |
| expr_77 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6cd0f0 | 39 |
| expr_79 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (ram, 0xd90add, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6cd0f8 | 40 |
| expr_81 | ExprNode | (unique, 0x22f00, 4) (register, 0x40e0, 4), (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6cd0fc | 41 |
| expr_83 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (register, 0x4040, 2) | — | — |
| stmt_84 | StmtNode | branch | 0x6cd0fc | 42 |
| expr_85 | ExprNode | None (ram, 0x6cd304, 1), (unique, 0x2400, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6cd0fc | 43 |
| expr_87 | ExprNode | (unique, 0x10000454, 2) (register, 0x4040, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x6cd100 | 44 |
| expr_89 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6cd104 | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (register, 0x4098, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x6cd104 | 46 |
| expr_93 | ExprNode | None (ram, 0x6cd31c, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6cd104 | 47 |
| expr_95 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6cd104 | 48 |
| expr_97 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6cd104 | 49 |
| expr_99 | ExprNode | (register, 0x40e0, 4) (unique, 0x22f00, 4), (register, 0x40e0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6cd104 | 50 |
| expr_101 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (register, 0x4098, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6cd104 | 51 |
| expr_103 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6cd104 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffef38, 4) (stack, 0xffffffffffffef38, 4), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x6cd104 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffef3c, 4) (stack, 0xffffffffffffef3c, 4), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x6cd104 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffef40, 4) (stack, 0xffffffffffffef40, 4), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x6cd104 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff4c, 2) (stack, 0xffffffffffffff4c, 2), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x6cd104 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x6cd104 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x6cd104 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x6cd104 | 59 |
| expr_119 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6cd104 | 60 |
| expr_121 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6cd104 | 61 |
| expr_123 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (ram, 0xd90add, 1) | — | — |
| stmt_124 | StmtNode | load | 0x6cd108 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6cd108 | 63 |
| expr_127 | ExprNode | (unique, 0x100001f5, 8) (register, 0x8, 8), (const, 0xffffffffffffef48, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6cd108 | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001f5, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_130 | StmtNode | load | 0x6cd10c | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6cd10c | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6cd110 | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x6cd110 | 68 |
| expr_137 | ExprNode | None (ram, 0x6cd2f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | load | 0x6cd118 | 69 |
| expr_139 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6cd118 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4b, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6cd11c | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (ram, 0xcc2418, 4), (register, 0x4048, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6cd11c | 72 |
| expr_145 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x6cd120 | 73 |
| expr_147 | ExprNode | None (ram, 0x6cd2f0, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | call | 0x6cd12c | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (ram, 0x326390, 8), (register, 0x4000, 8), (const, 0x3,... | — | — |
| stmt_150 | StmtNode | assignment | 0x6cd12c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffef38, 4) (stack, 0xffffffffffffef38, 4), (const, 0xe0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6cd12c | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffef3c, 4) (stack, 0xffffffffffffef3c, 4), (const, 0xe0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6cd12c | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffef40, 4) (stack, 0xffffffffffffef40, 4), (const, 0xe0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6cd12c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff4c, 2) (stack, 0xffffffffffffff4c, 2), (const, 0xe0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6cd12c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xe0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6cd12c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xe0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6cd12c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xe0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6cd12c | 82 |
| expr_165 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0xe0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6cd12c | 83 |
| expr_167 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xe0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6cd12c | 84 |
| expr_169 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (const, 0xe0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6cd134 | 85 |
| expr_171 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x6cd134 | 86 |
| expr_173 | ExprNode | None (ram, 0x6cd2f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_174 | StmtNode | load | 0x6cd138 | 87 |
| expr_175 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6cd138 | 88 |
| expr_177 | ExprNode | (unique, 0x10000215, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6cd138 | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000458, 8), (const, 0x24, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6cd138 | 90 |
| expr_181 | ExprNode | (unique, 0x10000458, 8) (unique, 0x10000215, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6cd140 | 91 |
| expr_183 | ExprNode | (unique, 0x1d00, 1) (const, 0x8, 1), (unique, 0x4a100, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x6cd140 | 92 |
| expr_185 | ExprNode | None (ram, 0x6cd16c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x6cd144 | 93 |
| expr_187 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6cd144 | 94 |
| expr_189 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6cd144 | 95 |
| expr_191 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6cd144 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6cd14c | 97 |
| expr_195 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x107, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6cd150 | 98 |
| expr_197 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x6cd150 | 99 |
| expr_199 | ExprNode | None (ram, 0x6cd16c, 1), (unique, 0x31500, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x6cd160 | 100 |
| expr_201 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x9, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6cd160 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 4) (ram, 0xcbbc1a, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x6cd168 | 102 |
| expr_205 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xb, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x6cd168 | 103 |
| expr_207 | ExprNode | None (ram, 0x6cd2f0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_208 | StmtNode | load | 0x6cd16c | 104 |
| expr_209 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6cd16c | 105 |
| expr_211 | ExprNode | (unique, 0x10000225, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6cd16c | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000460, 8), (const, 0x27, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6cd16c | 107 |
| expr_215 | ExprNode | (unique, 0x10000460, 8) (unique, 0x10000225, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6cd170 | 108 |
| expr_217 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000135, 1), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x6cd170 | 109 |
| expr_219 | ExprNode | None (ram, 0x6cd29c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x6cd170 | 110 |
| expr_221 | ExprNode | (unique, 0x10000135, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_222 | StmtNode | load | 0x6cd174 | 111 |
| expr_223 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6cd174 | 112 |
| expr_225 | ExprNode | (unique, 0x1000023d, 8) (register, 0x8, 8), (const, 0xffffffffffffef48, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6cd174 | 113 |
| expr_227 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000023d, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_228 | StmtNode | load | 0x6cd178 | 114 |
| expr_229 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6cd178 | 115 |
| expr_231 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6cd178 | 116 |
| expr_233 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6cd178 | 117 |
| expr_235 | ExprNode | (unique, 0x10000338, 8) (unique, 0x1000024d, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6cd178 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000338, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6cd180 | 119 |
| expr_239 | ExprNode | (unique, 0x100003fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6cd180 | 120 |
| expr_241 | ExprNode | (unique, 0x10000402, 8) (unique, 0x100003fa, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6cd180 | 121 |
| expr_243 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x10000402, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6cd180 | 122 |
| expr_245 | ExprNode | (unique, 0x10000412, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6cd180 | 123 |
| expr_247 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x10000412, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6cd180 | 124 |
| expr_249 | ExprNode | (unique, 0x10000422, 8) (unique, 0x1000041a, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | load | 0x6cd180 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x1000040a, 8) | — | — |
| stmt_252 | StmtNode | load | 0x6cd180 | 126 |
| expr_253 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000422, 8) | — | — |
| stmt_254 | StmtNode | load | 0x6cd188 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6cd188 | 128 |
| expr_257 | ExprNode | (unique, 0x10000378, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6cd188 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000378, 8), (const, 0x18, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6cd18c | 130 |
| expr_261 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x6cd18c | 131 |
| expr_263 | ExprNode | None (ram, 0x6cd1a8, 1), (unique, 0x31400, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x6cd18c | 132 |
| expr_265 | ExprNode | (unique, 0x10000446, 4) (unique, 0x10000471, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6cd18c | 133 |
| expr_267 | ExprNode | (unique, 0x1000044e, 4) (unique, 0x10000475, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6cd18c | 134 |
| expr_269 | ExprNode | (unique, 0x10000471, 4) (register, 0x4040, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6cd18c | 135 |
| expr_271 | ExprNode | (unique, 0x10000475, 4) (register, 0x4044, 4) | — | — |
| stmt_272 | StmtNode | call | 0x6cd194 | 136 |
| expr_273 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000479, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6cd194 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffef38, 4) (unique, 0x10000446, 4), (const, 0x12e, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6cd194 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffef3c, 4) (unique, 0x1000044e, 4), (const, 0x12e, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6cd194 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffef40, 4) (unique, 0x48f00, 4), (const, 0x12e, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6cd194 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff4c, 2) (stack, 0xffffffffffffff4c, 2), (const, 0x12e, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6cd194 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x12e, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6cd194 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x12e, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6cd194 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x12e, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6cd194 | 144 |
| expr_289 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x12e, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6cd194 | 145 |
| expr_291 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x12e, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6cd194 | 146 |
| expr_293 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (const, 0x12e, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6cd194 | 147 |
| expr_295 | ExprNode | (unique, 0x10000479, 8) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | load | 0x6cd198 | 148 |
| expr_297 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6cd198 | 149 |
| expr_299 | ExprNode | (unique, 0x10000388, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6cd198 | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000388, 8), (const, 0x18, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6cd19c | 151 |
| expr_303 | ExprNode | (unique, 0x10000398, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6cd19c | 152 |
| expr_305 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000398, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | call | 0x6cd1a0 | 153 |
| expr_307 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6cd1a0 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffef38, 4) (stack, 0xffffffffffffef38, 4), (const, 0x139, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6cd1a0 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffef3c, 4) (stack, 0xffffffffffffef3c, 4), (const, 0x139, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6cd1a0 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffef40, 4) (stack, 0xffffffffffffef40, 4), (const, 0x139, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6cd1a0 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff4c, 2) (stack, 0xffffffffffffff4c, 2), (const, 0x139, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6cd1a0 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x139, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6cd1a0 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x139, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6cd1a0 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x139, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6cd1a0 | 161 |
| expr_323 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x139, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6cd1a0 | 162 |
| expr_325 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x139, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6cd1a0 | 163 |
| expr_327 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (const, 0x139, 4) | — | — |
| stmt_328 | StmtNode | load | 0x6cd1a4 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6cd1a4 | 165 |
| expr_331 | ExprNode | (unique, 0x100003a8, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6cd1a4 | 166 |
| expr_333 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a8, 8), (const, 0x18, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6cd1a8 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6cd1a8 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffef38, 4) (unique, 0x10000446, 4), (stack, 0xfffffffffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x6cd1a8 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffef3c, 4) (unique, 0x1000044e, 4), (stack, 0xfffffffffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x6cd1a8 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffef40, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffef... | — | — |
| stmt_342 | StmtNode | assignment | 0x6cd1a8 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff4c, 2) (stack, 0xffffffffffffff4c, 2), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x6cd1a8 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x6cd1a8 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x6cd1a8 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x6cd1a8 | 175 |
| expr_351 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x6cd1a8 | 176 |
| expr_353 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6cd1a8 | 177 |
| expr_355 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (ram, 0xd90add, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x6cd1a8 | 178 |
| expr_357 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffef38, 8) | — | — |
| stmt_358 | StmtNode | call | 0x6cd1ac | 179 |
| expr_359 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x237... | — | — |
| stmt_360 | StmtNode | assignment | 0x6cd1ac | 180 |
| expr_361 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6cd1ac | 181 |
| expr_363 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6cd1ac | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6cd1ac | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffef38, 4) (stack, 0xffffffffffffef38, 4), (const, 0x144, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6cd1ac | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffef3c, 4) (stack, 0xffffffffffffef3c, 4), (const, 0x144, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6cd1ac | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffef40, 4) (stack, 0xffffffffffffef40, 4), (const, 0x144, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6cd1ac | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff4c, 2) (stack, 0xffffffffffffff4c, 2), (const, 0x144, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6cd1ac | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x144, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6cd1ac | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x144, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6cd1ac | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x144, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6cd1ac | 190 |
| expr_381 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x144, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6cd1ac | 191 |
| expr_383 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x144, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6cd1ac | 192 |
| expr_385 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (const, 0x144, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6cd1c0 | 193 |
| expr_387 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff50, 4), (register, 0x5000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6cd1c8 | 194 |
| expr_389 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff54, 4), (register, 0x5020, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6cd1cc | 195 |
| expr_391 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6cd1d4 | 196 |
| expr_393 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffff58, 4), (register, 0x5040, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6cd1d8 | 197 |
| expr_395 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6cd1d8 | 198 |
| expr_397 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6cd1dc | 199 |
| expr_399 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6cd1dc | 200 |
| expr_401 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6cd1e0 | 201 |
| expr_403 | ExprNode | (register, 0x51e0, 4) (register, 0x5000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6cd1e4 | 202 |
| expr_405 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffef38, 8) | — | — |
| stmt_406 | StmtNode | call | 0x6cd1ec | 203 |
| expr_407 | ExprNode | (register, 0x4000, 1) (ram, 0x326280, 8), (unique, 0x100001ad, 8), (unique, 0... | — | — |
| stmt_408 | StmtNode | assignment | 0x6cd1ec | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffef38, 4) (register, 0x5000, 4), (const, 0x188, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6cd1ec | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffef3c, 4) (register, 0x5020, 4), (const, 0x188, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6cd1ec | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffef40, 4) (register, 0x5040, 4), (const, 0x188, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6cd1ec | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff4c, 2) (stack, 0xffffffffffffff4c, 2), (const, 0x188, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6cd1ec | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x188, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6cd1ec | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x188, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6cd1ec | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x188, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6cd1ec | 211 |
| expr_423 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x188, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6cd1ec | 212 |
| expr_425 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x188, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6cd1ec | 213 |
| expr_427 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (const, 0x188, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6cd1ec | 214 |
| expr_429 | ExprNode | (unique, 0x100001ad, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_430 | StmtNode | branch | 0x6cd1f4 | 215 |
| expr_431 | ExprNode | None (ram, 0x6cd1f8, 1), (unique, 0x10000173, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x6cd1f4 | 216 |
| expr_433 | ExprNode | (unique, 0x10000173, 1) (register, 0x4000, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x6cd1f4 | 217 |
| expr_435 | ExprNode | (unique, 0x10000436, 4) (register, 0x5080, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6cd1f4 | 218 |
| expr_437 | ExprNode | (unique, 0x1000043e, 4) (register, 0x5060, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6cd1f8 | 219 |
| expr_439 | ExprNode | (unique, 0x10000432, 4) (register, 0x50c0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6cd1f8 | 220 |
| expr_441 | ExprNode | (unique, 0x1000043a, 4) (register, 0x50a0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6cd1fc | 221 |
| expr_443 | ExprNode | (register, 0x5000, 4) (unique, 0x10000436, 4), (unique, 0x10000432, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6cd1fc | 222 |
| expr_445 | ExprNode | (unique, 0x1000014b, 4) (unique, 0x1000043e, 4), (unique, 0x1000043a, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6cd200 | 223 |
| expr_447 | ExprNode | (unique, 0x2b00, 1) (unique, 0x1000014b, 4), (register, 0x51e0, 4) | — | — |
| stmt_448 | StmtNode | branch | 0x6cd200 | 224 |
| expr_449 | ExprNode | None (ram, 0x6cd2f0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x6cd204 | 225 |
| expr_451 | ExprNode | (register, 0x100, 1) (register, 0x51e0, 4), (register, 0x5000, 4) | — | — |
| stmt_452 | StmtNode | branch | 0x6cd208 | 226 |
| expr_453 | ExprNode | None (ram, 0x6cd2f0, 1), (register, 0x100, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x6cd218 | 227 |
| expr_455 | ExprNode | (unique, 0x31500, 1) (ram, 0xd90add, 1), (const, 0x0, 1) | — | — |
| stmt_456 | StmtNode | branch | 0x6cd218 | 228 |
| expr_457 | ExprNode | None (ram, 0x6cd2bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_458 | StmtNode | call | 0x6cd21c | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6cd028 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x6cd028 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x6cd028 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x6cd07c | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 4 | 0x6cd07c | if ((unique, 0x31500, 1)) goto (ram, 0x6cd318, 1) |  | (ram, 0x6cd318, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x6cd088 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 6 | 0x6cd08c | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff4c, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff4c, 8) | inferred |
| 7 | 0x6cd094 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffef48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffef48, 8) | inferred |
| 8 | 0x6cd0ac | (stack, 0xffffffffffffff4c, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffff4c, 2) | (const, 0xffff, 2) | inferred |
| 9 | 0x6cd0bc | (ram, 0x32d380, 8)((register, 0x4000, 8), (register, 0x5080, 4), (const, 0x0, 1), (register, 0x4010, 8), (const, 0x200, 2), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32d380, 8), (register, 0x4000, 8), (register, 0x5080, 4), (... | inferred |
| 10 | 0x6cd0bc | (stack, 0xffffffffffffef38, 4) = indirect((stack, 0xffffffffffffef38, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffef38, 4) | (stack, 0xffffffffffffef38, 4), (const, 0x7e, 4) | inferred |
| 11 | 0x6cd0bc | (stack, 0xffffffffffffef3c, 4) = indirect((stack, 0xffffffffffffef3c, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffef3c, 4) | (stack, 0xffffffffffffef3c, 4), (const, 0x7e, 4) | inferred |
| 12 | 0x6cd0bc | (stack, 0xffffffffffffef40, 4) = indirect((stack, 0xffffffffffffef40, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffef40, 4) | (stack, 0xffffffffffffef40, 4), (const, 0x7e, 4) | inferred |
| 13 | 0x6cd0bc | (stack, 0xffffffffffffff4c, 2) = indirect((stack, 0xffffffffffffff4c, 2), (const, 0x7e, 4)) | (stack, 0xffffffffffffff4c, 2) | (stack, 0xffffffffffffff4c, 2), (const, 0x7e, 4) | inferred |
| 14 | 0x6cd0bc | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5000, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4), (const, 0x7e, 4) | inferred |
| 15 | 0x6cd0bc | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5020, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5020, 4), (const, 0x7e, 4) | inferred |
| 16 | 0x6cd0bc | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5040, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5040, 4), (const, 0x7e, 4) | inferred |
| 17 | 0x6cd0bc | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x7e, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x7e, 4) | inferred |
| 18 | 0x6cd0bc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x7e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x7e, 4) | inferred |
| 19 | 0x6cd0bc | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x7e, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x7e, 4) | inferred |
| 20 | 0x6cd0c4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4008, 4) | inferred |
| 21 | 0x6cd0c4 | if ((unique, 0x2400, 1)) goto (ram, 0x6cd318, 1) |  | (ram, 0x6cd318, 1), (unique, 0x2400, 1) | inferred |
| 22 | 0x6cd0e4 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x6cd0e8 | (register, 0x40e0, 4) = copy((const, 0x0, 4)) | (register, 0x40e0, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x6cd0ec | (unique, 0x10000452, 2) = copy((stack, 0xffffffffffffff4c, 2)) | (unique, 0x10000452, 2) | (stack, 0xffffffffffffff4c, 2) | inferred |
| 25 | 0x6cd0f0 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 26 | 0x6cd0f0 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4) | inferred |
| 27 | 0x6cd0f0 | (register, 0x4098, 4) = phi((register, 0x4008, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4008, 4), (register, 0x4098, 4) | inferred |
| 28 | 0x6cd0f0 | (register, 0x40a0, 4) = phi((register, 0x4000, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x4000, 4), (register, 0x40a0, 4) | inferred |
| 29 | 0x6cd0f0 | (stack, 0xffffffffffffef38, 4) = phi((stack, 0xffffffffffffef38, 4), (stack, 0xffffffffffffef38, 4)) | (stack, 0xffffffffffffef38, 4) | (stack, 0xffffffffffffef38, 4), (stack, 0xffffffffffffef38, 4) | inferred |
| 30 | 0x6cd0f0 | (stack, 0xffffffffffffef3c, 4) = phi((stack, 0xffffffffffffef3c, 4), (stack, 0xffffffffffffef3c, 4)) | (stack, 0xffffffffffffef3c, 4) | (stack, 0xffffffffffffef3c, 4), (stack, 0xffffffffffffef3c, 4) | inferred |
| 31 | 0x6cd0f0 | (stack, 0xffffffffffffef40, 4) = phi((stack, 0xffffffffffffef40, 4), (stack, 0xffffffffffffef40, 4)) | (stack, 0xffffffffffffef40, 4) | (stack, 0xffffffffffffef40, 4), (stack, 0xffffffffffffef40, 4) | inferred |
| 32 | 0x6cd0f0 | (stack, 0xffffffffffffff4c, 2) = phi((stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)) | (stack, 0xffffffffffffff4c, 2) | (stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2) | inferred |
| 33 | 0x6cd0f0 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 34 | 0x6cd0f0 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 35 | 0x6cd0f0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 36 | 0x6cd0f0 | (register, 0x4040, 2) = phi((unique, 0x10000452, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x10000452, 2), (register, 0x4040, 2) | inferred |
| 37 | 0x6cd0f0 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 38 | 0x6cd0f0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 39 | 0x6cd0f0 | (ram, 0xd90add, 1) = phi((ram, 0xd90add, 1), (ram, 0xd90add, 1)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (ram, 0xd90add, 1) | inferred |
| 40 | 0x6cd0f8 | (unique, 0x22f00, 4) = (register, 0x40e0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40e0, 4), (const, 0x1, 4) | exact |
| 41 | 0x6cd0fc | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (register, 0x4040, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (register, 0x4040, 2) | inferred |
| 42 | 0x6cd0fc | if ((unique, 0x2400, 1)) goto (ram, 0x6cd304, 1) |  | (ram, 0x6cd304, 1), (unique, 0x2400, 1) | inferred |
| 43 | 0x6cd0fc | (unique, 0x10000454, 2) = copy((register, 0x4040, 2)) | (unique, 0x10000454, 2) | (register, 0x4040, 2) | inferred |
| 44 | 0x6cd100 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 45 | 0x6cd104 | (unique, 0x31500, 1) = int_equal((register, 0x4098, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 46 | 0x6cd104 | if ((unique, 0x31500, 1)) goto (ram, 0x6cd31c, 1) |  | (ram, 0x6cd31c, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x6cd104 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 48 | 0x6cd104 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 49 | 0x6cd104 | (register, 0x40e0, 4) = phi((unique, 0x22f00, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (unique, 0x22f00, 4), (register, 0x40e0, 4) | inferred |
| 50 | 0x6cd104 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4) | inferred |
| 51 | 0x6cd104 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 52 | 0x6cd104 | (stack, 0xffffffffffffef38, 4) = phi((stack, 0xffffffffffffef38, 4), (stack, 0xffffffffffffef38, 4)) | (stack, 0xffffffffffffef38, 4) | (stack, 0xffffffffffffef38, 4), (stack, 0xffffffffffffef38, 4) | inferred |
| 53 | 0x6cd104 | (stack, 0xffffffffffffef3c, 4) = phi((stack, 0xffffffffffffef3c, 4), (stack, 0xffffffffffffef3c, 4)) | (stack, 0xffffffffffffef3c, 4) | (stack, 0xffffffffffffef3c, 4), (stack, 0xffffffffffffef3c, 4) | inferred |
| 54 | 0x6cd104 | (stack, 0xffffffffffffef40, 4) = phi((stack, 0xffffffffffffef40, 4), (stack, 0xffffffffffffef40, 4)) | (stack, 0xffffffffffffef40, 4) | (stack, 0xffffffffffffef40, 4), (stack, 0xffffffffffffef40, 4) | inferred |
| 55 | 0x6cd104 | (stack, 0xffffffffffffff4c, 2) = phi((stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)) | (stack, 0xffffffffffffff4c, 2) | (stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2) | inferred |
| 56 | 0x6cd104 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 57 | 0x6cd104 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 58 | 0x6cd104 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 59 | 0x6cd104 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 60 | 0x6cd104 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 61 | 0x6cd104 | (ram, 0xd90add, 1) = phi((ram, 0xd90add, 1), (ram, 0xd90add, 1)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (ram, 0xd90add, 1) | inferred |
| 62 | 0x6cd108 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 63 | 0x6cd108 | (unique, 0x100001f5, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffef48, 8)) | (unique, 0x100001f5, 8) | (register, 0x8, 8), (const, 0xffffffffffffef48, 8) | inferred |
| 64 | 0x6cd108 | (unique, 0xe300, 8) = ptradd((unique, 0x100001f5, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001f5, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 65 | 0x6cd10c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x6cd10c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 67 | 0x6cd110 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6cd110 | if ((unique, 0x31600, 1)) goto (ram, 0x6cd2f0, 1) |  | (ram, 0x6cd2f0, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x6cd118 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x6cd118 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4b, 8) | inferred |
| 71 | 0x6cd11c | (register, 0x108, 1) = int_equal((ram, 0xcc2418, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (register, 0x4048, 4) | inferred |
| 72 | 0x6cd11c | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 73 | 0x6cd120 | if ((register, 0x108, 1)) goto (ram, 0x6cd2f0, 1) |  | (ram, 0x6cd2f0, 1), (register, 0x108, 1) | inferred |
| 74 | 0x6cd12c | (register, 0x4000, 8) = (ram, 0x326390, 8)((register, 0x4000, 8), (const, 0x3, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x326390, 8), (register, 0x4000, 8), (const, 0x3, 4), (const,... | inferred |
| 75 | 0x6cd12c | (stack, 0xffffffffffffef38, 4) = indirect((stack, 0xffffffffffffef38, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffef38, 4) | (stack, 0xffffffffffffef38, 4), (const, 0xe0, 4) | inferred |
| 76 | 0x6cd12c | (stack, 0xffffffffffffef3c, 4) = indirect((stack, 0xffffffffffffef3c, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffef3c, 4) | (stack, 0xffffffffffffef3c, 4), (const, 0xe0, 4) | inferred |
| 77 | 0x6cd12c | (stack, 0xffffffffffffef40, 4) = indirect((stack, 0xffffffffffffef40, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffef40, 4) | (stack, 0xffffffffffffef40, 4), (const, 0xe0, 4) | inferred |
| 78 | 0x6cd12c | (stack, 0xffffffffffffff4c, 2) = indirect((stack, 0xffffffffffffff4c, 2), (const, 0xe0, 4)) | (stack, 0xffffffffffffff4c, 2) | (stack, 0xffffffffffffff4c, 2), (const, 0xe0, 4) | inferred |
| 79 | 0x6cd12c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xe0, 4) | inferred |
| 80 | 0x6cd12c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xe0, 4) | inferred |
| 81 | 0x6cd12c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xe0, 4) | inferred |
| 82 | 0x6cd12c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0xe0, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0xe0, 4) | inferred |
| 83 | 0x6cd12c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xe0, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xe0, 4) | inferred |
| 84 | 0x6cd12c | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0xe0, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0xe0, 4) | inferred |
| 85 | 0x6cd134 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6cd134 | if ((unique, 0x31600, 1)) goto (ram, 0x6cd2f0, 1) |  | (ram, 0x6cd2f0, 1), (unique, 0x31600, 1) | inferred |
| 87 | 0x6cd138 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 88 | 0x6cd138 | (unique, 0x10000215, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000215, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 89 | 0x6cd138 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000458, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000458, 8), (const, 0x24, 8) | inferred |
| 90 | 0x6cd138 | (unique, 0x10000458, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x0, 4)) | (unique, 0x10000458, 8) | (unique, 0x10000215, 8), (const, 0x0, 4) | inferred |
| 91 | 0x6cd140 | (unique, 0x1d00, 1) = int_less((const, 0x8, 1), (unique, 0x4a100, 1)) | (unique, 0x1d00, 1) | (const, 0x8, 1), (unique, 0x4a100, 1) | inferred |
| 92 | 0x6cd140 | if ((unique, 0x1d00, 1)) goto (ram, 0x6cd16c, 1) |  | (ram, 0x6cd16c, 1), (unique, 0x1d00, 1) | inferred |
| 93 | 0x6cd144 | (unique, 0x4ee00, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 94 | 0x6cd144 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 95 | 0x6cd144 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 96 | 0x6cd144 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 97 | 0x6cd14c | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x107, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x107, 4) | inferred |
| 98 | 0x6cd150 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 99 | 0x6cd150 | if ((unique, 0x31500, 1)) goto (ram, 0x6cd16c, 1) |  | (ram, 0x6cd16c, 1), (unique, 0x31500, 1) | inferred |
| 100 | 0x6cd160 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x9, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x9, 4) | exact |
| 101 | 0x6cd160 | (register, 0x4040, 4) = int_zext((ram, 0xcbbc1a, 1)) | (register, 0x4040, 4) | (ram, 0xcbbc1a, 1) | inferred |
| 102 | 0x6cd168 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xb, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xb, 4) | inferred |
| 103 | 0x6cd168 | if ((unique, 0x1d00, 1)) goto (ram, 0x6cd2f0, 1) |  | (ram, 0x6cd2f0, 1), (unique, 0x1d00, 1) | inferred |
| 104 | 0x6cd16c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 105 | 0x6cd16c | (unique, 0x10000225, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000225, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 106 | 0x6cd16c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000460, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000460, 8), (const, 0x27, 8) | inferred |
| 107 | 0x6cd16c | (unique, 0x10000460, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x0, 4)) | (unique, 0x10000460, 8) | (unique, 0x10000225, 8), (const, 0x0, 4) | inferred |
| 108 | 0x6cd170 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000135, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000135, 1), (const, 0x0, 1) | inferred |
| 109 | 0x6cd170 | if ((unique, 0x30c00, 1)) goto (ram, 0x6cd29c, 1) |  | (ram, 0x6cd29c, 1), (unique, 0x30c00, 1) | inferred |
| 110 | 0x6cd170 | (unique, 0x10000135, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000135, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 111 | 0x6cd174 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 112 | 0x6cd174 | (unique, 0x1000023d, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffef48, 8)) | (unique, 0x1000023d, 8) | (register, 0x8, 8), (const, 0xffffffffffffef48, 8) | inferred |
| 113 | 0x6cd174 | (unique, 0xe300, 8) = ptradd((unique, 0x1000023d, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000023d, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 114 | 0x6cd178 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x6cd178 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 116 | 0x6cd178 | (unique, 0x1000024d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6cd178 | (unique, 0x10000338, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (unique, 0x1000024d, 8), (const, 0x0, 8) | inferred |
| 118 | 0x6cd178 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000338, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000338, 8), (const, 0x8, 8) | inferred |
| 119 | 0x6cd180 | (unique, 0x100003fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6cd180 | (unique, 0x10000402, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x0, 8)) | (unique, 0x10000402, 8) | (unique, 0x100003fa, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6cd180 | (unique, 0x1000040a, 8) = ptrsub((unique, 0x10000402, 8), (const, 0x0, 8)) | (unique, 0x1000040a, 8) | (unique, 0x10000402, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6cd180 | (unique, 0x10000412, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000412, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x6cd180 | (unique, 0x1000041a, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x0, 8)) | (unique, 0x1000041a, 8) | (unique, 0x10000412, 8), (const, 0x0, 8) | inferred |
| 124 | 0x6cd180 | (unique, 0x10000422, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x4, 8)) | (unique, 0x10000422, 8) | (unique, 0x1000041a, 8), (const, 0x4, 8) | inferred |
| 125 | 0x6cd180 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000040a, 8) | exact |
| 126 | 0x6cd180 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000422, 8) | exact |
| 127 | 0x6cd188 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x6cd188 | (unique, 0x10000378, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 129 | 0x6cd188 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000378, 8), (const, 0x18, 8) | inferred |
| 130 | 0x6cd18c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x6cd18c | if ((unique, 0x31400, 1)) goto (ram, 0x6cd1a8, 1) |  | (ram, 0x6cd1a8, 1), (unique, 0x31400, 1) | inferred |
| 132 | 0x6cd18c | (unique, 0x10000446, 4) = copy((unique, 0x10000471, 4)) | (unique, 0x10000446, 4) | (unique, 0x10000471, 4) | inferred |
| 133 | 0x6cd18c | (unique, 0x1000044e, 4) = copy((unique, 0x10000475, 4)) | (unique, 0x1000044e, 4) | (unique, 0x10000475, 4) | inferred |
| 134 | 0x6cd18c | (unique, 0x10000471, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000471, 4) | (register, 0x4040, 4) | inferred |
| 135 | 0x6cd18c | (unique, 0x10000475, 4) = cast((register, 0x4044, 4)) | (unique, 0x10000475, 4) | (register, 0x4044, 4) | inferred |
| 136 | 0x6cd194 | (ram, 0x325610, 8)((unique, 0x10000479, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000479, 8) | inferred |
| 137 | 0x6cd194 | (stack, 0xffffffffffffef38, 4) = indirect((unique, 0x10000446, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffef38, 4) | (unique, 0x10000446, 4), (const, 0x12e, 4) | inferred |
| 138 | 0x6cd194 | (stack, 0xffffffffffffef3c, 4) = indirect((unique, 0x1000044e, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffef3c, 4) | (unique, 0x1000044e, 4), (const, 0x12e, 4) | inferred |
| 139 | 0x6cd194 | (stack, 0xffffffffffffef40, 4) = indirect((unique, 0x48f00, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffef40, 4) | (unique, 0x48f00, 4), (const, 0x12e, 4) | inferred |
| 140 | 0x6cd194 | (stack, 0xffffffffffffff4c, 2) = indirect((stack, 0xffffffffffffff4c, 2), (const, 0x12e, 4)) | (stack, 0xffffffffffffff4c, 2) | (stack, 0xffffffffffffff4c, 2), (const, 0x12e, 4) | inferred |
| 141 | 0x6cd194 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x12e, 4) | inferred |
| 142 | 0x6cd194 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x12e, 4) | inferred |
| 143 | 0x6cd194 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x12e, 4) | inferred |
| 144 | 0x6cd194 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x12e, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x12e, 4) | inferred |
| 145 | 0x6cd194 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x12e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x12e, 4) | inferred |
| 146 | 0x6cd194 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x12e, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x12e, 4) | inferred |
| 147 | 0x6cd194 | (unique, 0x10000479, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 4)) | (unique, 0x10000479, 8) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 148 | 0x6cd198 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 149 | 0x6cd198 | (unique, 0x10000388, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 150 | 0x6cd198 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000388, 8), (const, 0x18, 8) | inferred |
| 151 | 0x6cd19c | (unique, 0x10000398, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000398, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 152 | 0x6cd19c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000398, 8), (const, 0x8, 8) | inferred |
| 153 | 0x6cd1a0 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 154 | 0x6cd1a0 | (stack, 0xffffffffffffef38, 4) = indirect((stack, 0xffffffffffffef38, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffef38, 4) | (stack, 0xffffffffffffef38, 4), (const, 0x139, 4) | inferred |
| 155 | 0x6cd1a0 | (stack, 0xffffffffffffef3c, 4) = indirect((stack, 0xffffffffffffef3c, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffef3c, 4) | (stack, 0xffffffffffffef3c, 4), (const, 0x139, 4) | inferred |
| 156 | 0x6cd1a0 | (stack, 0xffffffffffffef40, 4) = indirect((stack, 0xffffffffffffef40, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffef40, 4) | (stack, 0xffffffffffffef40, 4), (const, 0x139, 4) | inferred |
| 157 | 0x6cd1a0 | (stack, 0xffffffffffffff4c, 2) = indirect((stack, 0xffffffffffffff4c, 2), (const, 0x139, 4)) | (stack, 0xffffffffffffff4c, 2) | (stack, 0xffffffffffffff4c, 2), (const, 0x139, 4) | inferred |
| 158 | 0x6cd1a0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x139, 4) | inferred |
| 159 | 0x6cd1a0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x139, 4) | inferred |
| 160 | 0x6cd1a0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x139, 4) | inferred |
| 161 | 0x6cd1a0 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x139, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x139, 4) | inferred |
| 162 | 0x6cd1a0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x139, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x139, 4) | inferred |
| 163 | 0x6cd1a0 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x139, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x139, 4) | inferred |
| 164 | 0x6cd1a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 165 | 0x6cd1a4 | (unique, 0x100003a8, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100003a8, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 166 | 0x6cd1a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a8, 8), (const, 0x18, 8) | inferred |
| 167 | 0x6cd1a8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 168 | 0x6cd1a8 | (stack, 0xffffffffffffef38, 4) = phi((unique, 0x10000446, 4), (stack, 0xffffffffffffef38, 4)) | (stack, 0xffffffffffffef38, 4) | (unique, 0x10000446, 4), (stack, 0xffffffffffffef38, 4) | inferred |
| 169 | 0x6cd1a8 | (stack, 0xffffffffffffef3c, 4) = phi((unique, 0x1000044e, 4), (stack, 0xffffffffffffef3c, 4)) | (stack, 0xffffffffffffef3c, 4) | (unique, 0x1000044e, 4), (stack, 0xffffffffffffef3c, 4) | inferred |
| 170 | 0x6cd1a8 | (stack, 0xffffffffffffef40, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffef40, 4)) | (stack, 0xffffffffffffef40, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffef40, 4) | inferred |
| 171 | 0x6cd1a8 | (stack, 0xffffffffffffff4c, 2) = phi((stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)) | (stack, 0xffffffffffffff4c, 2) | (stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2) | inferred |
| 172 | 0x6cd1a8 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 173 | 0x6cd1a8 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 174 | 0x6cd1a8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 175 | 0x6cd1a8 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 176 | 0x6cd1a8 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 177 | 0x6cd1a8 | (ram, 0xd90add, 1) = phi((ram, 0xd90add, 1), (ram, 0xd90add, 1)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (ram, 0xd90add, 1) | inferred |
| 178 | 0x6cd1a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffef38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffef38, 8) | inferred |
| 179 | 0x6cd1ac | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 180 | 0x6cd1ac | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 181 | 0x6cd1ac | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 182 | 0x6cd1ac | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 183 | 0x6cd1ac | (stack, 0xffffffffffffef38, 4) = indirect((stack, 0xffffffffffffef38, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffef38, 4) | (stack, 0xffffffffffffef38, 4), (const, 0x144, 4) | inferred |
| 184 | 0x6cd1ac | (stack, 0xffffffffffffef3c, 4) = indirect((stack, 0xffffffffffffef3c, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffef3c, 4) | (stack, 0xffffffffffffef3c, 4), (const, 0x144, 4) | inferred |
| 185 | 0x6cd1ac | (stack, 0xffffffffffffef40, 4) = indirect((stack, 0xffffffffffffef40, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffef40, 4) | (stack, 0xffffffffffffef40, 4), (const, 0x144, 4) | inferred |
| 186 | 0x6cd1ac | (stack, 0xffffffffffffff4c, 2) = indirect((stack, 0xffffffffffffff4c, 2), (const, 0x144, 4)) | (stack, 0xffffffffffffff4c, 2) | (stack, 0xffffffffffffff4c, 2), (const, 0x144, 4) | inferred |
| 187 | 0x6cd1ac | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x144, 4) | inferred |
| 188 | 0x6cd1ac | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x144, 4) | inferred |
| 189 | 0x6cd1ac | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x144, 4) | inferred |
| 190 | 0x6cd1ac | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x144, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x144, 4) | inferred |
| 191 | 0x6cd1ac | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x144, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x144, 4) | inferred |
| 192 | 0x6cd1ac | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x144, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x144, 4) | inferred |
| 193 | 0x6cd1c0 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff50, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff50, 4), (register, 0x5000, 4) | inferred |
| 194 | 0x6cd1c8 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffff54, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff54, 4), (register, 0x5020, 4) | inferred |
| 195 | 0x6cd1cc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 196 | 0x6cd1d4 | (register, 0x5040, 4) = float_sub((stack, 0xffffffffffffff58, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff58, 4), (register, 0x5040, 4) | inferred |
| 197 | 0x6cd1d8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 198 | 0x6cd1d8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 199 | 0x6cd1dc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 200 | 0x6cd1dc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 201 | 0x6cd1e0 | (register, 0x51e0, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x51e0, 4) | (register, 0x5000, 4) | inferred |
| 202 | 0x6cd1e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffef38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffef38, 8) | inferred |
| 203 | 0x6cd1ec | (register, 0x4000, 1) = (ram, 0x326280, 8)((unique, 0x100001ad, 8), (unique, 0x23700, 8), (const, 0x40000000, 4)) | (register, 0x4000, 1) | (ram, 0x326280, 8), (unique, 0x100001ad, 8), (unique, 0x23700, 8), ... | inferred |
| 204 | 0x6cd1ec | (stack, 0xffffffffffffef38, 4) = indirect((register, 0x5000, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffef38, 4) | (register, 0x5000, 4), (const, 0x188, 4) | inferred |
| 205 | 0x6cd1ec | (stack, 0xffffffffffffef3c, 4) = indirect((register, 0x5020, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffef3c, 4) | (register, 0x5020, 4), (const, 0x188, 4) | inferred |
| 206 | 0x6cd1ec | (stack, 0xffffffffffffef40, 4) = indirect((register, 0x5040, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffef40, 4) | (register, 0x5040, 4), (const, 0x188, 4) | inferred |
| 207 | 0x6cd1ec | (stack, 0xffffffffffffff4c, 2) = indirect((stack, 0xffffffffffffff4c, 2), (const, 0x188, 4)) | (stack, 0xffffffffffffff4c, 2) | (stack, 0xffffffffffffff4c, 2), (const, 0x188, 4) | inferred |
| 208 | 0x6cd1ec | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x188, 4) | inferred |
| 209 | 0x6cd1ec | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x188, 4) | inferred |
| 210 | 0x6cd1ec | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x188, 4) | inferred |
| 211 | 0x6cd1ec | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x188, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x188, 4) | inferred |
| 212 | 0x6cd1ec | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x188, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x188, 4) | inferred |
| 213 | 0x6cd1ec | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x188, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x188, 4) | inferred |
| 214 | 0x6cd1ec | (unique, 0x100001ad, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001ad, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 215 | 0x6cd1f4 | if ((unique, 0x10000173, 1)) goto (ram, 0x6cd1f8, 1) |  | (ram, 0x6cd1f8, 1), (unique, 0x10000173, 1) | inferred |
| 216 | 0x6cd1f4 | (unique, 0x10000173, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000173, 1) | (register, 0x4000, 1) | inferred |
| 217 | 0x6cd1f4 | (unique, 0x10000436, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000436, 4) | (register, 0x5080, 4) | inferred |
| 218 | 0x6cd1f4 | (unique, 0x1000043e, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000043e, 4) | (register, 0x5060, 4) | inferred |
| 219 | 0x6cd1f8 | (unique, 0x10000432, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000432, 4) | (register, 0x50c0, 4) | inferred |
| 220 | 0x6cd1f8 | (unique, 0x1000043a, 4) = copy((register, 0x50a0, 4)) | (unique, 0x1000043a, 4) | (register, 0x50a0, 4) | inferred |
| 221 | 0x6cd1fc | (register, 0x5000, 4) = phi((unique, 0x10000436, 4), (unique, 0x10000432, 4)) | (register, 0x5000, 4) | (unique, 0x10000436, 4), (unique, 0x10000432, 4) | inferred |
| 222 | 0x6cd1fc | (unique, 0x1000014b, 4) = phi((unique, 0x1000043e, 4), (unique, 0x1000043a, 4)) | (unique, 0x1000014b, 4) | (unique, 0x1000043e, 4), (unique, 0x1000043a, 4) | inferred |
| 223 | 0x6cd200 | (unique, 0x2b00, 1) = float_less((unique, 0x1000014b, 4), (register, 0x51e0, 4)) | (unique, 0x2b00, 1) | (unique, 0x1000014b, 4), (register, 0x51e0, 4) | inferred |
| 224 | 0x6cd200 | if ((unique, 0x2b00, 1)) goto (ram, 0x6cd2f0, 1) |  | (ram, 0x6cd2f0, 1), (unique, 0x2b00, 1) | inferred |
| 225 | 0x6cd204 | (register, 0x100, 1) = float_less((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 226 | 0x6cd208 | if ((register, 0x100, 1)) goto (ram, 0x6cd2f0, 1) |  | (ram, 0x6cd2f0, 1), (register, 0x100, 1) | inferred |
| 227 | 0x6cd218 | (unique, 0x31500, 1) = int_equal((ram, 0xd90add, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd90add, 1), (const, 0x0, 1) | inferred |
| 228 | 0x6cd218 | if ((unique, 0x31500, 1)) goto (ram, 0x6cd2bc, 1) |  | (ram, 0x6cd2bc, 1), (unique, 0x31500, 1) | inferred |
| 229 | 0x6cd21c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 230 | 0x6cd21c | (stack, 0xffffffffffffef38, 4) = indirect((stack, 0xffffffffffffef38, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffef38, 4) | (stack, 0xffffffffffffef38, 4), (const, 0x1d0, 4) | inferred |
| 231 | 0x6cd21c | (stack, 0xffffffffffffef3c, 4) = indirect((stack, 0xffffffffffffef3c, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffef3c, 4) | (stack, 0xffffffffffffef3c, 4), (const, 0x1d0, 4) | inferred |
| 232 | 0x6cd21c | (stack, 0xffffffffffffef40, 4) = indirect((stack, 0xffffffffffffef40, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffef40, 4) | (stack, 0xffffffffffffef40, 4), (const, 0x1d0, 4) | inferred |
| 233 | 0x6cd21c | (stack, 0xffffffffffffff4c, 2) = indirect((stack, 0xffffffffffffff4c, 2), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff4c, 2) | (stack, 0xffffffffffffff4c, 2), (const, 0x1d0, 4) | inferred |
| 234 | 0x6cd21c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1d0, 4) | inferred |
| 235 | 0x6cd21c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1d0, 4) | inferred |
| 236 | 0x6cd21c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1d0, 4) | inferred |
| 237 | 0x6cd21c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x1d0, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x1d0, 4) | inferred |
| 238 | 0x6cd21c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1d0, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1d0, 4) | inferred |
| 239 | 0x6cd21c | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x1d0, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x1d0, 4) | inferred |
| 240 | 0x6cd220 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 241 | 0x6cd224 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 242 | 0x6cd228 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 243 | 0x6cd22c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 244 | 0x6cd230 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 245 | 0x6cd238 | (unique, 0x2800, 1) = int_sless((const, 0x46, 4), (register, 0x4040, 4)) | (unique, 0x2800, 1) | (const, 0x46, 4), (register, 0x4040, 4) | inferred |
| 246 | 0x6cd238 | if ((unique, 0x2800, 1)) goto (ram, 0x6cd2bc, 1) |  | (ram, 0x6cd2bc, 1), (unique, 0x2800, 1) | inferred |
| 247 | 0x6cd23c | (register, 0x4000, 4) = (ram, 0x32f550, 8)() | (register, 0x4000, 4) | (ram, 0x32f550, 8) | inferred |
| 248 | 0x6cd23c | (stack, 0xffffffffffffef38, 4) = indirect((stack, 0xffffffffffffef38, 4), (const, 0x1f3, 4)) | (stack, 0xffffffffffffef38, 4) | (stack, 0xffffffffffffef38, 4), (const, 0x1f3, 4) | inferred |
| 249 | 0x6cd23c | (stack, 0xffffffffffffef3c, 4) = indirect((stack, 0xffffffffffffef3c, 4), (const, 0x1f3, 4)) | (stack, 0xffffffffffffef3c, 4) | (stack, 0xffffffffffffef3c, 4), (const, 0x1f3, 4) | inferred |
| 250 | 0x6cd23c | (stack, 0xffffffffffffef40, 4) = indirect((stack, 0xffffffffffffef40, 4), (const, 0x1f3, 4)) | (stack, 0xffffffffffffef40, 4) | (stack, 0xffffffffffffef40, 4), (const, 0x1f3, 4) | inferred |
| 251 | 0x6cd23c | (stack, 0xffffffffffffff4c, 2) = indirect((stack, 0xffffffffffffff4c, 2), (const, 0x1f3, 4)) | (stack, 0xffffffffffffff4c, 2) | (stack, 0xffffffffffffff4c, 2), (const, 0x1f3, 4) | inferred |
| 252 | 0x6cd23c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1f3, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1f3, 4) | inferred |
| 253 | 0x6cd23c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1f3, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1f3, 4) | inferred |
| 254 | 0x6cd23c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1f3, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1f3, 4) | inferred |
| 255 | 0x6cd23c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x1f3, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x1f3, 4) | inferred |
| 256 | 0x6cd23c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1f3, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1f3, 4) | inferred |
| 257 | 0x6cd23c | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x1f3, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x1f3, 4) | inferred |
| 258 | 0x6cd240 | (unique, 0x10000295, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000295, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 259 | 0x6cd240 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x10000481, 8), (const, 0x28, 8) | inferred |
| 260 | 0x6cd240 | (unique, 0x10000481, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x0, 4)) | (unique, 0x10000481, 8) | (unique, 0x10000295, 8), (const, 0x0, 4) | inferred |
| 261 | 0x6cd244 | (register, 0x4000, 1) = (ram, 0x6cf4dc, 8)((register, 0x4000, 4), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x6cf4dc, 8), (register, 0x4000, 4), (unique, 0x23700, 8) | inferred |
| 262 | 0x6cd244 | (stack, 0xffffffffffffef38, 4) = indirect((stack, 0xffffffffffffef38, 4), (const, 0x1fc, 4)) | (stack, 0xffffffffffffef38, 4) | (stack, 0xffffffffffffef38, 4), (const, 0x1fc, 4) | inferred |
| 263 | 0x6cd244 | (stack, 0xffffffffffffef3c, 4) = indirect((stack, 0xffffffffffffef3c, 4), (const, 0x1fc, 4)) | (stack, 0xffffffffffffef3c, 4) | (stack, 0xffffffffffffef3c, 4), (const, 0x1fc, 4) | inferred |
| 264 | 0x6cd244 | (stack, 0xffffffffffffef40, 4) = indirect((stack, 0xffffffffffffef40, 4), (const, 0x1fc, 4)) | (stack, 0xffffffffffffef40, 4) | (stack, 0xffffffffffffef40, 4), (const, 0x1fc, 4) | inferred |
| 265 | 0x6cd244 | (stack, 0xffffffffffffff4c, 2) = indirect((stack, 0xffffffffffffff4c, 2), (const, 0x1fc, 4)) | (stack, 0xffffffffffffff4c, 2) | (stack, 0xffffffffffffff4c, 2), (const, 0x1fc, 4) | inferred |
| 266 | 0x6cd244 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1fc, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1fc, 4) | inferred |
| 267 | 0x6cd244 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1fc, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1fc, 4) | inferred |
| 268 | 0x6cd244 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1fc, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1fc, 4) | inferred |
| 269 | 0x6cd244 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x1fc, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x1fc, 4) | inferred |
| 270 | 0x6cd244 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1fc, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1fc, 4) | inferred |
| 271 | 0x6cd244 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x1fc, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x1fc, 4) | inferred |
| 272 | 0x6cd248 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 273 | 0x6cd248 | if ((unique, 0x30c00, 1)) goto (ram, 0x6cd2bc, 1) |  | (ram, 0x6cd2bc, 1), (unique, 0x30c00, 1) | inferred |
| 274 | 0x6cd24c | (register, 0x40a0, 4) = copy((const, 0x1, 4)) | (register, 0x40a0, 4) | (const, 0x1, 4) | inferred |
| 275 | 0x6cd250 | (register, 0x4000, 4) = (ram, 0x32f550, 8)() | (register, 0x4000, 4) | (ram, 0x32f550, 8) | inferred |
| 276 | 0x6cd250 | (stack, 0xffffffffffffef38, 4) = indirect((stack, 0xffffffffffffef38, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffef38, 4) | (stack, 0xffffffffffffef38, 4), (const, 0x204, 4) | inferred |
| 277 | 0x6cd250 | (stack, 0xffffffffffffef3c, 4) = indirect((stack, 0xffffffffffffef3c, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffef3c, 4) | (stack, 0xffffffffffffef3c, 4), (const, 0x204, 4) | inferred |
| 278 | 0x6cd250 | (stack, 0xffffffffffffef40, 4) = indirect((stack, 0xffffffffffffef40, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffef40, 4) | (stack, 0xffffffffffffef40, 4), (const, 0x204, 4) | inferred |
| 279 | 0x6cd250 | (stack, 0xffffffffffffff4c, 2) = indirect((stack, 0xffffffffffffff4c, 2), (const, 0x204, 4)) | (stack, 0xffffffffffffff4c, 2) | (stack, 0xffffffffffffff4c, 2), (const, 0x204, 4) | inferred |
| 280 | 0x6cd250 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x204, 4) | inferred |
| 281 | 0x6cd250 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x204, 4) | inferred |
| 282 | 0x6cd250 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x204, 4) | inferred |
| 283 | 0x6cd250 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x204, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x204, 4) | inferred |
| 284 | 0x6cd250 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x204, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x204, 4) | inferred |
| 285 | 0x6cd250 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x204, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x204, 4) | inferred |
| 286 | 0x6cd25c | (register, 0x108, 1) = int_notequal((unique, 0x10000181, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (unique, 0x10000181, 4), (const, 0x7, 4) | inferred |
| 287 | 0x6cd260 | if ((register, 0x108, 1)) goto (ram, 0x6cd2f0, 1) |  | (ram, 0x6cd2f0, 1), (register, 0x108, 1) | inferred |
| 288 | 0x6cd268 | (unique, 0x1000014f, 8) = piece((unique, 0x10000153, 4), (unique, 0x1000014f, 4)) | (unique, 0x1000014f, 8) | (unique, 0x10000153, 4), (unique, 0x1000014f, 4) | inferred |
| 289 | 0x6cd268 | (unique, 0x1000014f, 12) = piece((unique, 0x10000157, 4), (unique, 0x1000014f, 8)) | (unique, 0x1000014f, 12) | (unique, 0x10000157, 4), (unique, 0x1000014f, 8) | inferred |
| 290 | 0x6cd268 | (unique, 0x10000157, 4) = copy((unique, 0x1000019a, 4)) | (unique, 0x10000157, 4) | (unique, 0x1000019a, 4) | inferred |
| 291 | 0x6cd268 | (unique, 0x10000153, 4) = copy((unique, 0x10000196, 4)) | (unique, 0x10000153, 4) | (unique, 0x10000196, 4) | inferred |
| 292 | 0x6cd268 | (unique, 0x1000014f, 4) = copy((unique, 0x10000192, 4)) | (unique, 0x1000014f, 4) | (unique, 0x10000192, 4) | inferred |
| 293 | 0x6cd26c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 294 | 0x6cd26c | (unique, 0x100002ad, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffef48, 8)) | (unique, 0x100002ad, 8) | (register, 0x8, 8), (const, 0xffffffffffffef48, 8) | inferred |
| 295 | 0x6cd26c | (unique, 0xe300, 8) = ptradd((unique, 0x100002ad, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002ad, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 296 | 0x6cd278 | (register, 0x4000, 1) = (ram, 0x6d0d4c, 8)((unique, 0x10000181, 4), (register, 0x4000, 8), (unique, 0x1000014f, 12), (register, 0x4010, 8), (unique, 0x10000185, 4)) | (register, 0x4000, 1) | (ram, 0x6d0d4c, 8), (unique, 0x10000181, 4), (register, 0x4000, 8),... | inferred |
| 297 | 0x6cd278 | (stack, 0xffffffffffffef38, 4) = indirect((unique, 0x10000192, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffef38, 4) | (unique, 0x10000192, 4), (const, 0x236, 4) | inferred |
| 298 | 0x6cd278 | (stack, 0xffffffffffffef3c, 4) = indirect((unique, 0x10000196, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffef3c, 4) | (unique, 0x10000196, 4), (const, 0x236, 4) | inferred |
| 299 | 0x6cd278 | (stack, 0xffffffffffffef40, 4) = indirect((unique, 0x1000019a, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffef40, 4) | (unique, 0x1000019a, 4), (const, 0x236, 4) | inferred |
| 300 | 0x6cd278 | (stack, 0xffffffffffffff4c, 2) = indirect((unique, 0x1000019e, 2), (const, 0x236, 4)) | (stack, 0xffffffffffffff4c, 2) | (unique, 0x1000019e, 2), (const, 0x236, 4) | inferred |
| 301 | 0x6cd278 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x100001a0, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x100001a0, 4), (const, 0x236, 4) | inferred |
| 302 | 0x6cd278 | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x100001a4, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x100001a4, 4), (const, 0x236, 4) | inferred |
| 303 | 0x6cd278 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x100001a8, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x100001a8, 4), (const, 0x236, 4) | inferred |
| 304 | 0x6cd278 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x236, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x236, 4) | inferred |
| 305 | 0x6cd278 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x236, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x236, 4) | inferred |
| 306 | 0x6cd278 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x236, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x236, 4) | inferred |
| 307 | 0x6cd280 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 308 | 0x6cd280 | if ((unique, 0x31500, 1)) goto (ram, 0x6cd2f0, 1) |  | (ram, 0x6cd2f0, 1), (unique, 0x31500, 1) | inferred |
| 309 | 0x6cd284 | (register, 0x108, 1) = int_equal((unique, 0x10000185, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x10000185, 4), (const, 0xffffffff, 4) | inferred |
| 310 | 0x6cd288 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 311 | 0x6cd28c | if ((register, 0x108, 1)) goto (ram, 0x6cd31c, 1) |  | (ram, 0x6cd31c, 1), (register, 0x108, 1) | inferred |
| 312 | 0x6cd290 | (register, 0x40e0, 4) = copy((const, 0x0, 4)) | (register, 0x40e0, 4) | (const, 0x0, 4) | inferred |
| 313 | 0x6cd294 | (unique, 0x78c00, 4) = (register, 0x4098, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4098, 4), (const, 0xffffffff, 4) | exact |
| 314 | 0x6cd298 | branch((ram, 0x6cd2f0, 1)) |  | (ram, 0x6cd2f0, 1) | inferred |
| 315 | 0x6cd29c | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 316 | 0x6cd29c | (unique, 0x100002c5, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffef48, 8)) | (unique, 0x100002c5, 8) | (register, 0x8, 8), (const, 0xffffffffffffef48, 8) | inferred |
| 317 | 0x6cd29c | (unique, 0xe300, 8) = ptradd((unique, 0x100002c5, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002c5, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 318 | 0x6cd2a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002dd, 8) | exact |
| 319 | 0x6cd2a0 | (unique, 0x100002dd, 8) = ptrsub((register, 0x40c0, 8), (const, 0x5a, 8)) | (unique, 0x100002dd, 8) | (register, 0x40c0, 8), (const, 0x5a, 8) | inferred |
| 320 | 0x6cd2a4 | (unique, 0x24300, 1) = int_and((unique, 0x10000468, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000468, 1), (const, 0x7, 1) | inferred |
| 321 | 0x6cd2a4 | (unique, 0x10000468, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000468, 1) | (unique, 0x4a100, 1) | inferred |
| 322 | 0x6cd2a8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 323 | 0x6cd2ac | if ((register, 0x108, 1)) goto (ram, 0x6cd2f0, 1) |  | (ram, 0x6cd2f0, 1), (register, 0x108, 1) | inferred |
| 324 | 0x6cd2b0 | (unique, 0x1000042a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000042a, 8) | (const, 0x1b1, 4), (unique, 0x100003c8, 8) | exact |
| 325 | 0x6cd2b0 | (unique, 0x100003c0, 8) = ptradd((register, 0x40c0, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x100003c0, 8) | (register, 0x40c0, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 326 | 0x6cd2b0 | (unique, 0x100003c8, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x20, 8)) | (unique, 0x100003c8, 8) | (unique, 0x100003c0, 8), (const, 0x20, 8) | inferred |
| 327 | 0x6cd2b4 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000013e, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x1000013e, 1), (const, 0x0, 8) | inferred |
| 328 | 0x6cd2b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6cd178, 1) |  | (ram, 0x6cd178, 1), (unique, 0x30c00, 1) | inferred |
| 329 | 0x6cd2b4 | (unique, 0x1000013e, 1) = int_and((unique, 0x10000469, 8), (const, 0x100000000000000, 8)) | (unique, 0x1000013e, 1) | (unique, 0x10000469, 8), (const, 0x100000000000000, 8) | inferred |
| 330 | 0x6cd2b4 | (unique, 0x10000469, 8) = cast((unique, 0x1000042a, 8)) | (unique, 0x10000469, 8) | (unique, 0x1000042a, 8) | inferred |
| 331 | 0x6cd2bc | (stack, 0xffffffffffffef38, 4) = phi((stack, 0xffffffffffffef38, 4), (stack, 0xffffffffffffef38, 4), (stack, 0xffffffffffffef38, 4)) | (stack, 0xffffffffffffef38, 4) | (stack, 0xffffffffffffef38, 4), (stack, 0xffffffffffffef38, 4), (st... | inferred |
| 332 | 0x6cd2bc | (stack, 0xffffffffffffef3c, 4) = phi((stack, 0xffffffffffffef3c, 4), (stack, 0xffffffffffffef3c, 4), (stack, 0xffffffffffffef3c, 4)) | (stack, 0xffffffffffffef3c, 4) | (stack, 0xffffffffffffef3c, 4), (stack, 0xffffffffffffef3c, 4), (st... | inferred |
| 333 | 0x6cd2bc | (stack, 0xffffffffffffef40, 4) = phi((stack, 0xffffffffffffef40, 4), (stack, 0xffffffffffffef40, 4), (stack, 0xffffffffffffef40, 4)) | (stack, 0xffffffffffffef40, 4) | (stack, 0xffffffffffffef40, 4), (stack, 0xffffffffffffef40, 4), (st... | inferred |
| 334 | 0x6cd2bc | (stack, 0xffffffffffffff4c, 2) = phi((stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)) | (stack, 0xffffffffffffff4c, 2) | (stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2), (st... | inferred |
| 335 | 0x6cd2bc | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 336 | 0x6cd2bc | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 337 | 0x6cd2bc | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 338 | 0x6cd2bc | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 339 | 0x6cd2bc | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 340 | 0x6cd2bc | (ram, 0xd90add, 1) = phi((ram, 0xd90add, 1), (ram, 0xd90add, 1), (ram, 0xd90add, 1)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (ram, 0xd90add, 1), (ram, 0xd90add, 1) | inferred |
| 341 | 0x6cd2bc | (unique, 0x10000305, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000305, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 342 | 0x6cd2bc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000489, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x10000489, 8), (const, 0x28, 8) | inferred |
| 343 | 0x6cd2bc | (unique, 0x10000489, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x0, 4)) | (unique, 0x10000489, 8) | (unique, 0x10000305, 8), (const, 0x0, 4) | inferred |
| 344 | 0x6cd2e4 | (register, 0x4000, 4) = (ram, 0x6cf6a8, 8)((const, 0x0, 1), (const, 0x0, 1), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x6cf6a8, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0xfff... | inferred |
| 345 | 0x6cd2e4 | (stack, 0xffffffffffffef38, 4) = indirect((stack, 0xffffffffffffef38, 4), (const, 0x2f7, 4)) | (stack, 0xffffffffffffef38, 4) | (stack, 0xffffffffffffef38, 4), (const, 0x2f7, 4) | inferred |
| 346 | 0x6cd2e4 | (stack, 0xffffffffffffef3c, 4) = indirect((stack, 0xffffffffffffef3c, 4), (const, 0x2f7, 4)) | (stack, 0xffffffffffffef3c, 4) | (stack, 0xffffffffffffef3c, 4), (const, 0x2f7, 4) | inferred |
| 347 | 0x6cd2e4 | (stack, 0xffffffffffffef40, 4) = indirect((stack, 0xffffffffffffef40, 4), (const, 0x2f7, 4)) | (stack, 0xffffffffffffef40, 4) | (stack, 0xffffffffffffef40, 4), (const, 0x2f7, 4) | inferred |
| 348 | 0x6cd2e4 | (stack, 0xffffffffffffff4c, 2) = indirect((stack, 0xffffffffffffff4c, 2), (const, 0x2f7, 4)) | (stack, 0xffffffffffffff4c, 2) | (stack, 0xffffffffffffff4c, 2), (const, 0x2f7, 4) | inferred |
| 349 | 0x6cd2e4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2f7, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2f7, 4) | inferred |
| 350 | 0x6cd2e4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2f7, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2f7, 4) | inferred |
| 351 | 0x6cd2e4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2f7, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2f7, 4) | inferred |
| 352 | 0x6cd2e4 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x2f7, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x2f7, 4) | inferred |
| 353 | 0x6cd2e4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2f7, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2f7, 4) | inferred |
| 354 | 0x6cd2e4 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x2f7, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x2f7, 4) | inferred |
| 355 | 0x6cd2ec | (unique, 0x10000180, 1) = int_sless((const, 0x0, 4), (unique, 0x10000181, 4)) | (unique, 0x10000180, 1) | (const, 0x0, 4), (unique, 0x10000181, 4) | inferred |
| 356 | 0x6cd2ec | if ((unique, 0x10000180, 1)) goto (ram, 0x6cd25c, 1) |  | (ram, 0x6cd25c, 1), (unique, 0x10000180, 1) | inferred |
| 357 | 0x6cd2ec | (unique, 0x10000181, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x10000181, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 358 | 0x6cd2ec | (unique, 0x10000185, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (unique, 0x10000185, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 359 | 0x6cd2ec | (unique, 0x10000192, 4) = phi((stack, 0xffffffffffffef38, 4), (stack, 0xffffffffffffef38, 4)) | (unique, 0x10000192, 4) | (stack, 0xffffffffffffef38, 4), (stack, 0xffffffffffffef38, 4) | inferred |
| 360 | 0x6cd2ec | (unique, 0x10000196, 4) = phi((stack, 0xffffffffffffef3c, 4), (stack, 0xffffffffffffef3c, 4)) | (unique, 0x10000196, 4) | (stack, 0xffffffffffffef3c, 4), (stack, 0xffffffffffffef3c, 4) | inferred |
| 361 | 0x6cd2ec | (unique, 0x1000019a, 4) = phi((stack, 0xffffffffffffef40, 4), (stack, 0xffffffffffffef40, 4)) | (unique, 0x1000019a, 4) | (stack, 0xffffffffffffef40, 4), (stack, 0xffffffffffffef40, 4) | inferred |
| 362 | 0x6cd2ec | (unique, 0x1000019e, 2) = phi((stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)) | (unique, 0x1000019e, 2) | (stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2) | inferred |
| 363 | 0x6cd2ec | (unique, 0x100001a0, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (unique, 0x100001a0, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 364 | 0x6cd2ec | (unique, 0x100001a4, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (unique, 0x100001a4, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 365 | 0x6cd2ec | (unique, 0x100001a8, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (unique, 0x100001a8, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 366 | 0x6cd2ec | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 367 | 0x6cd2ec | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 368 | 0x6cd2ec | (ram, 0xd90add, 1) = phi((ram, 0xd90add, 1), (ram, 0xd90add, 1)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (ram, 0xd90add, 1) | inferred |
| 369 | 0x6cd2f0 | (register, 0x4040, 8) = int_sext((stack, 0xffffffffffffff4c, 2)) | (register, 0x4040, 8) | (stack, 0xffffffffffffff4c, 2) | inferred |
| 370 | 0x6cd2f0 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x22f00, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)... | inferred |
| 371 | 0x6cd2f0 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4)... | inferred |
| 372 | 0x6cd2f0 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), (unique, 0x78c00, 4), (register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4)... | inferred |
| 373 | 0x6cd2f0 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (unique, 0x10000185, 4), (unique, 0x10000185, 4), (unique, 0x10000185, 4), (unique, 0x10000185, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)... | inferred |
| 374 | 0x6cd2f0 | (stack, 0xffffffffffffef38, 4) = phi((stack, 0xffffffffffffef38, 4), (stack, 0xffffffffffffef38, 4), (stack, 0xffffffffffffef38, 4), (stack, 0xffffffffffffef38, 4), (stack, 0xffffffffffffef38, 4), (stack, 0xffffffffffffef38, 4), (unique, 0x10000192, 4), (unique, 0x10000192, 4), (stack, 0xffffffffffffef38, 4), (stack, 0xffffffffffffef38, 4), (stack, 0xffffffffffffef38, 4), (stack, 0xffffffffffffef38, 4)) | (stack, 0xffffffffffffef38, 4) | (stack, 0xffffffffffffef38, 4), (stack, 0xffffffffffffef38, 4), (st... | inferred |
| 375 | 0x6cd2f0 | (stack, 0xffffffffffffef3c, 4) = phi((stack, 0xffffffffffffef3c, 4), (stack, 0xffffffffffffef3c, 4), (stack, 0xffffffffffffef3c, 4), (stack, 0xffffffffffffef3c, 4), (stack, 0xffffffffffffef3c, 4), (stack, 0xffffffffffffef3c, 4), (unique, 0x10000196, 4), (unique, 0x10000196, 4), (stack, 0xffffffffffffef3c, 4), (stack, 0xffffffffffffef3c, 4), (stack, 0xffffffffffffef3c, 4), (stack, 0xffffffffffffef3c, 4)) | (stack, 0xffffffffffffef3c, 4) | (stack, 0xffffffffffffef3c, 4), (stack, 0xffffffffffffef3c, 4), (st... | inferred |
| 376 | 0x6cd2f0 | (stack, 0xffffffffffffef40, 4) = phi((stack, 0xffffffffffffef40, 4), (stack, 0xffffffffffffef40, 4), (stack, 0xffffffffffffef40, 4), (stack, 0xffffffffffffef40, 4), (stack, 0xffffffffffffef40, 4), (stack, 0xffffffffffffef40, 4), (unique, 0x1000019a, 4), (unique, 0x1000019a, 4), (stack, 0xffffffffffffef40, 4), (stack, 0xffffffffffffef40, 4), (stack, 0xffffffffffffef40, 4), (stack, 0xffffffffffffef40, 4)) | (stack, 0xffffffffffffef40, 4) | (stack, 0xffffffffffffef40, 4), (stack, 0xffffffffffffef40, 4), (st... | inferred |
| 377 | 0x6cd2f0 | (stack, 0xffffffffffffff4c, 2) = phi((stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2), (unique, 0x1000019e, 2), (unique, 0x1000019e, 2), (stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)) | (stack, 0xffffffffffffff4c, 2) | (stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2), (st... | inferred |
| 378 | 0x6cd2f0 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (unique, 0x100001a0, 4), (unique, 0x100001a0, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 379 | 0x6cd2f0 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (unique, 0x100001a4, 4), (unique, 0x100001a4, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 380 | 0x6cd2f0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (unique, 0x100001a8, 4), (unique, 0x100001a8, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 381 | 0x6cd2f0 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0... | inferred |
| 382 | 0x6cd2f0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 383 | 0x6cd2f0 | (ram, 0xd90add, 1) = phi((ram, 0xd90add, 1), (ram, 0xd90add, 1), (ram, 0xd90add, 1), (ram, 0xd90add, 1), (ram, 0xd90add, 1), (ram, 0xd90add, 1), (ram, 0xd90add, 1), (ram, 0xd90add, 1), (ram, 0xd90add, 1), (ram, 0xd90add, 1), (ram, 0xd90add, 1), (ram, 0xd90add, 1)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (ram, 0xd90add, 1), (ram, 0xd90add, 1), (ram, 0... | inferred |
| 384 | 0x6cd2f4 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 385 | 0x6cd2fc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 386 | 0x6cd2fc | if ((unique, 0x2400, 1)) goto (ram, 0x6cd104, 1) |  | (ram, 0x6cd104, 1), (unique, 0x2400, 1) | inferred |
| 387 | 0x6cd2fc | (unique, 0x10000456, 2) = copy((stack, 0xffffffffffffff4c, 2)) | (unique, 0x10000456, 2) | (stack, 0xffffffffffffff4c, 2) | inferred |
| 388 | 0x6cd304 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 389 | 0x6cd304 | (register, 0x40e0, 4) = phi((unique, 0x22f00, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (unique, 0x22f00, 4), (register, 0x40e0, 4) | inferred |
| 390 | 0x6cd304 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4) | inferred |
| 391 | 0x6cd304 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 392 | 0x6cd304 | (stack, 0xffffffffffffef38, 4) = phi((stack, 0xffffffffffffef38, 4), (stack, 0xffffffffffffef38, 4)) | (stack, 0xffffffffffffef38, 4) | (stack, 0xffffffffffffef38, 4), (stack, 0xffffffffffffef38, 4) | inferred |
| 393 | 0x6cd304 | (stack, 0xffffffffffffef3c, 4) = phi((stack, 0xffffffffffffef3c, 4), (stack, 0xffffffffffffef3c, 4)) | (stack, 0xffffffffffffef3c, 4) | (stack, 0xffffffffffffef3c, 4), (stack, 0xffffffffffffef3c, 4) | inferred |
| 394 | 0x6cd304 | (stack, 0xffffffffffffef40, 4) = phi((stack, 0xffffffffffffef40, 4), (stack, 0xffffffffffffef40, 4)) | (stack, 0xffffffffffffef40, 4) | (stack, 0xffffffffffffef40, 4), (stack, 0xffffffffffffef40, 4) | inferred |
| 395 | 0x6cd304 | (stack, 0xffffffffffffff4c, 2) = phi((stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)) | (stack, 0xffffffffffffff4c, 2) | (stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2) | inferred |
| 396 | 0x6cd304 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 397 | 0x6cd304 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 398 | 0x6cd304 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 399 | 0x6cd304 | (register, 0x4040, 2) = phi((unique, 0x10000454, 2), (unique, 0x10000456, 2)) | (register, 0x4040, 2) | (unique, 0x10000454, 2), (unique, 0x10000456, 2) | inferred |
| 400 | 0x6cd304 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 401 | 0x6cd304 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 402 | 0x6cd304 | (ram, 0xd90add, 1) = phi((ram, 0xd90add, 1), (ram, 0xd90add, 1)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (ram, 0xd90add, 1) | inferred |
| 403 | 0x6cd308 | (unique, 0x2800, 1) = int_sless((const, 0xb, 4), (register, 0x40e0, 4)) | (unique, 0x2800, 1) | (const, 0xb, 4), (register, 0x40e0, 4) | inferred |
| 404 | 0x6cd308 | if ((unique, 0x2800, 1)) goto (ram, 0x6cd31c, 1) |  | (ram, 0x6cd31c, 1), (unique, 0x2800, 1) | inferred |
| 405 | 0x6cd310 | (unique, 0x2200, 1) = int_sless((register, 0x4098, 4), (const, 0x1, 4)) | (unique, 0x2200, 1) | (register, 0x4098, 4), (const, 0x1, 4) | inferred |
| 406 | 0x6cd310 | if ((unique, 0x2200, 1)) goto (ram, 0x6cd0f0, 1) |  | (ram, 0x6cd0f0, 1), (unique, 0x2200, 1) | inferred |
| 407 | 0x6cd318 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 408 | 0x6cd318 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 409 | 0x6cd318 | (ram, 0xd90add, 1) = phi((ram, 0xd90add, 1), (ram, 0xd90add, 1)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (ram, 0xd90add, 1) | inferred |
| 410 | 0x6cd31c | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 411 | 0x6cd31c | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 412 | 0x6cd31c | (ram, 0xd90add, 1) = copy((ram, 0xd90add, 1)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1) | inferred |
| 413 | 0x6cd350 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 414 | 0x6cd350 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 415 | 0x6cd350 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 416 | 0x6cd350 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 417 | 0x6cd350 | (ram, 0xd90add, 1) = copy((ram, 0xd90add, 1)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1) | inferred |
| 418 | 0x6cd350 | (register, 0x4000, 4) = copy((register, 0x40a8, 4)) | (register, 0x4000, 4) | (register, 0x40a8, 4) | inferred |
| 419 | 0x6cd350 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 420 | 0x6cd350 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 421 | 0x6cd350 | (ram, 0xd90add, 1) = copy((ram, 0xd90add, 1)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1) | inferred |
| 422 | 0x6cd350 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 423 | 0x6cd350 | (register, 0x4000, 4) = copy((register, 0x40a8, 4)) | (register, 0x4000, 4) | (register, 0x40a8, 4) | inferred |
| 424 | 0x6cd350 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 425 | 0x6cd350 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 426 | 0x6cd350 | (ram, 0xd90add, 1) = copy((ram, 0xd90add, 1)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1) | inferred |
| 427 | 0x6cd350 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 428 | 0x6cd350 | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |
| 429 | 0x6cd350 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 430 | 0x6cd350 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 431 | 0x6cd350 | (ram, 0xd90add, 1) = copy((ram, 0xd90add, 1)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1) | inferred |
| 432 | 0x6cd350 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 433 | 0x6cd350 | (register, 0x4000, 4) = copy((register, 0x40a8, 4)) | (register, 0x4000, 4) | (register, 0x40a8, 4) | inferred |
| 434 | 0x6cd350 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 435 | 0x6cd350 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 436 | 0x6cd350 | (ram, 0xd90add, 1) = copy((ram, 0xd90add, 1)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1) | inferred |
| 437 | 0x6cd350 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -4320 | local_10e0 | undefined8 | local | 0 | 0 | 0 |
| -4312 | local_10d8 | undefined1 | local | 0 | 0 | 0 |
| -4296 | local_10c8 | undefined8 | local | 0 | 0 | 0 |
| -4288 | local_10c0 | undefined4 | local | 0 | 0 | 0 |
| -4280 | local_10b8 | undefined8 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined2 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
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

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x6cd028\n0x6cd07c"]
    BB1["Block 1\n0x6cd080\n0x6cd0c4"]
    BB2["Block 2\n0x6cd0c8\n0x6cd0ec"]
    BB3["Block 3\n0x6cd0f0\n0x6cd0fc"]
    BB4["Block 4\n0x6cd100\n0x6cd100"]
    BB5["Block 5\n0x6cd104\n0x6cd104"]
    BB6["Block 6\n0x6cd31c\n0x6cd350"]
    BB7["Block 7\n0x6cd108\n0x6cd110"]
    BB8["Block 8\n0x6cd114\n0x6cd120"]
    BB9["Block 9\n0x6cd124\n0x6cd134"]
    BB10["Block 10\n0x6cd138\n0x6cd140"]
    BB11["Block 11\n0x6cd144\n0x6cd150"]
    BB12["Block 12\n0x6cd154\n0x6cd168"]
    BB13["Block 13\n0x6cd16c\n0x6cd170"]
    BB14["Block 14\n0x6cd29c\n0x6cd2ac"]
    BB15["Block 15\n0x6cd2b0\n0x6cd2b4"]
    BB16["Block 16\n0x6cd174\n0x6cd174"]
    BB17["Block 17\n0x6cd178\n0x6cd18c"]
    BB18["Block 18\n0x6cd190\n0x6cd1a4"]
    BB19["Block 19\n0x6cd1a8\n0x6cd1f4"]
    BB20["Block 20\n0x6cd1f4\n0x6cd1f8"]
    BB21["Block 21\n0x6cd1fc\n0x6cd200"]
    BB22["Block 22\n0x6cd204\n0x6cd208"]
    BB23["Block 23\n0x6cd20c\n0x6cd218"]
    BB24["Block 24\n0x6cd21c\n0x6cd238"]
    BB25["Block 25\n0x6cd23c\n0x6cd248"]
    BB26["Block 26\n0x6cd2bc\n0x6cd2ec"]
    BB27["Block 27\n0x6cd24c\n0x6cd258"]
    BB28["Block 28\n0x6cd2ec\n0x6cd2ec"]
    BB29["Block 29\n0x6cd25c\n0x6cd260"]
    BB30["Block 30\n0x6cd264\n0x6cd280"]
    BB31["Block 31\n0x6cd284\n0x6cd28c"]
    BB32["Block 32\n0x6cd31c\n0x6cd350"]
    BB33["Block 33\n0x6cd290\n0x6cd298"]
    BB34["Block 34\n0x6cd2f0\n0x6cd2fc"]
    BB35["Block 35\n0x6cd304\n0x6cd308"]
    BB36["Block 36\n0x6cd30c\n0x6cd310"]
    BB37["Block 37\n0x6cd31c\n0x6cd350"]
    BB38["Block 38\n0x6cd31c\n0x6cd350"]
    BB39["Block 39\n0x6cd318\n0x6cd350"]
    BB0 -->|"branch false"| BB39
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB39
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB35
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB38
    BB7 -->|"branch false"| BB34
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB34
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB34
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB34
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB34
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB34
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB34
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB34
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB34
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB38
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB5
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB38
    BB36 -->|"branch false"| BB3
    BB36 -->|"branch true"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cd028 | 0x6cd07c | 0 | 2 |
| 1 | 0x6cd080 | 0x6cd0c4 | 1 | 2 |
| 2 | 0x6cd0c8 | 0x6cd0ec | 1 | 1 |
| 3 | 0x6cd0f0 | 0x6cd0fc | 2 | 2 |
| 4 | 0x6cd100 | 0x6cd100 | 1 | 1 |
| 5 | 0x6cd104 | 0x6cd104 | 2 | 2 |
| 6 | 0x6cd31c | 0x6cd350 | 1 | 0 |
| 7 | 0x6cd108 | 0x6cd110 | 1 | 2 |
| 8 | 0x6cd114 | 0x6cd120 | 1 | 2 |
| 9 | 0x6cd124 | 0x6cd134 | 1 | 2 |
| 10 | 0x6cd138 | 0x6cd140 | 1 | 2 |
| 11 | 0x6cd144 | 0x6cd150 | 1 | 2 |
| 12 | 0x6cd154 | 0x6cd168 | 1 | 2 |
| 13 | 0x6cd16c | 0x6cd170 | 3 | 2 |
| 14 | 0x6cd29c | 0x6cd2ac | 1 | 2 |
| 15 | 0x6cd2b0 | 0x6cd2b4 | 1 | 2 |
| 16 | 0x6cd174 | 0x6cd174 | 1 | 1 |
| 17 | 0x6cd178 | 0x6cd18c | 2 | 2 |
| 18 | 0x6cd190 | 0x6cd1a4 | 1 | 1 |
| 19 | 0x6cd1a8 | 0x6cd1f4 | 2 | 2 |
| 20 | 0x6cd1f4 | 0x6cd1f8 | 1 | 1 |
| 21 | 0x6cd1fc | 0x6cd200 | 2 | 2 |
| 22 | 0x6cd204 | 0x6cd208 | 1 | 2 |
| 23 | 0x6cd20c | 0x6cd218 | 1 | 2 |
| 24 | 0x6cd21c | 0x6cd238 | 1 | 2 |
| 25 | 0x6cd23c | 0x6cd248 | 1 | 2 |
| 26 | 0x6cd2bc | 0x6cd2ec | 3 | 1 |
| 27 | 0x6cd24c | 0x6cd258 | 1 | 1 |
| 28 | 0x6cd2ec | 0x6cd2ec | 2 | 2 |
| 29 | 0x6cd25c | 0x6cd260 | 1 | 2 |
| 30 | 0x6cd264 | 0x6cd280 | 1 | 2 |
| 31 | 0x6cd284 | 0x6cd28c | 1 | 2 |
| 32 | 0x6cd31c | 0x6cd350 | 1 | 0 |
| 33 | 0x6cd290 | 0x6cd298 | 1 | 1 |
| 34 | 0x6cd2f0 | 0x6cd2fc | 12 | 2 |
| 35 | 0x6cd304 | 0x6cd308 | 2 | 2 |
| 36 | 0x6cd30c | 0x6cd310 | 1 | 2 |
| 37 | 0x6cd31c | 0x6cd350 | 1 | 0 |
| 38 | 0x6cd31c | 0x6cd350 | 1 | 0 |
| 39 | 0x6cd318 | 0x6cd350 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 37 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x6cd028\n0x6cd07f"]
    BB1["Block 1\n0x6cd080\n0x6cd0c7"]
    BB2["Block 2\n0x6cd0c8\n0x6cd0ef"]
    BB3["Block 3\n0x6cd0f0\n0x6cd0ff"]
    BB4["Block 4\n0x6cd100\n0x6cd103"]
    BB5["Block 5\n0x6cd104\n0x6cd107"]
    BB6["Block 6\n0x6cd108\n0x6cd113"]
    BB7["Block 7\n0x6cd114\n0x6cd123"]
    BB8["Block 8\n0x6cd124\n0x6cd137"]
    BB9["Block 9\n0x6cd138\n0x6cd143"]
    BB10["Block 10\n0x6cd144\n0x6cd153"]
    BB11["Block 11\n0x6cd154\n0x6cd16b"]
    BB12["Block 12\n0x6cd16c\n0x6cd173"]
    BB13["Block 13\n0x6cd174\n0x6cd177"]
    BB14["Block 14\n0x6cd178\n0x6cd18f"]
    BB15["Block 15\n0x6cd190\n0x6cd1a7"]
    BB16["Block 16\n0x6cd1a8\n0x6cd203"]
    BB17["Block 17\n0x6cd204\n0x6cd20b"]
    BB18["Block 18\n0x6cd20c\n0x6cd21b"]
    BB19["Block 19\n0x6cd21c\n0x6cd23b"]
    BB20["Block 20\n0x6cd23c\n0x6cd24b"]
    BB21["Block 21\n0x6cd24c\n0x6cd25b"]
    BB22["Block 22\n0x6cd25c\n0x6cd263"]
    BB23["Block 23\n0x6cd264\n0x6cd283"]
    BB24["Block 24\n0x6cd284\n0x6cd28f"]
    BB25["Block 25\n0x6cd290\n0x6cd29b"]
    BB26["Block 26\n0x6cd29c\n0x6cd2af"]
    BB27["Block 27\n0x6cd2b0\n0x6cd2b7"]
    BB28["Block 28\n0x6cd2b8\n0x6cd2bb"]
    BB29["Block 29\n0x6cd2bc\n0x6cd2ef"]
    BB30["Block 30\n0x6cd2f0\n0x6cd2ff"]
    BB31["Block 31\n0x6cd300\n0x6cd303"]
    BB32["Block 32\n0x6cd304\n0x6cd30b"]
    BB33["Block 33\n0x6cd30c\n0x6cd313"]
    BB34["Block 34\n0x6cd314\n0x6cd317"]
    BB35["Block 35\n0x6cd318\n0x6cd31b"]
    BB36["Block 36\n0x6cd31c\n0x6cd353"]
    BB0 -->|"CONDITIONAL JUMP"| BB35
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB35
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB32
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB36
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB30
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB30
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB30
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB30
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB26
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB30
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB30
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB29
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB29
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB29
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB30
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB30
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB30
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB36
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB30
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB14
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB30
    BB29 -->|"CONDITIONAL JUMP"| BB22
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB5
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB3
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB36
    BB35 -->|"FALL THROUGH"| BB36
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6cd028 | 0x6cd07f | 22 |
| 1 | 0x6cd080 | 0x6cd0c7 | 18 |
| 2 | 0x6cd0c8 | 0x6cd0ef | 10 |
| 3 | 0x6cd0f0 | 0x6cd0ff | 4 |
| 4 | 0x6cd100 | 0x6cd103 | 1 |
| 5 | 0x6cd104 | 0x6cd107 | 1 |
| 6 | 0x6cd108 | 0x6cd113 | 3 |
| 7 | 0x6cd114 | 0x6cd123 | 4 |
| 8 | 0x6cd124 | 0x6cd137 | 5 |
| 9 | 0x6cd138 | 0x6cd143 | 3 |
| 10 | 0x6cd144 | 0x6cd153 | 4 |
| 11 | 0x6cd154 | 0x6cd16b | 6 |
| 12 | 0x6cd16c | 0x6cd173 | 2 |
| 13 | 0x6cd174 | 0x6cd177 | 1 |
| 14 | 0x6cd178 | 0x6cd18f | 6 |
| 15 | 0x6cd190 | 0x6cd1a7 | 6 |
| 16 | 0x6cd1a8 | 0x6cd203 | 23 |
| 17 | 0x6cd204 | 0x6cd20b | 2 |
| 18 | 0x6cd20c | 0x6cd21b | 4 |
| 19 | 0x6cd21c | 0x6cd23b | 8 |
| 20 | 0x6cd23c | 0x6cd24b | 4 |
| 21 | 0x6cd24c | 0x6cd25b | 4 |
| 22 | 0x6cd25c | 0x6cd263 | 2 |
| 23 | 0x6cd264 | 0x6cd283 | 8 |
| 24 | 0x6cd284 | 0x6cd28f | 3 |
| 25 | 0x6cd290 | 0x6cd29b | 3 |
| 26 | 0x6cd29c | 0x6cd2af | 5 |
| 27 | 0x6cd2b0 | 0x6cd2b7 | 2 |
| 28 | 0x6cd2b8 | 0x6cd2bb | 1 |
| 29 | 0x6cd2bc | 0x6cd2ef | 13 |
| 30 | 0x6cd2f0 | 0x6cd2ff | 4 |
| 31 | 0x6cd300 | 0x6cd303 | 1 |
| 32 | 0x6cd304 | 0x6cd30b | 2 |
| 33 | 0x6cd30c | 0x6cd313 | 2 |
| 34 | 0x6cd314 | 0x6cd317 | 1 |
| 35 | 0x6cd318 | 0x6cd31b | 1 |
| 36 | 0x6cd31c | 0x6cd353 | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 13 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 23 | 26 |
| 25 | 27 |
| 23 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 33 |
| 7 | 34 |
| 3 | 35 |
| 35 | 36 |
| 3 | 38 |
| 0 | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | minRad | float |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | minRadClose | float |
| parameter | maxRad | float |
| parameter | decisionMaker | typedef int32 sdword |
| parameter | maxRadClose | float |
| parameter | NumToCreate | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d380, 8) |
| call_arg | callee: (ram, 0x326390, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x326280, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32f550, 8) |
| call_arg | callee: (ram, 0x6cf4dc, 8) |
| call_arg | callee: (ram, 0x32f550, 8) |
| call_arg | callee: (ram, 0x6d0d4c, 8) |
| call_arg | callee: (ram, 0x6cf6a8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GeneratePedsAtAttractors["GeneratePedsAtAttractors"]
    PopulateInterior_caller["PopulateInterior"]
    PopulateInterior_caller --> GeneratePedsAtAttractors
    GeneratePedsAtStartOfGame_caller["GeneratePedsAtStartOfGame"]
    GeneratePedsAtStartOfGame_caller --> GeneratePedsAtAttractors
    Update_caller["Update"]
    Update_caller --> GeneratePedsAtAttractors
    FindObjectsInRange_callee["FindObjectsInRange"]
    GeneratePedsAtAttractors -->|"call"| FindObjectsInRange_callee
    GetRandom2dEffect_callee["GetRandom2dEffect"]
    GeneratePedsAtAttractors -->|"call"| GetRandom2dEffect_callee
    AllocateMatrix_callee["AllocateMatrix"]
    GeneratePedsAtAttractors -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    GeneratePedsAtAttractors -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    GeneratePedsAtAttractors -->|"call"| operator__callee
    IsSphereVisible_callee["IsSphereVisible"]
    GeneratePedsAtAttractors -->|"call"| IsSphereVisible_callee
    rand_callee["rand"]
    GeneratePedsAtAttractors -->|"call"| rand_callee
    GetDefaultCopModel_callee["GetDefaultCopModel"]
    GeneratePedsAtAttractors -->|"call"| GetDefaultCopModel_callee
    PedMICanBeCreatedAtThisAttractor_callee["PedMICanBeCreatedAtThisAttractor"]
    GeneratePedsAtAttractors -->|"call"| PedMICanBeCreatedAtThisAttractor_callee
    GetDefaultCopModel_callee["GetDefaultCopModel"]
    GeneratePedsAtAttractors -->|"call"| GetDefaultCopModel_callee
    AddPedAtAttractor_callee["AddPedAtAttractor"]
    GeneratePedsAtAttractors -->|"call"| AddPedAtAttractor_callee
    ChooseCivilianOccupation_callee["ChooseCivilianOccupation"]
    GeneratePedsAtAttractors -->|"call"| ChooseCivilianOccupation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PopulateInterior` | `CPopulation` | `0x6d0a70` |
| `GeneratePedsAtStartOfGame` | `CPopulation` | `0x6cbd04` |
| `Update` | `CPopulation` | `0x6cb5e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindObjectsInRange` | `CWorld` | `0x32d380` | `0x6cd0bc` | No | Yes | FindObjectsInRange |
| `GetRandom2dEffect` | `CEntity` | `0x326390` | `0x6cd12c` | No | Yes | GetRandom2dEffect |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x6cd194` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x6cd1a0` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x6cd1ac` | No | Yes | operator* |
| `IsSphereVisible` | `CCamera` | `0x326280` | `0x6cd1ec` | No | Yes | IsSphereVisible |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6cd21c` | No | Yes | rand |
| `GetDefaultCopModel` | `CStreaming` | `0x32f550` | `0x6cd23c` | No | Yes | GetDefaultCopModel |
| `PedMICanBeCreatedAtThisAttractor` | `CPopulation` | `0x6cf4dc` | `0x6cd244` | No | No |  |
| `GetDefaultCopModel` | `CStreaming` | `0x32f550` | `0x6cd250` | No | Yes | GetDefaultCopModel |
| `AddPedAtAttractor` | `CPopulation` | `0x6d0d4c` | `0x6cd278` | No | No |  |
| `ChooseCivilianOccupation` | `CPopulation` | `0x6cf6a8` | `0x6cd2e4` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e398` | — | — | INDIRECTION | No | Yes |
| `0x8e8638` | — | — | DATA | No | Yes |
| `0x6d0b90` | CPopulation::PopulateInterior | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cb820` | CPopulation::Update | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cbe98` | CPopulation::GeneratePedsAtStartOfGame | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff60` | — | CPopulation::GeneratePedsAtAttractors | CPopulation | WRITE | Yes | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

