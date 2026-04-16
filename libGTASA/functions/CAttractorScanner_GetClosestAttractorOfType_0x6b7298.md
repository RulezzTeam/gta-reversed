# Function: `GetClosestAttractorOfType`

> **Qualified Name:** `CAttractorScanner::GetClosestAttractorOfType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b7298` |
| **Signature** | `bool GetClosestAttractorOfType(CVector * pos, float radius, Int32 ModelIndexToFind, int32 queueType, char * pTriggeredScriptName, bool bMustBeFree, C2dEffect * pEffectToNeglect, C2dEffect * * pClosestEffect, CEntity * * pClosestEntity)` |
| **Return Type** | `bool` |
| **Namespace** | `CAttractorScanner` |
| **Class** | `CAttractorScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 139 |
| **Body Range** | `0x6b7298` .. `0x6b74c3` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:933
DWARF DIE: dde04a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b7298
 * Qualified namespace: CAttractorScanner
 * Class / struct (namespace): CAttractorScanner
 * Signature: bool GetClosestAttractorOfType(CVector * pos, float radius, Int32 ModelIndexToFind, int32 queueType, char * pTriggeredScriptName, bool bMustBeFree, C2dEffect * pEffectToNeglect, C2dEffect * * pClosestEffect, CEntity * * pClosestEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindObjectsInRange @ 0x32d380 | CWorld
 * CALLEE: Get2dEffect @ 0x32b050 | CBaseModelInfo
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: GetPedAttractorManager @ 0x324ce0 | (global)
 * CALLEE: HasEmptySlot @ 0x32b4d0 | CPedAttractorManager
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: TransformPoint @ 0x323900 | (global)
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
 * TYPE: Int16[2] | Int16[2
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: long | long
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 * TYPE: CEntity * * | CEntity
 * TYPE: short | short
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:933
   DWARF DIE: dde04a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CAttractorScanner::GetClosestAttractorOfType
               (CVector *pos,float radius,Int32 ModelIndexToFind,int32 queueType,
               char *pTriggeredScriptName,bool bMustBeFree,C2dEffect *pEffectToNeglect,
               C2dEffect **pClosestEffect,CEntity **pClosestEntity)

{
  bool bVar1;
  int iVar2;
  C2dEffect *pEffect;
  CPedAttractorManager *this;
  CMatrix *m;
  short sVar3;
  long lVar4;
  CBaseModelInfo *this_00;
  int i;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  CVector CVar9;
  CEntity *local_2098 [1024];
  Int16 local_94 [2];
  RwV3d local_90;
  RwV3d local_80;
  bool local_68;
  
                    /* Unresolved local var: CEntity *[1024] pNearEntities@[DW_OP_breg31(sp): +40]
                       Unresolved local var: int16 numNearEntities@[???]
                       Unresolved local var: float closestDistSq@[???]
                       Unresolved local var: bool bFoundAMatch@[???]
                       Unresolved local var: CVector vecEffectPosInWorldCoords@[???] */
  *pClosestEffect = (C2dEffect *)0x0;
  *pClosestEntity = (CEntity *)0x0;
  local_94[0] = -1;
  CWorld::FindObjectsInRange(pos,radius,false,local_94,0x400,local_2098,true,false,false,true,false)
  ;
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if (local_94[0] < 1) {
    local_68 = false;
  }
  else {
    fVar8 = 1e+08;
    lVar4 = 0;
    local_68 = false;
    sVar3 = local_94[0];
    do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: uint32 modelIndex@[???] */
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: CBaseModelInfo * pBaseModel@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: lexical_block_0_0_0_1
                       Unresolved local var: int32 j@[???]
                       Begin: inline int32 GetNum2dEffects(CBaseModelInfo * this) */
      if (((ModelIndexToFind == -1) || (local_2098[lVar4]->m_nModelIndex == ModelIndexToFind)) &&
         (this_00 = CModelInfo::ms_modelInfoPtrs[(int)local_2098[lVar4]->m_nModelIndex],
         this_00->m_num2dEffects != '\0')) {
        i = 0;
        do {
                    /* Begin: lexical_block_0_0_0_1_1
                       Unresolved local var: C2dEffect * pEffect@[???] */
          pEffect = CBaseModelInfo::Get2dEffect(this_00,i);
          if ((((pEffectToNeglect == (C2dEffect *)0x0) || (pEffect != pEffectToNeglect)) &&
              ((pEffect->m_type == '\x03' && ((uint)(pEffect->attr).q.m_type == queueType)))) &&
             ((pTriggeredScriptName == (char *)0x0 ||
              (iVar2 = strcasecmp(pTriggeredScriptName,(pEffect->attr).q.m_scriptName), iVar2 == 0))
             )) {
            if (bMustBeFree) {
              this = GetPedAttractorManager();
              bVar1 = CPedAttractorManager::HasEmptySlot(this,pEffect,local_2098[lVar4]);
              if (!bVar1) goto LAB_006b7468;
            }
                    /* Begin: lexical_block_0_0_0_1_1_0
                       Unresolved local var: float dist@[???] */
                    /* Begin: inline void TransformIntoWorldSpace(CPlaceable * this, RwV3d * result,
                       RwV3d * vec) */
            m = (local_2098[lVar4]->super_CPlaceable).m_pMat;
            if (m == (CMatrix *)0x0) {
              TransformPoint(&local_90,&(local_2098[lVar4]->super_CPlaceable).m_transform,
                             (RwV3d *)pEffect);
            }
            else {
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
              local_80.z = (pEffect->m_posn).super_RwV3d.z;
              local_80.x = (pEffect->m_posn).super_RwV3d.x;
              local_80.y = (pEffect->m_posn).super_RwV3d.y;
              CVar9 = operator*(m,(CVector *)&local_80);
              local_90.z = CVar9.super_RwV3d.z;
              local_90.y = CVar9.super_RwV3d.y;
              local_90.x = CVar9.super_RwV3d.x;
            }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            fVar6 = (pos->super_RwV3d).y - local_90.y;
            fVar5 = (pos->super_RwV3d).x - local_90.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
            fVar7 = (pos->super_RwV3d).z - local_90.z;
            fVar5 = fVar6 * fVar6 + fVar5 * fVar5 + fVar7 * fVar7;
            if (fVar5 < fVar8) {
              *pClosestEffect = pEffect;
              *pClosestEntity = local_2098[lVar4];
              local_68 = true;
              fVar8 = fVar5;
            }
          }
LAB_006b7468:
          i = i + 1;
          sVar3 = local_94[0];
        } while (i < (int)(uint)this_00->m_num2dEffects);
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < sVar3);
  }
  return local_68;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b72e0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4030, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x6b72e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4038, 8), (const, 0x0, 8)` | Store value to memory address |
| 2 | `0x6b72ec` | **COPY** | `(stack, 0xffffffffffffff6c, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 3 | `0x6b72f4` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6b72fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffdf68, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6b7320` | **CALL** | `` | `(ram, 0x32d380, 8), (register, 0x4000, 8), (register, 0x5000, 4), (co...` | Direct function call |
| 6 | `0x6b7320` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6b7320` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6b7320` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6b7320` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6b7320` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6b7320` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6b732c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 13 | `0x6b732c` | **CBRANCH** | `` | `(ram, 0x6b7490, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6b7334` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x4cbebc20, 4)` | Direct copy/assignment of a value |
| 15 | `0x6b7338` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x6b733c` | **COPY** | `(unique, 0x100000cc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x6b733c` | **COPY** | `(unique, 0x100002e7, 2)` | `(stack, 0xffffffffffffff6c, 2)` | Direct copy/assignment of a value |
| 18 | `0x6b7340` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x6b7340` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6b7340` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6b7340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6b7340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6b7340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6b7340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6b7340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x6b7340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x6b7340` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x100002e7, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x6b7340` | **MULTIEQUAL** | `(unique, 0x100000cb, 1)` | `(unique, 0x100000cc, 1), (unique, 0x100000c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x6b7340` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffdf68, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6b7340` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000010d, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x6b7344` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 32 | `0x6b7348` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 33 | `0x6b7348` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6b734c` | **CBRANCH** | `` | `(ram, 0x6b7358, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6b734c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 36 | `0x6b7350` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 37 | `0x6b7354` | **CBRANCH** | `` | `(ram, 0x6b7480, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6b7354` | **COPY** | `(unique, 0x100002e1, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 39 | `0x6b7360` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x6b7364` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 41 | `0x6b7364` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6b7364` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000cd, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x6b7368` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x6b7368` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40d8, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6b736c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0x6b736c` | **CBRANCH** | `` | `(ram, 0x6b7480, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6b736c` | **COPY** | `(unique, 0x100002e3, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 48 | `0x6b7370` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x6b7374` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6b7374` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6b7374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6b7374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6b7374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6b7374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6b7374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6b7374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6b7374` | **MULTIEQUAL** | `(unique, 0x100000ca, 1)` | `(unique, 0x100000cb, 1), (unique, 0x100000c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6b737c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b050, 8), (register, 0x40d8, 8), (register, 0x40e0, 4)` | Direct function call |
| 59 | `0x6b737c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6b737c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6b737c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6b737c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6b737c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6b737c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6b7384` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 66 | `0x6b7384` | **CBRANCH** | `` | `(ram, 0x6b7390, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6b7388` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4028, 8)` | Integer inequality comparison (!=) |
| 68 | `0x6b738c` | **CBRANCH** | `` | `(ram, 0x6b7468, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x6b738c` | **COPY** | `(unique, 0x100002c5, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 70 | `0x6b7390` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x6b7390` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6b7394` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 73 | `0x6b7398` | **CBRANCH** | `` | `(ram, 0x6b7468, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x6b7398` | **COPY** | `(unique, 0x100002c9, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 75 | `0x6b739c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 76 | `0x6b739c` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6b739c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002e9, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6b739c` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x6b73a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 80 | `0x6b73a0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 81 | `0x6b73a4` | **CBRANCH** | `` | `(ram, 0x6b7468, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x6b73a4` | **COPY** | `(unique, 0x100002cd, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 83 | `0x6b73a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 84 | `0x6b73a8` | **CBRANCH** | `` | `(ram, 0x6b73bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 85 | `0x6b73ac` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6b73ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002f1, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6b73ac` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x6b73b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4018, 8), (unique, 0x23700, 8)` | Direct function call |
| 89 | `0x6b73b4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6b73b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6b73b4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6b73b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6b73b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6b73b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6b73b8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 96 | `0x6b73b8` | **CBRANCH** | `` | `(ram, 0x6b7468, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 97 | `0x6b73b8` | **COPY** | `(unique, 0x100002d1, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 98 | `0x6b73bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x6b73bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x6b73bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x6b73bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x6b73bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x6b73bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x6b73c0` | **CBRANCH** | `` | `(ram, 0x6b73d8, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 105 | `0x6b73c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324ce0, 8)` | Direct function call |
| 106 | `0x6b73c4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6b73c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6b73c4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6b73c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6b73c4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6b73c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6b73c8` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 113 | `0x6b73c8` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffdf68, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6b73c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000015d, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x6b73d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b4d0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 116 | `0x6b73d0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6b73d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6b73d0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6b73d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6b73d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6b73d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6b73d4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 123 | `0x6b73d4` | **CBRANCH** | `` | `(ram, 0x6b7468, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 124 | `0x6b73d4` | **COPY** | `(unique, 0x100002d5, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 125 | `0x6b73d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 126 | `0x6b73d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x6b73d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x6b73d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x6b73d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x6b73d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x6b73d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x6b73d8` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffdf68, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6b73d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000175, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x6b73dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x6b73dc` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6b73dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6b73e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 138 | `0x6b73e0` | **CBRANCH** | `` | `(ram, 0x6b7408, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 139 | `0x6b73e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x6b73e4` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6b73e4` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x10000185, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6b73e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6b73e8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6b73f0` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6b73f0` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(unique, 0x10000295, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6b73f0` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x1000029d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6b73f0` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6b73f0` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0x100002ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6b73f0` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(unique, 0x100002b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6b73f0` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 151 | `0x6b73f0` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a5, 8)` | Load value from memory address |
| 152 | `0x6b73f0` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100002bd, 8)` | Load value from memory address |
| 153 | `0x6b73f8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000301, 8)` | Direct function call |
| 154 | `0x6b73f8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 155 | `0x6b73f8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 156 | `0x6b73f8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 157 | `0x6b73f8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6b73f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6b73f8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6b73f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6b73f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x4040, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6b73f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x48f00, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6b73f8` | **CAST** | `(unique, 0x10000301, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 164 | `0x6b7404` | **BRANCH** | `` | `(ram, 0x6b7420, 1)` | Unconditional jump to target address |
| 165 | `0x6b7408` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6b7408` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000275, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6b740c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6b7414` | **CALL** | `` | `(ram, 0x323900, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 169 | `0x6b7414` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6b7414` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6b7414` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6b7414` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6b7414` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6b7414` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6b7414` | **CAST** | `(unique, 0x100002f9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 176 | `0x6b7420` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000235, 8)` | Load value from memory address |
| 177 | `0x6b7420` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 178 | `0x6b7420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x6b7420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x6b7420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x6b7420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x6b7420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x6b7420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x6b7420` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6b7420` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6b7420` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0x100001ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6b7420` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6b7424` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 189 | `0x6b7424` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6b7424` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6b7428` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point subtraction |
| 192 | `0x6b742c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point subtraction |
| 193 | `0x6b7430` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 194 | `0x6b7434` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point subtraction |
| 195 | `0x6b7438` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 196 | `0x6b7438` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 197 | `0x6b743c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 198 | `0x6b743c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 199 | `0x6b7440` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 200 | `0x6b7444` | **CBRANCH** | `` | `(ram, 0x6b7468, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 201 | `0x6b7444` | **COPY** | `(unique, 0x100002d9, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 202 | `0x6b7450` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4030, 8), (register, 0x4000, 8)` | Store value to memory address |
| 203 | `0x6b7454` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 204 | `0x6b7454` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffdf68, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6b7454` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001dd, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x6b745c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4038, 8), (register, 0x4040, 8)` | Store value to memory address |
| 207 | `0x6b7464` | **COPY** | `(unique, 0x100000c9, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 208 | `0x6b7464` | **COPY** | `(unique, 0x100002dd, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 209 | `0x6b7468` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 210 | `0x6b7468` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100002c5, 4), (unique, 0x100002c9, 4), (unique, 0x100002cd...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x6b7468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x6b7468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x6b7468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x6b7468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x6b7468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x6b7468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x6b7468` | **MULTIEQUAL** | `(unique, 0x100000c8, 1)` | `(unique, 0x100000ca, 1), (unique, 0x100000ca, 1), (unique, 0x100000ca...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x6b7468` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40d8, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x6b746c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer addition |
| 220 | `0x6b7470` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 221 | `0x6b7474` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000309, 4)` | Signed integer less-than (<) |
| 222 | `0x6b7474` | **CBRANCH** | `` | `(ram, 0x6b7374, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 223 | `0x6b7474` | **COPY** | `(unique, 0x100002e5, 2)` | `(stack, 0xffffffffffffff6c, 2)` | Direct copy/assignment of a value |
| 224 | `0x6b7474` | **CAST** | `(unique, 0x10000309, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 225 | `0x6b7480` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 226 | `0x6b7480` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x6b7480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x6b7480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x6b7480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x6b7480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x6b7480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x6b7480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x6b7480` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x100002e1, 2), (unique, 0x100002e3, 2), (unique, 0x100002e5...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x6b7480` | **MULTIEQUAL** | `(unique, 0x100000c5, 1)` | `(unique, 0x100000cb, 1), (unique, 0x100000cb, 1), (unique, 0x100000c8...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x6b7484` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 236 | `0x6b7488` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb500, 8)` | Signed integer less-than (<) |
| 237 | `0x6b7488` | **CBRANCH** | `` | `(ram, 0x6b7340, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 238 | `0x6b7490` | **COPY** | `(stack, 0xffffffffffffff98, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 239 | `0x6b7494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (unique, 0x100000c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x6b7498` | **COPY** | `(register, 0x4000, 1)` | `(stack, 0xffffffffffffff98, 1)` | Direct copy/assignment of a value |
| 241 | `0x6b74c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (register, 0x5040, 4) | ? | — | 325 | 332 | 7 |
| fVar6 | (register, 0x5020, 4) | ? | — | 310 | 320 | 10 |
| CVar9 | (VARIABLE, 0x0, 12) | ? | — | 284 | 537 | 253 |
| fVar8 | (unique, 0x100002c5, 4) | ? | — | 1711 | 2313 | 602 |
| fVar8 | (unique, 0x100002c9, 4) | ? | — | 1711 | 2314 | 603 |
| fVar8 | (unique, 0x100002cd, 4) | ? | — | 1711 | 2315 | 604 |
| fVar8 | (unique, 0x100002d1, 4) | ? | — | 1711 | 2316 | 605 |
| fVar8 | (unique, 0x100002d5, 4) | ? | — | 1711 | 2317 | 606 |
| fVar8 | (unique, 0x100002d9, 4) | ? | — | 1711 | 2318 | 607 |
| fVar8 | (unique, 0x100002dd, 4) | ? | — | 1711 | 2319 | 608 |
| fVar8 | (register, 0x5100, 4) | ? | — | 1710 | 2318 | 608 |
| fVar8 | (register, 0x5100, 4) | ? | — | 1709 | 1714 | 5 |
| fVar8 | (register, 0x5100, 4) | ? | — | 123 | 1709 | 1586 |
| fVar8 | (register, 0x5100, 4) | ? | — | 1709 | 1714 | 5 |
| fVar8 | (register, 0x5100, 4) | ? | — | 1710 | 1714 | 4 |
| local_80 | (register, 0x4040, 8) | ? | — | 1903 | 2310 | 407 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1897 | 1897 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1897 | 1914 | 17 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1912 | 1914 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1898 | 1912 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1898 | 1911 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1899 | 1911 | 12 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1900 | 1911 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1900 | 1901 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1901 | 1910 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1902 | 1910 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1903 | 1908 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1902 | 1908 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1908 | 1909 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1909 | 1913 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1913 | 1914 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 71 | 1821 | 1750 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 119 | 2323 | 2204 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 1836 | 1838 | 2 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 1822 | 1836 | 14 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 1822 | 1835 | 13 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 1823 | 1835 | 12 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 1824 | 1835 | 11 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 1824 | 1825 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 1825 | 1834 | 9 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 1826 | 1834 | 8 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 1827 | 1832 | 5 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 1826 | 1832 | 6 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 1832 | 1833 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 1833 | 2322 | 489 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 1837 | 1838 | 1 |
| local_90 | (register, 0x5000, 4) | ? | — | 537 | 1851 | 1314 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1840 | 1840 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1840 | 1857 | 17 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1855 | 1857 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1841 | 1855 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1841 | 1854 | 13 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1842 | 1854 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1843 | 1854 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1843 | 1844 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1844 | 1853 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1845 | 1853 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1846 | 1846 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1845 | 1851 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 315 | 1852 | 1537 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1852 | 1856 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1856 | 1857 | 1 |
| local_68 | (unique, 0x100000c5, 1) | ? | — | 2238 | 2245 | 7 |
| local_68 | (unique, 0x100000c8, 1) | ? | — | 2239 | 2244 | 5 |
| local_68 | (unique, 0x100000c9, 1) | ? | — | 2242 | 2243 | 1 |
| local_68 | (unique, 0x100000ca, 1) | ? | — | 2242 | 2244 | 2 |
| local_68 | (unique, 0x100000cb, 1) | ? | — | 2239 | 2245 | 6 |
| local_68 | (unique, 0x100000cc, 1) | ? | — | 2245 | 2246 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 2237 | 2238 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 419 | 2238 | 1819 |
| pos | (register, 0x4000, 8) | ? | — | 105 | 2278 | 2173 |
| ModelIndexToFind | (register, 0x4008, 4) | ? | — | 143 | 156 | 13 |
| this_00 | (register, 0x40d8, 8) | ? | — | 171 | 2283 | 2112 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 396 | 1151 | 755 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 396 | 2295 | 1899 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 128 | 1151 | 1023 |
| radius | (register, 0x5000, 4) | ? | — | 105 | 105 | 0 |
| fVar5 | (register, 0x5000, 4) | ? | — | 315 | 330 | 15 |
| fVar5 | (register, 0x5000, 4) | ? | — | 333 | 2319 | 1986 |
| pTriggeredScriptName | (register, 0x4018, 8) | ? | — | 225 | 236 | 11 |
| i | (unique, 0x22f00, 4) | ? | — | 374 | 1718 | 1344 |
| i | (register, 0x40e0, 4) | ? | — | 182 | 1718 | 1536 |
| i | (register, 0x40e0, 4) | ? | — | 1717 | 1718 | 1 |
| queueType | (register, 0x4010, 4) | ? | — | 218 | 218 | 0 |
| pEffectToNeglect | (register, 0x4028, 8) | ? | — | 184 | 190 | 6 |
| this | (register, 0x4000, 8) | ? | — | 248 | 256 | 8 |
| bMustBeFree | (register, 0x4020, 1) | ? | — | 246 | 246 | 0 |
| pEffect | (register, 0x4000, 8) | ? | — | 182 | 2326 | 2144 |
| pClosestEntity | (register, 0x4038, 8) | ? | — | 68 | 363 | 295 |
| sVar3 | (unique, 0x100002e1, 2) | ? | — | 2232 | 2320 | 88 |
| sVar3 | (unique, 0x100002e3, 2) | ? | — | 2232 | 2321 | 89 |
| sVar3 | (unique, 0x100002e5, 2) | ? | — | 2232 | 2322 | 90 |
| sVar3 | (unique, 0x100002e7, 2) | ? | — | 2233 | 2323 | 90 |
| sVar3 | (register, 0x4040, 2) | ? | — | 2233 | 2321 | 88 |
| sVar3 | (register, 0x4040, 2) | ? | — | 401 | 2233 | 1832 |
| m | (register, 0x4000, 8) | ? | — | 268 | 284 | 16 |
| pClosestEffect | (register, 0x4030, 8) | ? | — | 63 | 354 | 291 |
| iVar2 | (register, 0x4000, 4) | ? | — | 236 | 237 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 256 | 259 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pos | CVector * | 1 |
| ModelIndexToFind | typedef Int32 sdword | 1 |
| radius | float | 1 |
| pTriggeredScriptName | char * | 1 |
| queueType | typedef int32 sdword | 1 |
| pEffectToNeglect | C2dEffect * | 1 |
| bMustBeFree | bool | 1 |
| pClosestEntity | CEntity * * | 1 |
| pClosestEffect | C2dEffect * * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar8 | (register, 0x5100, 4) | 0x6b7374 | COPY@0x6b738c, COPY@0x6b7398, COPY@0x6b73a4, COPY@0x6b73b8, COPY@0x6b73d4, FLOAT_LESS@0... |
| fVar8 | (register, 0x5100, 4) | 0x6b7340 | MULTIEQUAL@0x6b7374, MULTIEQUAL@0x6b7480, MULTIEQUAL@0x6b7480 |
| fVar8 | (register, 0x5100, 4) | 0x6b7480 | MULTIEQUAL@0x6b7340 |
| fVar8 | (register, 0x5100, 4) | 0x6b7468 | MULTIEQUAL@0x6b7374, MULTIEQUAL@0x6b7480 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6b7340 | MULTIEQUAL@0x6b7374, MULTIEQUAL@0x6b7480, MULTIEQUAL@0x6b7480 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6b7374 | INDIRECT@0x6b737c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6b73bc | INDIRECT@0x6b73c4, MULTIEQUAL@0x6b73d8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6b73d8 | INDIRECT@0x6b7414 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6b7420 | MULTIEQUAL@0x6b7468, MULTIEQUAL@0x6b7468 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6b7468 | MULTIEQUAL@0x6b7374, MULTIEQUAL@0x6b7480 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6b7480 | MULTIEQUAL@0x6b7340 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | 0x6b7340 | MULTIEQUAL@0x6b7374, MULTIEQUAL@0x6b7480, MULTIEQUAL@0x6b7480 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | 0x6b7374 | INDIRECT@0x6b737c |
| local_94 | (stack, 0xffffffffffffff6c, 2) | 0x6b73bc | INDIRECT@0x6b73c4, MULTIEQUAL@0x6b73d8 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | 0x6b73d8 | INDIRECT@0x6b7414, INDIRECT@0x6b73f8 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | 0x6b7420 | MULTIEQUAL@0x6b7468, MULTIEQUAL@0x6b7468 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | 0x6b7468 | MULTIEQUAL@0x6b7374, COPY@0x6b7474, MULTIEQUAL@0x6b7480 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | 0x6b7480 | MULTIEQUAL@0x6b7340 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x6b7340 | MULTIEQUAL@0x6b7374, MULTIEQUAL@0x6b7480, MULTIEQUAL@0x6b7480 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x6b7374 | INDIRECT@0x6b737c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x6b73bc | INDIRECT@0x6b73c4, MULTIEQUAL@0x6b73d8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x6b73d8 | INDIRECT@0x6b7414, INDIRECT@0x6b73f8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x6b7420 | FLOAT_SUB@0x6b742c, MULTIEQUAL@0x6b7468, MULTIEQUAL@0x6b7468 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x6b7468 | MULTIEQUAL@0x6b7374, MULTIEQUAL@0x6b7480 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x6b7480 | MULTIEQUAL@0x6b7340 |
| local_68 | (unique, 0x100000c5, 1) | 0x6b7480 | MULTIEQUAL@0x6b7340, MULTIEQUAL@0x6b7494 |
| local_68 | (unique, 0x100000c8, 1) | 0x6b7468 | MULTIEQUAL@0x6b7374, MULTIEQUAL@0x6b7480 |
| local_68 | (unique, 0x100000ca, 1) | 0x6b7374 | MULTIEQUAL@0x6b7468, MULTIEQUAL@0x6b7468, MULTIEQUAL@0x6b7468, MULTIEQUAL@0x6b7468, MUL... |
| local_68 | (unique, 0x100000cb, 1) | 0x6b7340 | MULTIEQUAL@0x6b7374, MULTIEQUAL@0x6b7480, MULTIEQUAL@0x6b7480 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x6b7494 | COPY@0x6b7498 |
| lVar4 | (register, 0x40b0, 8) | 0x6b7340 | PTRADD@0x6b7340, PTRADD@0x6b73c8, PTRADD@0x6b73d8, PTRADD@0x6b7454, INT_ADD@0x6b7480 |
| i | (register, 0x40e0, 4) | 0x6b7374 | CALL@0x6b737c, INT_ADD@0x6b746c |
| sVar3 | (register, 0x4040, 2) | 0x6b7340 | COPY@0x6b7354, COPY@0x6b736c |
| sVar3 | (register, 0x4040, 2) | 0x6b7480 | MULTIEQUAL@0x6b7340, INT_SEXT@0x6b7484 |

### SSA Def-Use Graph

Nodes: 99 | Edges: 278

## Decompiler AST

Nodes: 508 | Edges: 507

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b7298 | — |
| block_1 | BlockNode | B1 | 0x6b7490 | — |
| block_2 | BlockNode | B2 | 0x6b7330 | — |
| block_3 | BlockNode | B3 | 0x6b7340 | — |
| block_4 | BlockNode | B4 | 0x6b7350 | — |
| block_5 | BlockNode | B5 | 0x6b7358 | — |
| block_6 | BlockNode | B6 | 0x6b7370 | — |
| block_7 | BlockNode | B7 | 0x6b7374 | — |
| block_8 | BlockNode | B8 | 0x6b7388 | — |
| block_9 | BlockNode | B9 | 0x6b7390 | — |
| block_10 | BlockNode | B10 | 0x6b739c | — |
| block_11 | BlockNode | B11 | 0x6b73a8 | — |
| block_12 | BlockNode | B12 | 0x6b73ac | — |
| block_13 | BlockNode | B13 | 0x6b73bc | — |
| block_14 | BlockNode | B14 | 0x6b73c4 | — |
| block_15 | BlockNode | B15 | 0x6b73d8 | — |
| block_16 | BlockNode | B16 | 0x6b7408 | — |
| block_17 | BlockNode | B17 | 0x6b73e4 | — |
| block_18 | BlockNode | B18 | 0x6b7420 | — |
| block_19 | BlockNode | B19 | 0x6b7448 | — |
| block_20 | BlockNode | B20 | 0x6b7468 | — |
| block_21 | BlockNode | B21 | 0x6b7480 | — |
| block_22 | BlockNode | B22 | 0x6b7494 | — |
| stmt_0 | StmtNode | store | 0x6b72e0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | store | 0x6b72e8 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (register, 0x4038, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b72ec | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff6c, 2) (const, 0xffff, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b72f4 | 3 |
| expr_7 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b72fc | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffdf68, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6b7320 | 5 |
| expr_11 | ExprNode | None (ram, 0x32d380, 8), (register, 0x4000, 8), (register, 0x5000, 4), (const... | — | — |
| stmt_12 | StmtNode | assignment | 0x6b7320 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff6c, 2) (stack, 0xffffffffffffff6c, 2), (const, 0x69, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b7320 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x69, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b7320 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x69, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b7320 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x69, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b7320 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x69, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b7320 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x69, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b732c | 12 |
| expr_25 | ExprNode | (unique, 0x2400, 1) (stack, 0xffffffffffffff6c, 2), (const, 0x1, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x6b732c | 13 |
| expr_27 | ExprNode | None (ram, 0x6b7490, 1), (unique, 0x2400, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b7334 | 14 |
| expr_29 | ExprNode | (register, 0x5100, 4) (const, 0x4cbebc20, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b7338 | 15 |
| expr_31 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b733c | 16 |
| expr_33 | ExprNode | (unique, 0x100000cc, 1) (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b733c | 17 |
| expr_35 | ExprNode | (unique, 0x100002e7, 2) (stack, 0xffffffffffffff6c, 2) | — | — |
| stmt_36 | StmtNode | load | 0x6b7340 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b7340 | 19 |
| expr_39 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b7340 | 20 |
| expr_41 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b7340 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff6c, 2) (stack, 0xffffffffffffff6c, 2), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x6b7340 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x6b7340 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x6b7340 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_50 | StmtNode | assignment | 0x6b7340 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_52 | StmtNode | assignment | 0x6b7340 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x6b7340 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 2) (unique, 0x100002e7, 2), (register, 0x4040, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b7340 | 28 |
| expr_57 | ExprNode | (unique, 0x100000cb, 1) (unique, 0x100000cc, 1), (unique, 0x100000c5, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b7340 | 29 |
| expr_59 | ExprNode | (unique, 0x1000010d, 8) (register, 0x8, 8), (const, 0xffffffffffffdf68, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b7340 | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000010d, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_62 | StmtNode | assignment | 0x6b7344 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_64 | StmtNode | load | 0x6b7348 | 32 |
| expr_65 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b7348 | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x32, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x6b734c | 34 |
| expr_69 | ExprNode | None (ram, 0x6b7358, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b734c | 35 |
| expr_71 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b7350 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4008, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x6b7354 | 37 |
| expr_75 | ExprNode | None (ram, 0x6b7480, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b7354 | 38 |
| expr_77 | ExprNode | (unique, 0x100002e1, 2) (register, 0x4040, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b7360 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_80 | StmtNode | load | 0x6b7364 | 40 |
| expr_81 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b7364 | 41 |
| expr_83 | ExprNode | (unique, 0x100000cd, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b7364 | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000cd, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_86 | StmtNode | load | 0x6b7368 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b7368 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x40d8, 8), (const, 0x27, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b736c | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x6b736c | 46 |
| expr_93 | ExprNode | None (ram, 0x6b7480, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b736c | 47 |
| expr_95 | ExprNode | (unique, 0x100002e3, 2) (register, 0x4040, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b7370 | 48 |
| expr_97 | ExprNode | (register, 0x40e0, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b7374 | 49 |
| expr_99 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b7374 | 50 |
| expr_101 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b7374 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff6c, 2) (stack, 0xffffffffffffff6c, 2), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x6b7374 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x6b7374 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x6b7374 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x6b7374 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x6b7374 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x6b7374 | 57 |
| expr_115 | ExprNode | (unique, 0x100000ca, 1) (unique, 0x100000cb, 1), (unique, 0x100000c8, 1) | — | — |
| stmt_116 | StmtNode | call | 0x6b737c | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (ram, 0x32b050, 8), (register, 0x40d8, 8), (register, 0... | — | — |
| stmt_118 | StmtNode | assignment | 0x6b737c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff6c, 2) (stack, 0xffffffffffffff6c, 2), (const, 0xb6, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b737c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xb6, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b737c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xb6, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b737c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xb6, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b737c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xb6, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b737c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xb6, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b7384 | 65 |
| expr_131 | ExprNode | (unique, 0x31600, 1) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x6b7384 | 66 |
| expr_133 | ExprNode | None (ram, 0x6b7390, 1), (unique, 0x31600, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b7388 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4028, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x6b738c | 68 |
| expr_137 | ExprNode | None (ram, 0x6b7468, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b738c | 69 |
| expr_139 | ExprNode | (unique, 0x100002c5, 4) (register, 0x5100, 4) | — | — |
| stmt_140 | StmtNode | load | 0x6b7390 | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b7390 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b7394 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x6b7398 | 73 |
| expr_147 | ExprNode | None (ram, 0x6b7468, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b7398 | 74 |
| expr_149 | ExprNode | (unique, 0x100002c9, 4) (register, 0x5100, 4) | — | — |
| stmt_150 | StmtNode | load | 0x6b739c | 75 |
| expr_151 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b739c | 76 |
| expr_153 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b739c | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002e9, 8), (const, 0x24, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b739c | 78 |
| expr_157 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x10000135, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b73a0 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4010, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b73a0 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x6b73a4 | 81 |
| expr_163 | ExprNode | None (ram, 0x6b7468, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x6b73a4 | 82 |
| expr_165 | ExprNode | (unique, 0x100002cd, 4) (register, 0x5100, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b73a8 | 83 |
| expr_167 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x6b73a8 | 84 |
| expr_169 | ExprNode | None (ram, 0x6b73bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b73ac | 85 |
| expr_171 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b73ac | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002f1, 8), (const, 0x28, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6b73ac | 87 |
| expr_175 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x10000145, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | call | 0x6b73b4 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4018, 8), (unique, 0x2... | — | — |
| stmt_178 | StmtNode | assignment | 0x6b73b4 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff6c, 2) (stack, 0xffffffffffffff6c, 2), (const, 0xec, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6b73b4 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xec, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6b73b4 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xec, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6b73b4 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xec, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6b73b4 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xec, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6b73b4 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xec, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6b73b8 | 95 |
| expr_191 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x6b73b8 | 96 |
| expr_193 | ExprNode | None (ram, 0x6b7468, 1), (unique, 0x31300, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6b73b8 | 97 |
| expr_195 | ExprNode | (unique, 0x100002d1, 4) (register, 0x5100, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6b73bc | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff6c, 2) (stack, 0xffffffffffffff6c, 2), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x6b73bc | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x6b73bc | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x6b73bc | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x6b73bc | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x6b73bc | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | branch | 0x6b73c0 | 104 |
| expr_209 | ExprNode | None (ram, 0x6b73d8, 1), (register, 0x4020, 1) | — | — |
| stmt_210 | StmtNode | call | 0x6b73c4 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (ram, 0x324ce0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6b73c4 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff6c, 2) (stack, 0xffffffffffffff6c, 2), (const, 0xf8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6b73c4 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xf8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6b73c4 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xf8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6b73c4 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xf8, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6b73c4 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xf8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6b73c4 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xf8, 4) | — | — |
| stmt_224 | StmtNode | load | 0x6b73c8 | 112 |
| expr_225 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6b73c8 | 113 |
| expr_227 | ExprNode | (unique, 0x1000015d, 8) (register, 0x8, 8), (const, 0xffffffffffffdf68, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6b73c8 | 114 |
| expr_229 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000015d, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_230 | StmtNode | call | 0x6b73d0 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 1) (ram, 0x32b4d0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_232 | StmtNode | assignment | 0x6b73d0 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff6c, 2) (stack, 0xffffffffffffff6c, 2), (const, 0x100, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6b73d0 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x100, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6b73d0 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x100, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6b73d0 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x100, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6b73d0 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x100, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6b73d0 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x100, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6b73d4 | 122 |
| expr_245 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_246 | StmtNode | branch | 0x6b73d4 | 123 |
| expr_247 | ExprNode | None (ram, 0x6b7468, 1), (unique, 0x30c00, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x6b73d4 | 124 |
| expr_249 | ExprNode | (unique, 0x100002d5, 4) (register, 0x5100, 4) | — | — |
| stmt_250 | StmtNode | load | 0x6b73d8 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6b73d8 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff6c, 2) (stack, 0xffffffffffffff6c, 2), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x6b73d8 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x6b73d8 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x6b73d8 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x6b73d8 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x6b73d8 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x6b73d8 | 132 |
| expr_265 | ExprNode | (unique, 0x10000175, 8) (register, 0x8, 8), (const, 0xffffffffffffdf68, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6b73d8 | 133 |
| expr_267 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000175, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_268 | StmtNode | load | 0x6b73dc | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6b73dc | 135 |
| expr_271 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6b73dc | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025d, 8), (const, 0x18, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6b73e0 | 137 |
| expr_275 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x6b73e0 | 138 |
| expr_277 | ExprNode | None (ram, 0x6b7408, 1), (unique, 0x31600, 1) | — | — |
| stmt_278 | StmtNode | load | 0x6b73e4 | 139 |
| expr_279 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6b73e4 | 140 |
| expr_281 | ExprNode | (unique, 0x10000185, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6b73e4 | 141 |
| expr_283 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x10000185, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6b73e4 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021d, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6b73e8 | 143 |
| expr_287 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6b73f0 | 144 |
| expr_289 | ExprNode | (unique, 0x10000295, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6b73f0 | 145 |
| expr_291 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x10000295, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6b73f0 | 146 |
| expr_293 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x1000029d, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6b73f0 | 147 |
| expr_295 | ExprNode | (unique, 0x100002ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6b73f0 | 148 |
| expr_297 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x100002ad, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6b73f0 | 149 |
| expr_299 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x100002b5, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6b73f0 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_302 | StmtNode | load | 0x6b73f0 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100002a5, 8) | — | — |
| stmt_304 | StmtNode | load | 0x6b73f0 | 152 |
| expr_305 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100002bd, 8) | — | — |
| stmt_306 | StmtNode | call | 0x6b73f8 | 153 |
| expr_307 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_308 | StmtNode | assignment | 0x6b73f8 | 154 |
| expr_309 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6b73f8 | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6b73f8 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6b73f8 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff6c, 2) (stack, 0xffffffffffffff6c, 2), (const, 0x11c, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6b73f8 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x11c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6b73f8 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x11c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6b73f8 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x11c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6b73f8 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff80, 8) (register, 0x4040, 8), (const, 0x11c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6b73f8 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x48f00, 4), (const, 0x11c, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6b73f8 | 163 |
| expr_327 | ExprNode | (unique, 0x10000301, 8) (register, 0x4008, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x6b7404 | 164 |
| expr_329 | ExprNode | None (ram, 0x6b7420, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x6b7408 | 165 |
| expr_331 | ExprNode | (unique, 0x10000275, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6b7408 | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000275, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6b740c | 167 |
| expr_335 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_336 | StmtNode | call | 0x6b7414 | 168 |
| expr_337 | ExprNode | None (ram, 0x323900, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_338 | StmtNode | assignment | 0x6b7414 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff6c, 2) (stack, 0xffffffffffffff6c, 2), (const, 0x1ea, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6b7414 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x1ea, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6b7414 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x1ea, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6b7414 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1ea, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6b7414 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x1ea, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6b7414 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1ea, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6b7414 | 175 |
| expr_351 | ExprNode | (unique, 0x100002f9, 8) (register, 0x4000, 8) | — | — |
| stmt_352 | StmtNode | load | 0x6b7420 | 176 |
| expr_353 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000235, 8) | — | — |
| stmt_354 | StmtNode | load | 0x6b7420 | 177 |
| expr_355 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6b7420 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff6c, 2) (stack, 0xffffffffffffff6c, 2), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x6b7420 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x6b7420 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5020, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x6b7420 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5040, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x6b7420 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x6b7420 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x6b7420 | 184 |
| expr_369 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6b7420 | 185 |
| expr_371 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6b7420 | 186 |
| expr_373 | ExprNode | (unique, 0x10000235, 8) (unique, 0x100001ad, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6b7420 | 187 |
| expr_375 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001b5, 8), (const, 0x4, 8) | — | — |
| stmt_376 | StmtNode | load | 0x6b7424 | 188 |
| expr_377 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6b7424 | 189 |
| expr_379 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6b7424 | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c5, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6b7428 | 191 |
| expr_383 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6b742c | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6b7430 | 193 |
| expr_387 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6b7434 | 194 |
| expr_389 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6b7438 | 195 |
| expr_391 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6b7438 | 196 |
| expr_393 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6b743c | 197 |
| expr_395 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6b743c | 198 |
| expr_397 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6b7440 | 199 |
| expr_399 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x6b7444 | 200 |
| expr_401 | ExprNode | None (ram, 0x6b7468, 1), (register, 0x100, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x6b7444 | 201 |
| expr_403 | ExprNode | (unique, 0x100002d9, 4) (register, 0x5100, 4) | — | — |
| stmt_404 | StmtNode | store | 0x6b7450 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (register, 0x4030, 8), (register, 0x4000, 8) | — | — |
| stmt_406 | StmtNode | load | 0x6b7454 | 203 |
| expr_407 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6b7454 | 204 |
| expr_409 | ExprNode | (unique, 0x100001dd, 8) (register, 0x8, 8), (const, 0xffffffffffffdf68, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6b7454 | 205 |
| expr_411 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001dd, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_412 | StmtNode | store | 0x6b745c | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (register, 0x4038, 8), (register, 0x4040, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6b7464 | 207 |
| expr_415 | ExprNode | (unique, 0x100000c9, 1) (const, 0x1, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x6b7464 | 208 |
| expr_417 | ExprNode | (unique, 0x100002dd, 4) (register, 0x5000, 4) | — | — |
| stmt_418 | StmtNode | load | 0x6b7468 | 209 |
| expr_419 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6b7468 | 210 |
| expr_421 | ExprNode | (register, 0x5100, 4) (unique, 0x100002c5, 4), (unique, 0x100002c9, 4), (uniq... | — | — |
| stmt_422 | StmtNode | assignment | 0x6b7468 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff6c, 2) (stack, 0xffffffffffffff6c, 2), (stack, 0xffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x6b7468 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_426 | StmtNode | assignment | 0x6b7468 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_428 | StmtNode | assignment | 0x6b7468 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_430 | StmtNode | assignment | 0x6b7468 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_432 | StmtNode | assignment | 0x6b7468 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x6b7468 | 217 |
| expr_435 | ExprNode | (unique, 0x100000c8, 1) (unique, 0x100000ca, 1), (unique, 0x100000ca, 1), (un... | — | — |
| stmt_436 | StmtNode | assignment | 0x6b7468 | 218 |
| expr_437 | ExprNode | (unique, 0xbc00, 8) (register, 0x40d8, 8), (const, 0x27, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6b746c | 219 |
| expr_439 | ExprNode | (unique, 0x22f00, 4) (register, 0x40e0, 4), (const, 0x1, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6b7470 | 220 |
| expr_441 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x6b7474 | 221 |
| expr_443 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x10000309, 4) | — | — |
| stmt_444 | StmtNode | branch | 0x6b7474 | 222 |
| expr_445 | ExprNode | None (ram, 0x6b7374, 1), (unique, 0x2400, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x6b7474 | 223 |
| expr_447 | ExprNode | (unique, 0x100002e5, 2) (stack, 0xffffffffffffff6c, 2) | — | — |
| stmt_448 | StmtNode | assignment | 0x6b7474 | 224 |
| expr_449 | ExprNode | (unique, 0x10000309, 4) (register, 0x4040, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6b7480 | 225 |
| expr_451 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x6b7480 | 226 |
| expr_453 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_454 | StmtNode | assignment | 0x6b7480 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff6c, 2) (stack, 0xffffffffffffff6c, 2), (stack, 0xffff... | — | — |
| stmt_456 | StmtNode | assignment | 0x6b7480 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_458 | StmtNode | assignment | 0x6b7480 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_460 | StmtNode | assignment | 0x6b7480 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_462 | StmtNode | assignment | 0x6b7480 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_464 | StmtNode | assignment | 0x6b7480 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_466 | StmtNode | assignment | 0x6b7480 | 233 |
| expr_467 | ExprNode | (register, 0x4040, 2) (unique, 0x100002e1, 2), (unique, 0x100002e3, 2), (uniq... | — | — |
| stmt_468 | StmtNode | assignment | 0x6b7480 | 234 |
| expr_469 | ExprNode | (unique, 0x100000c5, 1) (unique, 0x100000cb, 1), (unique, 0x100000cb, 1), (un... | — | — |
| stmt_470 | StmtNode | assignment | 0x6b7484 | 235 |
| expr_471 | ExprNode | (unique, 0xb500, 8) (register, 0x4040, 2) | — | — |
| stmt_472 | StmtNode | assignment | 0x6b7488 | 236 |
| expr_473 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb500, 8) | — | — |
| stmt_474 | StmtNode | branch | 0x6b7488 | 237 |
| expr_475 | ExprNode | None (ram, 0x6b7340, 1), (unique, 0x2400, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b72e0 | *((register, 0x4030, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4030, 8), (const, 0x0, 8) | exact |
| 1 | 0x6b72e8 | *((register, 0x4038, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4038, 8), (const, 0x0, 8) | exact |
| 2 | 0x6b72ec | (stack, 0xffffffffffffff6c, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffff6c, 2) | (const, 0xffff, 2) | inferred |
| 3 | 0x6b72f4 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 4 | 0x6b72fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffdf68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffdf68, 8) | inferred |
| 5 | 0x6b7320 | (ram, 0x32d380, 8)((register, 0x4000, 8), (register, 0x5000, 4), (const, 0x0, 1), (register, 0x4010, 8), (const, 0x400, 2), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32d380, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 6 | 0x6b7320 | (stack, 0xffffffffffffff6c, 2) = indirect((stack, 0xffffffffffffff6c, 2), (const, 0x69, 4)) | (stack, 0xffffffffffffff6c, 2) | (stack, 0xffffffffffffff6c, 2), (const, 0x69, 4) | inferred |
| 7 | 0x6b7320 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x69, 4) | inferred |
| 8 | 0x6b7320 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x69, 4) | inferred |
| 9 | 0x6b7320 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x69, 4) | inferred |
| 10 | 0x6b7320 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x69, 4) | inferred |
| 11 | 0x6b7320 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x69, 4) | inferred |
| 12 | 0x6b732c | (unique, 0x2400, 1) = int_sless((stack, 0xffffffffffffff6c, 2), (const, 0x1, 2)) | (unique, 0x2400, 1) | (stack, 0xffffffffffffff6c, 2), (const, 0x1, 2) | inferred |
| 13 | 0x6b732c | if ((unique, 0x2400, 1)) goto (ram, 0x6b7490, 1) |  | (ram, 0x6b7490, 1), (unique, 0x2400, 1) | inferred |
| 14 | 0x6b7334 | (register, 0x5100, 4) = copy((const, 0x4cbebc20, 4)) | (register, 0x5100, 4) | (const, 0x4cbebc20, 4) | inferred |
| 15 | 0x6b7338 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x6b733c | (unique, 0x100000cc, 1) = copy((const, 0x0, 1)) | (unique, 0x100000cc, 1) | (const, 0x0, 1) | inferred |
| 17 | 0x6b733c | (unique, 0x100002e7, 2) = copy((stack, 0xffffffffffffff6c, 2)) | (unique, 0x100002e7, 2) | (stack, 0xffffffffffffff6c, 2) | inferred |
| 18 | 0x6b7340 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x6b7340 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x6b7340 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 21 | 0x6b7340 | (stack, 0xffffffffffffff6c, 2) = phi((stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2)) | (stack, 0xffffffffffffff6c, 2) | (stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2) | inferred |
| 22 | 0x6b7340 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 23 | 0x6b7340 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 24 | 0x6b7340 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 25 | 0x6b7340 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 26 | 0x6b7340 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 27 | 0x6b7340 | (register, 0x4040, 2) = phi((unique, 0x100002e7, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x100002e7, 2), (register, 0x4040, 2) | inferred |
| 28 | 0x6b7340 | (unique, 0x100000cb, 1) = phi((unique, 0x100000cc, 1), (unique, 0x100000c5, 1)) | (unique, 0x100000cb, 1) | (unique, 0x100000cc, 1), (unique, 0x100000c5, 1) | inferred |
| 29 | 0x6b7340 | (unique, 0x1000010d, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffdf68, 8)) | (unique, 0x1000010d, 8) | (register, 0x8, 8), (const, 0xffffffffffffdf68, 8) | inferred |
| 30 | 0x6b7340 | (unique, 0xe300, 8) = ptradd((unique, 0x1000010d, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000010d, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 31 | 0x6b7344 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xffffffff, 4) | inferred |
| 32 | 0x6b7348 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 33 | 0x6b7348 | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x32, 8) | inferred |
| 34 | 0x6b734c | if ((register, 0x108, 1)) goto (ram, 0x6b7358, 1) |  | (ram, 0x6b7358, 1), (register, 0x108, 1) | inferred |
| 35 | 0x6b734c | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 36 | 0x6b7350 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4008, 4) | inferred |
| 37 | 0x6b7354 | if ((register, 0x108, 1)) goto (ram, 0x6b7480, 1) |  | (ram, 0x6b7480, 1), (register, 0x108, 1) | inferred |
| 38 | 0x6b7354 | (unique, 0x100002e1, 2) = copy((register, 0x4040, 2)) | (unique, 0x100002e1, 2) | (register, 0x4040, 2) | inferred |
| 39 | 0x6b7360 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 40 | 0x6b7364 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 41 | 0x6b7364 | (unique, 0x100000cd, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000cd, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 42 | 0x6b7364 | (unique, 0xe300, 8) = ptradd((unique, 0x100000cd, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000cd, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 43 | 0x6b7368 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x6b7368 | (unique, 0xbc00, 8) = ptrsub((register, 0x40d8, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x40d8, 8), (const, 0x27, 8) | inferred |
| 45 | 0x6b736c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 46 | 0x6b736c | if ((unique, 0x31500, 1)) goto (ram, 0x6b7480, 1) |  | (ram, 0x6b7480, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x6b736c | (unique, 0x100002e3, 2) = copy((register, 0x4040, 2)) | (unique, 0x100002e3, 2) | (register, 0x4040, 2) | inferred |
| 48 | 0x6b7370 | (register, 0x40e0, 4) = copy((const, 0x0, 4)) | (register, 0x40e0, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x6b7374 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 50 | 0x6b7374 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (unique, 0x22f00, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (unique, 0x22f00, 4) | inferred |
| 51 | 0x6b7374 | (stack, 0xffffffffffffff6c, 2) = phi((stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2)) | (stack, 0xffffffffffffff6c, 2) | (stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2) | inferred |
| 52 | 0x6b7374 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 53 | 0x6b7374 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 54 | 0x6b7374 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 55 | 0x6b7374 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 56 | 0x6b7374 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 57 | 0x6b7374 | (unique, 0x100000ca, 1) = phi((unique, 0x100000cb, 1), (unique, 0x100000c8, 1)) | (unique, 0x100000ca, 1) | (unique, 0x100000cb, 1), (unique, 0x100000c8, 1) | inferred |
| 58 | 0x6b737c | (register, 0x4000, 8) = (ram, 0x32b050, 8)((register, 0x40d8, 8), (register, 0x40e0, 4)) | (register, 0x4000, 8) | (ram, 0x32b050, 8), (register, 0x40d8, 8), (register, 0x40e0, 4) | inferred |
| 59 | 0x6b737c | (stack, 0xffffffffffffff6c, 2) = indirect((stack, 0xffffffffffffff6c, 2), (const, 0xb6, 4)) | (stack, 0xffffffffffffff6c, 2) | (stack, 0xffffffffffffff6c, 2), (const, 0xb6, 4) | inferred |
| 60 | 0x6b737c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xb6, 4) | inferred |
| 61 | 0x6b737c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xb6, 4) | inferred |
| 62 | 0x6b737c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xb6, 4) | inferred |
| 63 | 0x6b737c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xb6, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xb6, 4) | inferred |
| 64 | 0x6b737c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xb6, 4) | inferred |
| 65 | 0x6b7384 | (unique, 0x31600, 1) = int_equal((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6b7384 | if ((unique, 0x31600, 1)) goto (ram, 0x6b7390, 1) |  | (ram, 0x6b7390, 1), (unique, 0x31600, 1) | inferred |
| 67 | 0x6b7388 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4028, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4028, 8) | inferred |
| 68 | 0x6b738c | if ((register, 0x108, 1)) goto (ram, 0x6b7468, 1) |  | (ram, 0x6b7468, 1), (register, 0x108, 1) | inferred |
| 69 | 0x6b738c | (unique, 0x100002c5, 4) = copy((register, 0x5100, 4)) | (unique, 0x100002c5, 4) | (register, 0x5100, 4) | inferred |
| 70 | 0x6b7390 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x6b7390 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 72 | 0x6b7394 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 73 | 0x6b7398 | if ((register, 0x108, 1)) goto (ram, 0x6b7468, 1) |  | (ram, 0x6b7468, 1), (register, 0x108, 1) | inferred |
| 74 | 0x6b7398 | (unique, 0x100002c9, 4) = copy((register, 0x5100, 4)) | (unique, 0x100002c9, 4) | (register, 0x5100, 4) | inferred |
| 75 | 0x6b739c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 76 | 0x6b739c | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 77 | 0x6b739c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002e9, 8), (const, 0x24, 8) | inferred |
| 78 | 0x6b739c | (unique, 0x100002e9, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 4)) | (unique, 0x100002e9, 8) | (unique, 0x10000135, 8), (const, 0x0, 4) | inferred |
| 79 | 0x6b73a0 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4010, 4) | inferred |
| 80 | 0x6b73a0 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 81 | 0x6b73a4 | if ((register, 0x108, 1)) goto (ram, 0x6b7468, 1) |  | (ram, 0x6b7468, 1), (register, 0x108, 1) | inferred |
| 82 | 0x6b73a4 | (unique, 0x100002cd, 4) = copy((register, 0x5100, 4)) | (unique, 0x100002cd, 4) | (register, 0x5100, 4) | inferred |
| 83 | 0x6b73a8 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6b73a8 | if ((unique, 0x31600, 1)) goto (ram, 0x6b73bc, 1) |  | (ram, 0x6b73bc, 1), (unique, 0x31600, 1) | inferred |
| 85 | 0x6b73ac | (unique, 0x10000145, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 86 | 0x6b73ac | (unique, 0x23700, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x100002f1, 8), (const, 0x28, 8) | inferred |
| 87 | 0x6b73ac | (unique, 0x100002f1, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 4)) | (unique, 0x100002f1, 8) | (unique, 0x10000145, 8), (const, 0x0, 4) | inferred |
| 88 | 0x6b73b4 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4018, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4018, 8), (unique, 0x23700, 8) | inferred |
| 89 | 0x6b73b4 | (stack, 0xffffffffffffff6c, 2) = indirect((stack, 0xffffffffffffff6c, 2), (const, 0xec, 4)) | (stack, 0xffffffffffffff6c, 2) | (stack, 0xffffffffffffff6c, 2), (const, 0xec, 4) | inferred |
| 90 | 0x6b73b4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xec, 4) | inferred |
| 91 | 0x6b73b4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xec, 4) | inferred |
| 92 | 0x6b73b4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xec, 4) | inferred |
| 93 | 0x6b73b4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xec, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xec, 4) | inferred |
| 94 | 0x6b73b4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xec, 4) | inferred |
| 95 | 0x6b73b8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 96 | 0x6b73b8 | if ((unique, 0x31300, 1)) goto (ram, 0x6b7468, 1) |  | (ram, 0x6b7468, 1), (unique, 0x31300, 1) | inferred |
| 97 | 0x6b73b8 | (unique, 0x100002d1, 4) = copy((register, 0x5100, 4)) | (unique, 0x100002d1, 4) | (register, 0x5100, 4) | inferred |
| 98 | 0x6b73bc | (stack, 0xffffffffffffff6c, 2) = phi((stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2)) | (stack, 0xffffffffffffff6c, 2) | (stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2) | inferred |
| 99 | 0x6b73bc | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 100 | 0x6b73bc | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 101 | 0x6b73bc | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 102 | 0x6b73bc | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 103 | 0x6b73bc | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 104 | 0x6b73c0 | if ((register, 0x4020, 1)) goto (ram, 0x6b73d8, 1) |  | (ram, 0x6b73d8, 1), (register, 0x4020, 1) | inferred |
| 105 | 0x6b73c4 | (register, 0x4000, 8) = (ram, 0x324ce0, 8)() | (register, 0x4000, 8) | (ram, 0x324ce0, 8) | inferred |
| 106 | 0x6b73c4 | (stack, 0xffffffffffffff6c, 2) = indirect((stack, 0xffffffffffffff6c, 2), (const, 0xf8, 4)) | (stack, 0xffffffffffffff6c, 2) | (stack, 0xffffffffffffff6c, 2), (const, 0xf8, 4) | inferred |
| 107 | 0x6b73c4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xf8, 4) | inferred |
| 108 | 0x6b73c4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xf8, 4) | inferred |
| 109 | 0x6b73c4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xf8, 4) | inferred |
| 110 | 0x6b73c4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xf8, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xf8, 4) | inferred |
| 111 | 0x6b73c4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xf8, 4) | inferred |
| 112 | 0x6b73c8 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 113 | 0x6b73c8 | (unique, 0x1000015d, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffdf68, 8)) | (unique, 0x1000015d, 8) | (register, 0x8, 8), (const, 0xffffffffffffdf68, 8) | inferred |
| 114 | 0x6b73c8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000015d, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000015d, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 115 | 0x6b73d0 | (register, 0x4000, 1) = (ram, 0x32b4d0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x32b4d0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 116 | 0x6b73d0 | (stack, 0xffffffffffffff6c, 2) = indirect((stack, 0xffffffffffffff6c, 2), (const, 0x100, 4)) | (stack, 0xffffffffffffff6c, 2) | (stack, 0xffffffffffffff6c, 2), (const, 0x100, 4) | inferred |
| 117 | 0x6b73d0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x100, 4) | inferred |
| 118 | 0x6b73d0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x100, 4) | inferred |
| 119 | 0x6b73d0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x100, 4) | inferred |
| 120 | 0x6b73d0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x100, 4) | inferred |
| 121 | 0x6b73d0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x100, 4) | inferred |
| 122 | 0x6b73d4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 123 | 0x6b73d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6b7468, 1) |  | (ram, 0x6b7468, 1), (unique, 0x30c00, 1) | inferred |
| 124 | 0x6b73d4 | (unique, 0x100002d5, 4) = copy((register, 0x5100, 4)) | (unique, 0x100002d5, 4) | (register, 0x5100, 4) | inferred |
| 125 | 0x6b73d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 126 | 0x6b73d8 | (stack, 0xffffffffffffff6c, 2) = phi((stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2)) | (stack, 0xffffffffffffff6c, 2) | (stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2) | inferred |
| 127 | 0x6b73d8 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 128 | 0x6b73d8 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 129 | 0x6b73d8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 130 | 0x6b73d8 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 131 | 0x6b73d8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 132 | 0x6b73d8 | (unique, 0x10000175, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffdf68, 8)) | (unique, 0x10000175, 8) | (register, 0x8, 8), (const, 0xffffffffffffdf68, 8) | inferred |
| 133 | 0x6b73d8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000175, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000175, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 134 | 0x6b73dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x6b73dc | (unique, 0x1000025d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 136 | 0x6b73dc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025d, 8), (const, 0x18, 8) | inferred |
| 137 | 0x6b73e0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6b73e0 | if ((unique, 0x31600, 1)) goto (ram, 0x6b7408, 1) |  | (ram, 0x6b7408, 1), (unique, 0x31600, 1) | inferred |
| 139 | 0x6b73e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x6b73e4 | (unique, 0x10000185, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x6b73e4 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0x10000185, 8), (const, 0x0, 8) | inferred |
| 142 | 0x6b73e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021d, 8), (const, 0x8, 8) | inferred |
| 143 | 0x6b73e8 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 144 | 0x6b73f0 | (unique, 0x10000295, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x6b73f0 | (unique, 0x1000029d, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (unique, 0x10000295, 8), (const, 0x0, 8) | inferred |
| 146 | 0x6b73f0 | (unique, 0x100002a5, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (unique, 0x1000029d, 8), (const, 0x0, 8) | inferred |
| 147 | 0x6b73f0 | (unique, 0x100002ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x6b73f0 | (unique, 0x100002b5, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (unique, 0x100002ad, 8), (const, 0x0, 8) | inferred |
| 149 | 0x6b73f0 | (unique, 0x100002bd, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x4, 8)) | (unique, 0x100002bd, 8) | (unique, 0x100002b5, 8), (const, 0x4, 8) | inferred |
| 150 | 0x6b73f0 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 151 | 0x6b73f0 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100002a5, 8) | exact |
| 152 | 0x6b73f0 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100002bd, 8) | exact |
| 153 | 0x6b73f8 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x10000301, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000301, 8) | inferred |
| 154 | 0x6b73f8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 155 | 0x6b73f8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 156 | 0x6b73f8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 157 | 0x6b73f8 | (stack, 0xffffffffffffff6c, 2) = indirect((stack, 0xffffffffffffff6c, 2), (const, 0x11c, 4)) | (stack, 0xffffffffffffff6c, 2) | (stack, 0xffffffffffffff6c, 2), (const, 0x11c, 4) | inferred |
| 158 | 0x6b73f8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x11c, 4) | inferred |
| 159 | 0x6b73f8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x11c, 4) | inferred |
| 160 | 0x6b73f8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x11c, 4) | inferred |
| 161 | 0x6b73f8 | (stack, 0xffffffffffffff80, 8) = indirect((register, 0x4040, 8), (const, 0x11c, 4)) | (stack, 0xffffffffffffff80, 8) | (register, 0x4040, 8), (const, 0x11c, 4) | inferred |
| 162 | 0x6b73f8 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x48f00, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x48f00, 4), (const, 0x11c, 4) | inferred |
| 163 | 0x6b73f8 | (unique, 0x10000301, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000301, 8) | (register, 0x4008, 8) | inferred |
| 164 | 0x6b7404 | branch((ram, 0x6b7420, 1)) |  | (ram, 0x6b7420, 1) | inferred |
| 165 | 0x6b7408 | (unique, 0x10000275, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 166 | 0x6b7408 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000275, 8), (const, 0x8, 8) | inferred |
| 167 | 0x6b740c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 168 | 0x6b7414 | (ram, 0x323900, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x100002f9, 8)) |  | (ram, 0x323900, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 169 | 0x6b7414 | (stack, 0xffffffffffffff6c, 2) = indirect((stack, 0xffffffffffffff6c, 2), (const, 0x1ea, 4)) | (stack, 0xffffffffffffff6c, 2) | (stack, 0xffffffffffffff6c, 2), (const, 0x1ea, 4) | inferred |
| 170 | 0x6b7414 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1ea, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1ea, 4) | inferred |
| 171 | 0x6b7414 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1ea, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1ea, 4) | inferred |
| 172 | 0x6b7414 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1ea, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1ea, 4) | inferred |
| 173 | 0x6b7414 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1ea, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1ea, 4) | inferred |
| 174 | 0x6b7414 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1ea, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1ea, 4) | inferred |
| 175 | 0x6b7414 | (unique, 0x100002f9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002f9, 8) | (register, 0x4000, 8) | inferred |
| 176 | 0x6b7420 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000235, 8) | exact |
| 177 | 0x6b7420 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 178 | 0x6b7420 | (stack, 0xffffffffffffff6c, 2) = phi((stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2)) | (stack, 0xffffffffffffff6c, 2) | (stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2) | inferred |
| 179 | 0x6b7420 | (stack, 0xffffffffffffff70, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 180 | 0x6b7420 | (stack, 0xffffffffffffff74, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 181 | 0x6b7420 | (stack, 0xffffffffffffff78, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 182 | 0x6b7420 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 183 | 0x6b7420 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 184 | 0x6b7420 | (unique, 0x100001ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 185 | 0x6b7420 | (unique, 0x100001b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x6b7420 | (unique, 0x10000235, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (unique, 0x100001ad, 8), (const, 0x0, 8) | inferred |
| 187 | 0x6b7420 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001b5, 8), (const, 0x4, 8) | inferred |
| 188 | 0x6b7424 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 189 | 0x6b7424 | (unique, 0x100001c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x6b7424 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c5, 8), (const, 0x8, 8) | inferred |
| 191 | 0x6b7428 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (stack, 0xffffffffffffff74, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 192 | 0x6b742c | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (stack, 0xffffffffffffff70, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 193 | 0x6b7430 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 194 | 0x6b7434 | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (stack, 0xffffffffffffff78, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 195 | 0x6b7438 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 196 | 0x6b7438 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 197 | 0x6b743c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 198 | 0x6b743c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 199 | 0x6b7440 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 200 | 0x6b7444 | if ((register, 0x100, 1)) goto (ram, 0x6b7468, 1) |  | (ram, 0x6b7468, 1), (register, 0x100, 1) | inferred |
| 201 | 0x6b7444 | (unique, 0x100002d9, 4) = copy((register, 0x5100, 4)) | (unique, 0x100002d9, 4) | (register, 0x5100, 4) | inferred |
| 202 | 0x6b7450 | *((register, 0x4030, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4030, 8), (register, 0x4000, 8) | exact |
| 203 | 0x6b7454 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 204 | 0x6b7454 | (unique, 0x100001dd, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffdf68, 8)) | (unique, 0x100001dd, 8) | (register, 0x8, 8), (const, 0xffffffffffffdf68, 8) | inferred |
| 205 | 0x6b7454 | (unique, 0xe300, 8) = ptradd((unique, 0x100001dd, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001dd, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 206 | 0x6b745c | *((register, 0x4038, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4038, 8), (register, 0x4040, 8) | exact |
| 207 | 0x6b7464 | (unique, 0x100000c9, 1) = copy((const, 0x1, 1)) | (unique, 0x100000c9, 1) | (const, 0x1, 1) | inferred |
| 208 | 0x6b7464 | (unique, 0x100002dd, 4) = copy((register, 0x5000, 4)) | (unique, 0x100002dd, 4) | (register, 0x5000, 4) | inferred |
| 209 | 0x6b7468 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 210 | 0x6b7468 | (register, 0x5100, 4) = phi((unique, 0x100002c5, 4), (unique, 0x100002c9, 4), (unique, 0x100002cd, 4), (unique, 0x100002d1, 4), (unique, 0x100002d5, 4), (unique, 0x100002d9, 4), (unique, 0x100002dd, 4)) | (register, 0x5100, 4) | (unique, 0x100002c5, 4), (unique, 0x100002c9, 4), (unique, 0x100002... | inferred |
| 211 | 0x6b7468 | (stack, 0xffffffffffffff6c, 2) = phi((stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2)) | (stack, 0xffffffffffffff6c, 2) | (stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2), (st... | inferred |
| 212 | 0x6b7468 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 213 | 0x6b7468 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 214 | 0x6b7468 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 215 | 0x6b7468 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 216 | 0x6b7468 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 217 | 0x6b7468 | (unique, 0x100000c8, 1) = phi((unique, 0x100000ca, 1), (unique, 0x100000ca, 1), (unique, 0x100000ca, 1), (unique, 0x100000ca, 1), (unique, 0x100000ca, 1), (unique, 0x100000ca, 1), (unique, 0x100000c9, 1)) | (unique, 0x100000c8, 1) | (unique, 0x100000ca, 1), (unique, 0x100000ca, 1), (unique, 0x100000... | inferred |
| 218 | 0x6b7468 | (unique, 0xbc00, 8) = ptrsub((register, 0x40d8, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x40d8, 8), (const, 0x27, 8) | inferred |
| 219 | 0x6b746c | (unique, 0x22f00, 4) = (register, 0x40e0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40e0, 4), (const, 0x1, 4) | exact |
| 220 | 0x6b7470 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 221 | 0x6b7474 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x10000309, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x10000309, 4) | inferred |
| 222 | 0x6b7474 | if ((unique, 0x2400, 1)) goto (ram, 0x6b7374, 1) |  | (ram, 0x6b7374, 1), (unique, 0x2400, 1) | inferred |
| 223 | 0x6b7474 | (unique, 0x100002e5, 2) = copy((stack, 0xffffffffffffff6c, 2)) | (unique, 0x100002e5, 2) | (stack, 0xffffffffffffff6c, 2) | inferred |
| 224 | 0x6b7474 | (unique, 0x10000309, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000309, 4) | (register, 0x4040, 4) | inferred |
| 225 | 0x6b7480 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 226 | 0x6b7480 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 227 | 0x6b7480 | (stack, 0xffffffffffffff6c, 2) = phi((stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2)) | (stack, 0xffffffffffffff6c, 2) | (stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2), (st... | inferred |
| 228 | 0x6b7480 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 229 | 0x6b7480 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 230 | 0x6b7480 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 231 | 0x6b7480 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 232 | 0x6b7480 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 233 | 0x6b7480 | (register, 0x4040, 2) = phi((unique, 0x100002e1, 2), (unique, 0x100002e3, 2), (unique, 0x100002e5, 2)) | (register, 0x4040, 2) | (unique, 0x100002e1, 2), (unique, 0x100002e3, 2), (unique, 0x100002... | inferred |
| 234 | 0x6b7480 | (unique, 0x100000c5, 1) = phi((unique, 0x100000cb, 1), (unique, 0x100000cb, 1), (unique, 0x100000c8, 1)) | (unique, 0x100000c5, 1) | (unique, 0x100000cb, 1), (unique, 0x100000cb, 1), (unique, 0x100000... | inferred |
| 235 | 0x6b7484 | (unique, 0xb500, 8) = int_sext((register, 0x4040, 2)) | (unique, 0xb500, 8) | (register, 0x4040, 2) | inferred |
| 236 | 0x6b7488 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb500, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb500, 8) | inferred |
| 237 | 0x6b7488 | if ((unique, 0x2400, 1)) goto (ram, 0x6b7340, 1) |  | (ram, 0x6b7340, 1), (unique, 0x2400, 1) | inferred |
| 238 | 0x6b7490 | (stack, 0xffffffffffffff98, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff98, 1) | (const, 0x0, 1) | inferred |
| 239 | 0x6b7494 | (stack, 0xffffffffffffff98, 1) = phi((stack, 0xffffffffffffff98, 1), (unique, 0x100000c5, 1)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (unique, 0x100000c5, 1) | inferred |
| 240 | 0x6b7498 | (register, 0x4000, 1) = copy((stack, 0xffffffffffffff98, 1)) | (register, 0x4000, 1) | (stack, 0xffffffffffffff98, 1) | inferred |
| 241 | 0x6b74c0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -8384 | local_20c0 | undefined1 | local | 0 | 0 | 0 |
| -8376 | local_20b8 | undefined1 | local | 0 | 0 | 0 |
| -8360 | local_20a8 | undefined8 | local | 0 | 0 | 0 |
| -8352 | local_20a0 | undefined8 | local | 0 | 0 | 0 |
| -8344 | local_2098 | undefined8 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined2 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x6b7298\n0x6b732c"]
    BB1["Block 1\n0x6b7490\n0x6b7490"]
    BB2["Block 2\n0x6b7330\n0x6b733c"]
    BB3["Block 3\n0x6b7340\n0x6b734c"]
    BB4["Block 4\n0x6b7350\n0x6b7354"]
    BB5["Block 5\n0x6b7358\n0x6b736c"]
    BB6["Block 6\n0x6b7370\n0x6b7370"]
    BB7["Block 7\n0x6b7374\n0x6b7384"]
    BB8["Block 8\n0x6b7388\n0x6b738c"]
    BB9["Block 9\n0x6b7390\n0x6b7398"]
    BB10["Block 10\n0x6b739c\n0x6b73a4"]
    BB11["Block 11\n0x6b73a8\n0x6b73a8"]
    BB12["Block 12\n0x6b73ac\n0x6b73b8"]
    BB13["Block 13\n0x6b73bc\n0x6b73c0"]
    BB14["Block 14\n0x6b73c4\n0x6b73d4"]
    BB15["Block 15\n0x6b73d8\n0x6b73e0"]
    BB16["Block 16\n0x6b7408\n0x6b741c"]
    BB17["Block 17\n0x6b73e4\n0x6b7404"]
    BB18["Block 18\n0x6b7420\n0x6b7444"]
    BB19["Block 19\n0x6b7448\n0x6b7464"]
    BB20["Block 20\n0x6b7468\n0x6b7474"]
    BB21["Block 21\n0x6b7480\n0x6b7488"]
    BB22["Block 22\n0x6b7494\n0x6b74c0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB22
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB21
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB21
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB20
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB20
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB20
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB7
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b7298 | 0x6b732c | 0 | 2 |
| 1 | 0x6b7490 | 0x6b7490 | 1 | 1 |
| 2 | 0x6b7330 | 0x6b733c | 1 | 1 |
| 3 | 0x6b7340 | 0x6b734c | 2 | 2 |
| 4 | 0x6b7350 | 0x6b7354 | 1 | 2 |
| 5 | 0x6b7358 | 0x6b736c | 2 | 2 |
| 6 | 0x6b7370 | 0x6b7370 | 1 | 1 |
| 7 | 0x6b7374 | 0x6b7384 | 2 | 2 |
| 8 | 0x6b7388 | 0x6b738c | 1 | 2 |
| 9 | 0x6b7390 | 0x6b7398 | 2 | 2 |
| 10 | 0x6b739c | 0x6b73a4 | 1 | 2 |
| 11 | 0x6b73a8 | 0x6b73a8 | 1 | 2 |
| 12 | 0x6b73ac | 0x6b73b8 | 1 | 2 |
| 13 | 0x6b73bc | 0x6b73c0 | 2 | 2 |
| 14 | 0x6b73c4 | 0x6b73d4 | 1 | 2 |
| 15 | 0x6b73d8 | 0x6b73e0 | 2 | 2 |
| 16 | 0x6b7408 | 0x6b741c | 1 | 1 |
| 17 | 0x6b73e4 | 0x6b7404 | 1 | 1 |
| 18 | 0x6b7420 | 0x6b7444 | 2 | 2 |
| 19 | 0x6b7448 | 0x6b7464 | 1 | 1 |
| 20 | 0x6b7468 | 0x6b7474 | 7 | 2 |
| 21 | 0x6b7480 | 0x6b7488 | 3 | 2 |
| 22 | 0x6b7494 | 0x6b74c0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x6b7298\n0x6b732f"]
    BB1["Block 1\n0x6b7330\n0x6b733f"]
    BB2["Block 2\n0x6b7340\n0x6b734f"]
    BB3["Block 3\n0x6b7350\n0x6b7357"]
    BB4["Block 4\n0x6b7358\n0x6b736f"]
    BB5["Block 5\n0x6b7370\n0x6b7373"]
    BB6["Block 6\n0x6b7374\n0x6b7387"]
    BB7["Block 7\n0x6b7388\n0x6b738f"]
    BB8["Block 8\n0x6b7390\n0x6b739b"]
    BB9["Block 9\n0x6b739c\n0x6b73a7"]
    BB10["Block 10\n0x6b73a8\n0x6b73ab"]
    BB11["Block 11\n0x6b73ac\n0x6b73bb"]
    BB12["Block 12\n0x6b73bc\n0x6b73c3"]
    BB13["Block 13\n0x6b73c4\n0x6b73d7"]
    BB14["Block 14\n0x6b73d8\n0x6b73e3"]
    BB15["Block 15\n0x6b73e4\n0x6b7407"]
    BB16["Block 16\n0x6b7408\n0x6b741f"]
    BB17["Block 17\n0x6b7420\n0x6b7447"]
    BB18["Block 18\n0x6b7448\n0x6b7467"]
    BB19["Block 19\n0x6b7468\n0x6b7477"]
    BB20["Block 20\n0x6b7478\n0x6b747f"]
    BB21["Block 21\n0x6b7480\n0x6b748b"]
    BB22["Block 22\n0x6b748c\n0x6b748f"]
    BB23["Block 23\n0x6b7490\n0x6b7493"]
    BB24["Block 24\n0x6b7494\n0x6b74c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB23
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB21
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB21
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB6
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB2
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b7298 | 0x6b732f | 38 |
| 1 | 0x6b7330 | 0x6b733f | 4 |
| 2 | 0x6b7340 | 0x6b734f | 4 |
| 3 | 0x6b7350 | 0x6b7357 | 2 |
| 4 | 0x6b7358 | 0x6b736f | 6 |
| 5 | 0x6b7370 | 0x6b7373 | 1 |
| 6 | 0x6b7374 | 0x6b7387 | 5 |
| 7 | 0x6b7388 | 0x6b738f | 2 |
| 8 | 0x6b7390 | 0x6b739b | 3 |
| 9 | 0x6b739c | 0x6b73a7 | 3 |
| 10 | 0x6b73a8 | 0x6b73ab | 1 |
| 11 | 0x6b73ac | 0x6b73bb | 4 |
| 12 | 0x6b73bc | 0x6b73c3 | 2 |
| 13 | 0x6b73c4 | 0x6b73d7 | 5 |
| 14 | 0x6b73d8 | 0x6b73e3 | 3 |
| 15 | 0x6b73e4 | 0x6b7407 | 9 |
| 16 | 0x6b7408 | 0x6b741f | 6 |
| 17 | 0x6b7420 | 0x6b7447 | 10 |
| 18 | 0x6b7448 | 0x6b7467 | 8 |
| 19 | 0x6b7468 | 0x6b7477 | 4 |
| 20 | 0x6b7478 | 0x6b747f | 2 |
| 21 | 0x6b7480 | 0x6b748b | 3 |
| 22 | 0x6b748c | 0x6b748f | 1 |
| 23 | 0x6b7490 | 0x6b7493 | 1 |
| 24 | 0x6b7494 | 0x6b74c3 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 18 | 19 |
| 7 | 20 |
| 3 | 21 |
| 0 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pos | CVector * |
| parameter | ModelIndexToFind | typedef Int32 sdword |
| parameter | radius | float |
| parameter | pTriggeredScriptName | char * |
| parameter | queueType | typedef int32 sdword |
| parameter | pEffectToNeglect | C2dEffect * |
| parameter | bMustBeFree | bool |
| parameter | pClosestEntity | CEntity * * |
| parameter | pClosestEffect | C2dEffect * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4030, 8) |
| global_write | addr: (register, 0x4038, 8) |
| call_arg | callee: (ram, 0x32d380, 8) |
| call_arg | callee: (ram, 0x32b050, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x324ce0, 8) |
| call_arg | callee: (ram, 0x32b4d0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x323900, 8) |
| global_write | addr: (register, 0x4030, 8) |
| global_write | addr: (register, 0x4038, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetClosestAttractorOfType["GetClosestAttractorOfType"]
    GetClosestAttractorOfType_caller["GetClosestAttractorOfType"]
    GetClosestAttractorOfType_caller --> GetClosestAttractorOfType
    FindObjectsInRange_callee["FindObjectsInRange"]
    GetClosestAttractorOfType -->|"call"| FindObjectsInRange_callee
    Get2dEffect_callee["Get2dEffect"]
    GetClosestAttractorOfType -->|"call"| Get2dEffect_callee
    strcasecmp_callee["strcasecmp"]
    GetClosestAttractorOfType -->|"call"| strcasecmp_callee
    GetPedAttractorManager_callee["GetPedAttractorManager"]
    GetClosestAttractorOfType -->|"call"| GetPedAttractorManager_callee
    HasEmptySlot_callee["HasEmptySlot"]
    GetClosestAttractorOfType -->|"call"| HasEmptySlot_callee
    operator__callee["operator*"]
    GetClosestAttractorOfType -->|"call"| operator__callee
    TransformPoint_callee["TransformPoint"]
    GetClosestAttractorOfType -->|"call"| TransformPoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetClosestAttractorOfType` | `CAttractorScanner` | `0x32a180` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindObjectsInRange` | `CWorld` | `0x32d380` | `0x6b7320` | No | Yes | FindObjectsInRange |
| `Get2dEffect` | `CBaseModelInfo` | `0x32b050` | `0x6b737c` | No | Yes | Get2dEffect |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x6b73b4` | No | Yes | strcasecmp |
| `GetPedAttractorManager` | `—` | `0x324ce0` | `0x6b73c4` | No | Yes | GetPedAttractorManager |
| `HasEmptySlot` | `CPedAttractorManager` | `0x32b4d0` | `0x6b73d0` | No | Yes | HasEmptySlot |
| `operator*` | `—` | `0x3272a0` | `0x6b73f8` | No | Yes | operator* |
| `TransformPoint` | `—` | `0x323900` | `0x6b7414` | No | Yes | TransformPoint |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946170` | — | — | DATA | No | Yes |
| `0x32a18c` | CAttractorScanner::GetClosestAttractorOfType | CAttractorScanner | COMPUTED_CALL | Yes | Yes |
| `0x87d938` | — | — | INDIRECTION | No | Yes |
| `0x8e5ce0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CAttractorScanner::GetClosestAttractorOfType | CAttractorScanner | WRITE | Yes | Yes |

## Class Context: `CAttractorScanner`

```mermaid
classDiagram
    class CAttractorScanner {
        bool m_bActivated
        CTaskTimer m_timer
        C2dEffect * m_pPreviousEffect
        CEntity * m_pPreviousEntity
        CEntity *[10] m_entities
        GetClosestAttractorOfType()
        CAttractorScanner()
        Clear()
        ~CAttractorScanner()
        ScanForAttractorsInRange()
    }
    note "No inheritance relations found"
```

