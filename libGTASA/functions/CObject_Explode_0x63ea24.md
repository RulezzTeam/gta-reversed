# Function: `Explode`

> **Qualified Name:** `CObject::Explode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63ea24` |
| **Signature** | `void Explode(CObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 132 |
| **Body Range** | `0x63ea24` .. `0x63ec33` |

## Function Metadata

**Comment:**

Object.cpp:1885
DWARF DIE: bac4a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Explode(CObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63ea24
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void Explode(CObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: AddExplosion @ 0x31b380 | CExplosion
 * CALLEE: ObjectDamage @ 0x63cf40 | CObject
 * CALLEE: CMatrix @ 0x320cc0 | CMatrix
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: CreateFxSystem @ 0x328ff0 | FxManager_c
 * CALLEE: PlayAndKill @ 0x3263d0 | FxSystem_c
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddToMovingList @ 0x31b310 | CPhysical
 * TYPE: CObjectInfo * * | CObjectInfo
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   " | /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   ""
   0   uint32:1(1)   1   bCollisionProcessed   ""
   0   uint32:1(2)   1   bIsStatic   ""
   0   uint32:1(3)   1   bHasContacted   ""
   0   uint32:1(4)   1   bIsStuck   ""
   0   uint32:1(5)   1   bIsInSafePosition   ""
   0   uint32:1(6)   1   bWasPostponed   ""
   0   uint32:1(7)   1   bIsVisible   ""
   1   uint32:1(0)   1   bIsBIGBuilding   ""
   1   uint32:1(1)   1   bRenderDamaged   ""
   1   uint32:1(2)   1   bStreamingDontDelete   ""
   1   uint32:1(3)   1   bRemoveFromWorld   ""
   1   uint32:1(4)   1   bHasHitWall   ""
   1   uint32:1(5)   1   bImBeingRendered   ""
   1   uint32:1(6)   1   bDrawLast   ""
   1   uint32:1(7)   1   bDistanceFade   ""
   2   uint32:1(0)   1   bDontCastShadowsOn   ""
   2   uint32:1(1)   1   bOffscreen   ""
   2   uint32:1(2)   1   bIsStaticWaitingForCollision   ""
   2   uint32:1(3)   1   bDontStream   ""
   2   uint32:1(4)   1   bUnderwater   ""
   2   uint32:1(5)   1   bHasPreRenderEffects   ""
   2   uint32:1(6)   1   bIsTempBuilding   ""
   2   uint32:1(7)   1   bDontUpdateHierarchy   ""
   3   uint32:1(0)   1   bHasRoadsignText   ""
   3   uint32:1(1)   1   bDisplayedSuperLowLOD   ""
   3   uint32:1(2)   1   bIsProcObject   ""
   3   uint32:1(3)   1   bBackfaceCulled   ""
   3   uint32:1(4)   1   bLightObject   ""
   3   uint32:1(5)   1   bUnimportantStream   ""
   3   uint32:1(6)   1   bTunnel   ""
   3   uint32:1(7)   1   bTunnelTransition   ""
   4   uint32   4   bdummy   ""
}
Length: 8 Alignment: 4
 * TYPE: uint | uint
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: float | float
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Object.cpp:1885
   DWARF DIE: bac4a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Explode(CObject * this) */

void __thiscall CObject::Explode(CObject *this)

{
  CObjectInfo **ppCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  CFlags CVar4;
  uint uVar5;
  CPlayerPed *pEntExplosionOwner;
  FxSystem_c *this_00;
  CMatrix *pCVar6;
  CObjectInfo *pCVar7;
  float fVar8;
  CVector CVar9;
  RwV3d local_c0;
  CMatrix local_b0;
  RwV3d local_60;
  RwV3d local_50;
  
                    /* Unresolved local var: CVector Coors@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar3 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  pCVar2 = pCVar3;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar6->tx;
  }
  local_50.x = (pCVar2->m_translate).super_RwV3d.x;
  local_50.y = (pCVar2->m_translate).super_RwV3d.y;
  fVar8 = (pCVar2->m_translate).super_RwV3d.z + 0.5;
  local_50.z = fVar8;
  pEntExplosionOwner = FindPlayerPed(-1);
  CVar9.super_RwV3d.z = fVar8;
  CVar9.super_RwV3d.x = local_50.x;
  CVar9.super_RwV3d.y = local_50.y;
  CExplosion::AddExplosion
            ((CEntity *)this,(CEntity *)pEntExplosionOwner,EXP_TYPE_OBJECT,CVar9,100,'\x01',-1.0,
             '\0');
  if ((this->m_nCollisionDamageEffect | 2) == 0xca) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CVector vecUp@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_50.z = fVar8 + -1.0;
    local_b0.zx = 1.0;
    local_b0.xx = 0.0;
    local_b0.yx = 0.0;
    ObjectDamage(this,10000.0,(CVector *)&local_50,(CVector *)&local_b0,(CEntity *)this,
                 WEAPONTYPE_EXPLOSION);
  }
  else if ((*(byte *)&(this->super_CPhysical).m_nPhysicalFlags >> 2 & 1) == 0) {
    (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z =
         (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z + 0.5;
                    /* Begin: inline int32 GetRandomNumber(void) */
    uVar5 = rand();
    (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x =
         (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x +
         (float)(int)((uVar5 & 0xff) - 0x80) * 0.0002;
    uVar5 = rand();
    CVar4 = (this->super_CPhysical).super_CEntity.m_nFlags;
    (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y =
         (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y +
         (float)(int)((uVar5 & 0xff) - 0x80) * 0.0002;
    if (((ulong)CVar4 & 0x40004) != 0) {
      (*(this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[5])(this,0);
      CPhysical::AddToMovingList(&this->super_CPhysical);
    }
  }
  ppCVar1 = &this->m_pObjectInfo;
  if ((*ppCVar1)->m_fxMode == '\x02') {
                    /* Begin: lexical_block_4
                       Unresolved local var: CMatrix objMat@[???]
                       Unresolved local var: FxSystem_c * pFxSys@[???]
                       Unresolved local var: CVector fxPos@[???] */
    CMatrix::CMatrix(&local_b0,(this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat);
    pCVar7 = *ppCVar1;
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
    local_c0.z = (pCVar7->m_fxOffset).z;
    local_c0.x = (pCVar7->m_fxOffset).x;
    local_c0.y = (pCVar7->m_fxOffset).y;
    CVar9 = Multiply3x3(&local_b0,(CVector *)&local_c0);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar6->tx;
    }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    local_60.x = (pCVar3->m_translate).super_RwV3d.x + CVar9.super_RwV3d.x;
    local_60.y = (pCVar3->m_translate).super_RwV3d.y + CVar9.super_RwV3d.y;
    local_60.z = (pCVar3->m_translate).super_RwV3d.z + CVar9.super_RwV3d.z;
    this_00 = FxManager_c::CreateFxSystem
                        (&g_fxMan,(*ppCVar1)->m_pFxSysBP,&local_60,(RwMatrix *)0x0,'\0');
    if (this_00 != (FxSystem_c *)0x0) {
      FxSystem_c::PlayAndKill(this_00);
    }
    CMatrix::~CMatrix(&local_b0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63ea24` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x63ea44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x63ea44` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x63ea44` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x63ea44` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(unique, 0x1000026c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x63ea44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000374, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x63ea48` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x63ea48` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x63ea48` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0x1000027c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x63ea48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000384, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x63ea54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x63ea58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x63ea5c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x63ea5c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004dc, 8), (unique, 0x100004e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x63ea5c` | **COPY** | `(unique, 0x100004dc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 15 | `0x63ea5c` | **COPY** | `(unique, 0x100004e4, 8)` | `(unique, 0x100004f0, 8)` | Direct copy/assignment of a value |
| 16 | `0x63ea5c` | **CAST** | `(unique, 0x100004f0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 17 | `0x63ea60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x63ea60` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x63ea60` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(unique, 0x10000104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x63ea60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x63ea6c` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x63ea6c` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(unique, 0x10000474, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x63ea6c` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(unique, 0x1000047c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x63ea6c` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x63ea6c` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(unique, 0x1000048c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x63ea6c` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(unique, 0x10000494, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x63ea6c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 28 | `0x63ea6c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000484, 8)` | Load value from memory address |
| 29 | `0x63ea6c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000049c, 8)` | Load value from memory address |
| 30 | `0x63ea70` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x48f00, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 31 | `0x63ea7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 32 | `0x63ea7c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x63ea7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x63ea7c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x4040, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x63ea7c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100004ec, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x63ea7c` | **COPY** | `(unique, 0x100004ec, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 37 | `0x63eaa8` | **CALL** | `` | `(ram, 0x31b380, 8), (unique, 0x100004f8, 8), (unique, 0x10000500, 8),...` | Direct function call |
| 38 | `0x63eaa8` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 39 | `0x63eaa8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x63eaa8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x63eaa8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x63eaa8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x63eaa8` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 44 | `0x63eaa8` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x63eaa8` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x63eaa8` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 47 | `0x63eaa8` | **COPY** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| 48 | `0x63eaa8` | **COPY** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| 49 | `0x63eaa8` | **CAST** | `(unique, 0x100004f8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 50 | `0x63eaa8` | **CAST** | `(unique, 0x10000500, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 51 | `0x63eaac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 52 | `0x63eaac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x63eab0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 54 | `0x63eab4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 1), (const, 0xca, 1)` | Integer equality comparison (==) |
| 55 | `0x63eab8` | **CBRANCH** | `` | `(ram, 0x63ebb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x63eac0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 57 | `0x63eac4` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 58 | `0x63ead4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x63ead8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x63eae8` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 61 | `0x63eae8` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 62 | `0x63eae8` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x63eaec` | **CALL** | `` | `(ram, 0x63cf40, 8), (register, 0x4000, 8), (const, 0x461c4000, 4), (u...` | Direct function call |
| 64 | `0x63eaec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x63eaec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x63eaec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x63eaec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5000, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x63eaec` | **CAST** | `(unique, 0x10000528, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 69 | `0x63eaec` | **CAST** | `(unique, 0x10000530, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 70 | `0x63eaec` | **CAST** | `(unique, 0x10000538, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 71 | `0x63eaf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x63eaf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x63eaf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x63eaf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x63eaf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x63eaf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 77 | `0x63eaf8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 78 | `0x63eaf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x63eafc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 80 | `0x63eb00` | **CBRANCH** | `` | `(ram, 0x63eb98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x63eb04` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x63eb04` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x63eb04` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x63eb04` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(unique, 0x100002a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x63eb04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000039c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x63eb08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x63eb0c` | **CALL** | `` | `(ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 88 | `0x63eb0c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x63eb0c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x63eb0c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x63eb0c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x63eb10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 93 | `0x63eb14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x63eb1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x63eb1c` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x63eb1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000164, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x63eb24` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x63eb24` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(unique, 0x100004a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x63eb24` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x63eb24` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(unique, 0x100004b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x63eb24` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 102 | `0x63eb24` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ac, 8)` | Load value from memory address |
| 103 | `0x63eb24` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100004bc, 8)` | Load value from memory address |
| 104 | `0x63eb2c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (unique, 0x23700, 8), (unique, 0x10000540, 8)` | Direct function call |
| 105 | `0x63eb2c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x63eb2c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x63eb2c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 108 | `0x63eb2c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(register, 0x4040, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x63eb2c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x48f00, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x63eb2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x63eb2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x63eb2c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x63eb2c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x63eb2c` | **CAST** | `(unique, 0x10000540, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 115 | `0x63eb34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x63eb34` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x63eb34` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x1000017c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x63eb34` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(unique, 0x100002bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x63eb34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ac, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x63eb3c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x63eb44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x63eb48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 123 | `0x63eb4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x63eb4c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004cc, 8), (unique, 0x100004d4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x63eb4c` | **COPY** | `(unique, 0x100004cc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 126 | `0x63eb4c` | **COPY** | `(unique, 0x100004d4, 8)` | `(unique, 0x10000548, 8)` | Direct copy/assignment of a value |
| 127 | `0x63eb4c` | **CAST** | `(unique, 0x10000548, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 128 | `0x63eb50` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100003bc, 8)` | Load value from memory address |
| 129 | `0x63eb50` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x63eb50` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x1000019c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x63eb50` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(unique, 0x100002cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x63eb58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 133 | `0x63eb60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x63eb60` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x63eb60` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(unique, 0x100001a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x63eb60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x63eb64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 138 | `0x63eb6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 139 | `0x63eb6c` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x63eb6c` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(unique, 0x100001b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x63eb6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x63eb70` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 143 | `0x63eb78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 144 | `0x63eb7c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x63eb7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x63eb84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328ff0, 8), (unique, 0x100000cc, 8), (register, 0x4008, 8), (...` | Direct function call |
| 147 | `0x63eb84` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x63eb84` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x63eb84` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x63eb84` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x63eb84` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x63eb84` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5000, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x63eb84` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x63eb84` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x63eb84` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x63eb84` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x63eb88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 158 | `0x63eb88` | **CBRANCH** | `` | `(ram, 0x63eb90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 159 | `0x63eb8c` | **CALL** | `` | `(ram, 0x3263d0, 8), (register, 0x4000, 8)` | Direct function call |
| 160 | `0x63eb8c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x63eb8c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x63eb8c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x63eb8c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x63eb8c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x63eb8c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x63eb8c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x63eb8c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x63eb8c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x63eb90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x63eb90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x63eb90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x63eb90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x63eb90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x63eb90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x63eb90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x63eb90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x63eb90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x63eb90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x63eb94` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 180 | `0x63eb94` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x63eb94` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x63eb94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x63eb94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x63eb94` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x63eb94` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x63eb94` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x63eb94` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x63eb94` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x63ebb0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 190 | `0x63ebb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000508, 8)` | Load value from memory address |
| 191 | `0x63ebb4` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x63ebb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d4, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x63ebb4` | **CAST** | `(unique, 0x10000508, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 194 | `0x63ebb8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 195 | `0x63ebb8` | **CBRANCH** | `` | `(ram, 0x63eaf0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 196 | `0x63ebb8` | **INT_RIGHT** | `(unique, 0x100000c4, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 197 | `0x63ebb8` | **INT_AND** | `(unique, 0x100000c5, 1)` | `(unique, 0x100000c4, 1), (const, 0x1, 1)` | Bitwise AND |
| 198 | `0x63ebbc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 199 | `0x63ebbc` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x63ebbc` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(unique, 0x100001e4, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x63ebbc` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(unique, 0x100002fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x63ebbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x63ebc0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 204 | `0x63ebc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 205 | `0x63ebc4` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x63ebc4` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x100001f4, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x63ebc4` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(unique, 0x1000030c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x63ebc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x63ebc8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 210 | `0x63ebc8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x63ebc8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x63ebc8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x63ebc8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x63ebd0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031c, 8)` | Load value from memory address |
| 215 | `0x63ebd0` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x63ebd0` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x63ebd0` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(unique, 0x10000214, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x63ebd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000204, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x63ebd8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 220 | `0x63ebdc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x80, 4)` | Integer subtraction |
| 221 | `0x63ebe0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000510, 4)` | P-code operation |
| 222 | `0x63ebe0` | **CAST** | `(unique, 0x10000510, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 223 | `0x63ebe4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3951b717, 4)` | Floating-point multiplication |
| 224 | `0x63ebe4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 225 | `0x63ebe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032c, 8), (register, 0x5000, 4)` | Store value to memory address |
| 226 | `0x63ebe8` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x63ebe8` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x63ebe8` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0x1000022c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x63ebe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x63ebec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 231 | `0x63ebec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x63ebec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x63ebec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x63ebec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x63ebf0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 236 | `0x63ebf0` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x63ebf0` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(unique, 0x10000234, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x63ebf0` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(unique, 0x1000033c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x63ebf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x63ebf4` | **LOAD** | `(unique, 0x100004c4, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 241 | `0x63ebf4` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x63ebf4` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(unique, 0x10000244, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x63ebf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000034c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x63ebf8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 245 | `0x63ebfc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x80, 4)` | Integer subtraction |
| 246 | `0x63ec00` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000514, 4)` | P-code operation |
| 247 | `0x63ec00` | **CAST** | `(unique, 0x10000514, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 248 | `0x63ec04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3951b717, 4)` | Floating-point multiplication |
| 249 | `0x63ec04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 250 | `0x63ec08` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000518, 8), (const, 0x40004, 8)` | Bitwise AND |
| 251 | `0x63ec08` | **CAST** | `(unique, 0x10000518, 8)` | `(unique, 0x100004c4, 8)` | Type cast without changing bit representation |
| 252 | `0x63ec0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 253 | `0x63ec0c` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x63ec0c` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(unique, 0x10000254, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x63ec0c` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(unique, 0x1000035c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x63ec0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000040c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x63ec10` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 258 | `0x63ec10` | **CBRANCH** | `` | `(ram, 0x63eaf0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 259 | `0x63ec14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000464, 8)` | Load value from memory address |
| 260 | `0x63ec14` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x63ec14` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(unique, 0x10000264, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x63ec14` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(unique, 0x1000036c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x63ec14` | **PTRSUB** | `(unique, 0x10000464, 8)` | `(unique, 0x1000041c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x63ec20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 265 | `0x63ec20` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x63ec24` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 267 | `0x63ec24` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x63ec24` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x63ec24` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x63ec24` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x63ec2c` | **CALL** | `` | `(ram, 0x31b310, 8), (unique, 0x10000520, 8)` | Direct function call |
| 272 | `0x63ec2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x63ec2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x63ec2c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x63ec2c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x63ec2c` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 277 | `0x63ec30` | **BRANCH** | `` | `(ram, 0x63eaf0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 183 | 1579 | 1396 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 520 | 1686 | 1166 |
| pCVar2 | (unique, 0x100004dc, 8) | ? | — | 520 | 1711 | 1191 |
| pCVar2 | (unique, 0x100004e4, 8) | ? | — | 520 | 1712 | 1192 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1333 | 1333 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1333 | 1334 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1334 | 1347 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1339 | 1699 | 360 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1339 | 1347 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1340 | 1347 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1340 | 1341 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1341 | 1342 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1342 | 1346 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1343 | 1346 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1344 | 1346 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1344 | 1344 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1335 | 1336 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1336 | 1347 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1337 | 1338 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1338 | 1347 | 9 |
| this_00 | (register, 0x4000, 8) | ? | — | 307 | 311 | 4 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 30 | 1572 | 1542 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 234 | 1591 | 1357 |
| local_c0 | (register, 0x4040, 8) | ? | — | 1311 | 1706 | 395 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1311 | 1312 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1312 | 1316 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1313 | 1316 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1314 | 1316 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1314 | 1314 | 0 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 211 | 1704 | 1493 |
| CVar9 | (VARIABLE, 0x0, 12) | ? | — | 122 | 482 | 360 |
| CVar9 | (VARIABLE, 0x0, 12) | ? | — | 230 | 481 | 251 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 1674 | 1711 | 37 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 518 | 1595 | 1077 |
| pCVar3 | (unique, 0x100004cc, 8) | ? | — | 518 | 1709 | 1191 |
| pCVar3 | (unique, 0x100004d4, 8) | ? | — | 518 | 1710 | 1192 |
| CVar4 | (unique, 0x100004c4, 8) | ? | — | 417 | 1720 | 1303 |
| local_50 | (register, 0x4040, 8) | ? | — | 1408 | 1689 | 281 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1408 | 1695 | 287 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1409 | 1422 | 13 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1414 | 1422 | 8 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1415 | 1422 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1415 | 1416 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1416 | 1417 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1417 | 1421 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1418 | 1421 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1419 | 1421 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1419 | 1419 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1410 | 1411 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1411 | 1422 | 11 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1412 | 1413 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1413 | 1422 | 9 |
| local_60 | (register, 0x5000, 4) | ? | — | 267 | 1372 | 1105 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1372 | 1376 | 4 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1373 | 1376 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1374 | 1376 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1374 | 1374 | 0 |
| uVar5 | (register, 0x4000, 4) | ? | — | 381 | 395 | 14 |
| uVar5 | (register, 0x4000, 4) | ? | — | 409 | 419 | 10 |
| pEntExplosionOwner | (register, 0x4000, 8) | ? | — | 90 | 1716 | 1626 |
| fVar8 | (register, 0x5100, 4) | ? | — | 79 | 1713 | 1634 |
| this | (register, 0x4000, 8) | ? | — | 174 | 1724 | 1550 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObject * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x63ea5c | PTRSUB@0x63ea60, PTRSUB@0x63ea6c, PTRSUB@0x63ea6c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x63eaf0 | INDIRECT@0x63eb0c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x63eb90 | INDIRECT@0x63eb94 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x63eb90 | INDIRECT@0x63eb94 |
| pCVar3 | (unique, 0x3b500, 8) | 0x63eb4c | PTRSUB@0x63eb50, PTRSUB@0x63eb60, PTRSUB@0x63eb6c |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x63eaf0 | INDIRECT@0x63eb0c |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x63eb90 | INDIRECT@0x63eb94 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x63eb90 | INDIRECT@0x63eb94 |

### SSA Def-Use Graph

Nodes: 62 | Edges: 164

## Decompiler AST

Nodes: 571 | Edges: 570

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63ea24 | — |
| block_1 | BlockNode | B1 | 0x63ea5c | — |
| block_2 | BlockNode | B2 | 0x63ea5c | — |
| block_3 | BlockNode | B3 | 0x63ebb4 | — |
| block_4 | BlockNode | B4 | 0x63ebbc | — |
| block_5 | BlockNode | B5 | 0x63ec14 | — |
| block_6 | BlockNode | B6 | 0x63eabc | — |
| block_7 | BlockNode | B7 | 0x63eaf0 | — |
| block_8 | BlockNode | B8 | 0x63eb04 | — |
| block_9 | BlockNode | B9 | 0x63eb4c | — |
| block_10 | BlockNode | B10 | 0x63eb4c | — |
| block_11 | BlockNode | B11 | 0x63eb8c | — |
| block_12 | BlockNode | B12 | 0x63eb90 | — |
| block_13 | BlockNode | B13 | 0x63eb98 | — |
| stmt_0 | StmtNode | assignment | 0x63ea24 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_2 | StmtNode | load | 0x63ea44 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63ea44 | 2 |
| expr_5 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63ea44 | 3 |
| expr_7 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63ea44 | 4 |
| expr_9 | ExprNode | (unique, 0x10000374, 8) (unique, 0x1000026c, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63ea44 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000374, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x63ea48 | 6 |
| expr_13 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x63ea48 | 7 |
| expr_15 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x63ea48 | 8 |
| expr_17 | ExprNode | (unique, 0x10000384, 8) (unique, 0x1000027c, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x63ea48 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000384, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x63ea54 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x63ea58 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x63ea5c | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x63ea5c | 13 |
| expr_27 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004dc, 8), (unique, 0x100004e4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x63ea5c | 14 |
| expr_29 | ExprNode | (unique, 0x100004dc, 8) (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x63ea5c | 15 |
| expr_31 | ExprNode | (unique, 0x100004e4, 8) (unique, 0x100004f0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x63ea5c | 16 |
| expr_33 | ExprNode | (unique, 0x100004f0, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | load | 0x63ea60 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x63ea60 | 18 |
| expr_37 | ExprNode | (unique, 0x10000104, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x63ea60 | 19 |
| expr_39 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x10000104, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x63ea60 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028c, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x63ea6c | 21 |
| expr_43 | ExprNode | (unique, 0x10000474, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x63ea6c | 22 |
| expr_45 | ExprNode | (unique, 0x1000047c, 8) (unique, 0x10000474, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x63ea6c | 23 |
| expr_47 | ExprNode | (unique, 0x10000484, 8) (unique, 0x1000047c, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x63ea6c | 24 |
| expr_49 | ExprNode | (unique, 0x1000048c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x63ea6c | 25 |
| expr_51 | ExprNode | (unique, 0x10000494, 8) (unique, 0x1000048c, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x63ea6c | 26 |
| expr_53 | ExprNode | (unique, 0x1000049c, 8) (unique, 0x10000494, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x63ea6c | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_56 | StmtNode | load | 0x63ea6c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000484, 8) | — | — |
| stmt_58 | StmtNode | load | 0x63ea6c | 29 |
| expr_59 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000049c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x63ea70 | 30 |
| expr_61 | ExprNode | (register, 0x5100, 4) (unique, 0x48f00, 4), (const, 0x3f000000, 4) | — | — |
| stmt_62 | StmtNode | call | 0x63ea7c | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x63ea7c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x5a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x63ea7c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x5a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x63ea7c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffb0, 8) (register, 0x4040, 8), (const, 0x5a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x63ea7c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x100004ec, 4), (const, 0x5a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x63ea7c | 36 |
| expr_73 | ExprNode | (unique, 0x100004ec, 4) (register, 0x5100, 4) | — | — |
| stmt_74 | StmtNode | call | 0x63eaa8 | 37 |
| expr_75 | ExprNode | None (ram, 0x31b380, 8), (unique, 0x100004f8, 8), (unique, 0x10000500, 8), (c... | — | — |
| stmt_76 | StmtNode | assignment | 0x63eaa8 | 38 |
| expr_77 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x63eaa8 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x7a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x63eaa8 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x7a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x63eaa8 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x7a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x63eaa8 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x7a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x63eaa8 | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x63eaa8 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x63eaa8 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x4, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x63eaa8 | 46 |
| expr_93 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x63eaa8 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x63eaa8 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x63eaa8 | 49 |
| expr_99 | ExprNode | (unique, 0x100004f8, 8) (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x63eaa8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000500, 8) (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | load | 0x63eaac | 51 |
| expr_103 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x63eaac | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x63eab0 | 53 |
| expr_107 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x63eab4 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 1), (const, 0xca, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x63eab8 | 55 |
| expr_111 | ExprNode | None (ram, 0x63ebb4, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x63eac0 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (const, 0xbf800000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x63eac4 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff58, 4) (const, 0x3f800000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x63ead4 | 58 |
| expr_117 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x63ead8 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x63eae8 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x63eae8 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff50, 4) (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x63eae8 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff54, 4) (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | call | 0x63eaec | 63 |
| expr_127 | ExprNode | None (ram, 0x63cf40, 8), (register, 0x4000, 8), (const, 0x461c4000, 4), (uniq... | — | — |
| stmt_128 | StmtNode | assignment | 0x63eaec | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xae, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x63eaec | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xae, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x63eaec | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xae, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x63eaec | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5000, 4), (const, 0xae, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x63eaec | 68 |
| expr_137 | ExprNode | (unique, 0x10000528, 8) (register, 0x4008, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x63eaec | 69 |
| expr_139 | ExprNode | (unique, 0x10000530, 8) (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x63eaec | 70 |
| expr_141 | ExprNode | (unique, 0x10000538, 8) (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x63eaf0 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x63eaf0 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x63eaf0 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x63eaf0 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x63eaf0 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1c4, 8) | — | — |
| stmt_152 | StmtNode | load | 0x63eaf4 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | load | 0x63eaf8 | 77 |
| expr_155 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x63eaf8 | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x63eafc | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x63eb00 | 80 |
| expr_161 | ExprNode | None (ram, 0x63eb98, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | load | 0x63eb04 | 81 |
| expr_163 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x63eb04 | 82 |
| expr_165 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x63eb04 | 83 |
| expr_167 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x63eb04 | 84 |
| expr_169 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x100002a4, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x63eb04 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000039c, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x63eb08 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_174 | StmtNode | call | 0x63eb0c | 87 |
| expr_175 | ExprNode | None (ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x63eb0c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xd1, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x63eb0c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xd1, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x63eb0c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xd1, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x63eb0c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xd1, 4) | — | — |
| stmt_184 | StmtNode | load | 0x63eb10 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x63eb14 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_188 | StmtNode | load | 0x63eb1c | 94 |
| expr_189 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x63eb1c | 95 |
| expr_191 | ExprNode | (unique, 0x10000164, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x63eb1c | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000164, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x63eb24 | 97 |
| expr_195 | ExprNode | (unique, 0x100004a4, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x63eb24 | 98 |
| expr_197 | ExprNode | (unique, 0x100004ac, 8) (unique, 0x100004a4, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x63eb24 | 99 |
| expr_199 | ExprNode | (unique, 0x100004b4, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x63eb24 | 100 |
| expr_201 | ExprNode | (unique, 0x100004bc, 8) (unique, 0x100004b4, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x63eb24 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_204 | StmtNode | load | 0x63eb24 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100004ac, 8) | — | — |
| stmt_206 | StmtNode | load | 0x63eb24 | 103 |
| expr_207 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100004bc, 8) | — | — |
| stmt_208 | StmtNode | call | 0x63eb2c | 104 |
| expr_209 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (unique, 0x23700, 8), (unique, 0x1000... | — | — |
| stmt_210 | StmtNode | assignment | 0x63eb2c | 105 |
| expr_211 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x63eb2c | 106 |
| expr_213 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x63eb2c | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x63eb2c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff40, 8) (register, 0x4040, 8), (const, 0xe6, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x63eb2c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff48, 4) (unique, 0x48f00, 4), (const, 0xe6, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x63eb2c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xe6, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x63eb2c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xe6, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x63eb2c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xe6, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x63eb2c | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xe6, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x63eb2c | 114 |
| expr_229 | ExprNode | (unique, 0x10000540, 8) (register, 0x8, 8) | — | — |
| stmt_230 | StmtNode | load | 0x63eb34 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x63eb34 | 116 |
| expr_233 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x63eb34 | 117 |
| expr_235 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x1000017c, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x63eb34 | 118 |
| expr_237 | ExprNode | (unique, 0x100003ac, 8) (unique, 0x100002bc, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x63eb34 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003ac, 8), (const, 0x18, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x63eb3c | 120 |
| expr_241 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x63eb44 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x63eb48 | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x63eb4c | 123 |
| expr_247 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x63eb4c | 124 |
| expr_249 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004cc, 8), (unique, 0x100004d4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x63eb4c | 125 |
| expr_251 | ExprNode | (unique, 0x100004cc, 8) (unique, 0x23700, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x63eb4c | 126 |
| expr_253 | ExprNode | (unique, 0x100004d4, 8) (unique, 0x10000548, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x63eb4c | 127 |
| expr_255 | ExprNode | (unique, 0x10000548, 8) (unique, 0x23700, 8) | — | — |
| stmt_256 | StmtNode | load | 0x63eb50 | 128 |
| expr_257 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100003bc, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x63eb50 | 129 |
| expr_259 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x63eb50 | 130 |
| expr_261 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x1000019c, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x63eb50 | 131 |
| expr_263 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x100002cc, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x63eb58 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_266 | StmtNode | load | 0x63eb60 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x63eb60 | 134 |
| expr_269 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x63eb60 | 135 |
| expr_271 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x100001a4, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x63eb60 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d4, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x63eb64 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_276 | StmtNode | load | 0x63eb6c | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x63eb6c | 139 |
| expr_279 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x63eb6c | 140 |
| expr_281 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x100001b4, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x63eb6c | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e4, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x63eb70 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_286 | StmtNode | load | 0x63eb78 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_288 | StmtNode | load | 0x63eb7c | 144 |
| expr_289 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x63eb7c | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_292 | StmtNode | call | 0x63eb84 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 8) (ram, 0x328ff0, 8), (unique, 0x100000cc, 8), (register,... | — | — |
| stmt_294 | StmtNode | assignment | 0x63eb84 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x133, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x63eb84 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x133, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x63eb84 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x133, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x63eb84 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x133, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x63eb84 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4), (const, 0x133, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x63eb84 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5000, 4), (const, 0x133, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x63eb84 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5000, 4), (const, 0x133, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x63eb84 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x133, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x63eb84 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x133, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x63eb84 | 156 |
| expr_313 | ExprNode | (unique, 0x100000cc, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x63eb88 | 157 |
| expr_315 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x63eb88 | 158 |
| expr_317 | ExprNode | None (ram, 0x63eb90, 1), (unique, 0x31600, 1) | — | — |
| stmt_318 | StmtNode | call | 0x63eb8c | 159 |
| expr_319 | ExprNode | None (ram, 0x3263d0, 8), (register, 0x4000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x63eb8c | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x137, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x63eb8c | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x137, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x63eb8c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x137, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x63eb8c | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x137, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x63eb8c | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x137, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x63eb8c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x137, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x63eb8c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x137, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x63eb8c | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x137, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x63eb8c | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x137, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x63eb90 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x63eb90 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x63eb90 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x63eb90 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x63eb90 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x63eb90 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x63eb90 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x63eb90 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x63eb90 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x63eb90 | 178 |
| expr_357 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_358 | StmtNode | call | 0x63eb94 | 179 |
| expr_359 | ExprNode | None (ram, 0x320820, 8), (unique, 0x23700, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x63eb94 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x140, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x63eb94 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x140, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x63eb94 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x140, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x63eb94 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x140, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x63eb94 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x140, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x63eb94 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x140, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x63eb94 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x140, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x63eb94 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x140, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x63eb94 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x140, 4) | — | — |
| stmt_378 | StmtNode | return | 0x63ebb0 | 189 |
| expr_379 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | load | 0x63ebb4 | 190 |
| expr_381 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000508, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x63ebb4 | 191 |
| expr_383 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x63ebb4 | 192 |
| expr_385 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d4, 8), (const, 0x64, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x63ebb4 | 193 |
| expr_387 | ExprNode | (unique, 0x10000508, 8) (unique, 0xbc00, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x63ebb8 | 194 |
| expr_389 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000c5, 1), (const, 0x0, 1) | — | — |
| stmt_390 | StmtNode | branch | 0x63ebb8 | 195 |
| expr_391 | ExprNode | None (ram, 0x63eaf0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x63ebb8 | 196 |
| expr_393 | ExprNode | (unique, 0x100000c4, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x63ebb8 | 197 |
| expr_395 | ExprNode | (unique, 0x100000c5, 1) (unique, 0x100000c4, 1), (const, 0x1, 1) | — | — |
| stmt_396 | StmtNode | load | 0x63ebbc | 198 |
| expr_397 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x63ebbc | 199 |
| expr_399 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x63ebbc | 200 |
| expr_401 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x100001e4, 8), (const, 0x68, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x63ebbc | 201 |
| expr_403 | ExprNode | (unique, 0x100003d4, 8) (unique, 0x100002fc, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x63ebbc | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d4, 8), (const, 0x8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x63ebc0 | 203 |
| expr_407 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_408 | StmtNode | store | 0x63ebc4 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x63ebc4 | 205 |
| expr_411 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x63ebc4 | 206 |
| expr_413 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x100001f4, 8), (const, 0x68, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x63ebc4 | 207 |
| expr_415 | ExprNode | (unique, 0x100003e4, 8) (unique, 0x1000030c, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x63ebc4 | 208 |
| expr_417 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003e4, 8), (const, 0x8, 8) | — | — |
| stmt_418 | StmtNode | call | 0x63ebc8 | 209 |
| expr_419 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x63ebc8 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x17d, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x63ebc8 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x17d, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x63ebc8 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x17d, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x63ebc8 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x17d, 4) | — | — |
| stmt_428 | StmtNode | load | 0x63ebd0 | 214 |
| expr_429 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000031c, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x63ebd0 | 215 |
| expr_431 | ExprNode | (unique, 0x10000204, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x63ebd0 | 216 |
| expr_433 | ExprNode | (unique, 0x10000214, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x63ebd0 | 217 |
| expr_435 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x10000214, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x63ebd0 | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000204, 8), (const, 0x68, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x63ebd8 | 219 |
| expr_439 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x63ebdc | 220 |
| expr_441 | ExprNode | (unique, 0x78c00, 4) (unique, 0x24300, 4), (const, 0x80, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x63ebe0 | 221 |
| expr_443 | ExprNode | (register, 0x5020, 4) (unique, 0x10000510, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x63ebe0 | 222 |
| expr_445 | ExprNode | (unique, 0x10000510, 4) (unique, 0x78c00, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x63ebe4 | 223 |
| expr_447 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3951b717, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x63ebe4 | 224 |
| expr_449 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_450 | StmtNode | store | 0x63ebe8 | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032c, 8), (register, 0x5000, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x63ebe8 | 226 |
| expr_453 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x63ebe8 | 227 |
| expr_455 | ExprNode | (unique, 0x1000022c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x63ebe8 | 228 |
| expr_457 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x1000022c, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x63ebe8 | 229 |
| expr_459 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021c, 8), (const, 0x68, 8) | — | — |
| stmt_460 | StmtNode | call | 0x63ebec | 230 |
| expr_461 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x63ebec | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x199, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x63ebec | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x199, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x63ebec | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x199, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x63ebec | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x199, 4) | — | — |
| stmt_470 | StmtNode | load | 0x63ebf0 | 235 |
| expr_471 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x63ebf0 | 236 |
| expr_473 | ExprNode | (unique, 0x10000234, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x63ebf0 | 237 |
| expr_475 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x10000234, 8), (const, 0x68, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x63ebf0 | 238 |
| expr_477 | ExprNode | (unique, 0x100003f4, 8) (unique, 0x1000033c, 8), (const, 0x0, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x63ebf0 | 239 |
| expr_479 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003f4, 8), (const, 0x4, 8) | — | — |
| stmt_480 | StmtNode | load | 0x63ebf4 | 240 |
| expr_481 | ExprNode | (unique, 0x100004c4, 8) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x63ebf4 | 241 |
| expr_483 | ExprNode | (unique, 0x10000244, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x63ebf4 | 242 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63ea24 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 1 | 0x63ea44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x63ea44 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x63ea44 | (unique, 0x1000026c, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 4 | 0x63ea44 | (unique, 0x10000374, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x0, 8)) | (unique, 0x10000374, 8) | (unique, 0x1000026c, 8), (const, 0x0, 8) | inferred |
| 5 | 0x63ea44 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000374, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000374, 8), (const, 0x18, 8) | inferred |
| 6 | 0x63ea48 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x63ea48 | (unique, 0x1000027c, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 8 | 0x63ea48 | (unique, 0x10000384, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (unique, 0x1000027c, 8), (const, 0x0, 8) | inferred |
| 9 | 0x63ea48 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000384, 8), (const, 0x8, 8) | inferred |
| 10 | 0x63ea54 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 11 | 0x63ea58 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x63ea5c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 13 | 0x63ea5c | (unique, 0x3b500, 8) = phi((unique, 0x100004dc, 8), (unique, 0x100004e4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004dc, 8), (unique, 0x100004e4, 8) | inferred |
| 14 | 0x63ea5c | (unique, 0x100004dc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004dc, 8) | (unique, 0x23700, 8) | inferred |
| 15 | 0x63ea5c | (unique, 0x100004e4, 8) = copy((unique, 0x100004f0, 8)) | (unique, 0x100004e4, 8) | (unique, 0x100004f0, 8) | inferred |
| 16 | 0x63ea5c | (unique, 0x100004f0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004f0, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x63ea60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x63ea60 | (unique, 0x10000104, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 19 | 0x63ea60 | (unique, 0x1000028c, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (unique, 0x10000104, 8), (const, 0x0, 8) | inferred |
| 20 | 0x63ea60 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028c, 8), (const, 0x8, 8) | inferred |
| 21 | 0x63ea6c | (unique, 0x10000474, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000474, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 22 | 0x63ea6c | (unique, 0x1000047c, 8) = ptrsub((unique, 0x10000474, 8), (const, 0x0, 8)) | (unique, 0x1000047c, 8) | (unique, 0x10000474, 8), (const, 0x0, 8) | inferred |
| 23 | 0x63ea6c | (unique, 0x10000484, 8) = ptrsub((unique, 0x1000047c, 8), (const, 0x0, 8)) | (unique, 0x10000484, 8) | (unique, 0x1000047c, 8), (const, 0x0, 8) | inferred |
| 24 | 0x63ea6c | (unique, 0x1000048c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000048c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 25 | 0x63ea6c | (unique, 0x10000494, 8) = ptrsub((unique, 0x1000048c, 8), (const, 0x0, 8)) | (unique, 0x10000494, 8) | (unique, 0x1000048c, 8), (const, 0x0, 8) | inferred |
| 26 | 0x63ea6c | (unique, 0x1000049c, 8) = ptrsub((unique, 0x10000494, 8), (const, 0x4, 8)) | (unique, 0x1000049c, 8) | (unique, 0x10000494, 8), (const, 0x4, 8) | inferred |
| 27 | 0x63ea6c | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 28 | 0x63ea6c | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000484, 8) | exact |
| 29 | 0x63ea6c | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000049c, 8) | exact |
| 30 | 0x63ea70 | (register, 0x5100, 4) = float_add((unique, 0x48f00, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (unique, 0x48f00, 4), (const, 0x3f000000, 4) | inferred |
| 31 | 0x63ea7c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 32 | 0x63ea7c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x5a, 4) | inferred |
| 33 | 0x63ea7c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x5a, 4) | inferred |
| 34 | 0x63ea7c | (stack, 0xffffffffffffffb0, 8) = indirect((register, 0x4040, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffffb0, 8) | (register, 0x4040, 8), (const, 0x5a, 4) | inferred |
| 35 | 0x63ea7c | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x100004ec, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x100004ec, 4), (const, 0x5a, 4) | inferred |
| 36 | 0x63ea7c | (unique, 0x100004ec, 4) = copy((register, 0x5100, 4)) | (unique, 0x100004ec, 4) | (register, 0x5100, 4) | inferred |
| 37 | 0x63eaa8 | (ram, 0x31b380, 8)((unique, 0x100004f8, 8), (unique, 0x10000500, 8), (const, 0x9, 4), (VARIABLE, 0x0, 12), (const, 0x64, 4), (const, 0x1, 1), (const, 0xbf800000, 4), (const, 0x0, 1)) |  | (ram, 0x31b380, 8), (unique, 0x100004f8, 8), (unique, 0x10000500, 8... | inferred |
| 38 | 0x63eaa8 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 39 | 0x63eaa8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x7a, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x7a, 4) | inferred |
| 40 | 0x63eaa8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x7a, 4) | inferred |
| 41 | 0x63eaa8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x7a, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x7a, 4) | inferred |
| 42 | 0x63eaa8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x7a, 4) | inferred |
| 43 | 0x63eaa8 | (register, 0x5040, 4) = copy((register, 0x5100, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4) | inferred |
| 44 | 0x63eaa8 | (stack, 0xffffffffffffffb0, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x0, 4) | inferred |
| 45 | 0x63eaa8 | (stack, 0xffffffffffffffb4, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x4, 4) | inferred |
| 46 | 0x63eaa8 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 47 | 0x63eaa8 | (register, 0x5000, 4) = copy((stack, 0xffffffffffffffb0, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffb0, 4) | inferred |
| 48 | 0x63eaa8 | (register, 0x5020, 4) = copy((stack, 0xffffffffffffffb4, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffb4, 4) | inferred |
| 49 | 0x63eaa8 | (unique, 0x100004f8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004f8, 8) | (register, 0x4000, 8) | inferred |
| 50 | 0x63eaa8 | (unique, 0x10000500, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000500, 8) | (register, 0x4000, 8) | inferred |
| 51 | 0x63eaac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 52 | 0x63eaac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a8, 8) | inferred |
| 53 | 0x63eab0 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 54 | 0x63eab4 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 1), (const, 0xca, 1)) | (register, 0x108, 1) | (unique, 0x59b00, 1), (const, 0xca, 1) | inferred |
| 55 | 0x63eab8 | if ((register, 0x108, 1)) goto (ram, 0x63ebb4, 1) |  | (ram, 0x63ebb4, 1), (register, 0x108, 1) | inferred |
| 56 | 0x63eac0 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0xbf800000, 4) | inferred |
| 57 | 0x63eac4 | (stack, 0xffffffffffffff58, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0x3f800000, 4) | inferred |
| 58 | 0x63ead4 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 59 | 0x63ead8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 60 | 0x63eae8 | (stack, 0xffffffffffffff50, 8) = piece((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 61 | 0x63eae8 | (stack, 0xffffffffffffff50, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0x0, 4) | inferred |
| 62 | 0x63eae8 | (stack, 0xffffffffffffff54, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff54, 4) | (const, 0x0, 4) | inferred |
| 63 | 0x63eaec | (ram, 0x63cf40, 8)((register, 0x4000, 8), (const, 0x461c4000, 4), (unique, 0x10000528, 8), (unique, 0x10000530, 8), (unique, 0x10000538, 8), (const, 0x33, 4)) |  | (ram, 0x63cf40, 8), (register, 0x4000, 8), (const, 0x461c4000, 4), ... | inferred |
| 64 | 0x63eaec | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xae, 4) | inferred |
| 65 | 0x63eaec | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xae, 4) | inferred |
| 66 | 0x63eaec | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xae, 4) | inferred |
| 67 | 0x63eaec | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5000, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5000, 4), (const, 0xae, 4) | inferred |
| 68 | 0x63eaec | (unique, 0x10000528, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000528, 8) | (register, 0x4008, 8) | inferred |
| 69 | 0x63eaec | (unique, 0x10000530, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000530, 8) | (unique, 0x23700, 8) | inferred |
| 70 | 0x63eaec | (unique, 0x10000538, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000538, 8) | (register, 0x4000, 8) | inferred |
| 71 | 0x63eaf0 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 72 | 0x63eaf0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 73 | 0x63eaf0 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 74 | 0x63eaf0 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 75 | 0x63eaf0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1c4, 8) | inferred |
| 76 | 0x63eaf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 77 | 0x63eaf8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 78 | 0x63eaf8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 79 | 0x63eafc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 80 | 0x63eb00 | if ((register, 0x108, 1)) goto (ram, 0x63eb98, 1) |  | (ram, 0x63eb98, 1), (register, 0x108, 1) | inferred |
| 81 | 0x63eb04 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x63eb04 | (unique, 0x10000144, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x63eb04 | (unique, 0x100002a4, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 84 | 0x63eb04 | (unique, 0x1000039c, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (unique, 0x100002a4, 8), (const, 0x0, 8) | inferred |
| 85 | 0x63eb04 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000039c, 8), (const, 0x18, 8) | inferred |
| 86 | 0x63eb08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 87 | 0x63eb0c | (ram, 0x320cc0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 88 | 0x63eb0c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xd1, 4) | inferred |
| 89 | 0x63eb0c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xd1, 4) | inferred |
| 90 | 0x63eb0c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xd1, 4) | inferred |
| 91 | 0x63eb0c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xd1, 4) | inferred |
| 92 | 0x63eb10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 93 | 0x63eb14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 94 | 0x63eb1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x63eb1c | (unique, 0x10000164, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x10000164, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 96 | 0x63eb1c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000164, 8), (const, 0x8, 8) | inferred |
| 97 | 0x63eb24 | (unique, 0x100004a4, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x100004a4, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 98 | 0x63eb24 | (unique, 0x100004ac, 8) = ptrsub((unique, 0x100004a4, 8), (const, 0x0, 8)) | (unique, 0x100004ac, 8) | (unique, 0x100004a4, 8), (const, 0x0, 8) | inferred |
| 99 | 0x63eb24 | (unique, 0x100004b4, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x100004b4, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 100 | 0x63eb24 | (unique, 0x100004bc, 8) = ptrsub((unique, 0x100004b4, 8), (const, 0x4, 8)) | (unique, 0x100004bc, 8) | (unique, 0x100004b4, 8), (const, 0x4, 8) | inferred |
| 101 | 0x63eb24 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 102 | 0x63eb24 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100004ac, 8) | exact |
| 103 | 0x63eb24 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100004bc, 8) | exact |
| 104 | 0x63eb2c | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((unique, 0x23700, 8), (unique, 0x10000540, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (unique, 0x23700, 8), (unique, 0x10000540, 8) | inferred |
| 105 | 0x63eb2c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 106 | 0x63eb2c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 107 | 0x63eb2c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 108 | 0x63eb2c | (stack, 0xffffffffffffff40, 8) = indirect((register, 0x4040, 8), (const, 0xe6, 4)) | (stack, 0xffffffffffffff40, 8) | (register, 0x4040, 8), (const, 0xe6, 4) | inferred |
| 109 | 0x63eb2c | (stack, 0xffffffffffffff48, 4) = indirect((unique, 0x48f00, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x48f00, 4), (const, 0xe6, 4) | inferred |
| 110 | 0x63eb2c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xe6, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xe6, 4) | inferred |
| 111 | 0x63eb2c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xe6, 4) | inferred |
| 112 | 0x63eb2c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xe6, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xe6, 4) | inferred |
| 113 | 0x63eb2c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xe6, 4) | inferred |
| 114 | 0x63eb2c | (unique, 0x10000540, 8) = cast((register, 0x8, 8)) | (unique, 0x10000540, 8) | (register, 0x8, 8) | inferred |
| 115 | 0x63eb34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x63eb34 | (unique, 0x1000017c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x63eb34 | (unique, 0x100002bc, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (unique, 0x1000017c, 8), (const, 0x0, 8) | inferred |
| 118 | 0x63eb34 | (unique, 0x100003ac, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x0, 8)) | (unique, 0x100003ac, 8) | (unique, 0x100002bc, 8), (const, 0x0, 8) | inferred |
| 119 | 0x63eb34 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ac, 8), (const, 0x18, 8) | inferred |
| 120 | 0x63eb3c | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 121 | 0x63eb44 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 122 | 0x63eb48 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 123 | 0x63eb4c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 124 | 0x63eb4c | (unique, 0x3b500, 8) = phi((unique, 0x100004cc, 8), (unique, 0x100004d4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004cc, 8), (unique, 0x100004d4, 8) | inferred |
| 125 | 0x63eb4c | (unique, 0x100004cc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004cc, 8) | (unique, 0x23700, 8) | inferred |
| 126 | 0x63eb4c | (unique, 0x100004d4, 8) = copy((unique, 0x10000548, 8)) | (unique, 0x100004d4, 8) | (unique, 0x10000548, 8) | inferred |
| 127 | 0x63eb4c | (unique, 0x10000548, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000548, 8) | (unique, 0x23700, 8) | inferred |
| 128 | 0x63eb50 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100003bc, 8) | exact |
| 129 | 0x63eb50 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 130 | 0x63eb50 | (unique, 0x100002cc, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (unique, 0x1000019c, 8), (const, 0x0, 8) | inferred |
| 131 | 0x63eb50 | (unique, 0x100003bc, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (unique, 0x100002cc, 8), (const, 0x0, 8) | inferred |
| 132 | 0x63eb58 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 133 | 0x63eb60 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x63eb60 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 135 | 0x63eb60 | (unique, 0x100002d4, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (unique, 0x100001a4, 8), (const, 0x0, 8) | inferred |
| 136 | 0x63eb60 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d4, 8), (const, 0x4, 8) | inferred |
| 137 | 0x63eb64 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 138 | 0x63eb6c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 139 | 0x63eb6c | (unique, 0x100001b4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 140 | 0x63eb6c | (unique, 0x100002e4, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (unique, 0x100001b4, 8), (const, 0x0, 8) | inferred |
| 141 | 0x63eb6c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e4, 8), (const, 0x8, 8) | inferred |
| 142 | 0x63eb70 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 143 | 0x63eb78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 144 | 0x63eb7c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x63eb7c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 146 | 0x63eb84 | (register, 0x4000, 8) = (ram, 0x328ff0, 8)((unique, 0x100000cc, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x0, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x328ff0, 8), (unique, 0x100000cc, 8), (register, 0x4008, 8),... | inferred |
| 147 | 0x63eb84 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x133, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x133, 4) | inferred |
| 148 | 0x63eb84 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x133, 4) | inferred |
| 149 | 0x63eb84 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x133, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x133, 4) | inferred |
| 150 | 0x63eb84 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x133, 4) | inferred |
| 151 | 0x63eb84 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0x133, 4) | inferred |
| 152 | 0x63eb84 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5000, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5000, 4), (const, 0x133, 4) | inferred |
| 153 | 0x63eb84 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5000, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5000, 4), (const, 0x133, 4) | inferred |
| 154 | 0x63eb84 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x133, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x133, 4) | inferred |
| 155 | 0x63eb84 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x133, 4) | inferred |
| 156 | 0x63eb84 | (unique, 0x100000cc, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100000cc, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 157 | 0x63eb88 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x63eb88 | if ((unique, 0x31600, 1)) goto (ram, 0x63eb90, 1) |  | (ram, 0x63eb90, 1), (unique, 0x31600, 1) | inferred |
| 159 | 0x63eb8c | (ram, 0x3263d0, 8)((register, 0x4000, 8)) |  | (ram, 0x3263d0, 8), (register, 0x4000, 8) | inferred |
| 160 | 0x63eb8c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x137, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x137, 4) | inferred |
| 161 | 0x63eb8c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x137, 4) | inferred |
| 162 | 0x63eb8c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x137, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x137, 4) | inferred |
| 163 | 0x63eb8c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x137, 4) | inferred |
| 164 | 0x63eb8c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x137, 4) | inferred |
| 165 | 0x63eb8c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x137, 4) | inferred |
| 166 | 0x63eb8c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x137, 4) | inferred |
| 167 | 0x63eb8c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x137, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x137, 4) | inferred |
| 168 | 0x63eb8c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x137, 4) | inferred |
| 169 | 0x63eb90 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 170 | 0x63eb90 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 171 | 0x63eb90 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 172 | 0x63eb90 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 173 | 0x63eb90 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 174 | 0x63eb90 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 175 | 0x63eb90 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 176 | 0x63eb90 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 177 | 0x63eb90 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 178 | 0x63eb90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 179 | 0x63eb94 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 180 | 0x63eb94 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x140, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x140, 4) | inferred |
| 181 | 0x63eb94 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x140, 4) | inferred |
| 182 | 0x63eb94 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x140, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x140, 4) | inferred |
| 183 | 0x63eb94 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x140, 4) | inferred |
| 184 | 0x63eb94 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x140, 4) | inferred |
| 185 | 0x63eb94 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x140, 4) | inferred |
| 186 | 0x63eb94 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x140, 4) | inferred |
| 187 | 0x63eb94 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x140, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x140, 4) | inferred |
| 188 | 0x63eb94 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x140, 4) | inferred |
| 189 | 0x63ebb0 | return  |  | (const, 0x0, 8) | inferred |
| 190 | 0x63ebb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000508, 8) | exact |
| 191 | 0x63ebb4 | (unique, 0x100001d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 192 | 0x63ebb4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d4, 8), (const, 0x64, 8) | inferred |
| 193 | 0x63ebb4 | (unique, 0x10000508, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000508, 8) | (unique, 0xbc00, 8) | inferred |
| 194 | 0x63ebb8 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000c5, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000c5, 1), (const, 0x0, 1) | inferred |
| 195 | 0x63ebb8 | if ((unique, 0x30c00, 1)) goto (ram, 0x63eaf0, 1) |  | (ram, 0x63eaf0, 1), (unique, 0x30c00, 1) | inferred |
| 196 | 0x63ebb8 | (unique, 0x100000c4, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x100000c4, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 197 | 0x63ebb8 | (unique, 0x100000c5, 1) = int_and((unique, 0x100000c4, 1), (const, 0x1, 1)) | (unique, 0x100000c5, 1) | (unique, 0x100000c4, 1), (const, 0x1, 1) | inferred |
| 198 | 0x63ebbc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 199 | 0x63ebbc | (unique, 0x100001e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 200 | 0x63ebbc | (unique, 0x100002fc, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x68, 8)) | (unique, 0x100002fc, 8) | (unique, 0x100001e4, 8), (const, 0x68, 8) | inferred |
| 201 | 0x63ebbc | (unique, 0x100003d4, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x0, 8)) | (unique, 0x100003d4, 8) | (unique, 0x100002fc, 8), (const, 0x0, 8) | inferred |
| 202 | 0x63ebbc | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d4, 8), (const, 0x8, 8) | inferred |
| 203 | 0x63ebc0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 204 | 0x63ebc4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 205 | 0x63ebc4 | (unique, 0x100001f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 206 | 0x63ebc4 | (unique, 0x1000030c, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x68, 8)) | (unique, 0x1000030c, 8) | (unique, 0x100001f4, 8), (const, 0x68, 8) | inferred |
| 207 | 0x63ebc4 | (unique, 0x100003e4, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x0, 8)) | (unique, 0x100003e4, 8) | (unique, 0x1000030c, 8), (const, 0x0, 8) | inferred |
| 208 | 0x63ebc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e4, 8), (const, 0x8, 8) | inferred |
| 209 | 0x63ebc8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 210 | 0x63ebc8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x17d, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x17d, 4) | inferred |
| 211 | 0x63ebc8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x17d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x17d, 4) | inferred |
| 212 | 0x63ebc8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x17d, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x17d, 4) | inferred |
| 213 | 0x63ebc8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x17d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x17d, 4) | inferred |
| 214 | 0x63ebd0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000031c, 8) | exact |
| 215 | 0x63ebd0 | (unique, 0x10000204, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 216 | 0x63ebd0 | (unique, 0x10000214, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 217 | 0x63ebd0 | (unique, 0x1000031c, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x0, 8)) | (unique, 0x1000031c, 8) | (unique, 0x10000214, 8), (const, 0x0, 8) | inferred |
| 218 | 0x63ebd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x10000204, 8), (const, 0x68, 8) | inferred |
| 219 | 0x63ebd8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 220 | 0x63ebdc | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x80, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x80, 4) | exact |
| 221 | 0x63ebe0 | (register, 0x5020, 4) = int2float((unique, 0x10000510, 4)) | (register, 0x5020, 4) | (unique, 0x10000510, 4) | inferred |
| 222 | 0x63ebe0 | (unique, 0x10000510, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000510, 4) | (unique, 0x78c00, 4) | inferred |
| 223 | 0x63ebe4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3951b717, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3951b717, 4) | inferred |
| 224 | 0x63ebe4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 225 | 0x63ebe8 | *((unique, 0x1000032c, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000032c, 8), (register, 0x5000, 4) | exact |
| 226 | 0x63ebe8 | (unique, 0x1000021c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 227 | 0x63ebe8 | (unique, 0x1000022c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 228 | 0x63ebe8 | (unique, 0x1000032c, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (unique, 0x1000022c, 8), (const, 0x0, 8) | inferred |
| 229 | 0x63ebe8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021c, 8), (const, 0x68, 8) | inferred |
| 230 | 0x63ebec | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 231 | 0x63ebec | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x199, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x199, 4) | inferred |
| 232 | 0x63ebec | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x199, 4) | inferred |
| 233 | 0x63ebec | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x199, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x199, 4) | inferred |
| 234 | 0x63ebec | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x199, 4) | inferred |
| 235 | 0x63ebf0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 236 | 0x63ebf0 | (unique, 0x10000234, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 237 | 0x63ebf0 | (unique, 0x1000033c, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x68, 8)) | (unique, 0x1000033c, 8) | (unique, 0x10000234, 8), (const, 0x68, 8) | inferred |
| 238 | 0x63ebf0 | (unique, 0x100003f4, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x0, 8)) | (unique, 0x100003f4, 8) | (unique, 0x1000033c, 8), (const, 0x0, 8) | inferred |
| 239 | 0x63ebf0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f4, 8), (const, 0x4, 8) | inferred |
| 240 | 0x63ebf4 | (unique, 0x100004c4, 8) = *((const, 0x1b1, 4)) | (unique, 0x100004c4, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 241 | 0x63ebf4 | (unique, 0x10000244, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 242 | 0x63ebf4 | (unique, 0x1000034c, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (unique, 0x10000244, 8), (const, 0x0, 8) | inferred |
| 243 | 0x63ebf4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000034c, 8), (const, 0x28, 8) | inferred |
| 244 | 0x63ebf8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 245 | 0x63ebfc | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x80, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x80, 4) | exact |
| 246 | 0x63ec00 | (register, 0x5020, 4) = int2float((unique, 0x10000514, 4)) | (register, 0x5020, 4) | (unique, 0x10000514, 4) | inferred |
| 247 | 0x63ec00 | (unique, 0x10000514, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000514, 4) | (unique, 0x78c00, 4) | inferred |
| 248 | 0x63ec04 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3951b717, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3951b717, 4) | inferred |
| 249 | 0x63ec04 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 250 | 0x63ec08 | (unique, 0x24300, 4) = int_and((unique, 0x10000518, 8), (const, 0x40004, 8)) | (unique, 0x24300, 4) | (unique, 0x10000518, 8), (const, 0x40004, 8) | inferred |
| 251 | 0x63ec08 | (unique, 0x10000518, 8) = cast((unique, 0x100004c4, 8)) | (unique, 0x10000518, 8) | (unique, 0x100004c4, 8) | inferred |
| 252 | 0x63ec0c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 253 | 0x63ec0c | (unique, 0x10000254, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 254 | 0x63ec0c | (unique, 0x1000035c, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x68, 8)) | (unique, 0x1000035c, 8) | (unique, 0x10000254, 8), (const, 0x68, 8) | inferred |
| 255 | 0x63ec0c | (unique, 0x1000040c, 8) = ptrsub((unique, 0x1000035c, 8), (const, 0x0, 8)) | (unique, 0x1000040c, 8) | (unique, 0x1000035c, 8), (const, 0x0, 8) | inferred |
| 256 | 0x63ec0c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000040c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000040c, 8), (const, 0x4, 8) | inferred |
| 257 | 0x63ec10 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 8)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 8) | inferred |
| 258 | 0x63ec10 | if ((unique, 0x31500, 1)) goto (ram, 0x63eaf0, 1) |  | (ram, 0x63eaf0, 1), (unique, 0x31500, 1) | inferred |
| 259 | 0x63ec14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000464, 8) | exact |
| 260 | 0x63ec14 | (unique, 0x10000264, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 261 | 0x63ec14 | (unique, 0x1000036c, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x0, 8)) | (unique, 0x1000036c, 8) | (unique, 0x10000264, 8), (const, 0x0, 8) | inferred |
| 262 | 0x63ec14 | (unique, 0x1000041c, 8) = ptrsub((unique, 0x1000036c, 8), (const, 0x0, 8)) | (unique, 0x1000041c, 8) | (unique, 0x1000036c, 8), (const, 0x0, 8) | inferred |
| 263 | 0x63ec14 | (unique, 0x10000464, 8) = ptrsub((unique, 0x1000041c, 8), (const, 0x0, 8)) | (unique, 0x10000464, 8) | (unique, 0x1000041c, 8), (const, 0x0, 8) | inferred |
| 264 | 0x63ec20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 265 | 0x63ec20 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 266 | 0x63ec24 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 267 | 0x63ec24 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1bd, 4) | inferred |
| 268 | 0x63ec24 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1bd, 4) | inferred |
| 269 | 0x63ec24 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1bd, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1bd, 4) | inferred |
| 270 | 0x63ec24 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1bd, 4) | inferred |
| 271 | 0x63ec2c | (ram, 0x31b310, 8)((unique, 0x10000520, 8)) |  | (ram, 0x31b310, 8), (unique, 0x10000520, 8) | inferred |
| 272 | 0x63ec2c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1c0, 4) | inferred |
| 273 | 0x63ec2c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1c0, 4) | inferred |
| 274 | 0x63ec2c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1c0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1c0, 4) | inferred |
| 275 | 0x63ec2c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1c0, 4) | inferred |
| 276 | 0x63ec2c | (unique, 0x10000520, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000520, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 277 | 0x63ec30 | branch((ram, 0x63eaf0, 1)) |  | (ram, 0x63eaf0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x63ea24\n0x63ea5c"]
    BB1["Block 1\n0x63ea5c\n0x63ea5c"]
    BB2["Block 2\n0x63ea5c\n0x63eab8"]
    BB3["Block 3\n0x63ebb4\n0x63ebb8"]
    BB4["Block 4\n0x63ebbc\n0x63ec10"]
    BB5["Block 5\n0x63ec14\n0x63ec30"]
    BB6["Block 6\n0x63eabc\n0x63eaec"]
    BB7["Block 7\n0x63eaf0\n0x63eb00"]
    BB8["Block 8\n0x63eb04\n0x63eb4c"]
    BB9["Block 9\n0x63eb4c\n0x63eb4c"]
    BB10["Block 10\n0x63eb4c\n0x63eb88"]
    BB11["Block 11\n0x63eb8c\n0x63eb8c"]
    BB12["Block 12\n0x63eb90\n0x63eb94"]
    BB13["Block 13\n0x63eb98\n0x63ebb0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63ea24 | 0x63ea5c | 0 | 2 |
| 1 | 0x63ea5c | 0x63ea5c | 1 | 1 |
| 2 | 0x63ea5c | 0x63eab8 | 2 | 2 |
| 3 | 0x63ebb4 | 0x63ebb8 | 1 | 2 |
| 4 | 0x63ebbc | 0x63ec10 | 1 | 2 |
| 5 | 0x63ec14 | 0x63ec30 | 1 | 1 |
| 6 | 0x63eabc | 0x63eaec | 1 | 1 |
| 7 | 0x63eaf0 | 0x63eb00 | 4 | 2 |
| 8 | 0x63eb04 | 0x63eb4c | 1 | 2 |
| 9 | 0x63eb4c | 0x63eb4c | 1 | 1 |
| 10 | 0x63eb4c | 0x63eb88 | 2 | 2 |
| 11 | 0x63eb8c | 0x63eb8c | 1 | 1 |
| 12 | 0x63eb90 | 0x63eb94 | 2 | 1 |
| 13 | 0x63eb98 | 0x63ebb0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x63ea24\n0x63eabb"]
    BB1["Block 1\n0x63eabc\n0x63eaef"]
    BB2["Block 2\n0x63eaf0\n0x63eb03"]
    BB3["Block 3\n0x63eb04\n0x63eb8b"]
    BB4["Block 4\n0x63eb8c\n0x63eb8f"]
    BB5["Block 5\n0x63eb90\n0x63eb97"]
    BB6["Block 6\n0x63eb98\n0x63ebb3"]
    BB7["Block 7\n0x63ebb4\n0x63ebbb"]
    BB8["Block 8\n0x63ebbc\n0x63ec13"]
    BB9["Block 9\n0x63ec14\n0x63ec33"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63ea24 | 0x63eabb | 38 |
| 1 | 0x63eabc | 0x63eaef | 13 |
| 2 | 0x63eaf0 | 0x63eb03 | 5 |
| 3 | 0x63eb04 | 0x63eb8b | 34 |
| 4 | 0x63eb8c | 0x63eb8f | 1 |
| 5 | 0x63eb90 | 0x63eb97 | 2 |
| 6 | 0x63eb98 | 0x63ebb3 | 7 |
| 7 | 0x63ebb4 | 0x63ebbb | 2 |
| 8 | 0x63ebbc | 0x63ec13 | 22 |
| 9 | 0x63ec14 | 0x63ec33 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 2 | 7 |
| 7 | 8 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31b380, 8) |
| call_arg | callee: (ram, 0x63cf40, 8) |
| call_arg | callee: (ram, 0x320cc0, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x328ff0, 8) |
| call_arg | callee: (ram, 0x3263d0, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x1000032c, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31b310, 8) |

## Call Graph

```mermaid
flowchart LR
    Explode["Explode"]
    ObjectDamage_caller["ObjectDamage"]
    ObjectDamage_caller --> Explode
    TryToExplode_caller["TryToExplode"]
    TryToExplode_caller --> Explode
    FindPlayerPed_callee["FindPlayerPed"]
    Explode -->|"call"| FindPlayerPed_callee
    AddExplosion_callee["AddExplosion"]
    Explode -->|"call"| AddExplosion_callee
    ObjectDamage_callee["ObjectDamage"]
    Explode -->|"call"| ObjectDamage_callee
    CMatrix_callee["CMatrix"]
    Explode -->|"call"| CMatrix_callee
    Multiply3x3_callee["Multiply3x3"]
    Explode -->|"call"| Multiply3x3_callee
    CreateFxSystem_callee["CreateFxSystem"]
    Explode -->|"call"| CreateFxSystem_callee
    PlayAndKill_callee["PlayAndKill"]
    Explode -->|"call"| PlayAndKill_callee
    _CMatrix_callee["~CMatrix"]
    Explode -->|"call"| _CMatrix_callee
    rand_callee["rand"]
    Explode -->|"call"| rand_callee
    rand_callee["rand"]
    Explode -->|"call"| rand_callee
    None_callee[""]
    Explode --->|"indirect"| None_callee
    AddToMovingList_callee["AddToMovingList"]
    Explode -->|"call"| AddToMovingList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ObjectDamage` | `CObject` | `0x63cf40` |
| `TryToExplode` | `CObject` | `0x63e9dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x63ea7c` | No | Yes | FindPlayerPed |
| `AddExplosion` | `CExplosion` | `0x31b380` | `0x63eaa8` | No | Yes | AddExplosion |
| `ObjectDamage` | `CObject` | `0x63cf40` | `0x63eaec` | No | No |  |
| `CMatrix` | `CMatrix` | `0x320cc0` | `0x63eb0c` | No | Yes | CMatrix |
| `Multiply3x3` | `—` | `0x31b400` | `0x63eb2c` | No | Yes | Multiply3x3 |
| `CreateFxSystem` | `FxManager_c` | `0x328ff0` | `0x63eb84` | No | Yes | CreateFxSystem |
| `PlayAndKill` | `FxSystem_c` | `0x3263d0` | `0x63eb8c` | No | Yes | PlayAndKill |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x63eb94` | No | Yes | ~CMatrix |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x63ebc8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x63ebec` | No | Yes | rand |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x63ec24` | Yes | No |  |
| `AddToMovingList` | `CPhysical` | `0x31b310` | `0x63ec2c` | No | Yes | AddToMovingList |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ae08` | — | — | INDIRECTION | No | Yes |
| `0x8da300` | — | — | DATA | No | Yes |
| `0x63d278` | CObject::ObjectDamage | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63ea04` | CObject::TryToExplode | CObject | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CObject`

```mermaid
classDiagram
    class CObject {
        CPhysical super_CPhysical
        CPtrNodeDoubleLink * m_pControlListNode
        UInt8 ObjectCreatedBy
        UInt8 ObjectMessage
        UInt16 ObjectMessageAmount
        operator_new()
        operator_delete()
        CanBeDeleted()
        SetIsStatic()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9303a0`
