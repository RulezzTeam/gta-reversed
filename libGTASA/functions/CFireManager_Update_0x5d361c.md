# Function: `Update`

> **Qualified Name:** `CFireManager::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d361c` |
| **Signature** | `void Update(CFireManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CFireManager` |
| **Class** | `CFireManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 302 |
| **Body Range** | `0x5d361c` .. `0x5d3ad3` |

## Function Metadata

**Comment:**

Fire.cpp:218
DWARF DIE: 9c94ae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CFireManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d361c
 * Qualified namespace: CFireManager
 * Class / struct (namespace): CFireManager
 * Signature: void Update(CFireManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ProcessFire @ 0x5d3ad4 | CFire
 * CALLEE: LaRiotsActiveHere @ 0x330c50 | CGameLogic
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: FindGroundZFor3DCoord @ 0x31eda0 | CWorld
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: StartFire @ 0x5d45b0 | CFireManager
 * CALLEE: CreateFxSystem @ 0x32fdb0 | FxManager_c
 * CALLEE: PlayAndKill @ 0x3263d0 | FxSystem_c
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: StoreStaticShadow @ 0x31eea0 | CShadows
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: CFireManager * | CFireManager
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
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
 * TYPE: bool[4] | bool[4
 * TYPE: CEntity * | CEntity
 * TYPE: ulong | ulong
 * TYPE: CFire * | CFire
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: int | int
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: long | long
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: bool | bool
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
 * TYPE: uint | uint
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: byte * | byte
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Fire.cpp:218
   DWARF DIE: 9c94ae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CFireManager * this) */

void __thiscall CFireManager::Update(CFireManager *this)

{
  byte *pbVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  long lVar4;
  CVector vecLocation;
  bool bVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  FxSystem_c *this_00;
  bool8 bExtinguishEnabled;
  Bool8 bReportFire;
  undefined4 in_w5;
  ulong uVar9;
  CFire *pCVar10;
  CFireManager *pCVar11;
  ulong uVar12;
  long lVar13;
  float fVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  RwV3d local_108;
  CEntity *local_f8;
  bool local_ec [4];
  RwV3d local_e8;
  undefined4 uStack_dc;
  undefined1[16] local_d8;
  undefined8 uStack_d0;
  undefined1[16] local_c8;
  undefined8 uStack_c0;
  ulonglong local_b8;
  uint local_b0;
  long local_a8;
  
                    /* Unresolved local var: UInt8 R2@[???]
                       Unresolved local var: UInt8 G2@[???]
                       Unresolved local var: UInt8 B2@[???]
                       Unresolved local var: bool[60] bFireUsed@[DW_OP_breg31(sp): +56]
                       Unresolved local var: Int32 FiresLeft@[???]
                       Unresolved local var: CVector vecLocation@[???] */
  lVar4 = tpidr_el0;
  local_a8 = *(long *)(lVar4 + 0x28);
  lVar13 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
    pCVar10 = (CFire *)(&this->m_Fires[0].field_0x0 + lVar13);
    if ((undefined1  [56])((undefined1  [56])*pCVar10 & (undefined1  [56])0x1) !=
        (undefined1  [56])0x0) {
      CFire::ProcessFire(pCVar10);
    }
    bReportFire = (Bool8)in_w5;
    lVar13 = lVar13 + 0x38;
  } while (lVar13 != 0xd20);
  bVar5 = CGameLogic::LaRiotsActiveHere();
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline uint32 GetPreviousTimeInMilliseconds(void) */
  if ((bVar5) &&
     (CTimer::m_snTimeInMilliseconds / 500 != CTimer::m_snPreviousTimeInMilliseconds / 500)) {
                    /* Begin: lexical_block_3
                       Unresolved local var: float Angle@[???]
                       Unresolved local var: float distAway@[???]
                       Unresolved local var: CEntity * pEnt@[???]
                       Unresolved local var: bool bGroundFound@[???]
                       Unresolved local var: CVector camToPt@[???]
                       Unresolved local var: float dot@[???]
                       Unresolved local var: CVector Coors@[???]
                       Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    iVar6 = rand();
    fVar22 = 0.0;
    fVar19 = (float)iVar6 * 4.656613e-10 * 6.2831855 + 0.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    iVar6 = rand();
    fVar21 = (float)iVar6 * 4.656613e-10 * 25.0 + 35.0;
                    /* Begin: inline float Sin(float f) */
    fVar14 = sinf(fVar19);
                    /* Begin: inline float Cos(float f) */
    fVar19 = cosf(fVar19);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_e8.z = 10.0;
    pCVar3 = &TheCamera.super_CPlaceable.m_transform;
    pCVar2 = pCVar3;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar20 = (pCVar2->m_translate).super_RwV3d.x + fVar21 * fVar14;
    fVar19 = (pCVar2->m_translate).super_RwV3d.y + fVar21 * fVar19;
    local_e8.x = fVar20;
    local_e8.y = fVar19;
    fVar14 = CWorld::FindGroundZFor3DCoord
                       (fVar20,fVar19,(pCVar2->m_translate).super_RwV3d.z + 10.0,local_ec,&local_f8)
    ;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_108.z = fVar14 - (pCVar3->m_translate).super_RwV3d.z;
    local_108.y = fVar19 - (pCVar3->m_translate).super_RwV3d.y;
    local_108.x = fVar20 - (pCVar3->m_translate).super_RwV3d.x;
    local_e8.z = fVar14;
    CVector::Normalise((CVector *)&local_108);
    fVar19 = TheCamera.super_CPlaceable.m_transform.m_heading;
                    /* Begin: inline CVector GetForward(CPlaceable * this) */
    if (TheCamera.super_CPlaceable.m_pMat == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetForward(CSimpleTransform * this) */
                    /* Begin: inline float Sin(float f) */
      fVar21 = sinf(TheCamera.super_CPlaceable.m_transform.m_heading);
      fVar21 = -fVar21;
                    /* Begin: inline float Cos(float f) */
      fVar19 = cosf(fVar19);
      fVar20 = local_108.z;
    }
    else {
      fVar21 = (TheCamera.super_CPlaceable.m_pMat)->xy;
      fVar19 = (TheCamera.super_CPlaceable.m_pMat)->yy;
      fVar22 = (TheCamera.super_CPlaceable.m_pMat)->zy;
      fVar20 = local_108.z;
    }
    local_108.z = fVar20;
    if ((((local_f8 != (CEntity *)0x0) && (local_ec[0] != false)) &&
        ((SUB84(local_f8->m_nFlags,0) >> 0x10 & 1) != 0)) && (0.5 < fVar14)) {
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      if ((0.2 < fVar19 * local_108.y + local_108.x * fVar21 + fVar20 * fVar22) ||
         (uVar7 = rand(), (uVar7 & 1) != 0)) {
                    /* Begin: lexical_block_3_12
                       Unresolved local var: FxSystem_c * pFxSys@[???] */
        this_00 = FxManager_c::CreateFxSystem
                            (&g_fxMan,"riot_smoke",&local_e8,(RwMatrix *)0x0,'\x01');
        if (this_00 != (FxSystem_c *)0x0) {
          FxSystem_c::PlayAndKill(this_00);
        }
      }
      else {
        vecLocation.super_RwV3d.y = local_e8.y;
        vecLocation.super_RwV3d.x = local_e8.x;
        vecLocation.super_RwV3d.z = local_e8.z;
        rand();
        StartFire(this,vecLocation,fVar20,bExtinguishEnabled,(CEntity *)0x0,30000,'\x05',bReportFire
                 );
      }
    }
  }
  lVar13 = 0;
  iVar6 = 0;
                    /* Begin: lexical_block_4
                       Unresolved local var: Int32 C@[???] */
  local_b0 = 0;
  local_b8 = 0;
  uStack_c0 = 0;
  local_c8 = 0;
  uStack_d0 = 0;
  local_d8 = 0;
  local_e8.z = 0.0;
  uStack_dc = 0;
  local_e8.x = 0.0;
  local_e8.y = 0.0;
  do {
    pbVar1 = &this->m_Fires[0].field_0x0 + lVar13;
    lVar13 = lVar13 + 0x38;
    iVar6 = iVar6 + (*pbVar1 & 1);
  } while (lVar13 != 0xd20);
  if (0 < iVar6) {
    do {
      uVar9 = 0;
      uVar12 = 0xffffffff;
      pCVar11 = this;
      fVar22 = -1.0;
      do {
                    /* Begin: lexical_block_5
                       Unresolved local var: Int32 BiggestFire@[???]
                       Unresolved local var: float BiggestStrength@[???]
                       Unresolved local var: float TotalStrength@[???]
                       Unresolved local var: Int32 TotalWeight@[???]
                       Unresolved local var: CVector GroupCenter@[???]
                       Begin: lexical_block_5_0
                       Unresolved local var: Int32 C@[???] */
        if (((*(char *)((long)&local_e8.x + uVar9) == '\0') &&
            ((undefined1  [56])((undefined1  [56])pCVar11->m_Fires[0] & (undefined1  [56])0x1) !=
             (undefined1  [56])0x0)) && (fVar14 = pCVar11->m_Fires[0].m_Strength, fVar22 < fVar14))
        {
          uVar12 = uVar9 & 0xffffffff;
          fVar22 = fVar14;
        }
        uVar9 = uVar9 + 1;
        pCVar11 = (CFireManager *)(pCVar11->m_Fires + 1);
      } while (uVar9 != 0x3c);
      lVar13 = 0;
      iVar8 = 0;
      fVar22 = 0.0;
      pCVar11 = this;
      do {
                    /* Begin: lexical_block_5_1
                       Unresolved local var: Int32 C@[???] */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude2D(CVector * this) */
        if (((*(char *)((long)&local_e8.x + lVar13) == '\0') &&
            ((undefined1  [56])((undefined1  [56])pCVar11->m_Fires[0] & (undefined1  [56])0x1) !=
             (undefined1  [56])0x0)) &&
           (uVar15 = pCVar11->m_Fires[0].m_vLocation.super_RwV3d.x,
           uVar16 = pCVar11->m_Fires[0].m_vLocation.super_RwV3d.y,
           uVar17 = this->m_Fires[(int)uVar12].m_vLocation.super_RwV3d.x,
           uVar18 = this->m_Fires[(int)uVar12].m_vLocation.super_RwV3d.y,
           SQRT(((float)uVar15 - (float)uVar17) * ((float)uVar15 - (float)uVar17) +
                ((float)uVar16 - (float)uVar18) * ((float)uVar16 - (float)uVar18)) < 6.0)) {
                    /* Begin: lexical_block_5_1_2
                       Unresolved local var: Int32 Weight@[???] */
          fVar14 = pCVar11->m_Fires[0].m_Strength;
          iVar6 = iVar6 + -1;
          *(undefined1 *)((long)&local_e8.x + lVar13) = 1;
          fVar22 = fVar22 + fVar14;
          iVar8 = iVar8 + (int)fVar14;
        }
        lVar13 = lVar13 + 1;
        pCVar11 = (CFireManager *)(pCVar11->m_Fires + 1);
      } while (lVar13 != 0x3c);
      if ((iVar8 != 0) && (4.0 < fVar22)) {
                    /* Begin: lexical_block_5_2
                       Unresolved local var: float Size@[???]
                       Unresolved local var: float Random@[???]
                       Unresolved local var: CVector TempCoors@[???] */
        fVar14 = (float)NEON_fminnm(fVar22 + -6.0 + 3.0,0x40e00000);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
        iVar8 = rand();
        pCVar10 = this->m_Fires + (int)uVar12;
        local_108.x = (pCVar10->m_vLocation).super_RwV3d.x;
        local_108.y = (pCVar10->m_vLocation).super_RwV3d.y;
        fVar22 = (float)iVar8 * 4.656613e-10 * 0.39999998 + 0.6;
        local_108.z = (pCVar10->m_vLocation).super_RwV3d.z + 5.0;
        CShadows::StoreStaticShadow
                  ((u_native)pCVar10,'\x02',gpShadowExplosionTex,(CVector *)&local_108,fVar14 * 1.2,
                   0.0,0.0,fVar14 * -1.2,0,(UInt8)(int)(fVar22 * 64.0),(UInt8)(int)(fVar22 * 50.0),
                   (UInt8)(int)(fVar22 * 32.0),10.0,1.0,40.0,false,0.0);
      }
    } while (0 < iVar6);
  }
  if (*(long *)(lVar4 + 0x28) == local_a8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d364c` | **CALLOTHER** | `(unique, 0x100000a2, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x5d3650` | **INT_ADD** | `(unique, 0x10000773, 8)` | `(unique, 0x100000a2, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x5d3650` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x5d3650` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000773, 8)` | Type cast without changing bit representation |
| 4 | `0x5d3658` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x5d3660` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (register, 0x4028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x5d3660` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x5d3660` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x5d3660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5d3660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x5d3660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (stack, 0xffffffffffffff14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x5d3660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x5d3660` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x5d3660` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x5d3660` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x5d3660` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x5d3660` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x5d3660` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5d3660` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(unique, 0x10000209, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5d3660` | **PTRADD** | `(unique, 0x1000077b, 8)` | `(unique, 0x100003f5, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x5d3660` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000077b, 8)` | Type cast without changing bit representation |
| 21 | `0x5d3664` | **LOAD** | `(unique, 0x1000059f, 56)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 22 | `0x5d3668` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100007bb, 1), (const, 0x0, 56)` | Integer inequality comparison (!=) |
| 23 | `0x5d3668` | **CBRANCH** | `` | `(ram, 0x5d3670, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5d3668` | **INT_AND** | `(unique, 0x1000018d, 1)` | `(unique, 0x10000783, 56), (const, 0x1, 56)` | Bitwise AND |
| 25 | `0x5d3668` | **CAST** | `(unique, 0x10000783, 56)` | `(unique, 0x1000059f, 56)` | Type cast without changing bit representation |
| 26 | `0x5d3668` | **CAST** | `(unique, 0x100007bb, 1)` | `(unique, 0x1000018d, 1)` | Type cast without changing bit representation |
| 27 | `0x5d366c` | **CALL** | `` | `(ram, 0x5d3ad4, 8), (unique, 0x24100, 8)` | Direct function call |
| 28 | `0x5d366c` | **INDIRECT** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5d366c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5d366c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5d366c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5d366c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5d366c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5d366c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5d366c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5d366c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5d366c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5d366c` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5d3670` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x38, 8)` | Integer addition |
| 40 | `0x5d3670` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (register, 0x4028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5d3670` | **SUBPIECE** | `(register, 0x4028, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x5d3670` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5d3670` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5d3670` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x5d3670` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (stack, 0xffffffffffffff14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5d3670` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5d3670` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x5d3670` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x5d3670` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x5d3670` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5d3670` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5d3674` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xd20, 8)` | Integer inequality comparison (!=) |
| 53 | `0x5d3678` | **CBRANCH** | `` | `(ram, 0x5d3660, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x5d367c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330c50, 8)` | Direct function call |
| 55 | `0x5d367c` | **INDIRECT** | `(register, 0x4028, 1)` | `(register, 0x4028, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5d367c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5d367c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5d367c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5d367c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5d367c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5d367c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5d367c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5d367c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5d367c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5d367c` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5d3680` | **CBRANCH** | `` | `(ram, 0x5d3884, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 67 | `0x5d3680` | **COPY** | `(unique, 0x10000743, 4)` | `(stack, 0xffffffffffffff00, 4)` | Direct copy/assignment of a value |
| 68 | `0x5d36b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 69 | `0x5d36b4` | **INT_DIV** | `(register, 0x4040, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f4, 4)` | Unsigned integer division |
| 70 | `0x5d36b4` | **INT_DIV** | `(register, 0x4048, 4)` | `(ram, 0xcdc564, 4), (const, 0x1f4, 4)` | Unsigned integer division |
| 71 | `0x5d36b8` | **CBRANCH** | `` | `(ram, 0x5d3884, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x5d36b8` | **COPY** | `(unique, 0x10000747, 4)` | `(stack, 0xffffffffffffff00, 4)` | Direct copy/assignment of a value |
| 73 | `0x5d36bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 74 | `0x5d36bc` | **INDIRECT** | `(register, 0x4028, 1)` | `(register, 0x4028, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5d36bc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5d36bc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5d36bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5d36bc` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5d36bc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5d36bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5d36bc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5d36bc` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5d36d0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 84 | `0x5d36d4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 85 | `0x5d36d8` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 86 | `0x5d36dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x40c90fdb, 4)` | Floating-point multiplication |
| 87 | `0x5d36dc` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 88 | `0x5d36e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 89 | `0x5d36e0` | **INDIRECT** | `(register, 0x4028, 1)` | `(register, 0x4028, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5d36e0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5d36e0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5d36e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5d36e0` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5d36e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5d36e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5d36e0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5d36e0` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5d36ec` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 99 | `0x5d36f0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 100 | `0x5d36f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x41c80000, 4)` | Floating-point multiplication |
| 101 | `0x5d36f8` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(unique, 0x176400, 4), (const, 0x420c0000, 4)` | Floating-point addition |
| 102 | `0x5d3700` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 103 | `0x5d3700` | **INDIRECT** | `(register, 0x4028, 1)` | `(register, 0x4028, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5d3700` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5d3700` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5d3700` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5d3700` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5d3700` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5d3700` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5d3700` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5d3700` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5d370c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 113 | `0x5d370c` | **INDIRECT** | `(register, 0x4028, 1)` | `(register, 0x4028, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5d370c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5d370c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5d370c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5d370c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5d370c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5d370c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5d370c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5d370c` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5d371c` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 123 | `0x5d3720` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff14, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5d3728` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5d3728` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5d3728` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000221, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5d372c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5d3730` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5d3734` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 130 | `0x5d3738` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x5d3738` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000070b, 8), (unique, 0x10000713, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x5d3738` | **COPY** | `(unique, 0x1000070b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 133 | `0x5d3738` | **COPY** | `(unique, 0x10000713, 8)` | `(unique, 0x100007bc, 8)` | Direct copy/assignment of a value |
| 134 | `0x5d3738` | **CAST** | `(unique, 0x100007bc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 135 | `0x5d373c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000567, 8)` | Load value from memory address |
| 136 | `0x5d373c` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5d373c` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(unique, 0x1000040d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5d373c` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(unique, 0x100004ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5d3740` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 140 | `0x5d3740` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 141 | `0x5d3744` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 142 | `0x5d3744` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5d3744` | **PTRSUB** | `(unique, 0x10000507, 8)` | `(unique, 0x10000415, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5d3744` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000507, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5d3748` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 146 | `0x5d3748` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 147 | `0x5d3750` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 148 | `0x5d3750` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5d3750` | **PTRSUB** | `(unique, 0x10000517, 8)` | `(unique, 0x10000425, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5d3750` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000517, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5d3758` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point addition |
| 152 | `0x5d3764` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31eda0, 8), (register, 0x5120, 4), (register, 0x5140, 4), (re...` | Direct function call |
| 153 | `0x5d3764` | **INDIRECT** | `(register, 0x4028, 1)` | `(register, 0x4028, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5d3764` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5d3764` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5d3764` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x1000075f, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5d3764` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x10000763, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5d3764` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5d3764` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5d3764` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5d3764` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5d3764` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5d3764` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5d3764` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5d3764` | **COPY** | `(unique, 0x1000075f, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 166 | `0x5d3764` | **COPY** | `(unique, 0x10000763, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 167 | `0x5d3774` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5d3778` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5d377c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 170 | `0x5d3780` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 171 | `0x5d3780` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006fb, 8), (unique, 0x10000703, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x5d3780` | **COPY** | `(unique, 0x100006fb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 173 | `0x5d3780` | **COPY** | `(unique, 0x10000703, 8)` | `(unique, 0x100007c4, 8)` | Direct copy/assignment of a value |
| 174 | `0x5d3780` | **CAST** | `(unique, 0x100007c4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 175 | `0x5d3784` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000057f, 8)` | Load value from memory address |
| 176 | `0x5d3784` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 177 | `0x5d3784` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5d3784` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x5d3784` | **PTRSUB** | `(unique, 0x10000527, 8)` | `(unique, 0x10000435, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x5d3784` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(unique, 0x1000043d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x5d3784` | **PTRSUB** | `(unique, 0x1000057f, 8)` | `(unique, 0x10000527, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x5d3784` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000052f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x5d3788` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x5d3788` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5d3788` | **PTRSUB** | `(unique, 0x1000053f, 8)` | `(unique, 0x1000044d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x5d3788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000053f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x5d378c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 188 | `0x5d3790` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 189 | `0x5d3794` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 190 | `0x5d3798` | **PIECE** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef8, 4)` | Concatenate two values into a larger one |
| 191 | `0x5d3798` | **COPY** | `(stack, 0xfffffffffffffefc, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 192 | `0x5d3798` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 193 | `0x5d37a0` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x100007cc, 8)` | Direct function call |
| 194 | `0x5d37a0` | **INDIRECT** | `(register, 0x4028, 1)` | `(register, 0x4028, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5d37a0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5d37a0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5040, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5d37a0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5d37a0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5d37a0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5d37a0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5d37a0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000767, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5d37a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5d37a0` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5d37a0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5d37a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5d37a0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5d37a0` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5d37a0` | **COPY** | `(unique, 0x100006f7, 4)` | `(ram, 0xcba8e4, 4)` | Direct copy/assignment of a value |
| 209 | `0x5d37a0` | **COPY** | `(unique, 0x10000767, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 210 | `0x5d37a0` | **CAST** | `(unique, 0x100007cc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 211 | `0x5d37a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 212 | `0x5d37a8` | **CBRANCH** | `` | `(ram, 0x5d3838, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 213 | `0x5d37ac` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 214 | `0x5d37ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 215 | `0x5d37ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcba8e8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x5d37ac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(ram, 0xcba8e8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x5d37b0` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 218 | `0x5d37b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcba8e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x5d37b8` | **COPY** | `(unique, 0x1000076f, 4)` | `(stack, 0xffffffffffffff00, 4)` | Direct copy/assignment of a value |
| 220 | `0x5d37c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100003c3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 221 | `0x5d37c0` | **CBRANCH** | `` | `(ram, 0x5d3884, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 222 | `0x5d37c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 223 | `0x5d37c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003bb, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5d37c8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 225 | `0x5d37c8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 226 | `0x5d37c8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 227 | `0x5d37c8` | **CBRANCH** | `` | `(ram, 0x5d3884, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 228 | `0x5d37c8` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 229 | `0x5d37d4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 230 | `0x5d37d4` | **CBRANCH** | `` | `(ram, 0x5d3884, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 231 | `0x5d37d8` | **SUBPIECE** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x100003af, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 232 | `0x5d37d8` | **SUBPIECE** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x100003af, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 233 | `0x5d37e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100003a6, 4), (stack, 0xfffffffffffffefc, 4)` | Floating-point multiplication |
| 234 | `0x5d37ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffef8, 4), (unique, 0x100003a1, 4)` | Floating-point multiplication |
| 235 | `0x5d37ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 236 | `0x5d37f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100003b7, 4), (unique, 0x100003aa, 4)` | Floating-point multiplication |
| 237 | `0x5d37f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 238 | `0x5d37fc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3e4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 239 | `0x5d37fc` | **CBRANCH** | `` | `(ram, 0x5d385c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 240 | `0x5d3800` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 241 | `0x5d3800` | **INDIRECT** | `(register, 0x5060, 4)` | `(unique, 0x100003b7, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5d3800` | **INDIRECT** | `(register, 0x4028, 1)` | `(unique, 0x100003ae, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5d3800` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(unique, 0x100003af, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5d3800` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x1000074b, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5d3800` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x100003c4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5d3800` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x100003c8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5d3800` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x100003cc, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5d3800` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x100003d0, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5d3800` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(unique, 0x100003d8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5d3800` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(unique, 0x100003dc, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5d3800` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100003e4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5d3800` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(unique, 0x100003e8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5d3800` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(unique, 0x100003ec, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5d3804` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 255 | `0x5d3804` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 256 | `0x5d3804` | **CBRANCH** | `` | `(ram, 0x5d385c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 257 | `0x5d380c` | **PIECE** | `(unique, 0x100001a4, 8)` | `(unique, 0x100001a8, 4), (unique, 0x100001a4, 4)` | Concatenate two values into a larger one |
| 258 | `0x5d380c` | **PIECE** | `(unique, 0x100001a4, 12)` | `(unique, 0x100001ac, 4), (unique, 0x100001a4, 8)` | Concatenate two values into a larger one |
| 259 | `0x5d380c` | **COPY** | `(unique, 0x100001ac, 4)` | `(stack, 0xffffffffffffff20, 4)` | Direct copy/assignment of a value |
| 260 | `0x5d380c` | **COPY** | `(unique, 0x100001a8, 4)` | `(stack, 0xffffffffffffff1c, 4)` | Direct copy/assignment of a value |
| 261 | `0x5d380c` | **COPY** | `(unique, 0x100001a4, 4)` | `(stack, 0xffffffffffffff18, 4)` | Direct copy/assignment of a value |
| 262 | `0x5d3810` | **CALL** | `` | `(ram, 0x329460, 8)` | Direct function call |
| 263 | `0x5d3810` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5d3810` | **INDIRECT** | `(register, 0x4008, 1)` | `(const, 0x0, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5d3810` | **INDIRECT** | `(register, 0x4028, 1)` | `(register, 0x4028, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5d3810` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5d3810` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5d3810` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5d3810` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5d3810` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5d3810` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5d3810` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5d3810` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5d3810` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5d3810` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5d3810` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5d3830` | **CALL** | `` | `(ram, 0x5d45b0, 8), (register, 0x4000, 8), (unique, 0x100001a4, 12), ...` | Direct function call |
| 278 | `0x5d3830` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5d3830` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5d3830` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5d3830` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5d3830` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5d3830` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5d3830` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5d3830` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5d3830` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5d3830` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5d3830` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5d3834` | **BRANCH** | `` | `(ram, 0x5d3884, 1)` | Unconditional jump to target address |
| 290 | `0x5d3840` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (ram, 0xcba8e4, 4)` | Direct function call |
| 291 | `0x5d3840` | **INDIRECT** | `(register, 0x4028, 1)` | `(register, 0x4028, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5d3840` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5d3840` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5d3840` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5d3840` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5d3840` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5d3840` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5d3840` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5d3840` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5d3840` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5d3840` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5d3840` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5d3840` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5d3840` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5d3844` | **FLOAT_NEG** | `(register, 0x5140, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 306 | `0x5d384c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (unique, 0x100006f7, 4)` | Direct function call |
| 307 | `0x5d384c` | **INDIRECT** | `(register, 0x4028, 1)` | `(register, 0x4028, 1), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5d384c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5d384c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5d384c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5d384c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5d384c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5d384c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5d384c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5d384c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5d384c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5d384c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5d384c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5d384c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5d384c` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5d3854` | **INT_NOTEQUAL** | `(unique, 0x100003a5, 1)` | `(unique, 0x100003bb, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 322 | `0x5d3854` | **CBRANCH** | `` | `(ram, 0x5d37bc, 1), (unique, 0x100003a5, 1)` | Conditional branch based on boolean condition |
| 323 | `0x5d3854` | **MULTIEQUAL** | `(unique, 0x100003a1, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x5d3854` | **MULTIEQUAL** | `(unique, 0x100003a6, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x5d3854` | **MULTIEQUAL** | `(unique, 0x100003aa, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x5d3854` | **MULTIEQUAL** | `(unique, 0x100003ae, 1)` | `(register, 0x4028, 1), (register, 0x4028, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x5d3854` | **MULTIEQUAL** | `(unique, 0x100003af, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x5d3854` | **MULTIEQUAL** | `(unique, 0x100003b7, 4)` | `(unique, 0x1000076b, 4), (unique, 0x1000076f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x5d3854` | **MULTIEQUAL** | `(unique, 0x100003bb, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x5d3854` | **MULTIEQUAL** | `(unique, 0x100003c3, 1)` | `(stack, 0xffffffffffffff14, 1), (stack, 0xffffffffffffff14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x5d3854` | **MULTIEQUAL** | `(unique, 0x100003c4, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x5d3854` | **MULTIEQUAL** | `(unique, 0x100003c8, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x5d3854` | **MULTIEQUAL** | `(unique, 0x100003cc, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x5d3854` | **MULTIEQUAL** | `(unique, 0x100003d0, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x5d3854` | **MULTIEQUAL** | `(unique, 0x100003d8, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x5d3854` | **MULTIEQUAL** | `(unique, 0x100003dc, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x5d3854` | **MULTIEQUAL** | `(unique, 0x100003e4, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x5d3854` | **MULTIEQUAL** | `(unique, 0x100003e8, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x5d3854` | **MULTIEQUAL** | `(unique, 0x100003ec, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x5d3854` | **COPY** | `(unique, 0x1000074b, 4)` | `(unique, 0x100003b7, 4)` | Direct copy/assignment of a value |
| 341 | `0x5d3854` | **COPY** | `(unique, 0x1000076b, 4)` | `(stack, 0xffffffffffffff00, 4)` | Direct copy/assignment of a value |
| 342 | `0x5d385c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(unique, 0x100003af, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x5d385c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x1000074b, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x5d385c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x100003c4, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x5d385c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x100003c8, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x5d385c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x100003cc, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x5d385c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x100003d0, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x5d385c` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(unique, 0x100003d8, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x5d385c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(unique, 0x100003dc, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x5d385c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x100003e4, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x5d385c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(unique, 0x100003e8, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x5d385c` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(unique, 0x100003ec, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x5d386c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x5d3878` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x100001f9, 8), (unique, 0x100001f1, 8),...` | Direct function call |
| 355 | `0x5d3878` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5d3878` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5d3878` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5d3878` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5d3878` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5d3878` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5d3878` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5d3878` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5d3878` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5d3878` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5d3878` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5d3878` | **COPY** | `(unique, 0x100001f1, 8)` | `(const, 0x85022c, 8)` | Direct copy/assignment of a value |
| 367 | `0x5d3878` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x5d387c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 369 | `0x5d387c` | **CBRANCH** | `` | `(ram, 0x5d3884, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 370 | `0x5d3880` | **CALL** | `` | `(ram, 0x3263d0, 8), (register, 0x4000, 8)` | Direct function call |
| 371 | `0x5d3880` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5d3880` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5d3880` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5d3880` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x5d3880` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5d3880` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5d3880` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5d3880` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5d3880` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x5d3880` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x5d3880` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x5d3884` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 383 | `0x5d3884` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x5d3884` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x10000743, 4), (unique, 0x10000747, 4), (unique, 0x1000074b...` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x5d3884` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x5d3884` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (unique, 0x100003d8, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x5d3884` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (unique, 0x100003dc, 8), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x5d3884` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100003e4, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x5d3884` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (unique, 0x100003e8, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x5d3884` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (unique, 0x100003ec, 8), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x5d3888` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 392 | `0x5d3890` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 393 | `0x5d3894` | **COPY** | `(stack, 0xffffffffffffff48, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 394 | `0x5d3898` | **COPY** | `(stack, 0xffffffffffffff40, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 395 | `0x5d3898` | **COPY** | `(stack, 0xffffffffffffff38, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 396 | `0x5d389c` | **COPY** | `(stack, 0xffffffffffffff30, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 397 | `0x5d389c` | **COPY** | `(stack, 0xffffffffffffff28, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 398 | `0x5d38a0` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 399 | `0x5d38a0` | **COPY** | `(stack, 0xffffffffffffff1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 400 | `0x5d38a0` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 401 | `0x5d38a0` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 402 | `0x5d38a4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 403 | `0x5d38a4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x5d38a4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x5d38a4` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x5d38a4` | **PTRSUB** | `(unique, 0x1000045d, 8)` | `(unique, 0x10000299, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x5d38a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000045d, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x5d38a8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer addition |
| 409 | `0x5d38ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xd20, 8)` | Integer inequality comparison (!=) |
| 410 | `0x5d38b0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Bitwise AND |
| 411 | `0x5d38b0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 412 | `0x5d38b4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (unique, 0x24300, 4)` | Integer addition |
| 413 | `0x5d38b8` | **CBRANCH** | `` | `(ram, 0x5d38a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 414 | `0x5d38c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 415 | `0x5d38c0` | **CBRANCH** | `` | `(ram, 0x5d3a90, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 416 | `0x5d390c` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 417 | `0x5d3920` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 418 | `0x5d3920` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x23d00, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x5d3920` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x5d3920` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x5d3920` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x5d3920` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x5d3920` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x5d3920` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x5d3920` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x5d3920` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x5d3920` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x5d3920` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x5d3920` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x5d3920` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x5d3920` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x5d3920` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x5d3920` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x5d3920` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x5d3920` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x5d3920` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x5d3924` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 438 | `0x5d392c` | **COPY** | `(unique, 0x1000071b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 439 | `0x5d392c` | **COPY** | `(unique, 0x1000072b, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 440 | `0x5d3930` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 441 | `0x5d3930` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x5d3930` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000071b, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x5d3930` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x5d3930` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000072b, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x5d3930` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x5d3930` | **PTRSUB** | `(unique, 0x1000046d, 8)` | `(unique, 0x100002c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x5d3930` | **INT_ADD** | `(unique, 0x100007dc, 8)` | `(unique, 0x100007d4, 8), (register, 0x4040, 8)` | Integer addition |
| 448 | `0x5d3930` | **CAST** | `(unique, 0x100007d4, 8)` | `(unique, 0x1000046d, 8)` | Type cast without changing bit representation |
| 449 | `0x5d3930` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100007dc, 8)` | Type cast without changing bit representation |
| 450 | `0x5d3934` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 451 | `0x5d3934` | **CBRANCH** | `` | `(ram, 0x5d3954, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 452 | `0x5d3934` | **COPY** | `(unique, 0x1000072f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 453 | `0x5d3938` | **LOAD** | `(unique, 0x100005d7, 56)` | `(const, 0x1b1, 4), (unique, 0x100002d9, 8)` | Load value from memory address |
| 454 | `0x5d3938` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x5d393c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000081c, 1), (const, 0x0, 56)` | Integer inequality comparison (!=) |
| 456 | `0x5d393c` | **CBRANCH** | `` | `(ram, 0x5d3954, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 457 | `0x5d393c` | **INT_AND** | `(unique, 0x1000018e, 1)` | `(unique, 0x100007e4, 56), (const, 0x1, 56)` | Bitwise AND |
| 458 | `0x5d393c` | **COPY** | `(unique, 0x10000733, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 459 | `0x5d393c` | **CAST** | `(unique, 0x100007e4, 56)` | `(unique, 0x100005d7, 56)` | Type cast without changing bit representation |
| 460 | `0x5d393c` | **CAST** | `(unique, 0x1000081c, 1)` | `(unique, 0x1000018e, 1)` | Type cast without changing bit representation |
| 461 | `0x5d3940` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 462 | `0x5d3940` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x5d3940` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e1, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x5d3948` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 465 | `0x5d3948` | **CBRANCH** | `` | `(ram, 0x5d3954, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 466 | `0x5d3948` | **COPY** | `(unique, 0x10000737, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 467 | `0x5d394c` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 468 | `0x5d3950` | **COPY** | `(unique, 0x1000073b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 469 | `0x5d3954` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 470 | `0x5d3954` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x5d3954` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000072f, 4), (unique, 0x10000733, 4), (unique, 0x10000737...` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x5d3958` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x3c, 8)` | Integer inequality comparison (!=) |
| 473 | `0x5d395c` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x5d395c` | **PTRADD** | `(unique, 0x1000081d, 8)` | `(unique, 0x100002f1, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x5d395c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000081d, 8)` | Type cast without changing bit representation |
| 476 | `0x5d3960` | **CBRANCH** | `` | `(ram, 0x5d3930, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 477 | `0x5d3964` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 478 | `0x5d3964` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 479 | `0x5d3968` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 480 | `0x5d396c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 481 | `0x5d3970` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 482 | `0x5d3974` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x5d3974` | **PTRADD** | `(unique, 0x1000048d, 8)` | `(unique, 0x10000309, 8), (unique, 0x6db00, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 484 | `0x5d3978` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 485 | `0x5d397c` | **COPY** | `(unique, 0x10000723, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 486 | `0x5d3980` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 487 | `0x5d3980` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x5d3980` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000723, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x5d3980` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x5d3980` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x5d3980` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x5d3980` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x5d3980` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x5d3980` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x5d3980` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x5d3980` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x5d3980` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x5d3980` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x5d3980` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x5d3980` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x5d3980` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x5d3980` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x5d3980` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(unique, 0x10000321, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x5d3980` | **INT_ADD** | `(unique, 0x1000082d, 8)` | `(unique, 0x10000825, 8), (register, 0x4048, 8)` | Integer addition |
| 505 | `0x5d3980` | **CAST** | `(unique, 0x10000825, 8)` | `(unique, 0x1000049d, 8)` | Type cast without changing bit representation |
| 506 | `0x5d3980` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000082d, 8)` | Type cast without changing bit representation |
| 507 | `0x5d3984` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 508 | `0x5d3984` | **CBRANCH** | `` | `(ram, 0x5d39c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 509 | `0x5d3988` | **LOAD** | `(unique, 0x1000060f, 56)` | `(const, 0x1b1, 4), (unique, 0x10000331, 8)` | Load value from memory address |
| 510 | `0x5d3988` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x5d398c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000086d, 1), (const, 0x0, 56)` | Integer inequality comparison (!=) |
| 512 | `0x5d398c` | **CBRANCH** | `` | `(ram, 0x5d39c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 513 | `0x5d398c` | **INT_AND** | `(unique, 0x1000018f, 1)` | `(unique, 0x10000835, 56), (const, 0x1, 56)` | Bitwise AND |
| 514 | `0x5d398c` | **CAST** | `(unique, 0x10000835, 56)` | `(unique, 0x1000060f, 56)` | Type cast without changing bit representation |
| 515 | `0x5d398c` | **CAST** | `(unique, 0x1000086d, 1)` | `(unique, 0x1000018f, 1)` | Type cast without changing bit representation |
| 516 | `0x5d3990` | **PTRSUB** | `(unique, 0x10000647, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x5d3990` | **PTRADD** | `(unique, 0x1000064f, 8)` | `(unique, 0x10000647, 8), (const, 0x0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 518 | `0x5d3990` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(unique, 0x1000064f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x5d3990` | **PTRSUB** | `(unique, 0x1000065f, 8)` | `(unique, 0x10000657, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x5d3990` | **PTRSUB** | `(unique, 0x10000667, 8)` | `(unique, 0x1000065f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x5d3990` | **PTRSUB** | `(unique, 0x1000066f, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x5d3990` | **PTRADD** | `(unique, 0x10000677, 8)` | `(unique, 0x1000066f, 8), (const, 0x0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 523 | `0x5d3990` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(unique, 0x10000677, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x5d3990` | **PTRSUB** | `(unique, 0x10000687, 8)` | `(unique, 0x1000067f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x5d3990` | **PTRSUB** | `(unique, 0x1000068f, 8)` | `(unique, 0x10000687, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x5d3990` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000667, 8)` | Load value from memory address |
| 527 | `0x5d3990` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000068f, 8)` | Load value from memory address |
| 528 | `0x5d3994` | **PTRSUB** | `(unique, 0x10000697, 8)` | `(unique, 0x1000048d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x5d3994` | **PTRSUB** | `(unique, 0x1000069f, 8)` | `(unique, 0x10000697, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x5d3994` | **PTRSUB** | `(unique, 0x100006a7, 8)` | `(unique, 0x1000069f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x5d3994` | **PTRSUB** | `(unique, 0x100006af, 8)` | `(unique, 0x1000048d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x5d3994` | **PTRSUB** | `(unique, 0x100006b7, 8)` | `(unique, 0x100006af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x5d3994` | **PTRSUB** | `(unique, 0x100006bf, 8)` | `(unique, 0x100006b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x5d3994` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100006a7, 8)` | Load value from memory address |
| 535 | `0x5d3994` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100006bf, 8)` | Load value from memory address |
| 536 | `0x5d3998` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x1000086e, 4), (unique, 0x10000872, 4)` | Floating-point subtraction |
| 537 | `0x5d3998` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000876, 4), (unique, 0x1000087a, 4)` | Floating-point subtraction |
| 538 | `0x5d3998` | **CAST** | `(unique, 0x1000086e, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 539 | `0x5d3998` | **CAST** | `(unique, 0x10000872, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 540 | `0x5d3998` | **CAST** | `(unique, 0x10000876, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 541 | `0x5d3998` | **CAST** | `(unique, 0x1000087a, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 542 | `0x5d399c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 543 | `0x5d399c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 544 | `0x5d39a0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Floating-point addition |
| 545 | `0x5d39a4` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 546 | `0x5d39a8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x40c00000, 4)` | Floating-point less-than |
| 547 | `0x5d39ac` | **CBRANCH** | `` | `(ram, 0x5d39c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 548 | `0x5d39b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 549 | `0x5d39b0` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x5d39b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000351, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x5d39b4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 552 | `0x5d39b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 553 | `0x5d39b8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x5d39b8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x5d39b8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x5d39b8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5d39b8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5d39b8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5d39b8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5d39b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5d39b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5d39b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x5d39b8` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x5d39b8` | **PTRSUB** | `(unique, 0x100004bd, 8)` | `(unique, 0x10000369, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x5d39b8` | **INT_ADD** | `(unique, 0x10000886, 8)` | `(unique, 0x1000087e, 8), (register, 0x4048, 8)` | Integer addition |
| 566 | `0x5d39b8` | **CAST** | `(unique, 0x1000087e, 8)` | `(unique, 0x100004bd, 8)` | Type cast without changing bit representation |
| 567 | `0x5d39b8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000886, 8)` | Type cast without changing bit representation |
| 568 | `0x5d39bc` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 569 | `0x5d39c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 570 | `0x5d39c4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4060, 4)` | Integer addition |
| 571 | `0x5d39c8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 572 | `0x5d39c8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x5d39c8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x5d39c8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x5d39c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x5d39c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x5d39c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x5d39c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x5d39c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x5d39c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x5d39c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x5d39c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x5d39c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x5d39c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x5d39cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x3c, 8)` | Integer inequality comparison (!=) |
| 586 | `0x5d39d0` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x5d39d0` | **PTRADD** | `(unique, 0x1000088e, 8)` | `(unique, 0x10000379, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 588 | `0x5d39d0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000088e, 8)` | Type cast without changing bit representation |
| 589 | `0x5d39d4` | **CBRANCH** | `` | `(ram, 0x5d3980, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 590 | `0x5d39d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 591 | `0x5d39d8` | **CBRANCH** | `` | `(ram, 0x5d3a88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 592 | `0x5d39e4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 593 | `0x5d39e4` | **CBRANCH** | `` | `(ram, 0x5d3a88, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 594 | `0x5d39ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 595 | `0x5d39f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point addition |
| 596 | `0x5d39fc` | **CALLOTHER** | `(unique, 0x10000896, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x40e00000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 597 | `0x5d39fc` | **CAST** | `(register, 0x51e0, 4)` | `(unique, 0x10000896, 4)` | Type cast without changing bit representation |
| 598 | `0x5d3a00` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 599 | `0x5d3a00` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x5d3a00` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x5d3a00` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x5d3a00` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x5d3a00` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x5d3a00` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x5d3a00` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x5d3a00` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x5d3a00` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x5d3a00` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x5d3a00` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x5d3a00` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x5d3a00` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x5d3a00` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x5d3a00` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x5d3a00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x5d3a00` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x5d3a00` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5d3a04` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x5d3a04` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000389, 8), (register, 0x40d0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 619 | `0x5d3a08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 620 | `0x5d3a08` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x5d3a08` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(unique, 0x100004dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x5d3a08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000557, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x5d3a10` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 624 | `0x5d3a1c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 625 | `0x5d3a28` | **PTRSUB** | `(unique, 0x100006c7, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x5d3a28` | **PTRSUB** | `(unique, 0x100006cf, 8)` | `(unique, 0x100006c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x5d3a28` | **PTRSUB** | `(unique, 0x100006d7, 8)` | `(unique, 0x100006cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x5d3a28` | **PTRSUB** | `(unique, 0x100006df, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x5d3a28` | **PTRSUB** | `(unique, 0x100006e7, 8)` | `(unique, 0x100006df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x5d3a28` | **PTRSUB** | `(unique, 0x100006ef, 8)` | `(unique, 0x100006e7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x5d3a28` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 632 | `0x5d3a28` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x100006d7, 8)` | Load value from memory address |
| 633 | `0x5d3a28` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x100006ef, 8)` | Load value from memory address |
| 634 | `0x5d3a30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccc, 4)` | Floating-point multiplication |
| 635 | `0x5d3a30` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f19999a, 4)` | Floating-point addition |
| 636 | `0x5d3a34` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 637 | `0x5d3a38` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x48f00, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 638 | `0x5d3a3c` | **TRUNC** | `(register, 0x4030, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 639 | `0x5d3a40` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| 640 | `0x5d3a44` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x51e0, 4), (const, 0xbf99999a, 4)` | Floating-point multiplication |
| 641 | `0x5d3a48` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5020, 4), (const, 0x42800000, 4)` | Floating-point multiplication |
| 642 | `0x5d3a48` | **TRUNC** | `(register, 0x4028, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 643 | `0x5d3a50` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5020, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| 644 | `0x5d3a50` | **TRUNC** | `(register, 0x4038, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 645 | `0x5d3a58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x5d3a84` | **CALL** | `` | `(ram, 0x31eea0, 8), (unique, 0x1000089a, 8), (const, 0x2, 1), (ram, 0...` | Direct function call |
| 647 | `0x5d3a84` | **SUBPIECE** | `(register, 0x4028, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 648 | `0x5d3a84` | **SUBPIECE** | `(register, 0x4030, 1)` | `(register, 0x4030, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 649 | `0x5d3a84` | **SUBPIECE** | `(register, 0x4038, 1)` | `(register, 0x4038, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 650 | `0x5d3a84` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(register, 0x4048, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5d3a84` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5040, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5d3a84` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5d3a84` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x5d3a84` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x5d3a84` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x5d3a84` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x5d3a84` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5d3a84` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x5d3a84` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x5d3a84` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x5d3a84` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x5d3a84` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x5d3a84` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x5d3a84` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x5d3a84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x5d3a84` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x5d3a84` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x5d3a84` | **CAST** | `(unique, 0x1000089a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 669 | `0x5d3a84` | **CAST** | `(unique, 0x100008a2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 670 | `0x5d3a88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x5d3a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x5d3a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x5d3a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x5d3a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x5d3a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x5d3a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x5d3a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x5d3a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x5d3a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x5d3a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x5d3a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x5d3a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x5d3a88` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x5d3a88` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x5d3a88` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x5d3a88` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x5d3a88` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x5d3a8c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x40a8, 4)` | Signed integer less-than (<) |
| 689 | `0x5d3a8c` | **CBRANCH** | `` | `(ram, 0x5d3920, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 690 | `0x5d3a90` | **INT_ADD** | `(unique, 0x100008aa, 8)` | `(unique, 0x100000a2, 8), (const, 0x28, 8)` | Integer addition |
| 691 | `0x5d3a90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 692 | `0x5d3a90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x5d3a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x5d3a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x5d3a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x5d3a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x5d3a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x5d3a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x5d3a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x5d3a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x5d3a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x5d3a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x5d3a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x5d3a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x5d3a90` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x5d3a90` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x5d3a90` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x5d3a90` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x5d3a90` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x5d3a90` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100008aa, 8)` | Type cast without changing bit representation |
| 711 | `0x5d3a98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff58, 8)` | Integer equality comparison (==) |
| 712 | `0x5d3a9c` | **CBRANCH** | `` | `(ram, 0x5d3ad0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 713 | `0x5d3acc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 714 | `0x5d3acc` | **COPY** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4)` | Direct copy/assignment of a value |
| 715 | `0x5d3acc` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 716 | `0x5d3acc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 717 | `0x5d3acc` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 718 | `0x5d3acc` | **COPY** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8)` | Direct copy/assignment of a value |
| 719 | `0x5d3ad0` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 720 | `0x5d3ad0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 721 | `0x5d3ad0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x5d3ad0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x5d3ad0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x5d3ad0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x5d3ad0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x5d3ad0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x5d3ad0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x5d3ad0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x5d3ad0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x5d3ad0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x5d3ad0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x5d3ad0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x5d3ad0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x5d3ad0` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x5d3ad0` | **COPY** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4)` | Direct copy/assignment of a value |
| 736 | `0x5d3ad0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x5d3ad0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 738 | `0x5d3ad0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x5d3ad0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 740 | `0x5d3ad0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x5d3ad0` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 742 | `0x5d3ad0` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x5d3ad0` | **COPY** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_DIV | Unsigned integer division |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_SQRT | Floating-point square root |
| STORE | Store value to memory address |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 531 | 6226 | 5695 |
| uStack_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1299 | 5180 | 3881 |
| uStack_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5180 | 5183 | 3 |
| uStack_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5174 | 5183 | 9 |
| uStack_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5174 | 5178 | 4 |
| uStack_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5171 | 5183 | 12 |
| uStack_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5171 | 5172 | 1 |
| uStack_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5172 | 5177 | 5 |
| uStack_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5177 | 5180 | 3 |
| uStack_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5173 | 5179 | 6 |
| uStack_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5173 | 5173 | 0 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 4938 | 5056 | 118 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5056 | 5059 | 3 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5050 | 5059 | 9 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5050 | 5054 | 4 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5047 | 5059 | 12 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5047 | 5048 | 1 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5048 | 5053 | 5 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5053 | 5056 | 3 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5049 | 5055 | 6 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5049 | 5049 | 0 |
| uStack_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 1302 | 5118 | 3816 |
| uStack_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5118 | 5121 | 3 |
| uStack_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5112 | 5121 | 9 |
| uStack_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5112 | 5116 | 4 |
| uStack_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5109 | 5121 | 12 |
| uStack_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5109 | 5110 | 1 |
| uStack_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5110 | 5115 | 5 |
| uStack_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5115 | 5118 | 3 |
| uStack_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5111 | 5117 | 6 |
| uStack_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5111 | 5111 | 0 |
| local_108 | (unique, 0x100003af, 8) | ? | — | 4803 | 6115 | 1312 |
| local_108 | (register, 0x4048, 8) | ? | — | 4825 | 6217 | 1392 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 4839 | 4839 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 4809 | 4839 | 30 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 4809 | 4838 | 29 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 4810 | 4839 | 29 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 4810 | 4834 | 24 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 4808 | 4816 | 8 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 4816 | 6115 | 1299 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 4819 | 4835 | 16 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 4822 | 4823 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 4823 | 4834 | 11 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 4817 | 4818 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 4818 | 6115 | 1297 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 4820 | 4835 | 15 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 4820 | 4834 | 14 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 4821 | 4834 | 13 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 4832 | 4834 | 2 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 4824 | 4833 | 9 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 4824 | 4824 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 4825 | 4830 | 5 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 4830 | 4833 | 3 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 4826 | 4832 | 6 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 4826 | 4826 | 0 |
| local_ec | (unique, 0x100003c3, 1) | ? | — | 408 | 6118 | 5710 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4932 | 4932 | 0 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4902 | 4932 | 30 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4902 | 4931 | 29 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4903 | 4932 | 29 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4903 | 4904 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4904 | 4905 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4905 | 4906 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4906 | 4907 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4907 | 4908 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4908 | 4909 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4909 | 6118 | 1209 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4910 | 4911 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4911 | 6118 | 1207 |
| local_e8 | (unique, 0x100003c4, 4) | ? | — | 4949 | 6119 | 1170 |
| local_e8 | (unique, 0x1000075f, 4) | ? | — | 4945 | 6240 | 1295 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4945 | 4946 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4946 | 6119 | 1173 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4949 | 6188 | 1239 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4952 | 4953 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4953 | 4953 | 0 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4947 | 4948 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4948 | 6119 | 1171 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4950 | 4965 | 15 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4950 | 4951 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4951 | 4951 | 0 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4935 | 4963 | 28 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4963 | 4966 | 3 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4957 | 4966 | 9 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4957 | 4961 | 4 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4954 | 4966 | 12 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4954 | 4955 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4955 | 4960 | 5 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4960 | 4963 | 3 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4956 | 4962 | 6 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4956 | 4956 | 0 |
| local_f8 | (unique, 0x100003bb, 8) | ? | — | 1226 | 6117 | 4891 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 4901 | 4901 | 0 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 4871 | 4901 | 30 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 4871 | 4900 | 29 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 4872 | 4901 | 29 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 4872 | 4873 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 4873 | 4874 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 4874 | 4875 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 4875 | 4876 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 4876 | 4877 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 4877 | 4878 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 4878 | 6117 | 1239 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 4879 | 4880 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 4880 | 6117 | 1237 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 546 | 5211 | 4665 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5211 | 5214 | 3 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5205 | 5214 | 9 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5205 | 5209 | 4 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5202 | 5214 | 12 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5202 | 5203 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5203 | 5208 | 5 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5208 | 5211 | 3 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5204 | 5210 | 6 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5204 | 5204 | 0 |
| uVar9 | (unique, 0x23700, 8) | ? | — | 726 | 2233 | 1507 |
| uVar9 | (register, 0x4040, 8) | ? | — | 719 | 6145 | 5426 |
| uVar9 | (register, 0x4040, 8) | ? | — | 676 | 2233 | 1557 |
| in_w5 | (register, 0x4028, 4) | ? | — | 2064 | 4708 | 2644 |
| in_w5 | (register, 0x4028, 4) | ? | — | 2040 | 2064 | 24 |
| in_w5 | (register, 0x4028, 4) | ? | — | 2040 | 2065 | 25 |
| in_w5 | (register, 0x4028, 4) | ? | — | 2065 | 2065 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 543 | 5242 | 4699 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5242 | 5245 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5236 | 5245 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5236 | 5240 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5233 | 5245 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5233 | 5234 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5234 | 5239 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5239 | 5242 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5235 | 5241 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5235 | 5235 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 1303 | 5087 | 3784 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5087 | 5090 | 3 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5081 | 5090 | 9 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5081 | 5085 | 4 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5078 | 5090 | 12 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5078 | 5079 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5079 | 5084 | 5 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5084 | 5087 | 3 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5080 | 5086 | 6 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5080 | 5080 | 0 |
| pCVar11 | (unique, 0x23700, 8) | ? | — | 2270 | 6256 | 3986 |
| pCVar11 | (unique, 0x23700, 8) | ? | — | 2331 | 6267 | 3936 |
| pCVar11 | (unique, 0x1000071b, 8) | ? | — | 2270 | 6225 | 3955 |
| pCVar11 | (unique, 0x10000723, 8) | ? | — | 2331 | 6226 | 3895 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 2270 | 6088 | 3818 |
| pCVar11 | (register, 0x4058, 8) | ? | — | 2331 | 6194 | 3863 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 1300 | 5149 | 3849 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 5149 | 5152 | 3 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 5143 | 5152 | 9 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 5143 | 5147 | 4 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 5140 | 5152 | 12 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 5140 | 5141 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 5141 | 5146 | 5 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 5146 | 5149 | 3 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 5142 | 5148 | 6 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 5142 | 5142 | 0 |
| pCVar10 | (unique, 0x24100, 8) | ? | — | 71 | 6246 | 6175 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 6157 | 6269 | 112 |
| this_00 | (register, 0x4000, 8) | ? | — | 1198 | 1202 | 4 |
| iVar8 | (unique, 0x23d00, 4) | ? | — | 855 | 4607 | 3752 |
| iVar8 | (register, 0x4000, 4) | ? | — | 934 | 946 | 12 |
| iVar8 | (register, 0x4040, 4) | ? | — | 855 | 4607 | 3752 |
| iVar8 | (register, 0x4040, 4) | ? | — | 4605 | 4606 | 1 |
| iVar8 | (register, 0x4040, 4) | ? | — | 885 | 4607 | 3722 |
| bReportFire | (unique, 0x100003ae, 1) | ? | — | 4687 | 6114 | 1427 |
| bReportFire | (register, 0x4028, 1) | ? | — | 531 | 4553 | 4022 |
| bReportFire | (register, 0x4028, 1) | ? | — | 4553 | 4687 | 134 |
| bReportFire | (register, 0x4028, 1) | ? | — | 4694 | 6114 | 1420 |
| bReportFire | (register, 0x4028, 1) | ? | — | 4694 | 4695 | 1 |
| bReportFire | (register, 0x4028, 1) | ? | — | 4695 | 6114 | 1419 |
| bReportFire | (register, 0x4028, 1) | ? | — | 4697 | 4699 | 2 |
| bReportFire | (register, 0x4028, 1) | ? | — | 4699 | 4701 | 2 |
| bReportFire | (register, 0x4028, 1) | ? | — | 4701 | 4703 | 2 |
| bReportFire | (register, 0x4028, 1) | ? | — | 4703 | 4705 | 2 |
| bReportFire | (register, 0x4028, 1) | ? | — | 4705 | 4707 | 2 |
| bReportFire | (register, 0x4028, 1) | ? | — | 4707 | 4709 | 2 |
| bReportFire | (register, 0x4028, 1) | ? | — | 4708 | 4709 | 1 |
| local_a8 | (unique, 0x100003d0, 8) | ? | — | 5259 | 6122 | 863 |
| local_a8 | (register, 0x4040, 8) | ? | — | 58 | 5279 | 5221 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5249 | 5279 | 30 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5249 | 5278 | 29 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5250 | 5279 | 29 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5250 | 5274 | 24 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5251 | 5252 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5252 | 5253 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5253 | 5254 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5254 | 5255 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5255 | 5256 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5256 | 6122 | 866 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5259 | 5275 | 16 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5262 | 5263 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5263 | 5274 | 11 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5257 | 5258 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5258 | 6122 | 864 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5260 | 5275 | 15 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5260 | 5274 | 14 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5261 | 5274 | 13 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5272 | 5274 | 2 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5264 | 5273 | 9 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5264 | 5265 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5265 | 5270 | 5 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5270 | 5273 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1085 | 5272 | 4187 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5266 | 5266 | 0 |
| bExtinguishEnabled | (register, 0x4008, 1) | ? | — | 531 | 4551 | 4020 |
| bVar5 | (register, 0x4000, 1) | ? | — | 100 | 105 | 5 |
| vecLocation | (unique, 0x100001a4, 12) | ? | — | 531 | 4934 | 4403 |
| uVar7 | (register, 0x4000, 4) | ? | — | 491 | 493 | 2 |
| iVar6 | (unique, 0x23d00, 4) | ? | — | 581 | 4563 | 3982 |
| iVar6 | (unique, 0x78c00, 4) | ? | — | 837 | 4565 | 3728 |
| iVar6 | (register, 0x4000, 4) | ? | — | 137 | 152 | 15 |
| iVar6 | (register, 0x4000, 4) | ? | — | 171 | 179 | 8 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 837 | 4565 | 3728 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 4563 | 4564 | 1 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 581 | 4561 | 3980 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 4560 | 4561 | 1 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 1075 | 4565 | 3490 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1527 | 6135 | 4608 |
| pCVar2 | (unique, 0x1000070b, 8) | ? | — | 1527 | 6223 | 4696 |
| pCVar2 | (unique, 0x10000713, 8) | ? | — | 1527 | 6224 | 4697 |
| pbVar1 | (unique, 0xe300, 8) | ? | — | 557 | 6143 | 5586 |
| lVar4 | (unique, 0x100000a2, 8) | ? | — | 57 | 1272 | 1215 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 6131 | 6223 | 92 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1525 | 6140 | 4615 |
| pCVar3 | (unique, 0x100006fb, 8) | ? | — | 1525 | 6221 | 4696 |
| pCVar3 | (unique, 0x10000703, 8) | ? | — | 1525 | 6222 | 4697 |
| fVar21 | (unique, 0x100003a1, 4) | ? | — | 466 | 6110 | 5644 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1213 | 1214 | 1 |
| fVar21 | (register, 0x5140, 4) | ? | — | 195 | 273 | 78 |
| fVar21 | (register, 0x5140, 4) | ? | — | 1214 | 6110 | 4896 |
| fVar21 | (register, 0x5140, 4) | ? | — | 384 | 6110 | 5726 |
| fVar20 | (unique, 0x100003b7, 4) | ? | — | 468 | 6235 | 5767 |
| fVar20 | (unique, 0x1000076b, 4) | ? | — | 6116 | 6243 | 127 |
| fVar20 | (unique, 0x1000076f, 4) | ? | — | 6116 | 6244 | 128 |
| fVar20 | (register, 0x5060, 4) | ? | — | 531 | 3083 | 2552 |
| fVar20 | (register, 0x5060, 4) | ? | — | 3080 | 3083 | 3 |
| fVar20 | (register, 0x5120, 4) | ? | — | 266 | 6240 | 5974 |
| fVar22 | (unique, 0x100003aa, 4) | ? | — | 468 | 6113 | 5645 |
| fVar22 | (unique, 0x1000072b, 4) | ? | — | 4587 | 6227 | 1640 |
| fVar22 | (unique, 0x1000072f, 4) | ? | — | 4588 | 6228 | 1640 |
| fVar22 | (unique, 0x10000733, 4) | ? | — | 4588 | 6229 | 1641 |
| fVar22 | (unique, 0x10000737, 4) | ? | — | 4588 | 6230 | 1642 |
| fVar22 | (unique, 0x1000073b, 4) | ? | — | 4588 | 6231 | 1643 |
| fVar22 | (register, 0x5000, 4) | ? | — | 717 | 6230 | 5513 |
| fVar22 | (register, 0x5000, 4) | ? | — | 4587 | 4588 | 1 |
| fVar22 | (register, 0x5000, 4) | ? | — | 847 | 4613 | 3766 |
| fVar22 | (register, 0x5000, 4) | ? | — | 2476 | 4612 | 2136 |
| fVar22 | (register, 0x5000, 4) | ? | — | 905 | 4613 | 3708 |
| fVar22 | (register, 0x5000, 4) | ? | — | 847 | 4613 | 3766 |
| fVar22 | (register, 0x5020, 4) | ? | — | 980 | 1010 | 30 |
| fVar22 | (register, 0x5160, 4) | ? | — | 4456 | 6113 | 1657 |
| fVar22 | (register, 0x5160, 4) | ? | — | 396 | 6113 | 5717 |
| uVar17 | (register, 0x5040, 4) | ? | — | 6209 | 6262 | 53 |
| uVar16 | (register, 0x5024, 4) | ? | — | 6201 | 6263 | 62 |
| fVar19 | (unique, 0x100003a6, 4) | ? | — | 456 | 6112 | 5656 |
| fVar19 | (unique, 0x100006f7, 4) | ? | — | 1223 | 6220 | 4997 |
| fVar19 | (register, 0x5000, 4) | ? | — | 208 | 273 | 65 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1223 | 6112 | 4889 |
| fVar19 | (register, 0x5000, 4) | ? | — | 390 | 6112 | 5722 |
| fVar19 | (register, 0x5100, 4) | ? | — | 169 | 208 | 39 |
| fVar19 | (register, 0x5140, 4) | ? | — | 274 | 6241 | 5967 |
| uVar18 | (register, 0x5044, 4) | ? | — | 6210 | 6264 | 54 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 83 | 2388 | 2305 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 562 | 2235 | 1673 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 862 | 2269 | 1407 |
| lVar13 | (register, 0x4040, 8) | ? | — | 562 | 6143 | 5581 |
| lVar13 | (register, 0x4040, 8) | ? | — | 533 | 2235 | 1702 |
| lVar13 | (register, 0x4048, 8) | ? | — | 862 | 6155 | 5293 |
| lVar13 | (register, 0x4048, 8) | ? | — | 754 | 2269 | 1515 |
| lVar13 | (register, 0x40a8, 8) | ? | — | 83 | 6130 | 6047 |
| lVar13 | (register, 0x40a8, 8) | ? | — | 60 | 2388 | 2328 |
| uVar12 | (register, 0x4050, 8) | ? | — | 2276 | 2302 | 26 |
| uVar12 | (register, 0x4050, 8) | ? | — | 2301 | 2302 | 1 |
| uVar12 | (register, 0x4050, 8) | ? | — | 719 | 2301 | 1582 |
| uVar12 | (register, 0x4050, 8) | ? | — | 677 | 2302 | 1625 |
| uVar15 | (register, 0x5020, 4) | ? | — | 6200 | 6261 | 61 |
| fVar14 | (register, 0x5000, 4) | ? | — | 200 | 265 | 65 |
| fVar14 | (register, 0x5000, 4) | ? | — | 302 | 6242 | 5940 |
| fVar14 | (register, 0x5020, 4) | ? | — | 699 | 6231 | 5532 |
| fVar14 | (register, 0x5020, 4) | ? | — | 832 | 847 | 15 |
| fVar14 | (register, 0x51e0, 4) | ? | — | 993 | 6268 | 5275 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CFireManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uStack_c0 | (stack, 0xffffffffffffff40, 8) | 0x5d3920 | MULTIEQUAL@0x5d3980 |
| uStack_c0 | (stack, 0xffffffffffffff40, 8) | 0x5d3980 | INDIRECT@0x5d39b8, MULTIEQUAL@0x5d39c8, MULTIEQUAL@0x5d39c8, MULTIEQUAL@0x5d39c8 |
| uStack_c0 | (stack, 0xffffffffffffff40, 8) | 0x5d39c8 | MULTIEQUAL@0x5d3980, INDIRECT@0x5d3a00, MULTIEQUAL@0x5d3a88, MULTIEQUAL@0x5d3a88 |
| uStack_c0 | (stack, 0xffffffffffffff40, 8) | 0x5d3a88 | MULTIEQUAL@0x5d3920, MULTIEQUAL@0x5d3a90 |
| uStack_c0 | (stack, 0xffffffffffffff40, 8) | 0x5d3a90 | INDIRECT@0x5d3ad0 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | 0x5d3920 | MULTIEQUAL@0x5d3980 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | 0x5d3980 | INDIRECT@0x5d39b8, MULTIEQUAL@0x5d39c8, MULTIEQUAL@0x5d39c8, MULTIEQUAL@0x5d39c8 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | 0x5d39c8 | MULTIEQUAL@0x5d3980, INDIRECT@0x5d3a00, MULTIEQUAL@0x5d3a88, MULTIEQUAL@0x5d3a88 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | 0x5d3a88 | MULTIEQUAL@0x5d3920, MULTIEQUAL@0x5d3a90 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | 0x5d3a90 | INDIRECT@0x5d3ad0 |
| uStack_d0 | (stack, 0xffffffffffffff30, 8) | 0x5d3920 | MULTIEQUAL@0x5d3980 |
| uStack_d0 | (stack, 0xffffffffffffff30, 8) | 0x5d3980 | INDIRECT@0x5d39b8, MULTIEQUAL@0x5d39c8, MULTIEQUAL@0x5d39c8, MULTIEQUAL@0x5d39c8 |
| uStack_d0 | (stack, 0xffffffffffffff30, 8) | 0x5d39c8 | MULTIEQUAL@0x5d3980, INDIRECT@0x5d3a00, MULTIEQUAL@0x5d3a88, MULTIEQUAL@0x5d3a88 |
| uStack_d0 | (stack, 0xffffffffffffff30, 8) | 0x5d3a88 | MULTIEQUAL@0x5d3920, MULTIEQUAL@0x5d3a90 |
| uStack_d0 | (stack, 0xffffffffffffff30, 8) | 0x5d3a90 | INDIRECT@0x5d3ad0 |
| local_108 | (unique, 0x100003af, 8) | 0x5d3854 | SUBPIECE@0x5d37d8, SUBPIECE@0x5d37d8, INDIRECT@0x5d3800, MULTIEQUAL@0x5d385c, MULTIEQUA... |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x5d3660 | INDIRECT@0x5d366c, MULTIEQUAL@0x5d3670 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x5d3670 | MULTIEQUAL@0x5d3660, INDIRECT@0x5d367c |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x5d385c | INDIRECT@0x5d3878 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x5d3884 | MULTIEQUAL@0x5d3920, MULTIEQUAL@0x5d3a90 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x5d3920 | INDIRECT@0x5d3a00, MULTIEQUAL@0x5d3a88, MULTIEQUAL@0x5d3a88 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x5d3a88 | MULTIEQUAL@0x5d3920, MULTIEQUAL@0x5d3a90 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x5d3a90 | INDIRECT@0x5d3ad0 |
| local_ec | (unique, 0x100003c3, 1) | 0x5d3854 | INT_NOTEQUAL@0x5d37c0 |
| local_ec | (stack, 0xffffffffffffff14, 1) | 0x5d3660 | INDIRECT@0x5d366c, MULTIEQUAL@0x5d3670 |
| local_ec | (stack, 0xffffffffffffff14, 1) | 0x5d3670 | MULTIEQUAL@0x5d3660, INDIRECT@0x5d367c |
| local_e8 | (unique, 0x100003c4, 4) | 0x5d3854 | INDIRECT@0x5d3800, MULTIEQUAL@0x5d385c |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x5d385c | INDIRECT@0x5d3878 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x5d3920 | MULTIEQUAL@0x5d3980 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x5d3980 | INDIRECT@0x5d39b8, MULTIEQUAL@0x5d39c8, MULTIEQUAL@0x5d39c8, MULTIEQUAL@0x5d39c8 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x5d39c8 | MULTIEQUAL@0x5d3980, INDIRECT@0x5d3a00, MULTIEQUAL@0x5d3a88, MULTIEQUAL@0x5d3a88 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x5d3a88 | MULTIEQUAL@0x5d3920, MULTIEQUAL@0x5d3a90 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x5d3a90 | INDIRECT@0x5d3ad0 |
| local_f8 | (unique, 0x100003bb, 8) | 0x5d3854 | INT_NOTEQUAL@0x5d3854, PTRSUB@0x5d37c4 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x5d3660 | INDIRECT@0x5d366c, MULTIEQUAL@0x5d3670 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x5d3670 | MULTIEQUAL@0x5d3660, INDIRECT@0x5d367c |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5d3920 | MULTIEQUAL@0x5d3980 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5d3980 | INDIRECT@0x5d39b8, MULTIEQUAL@0x5d39c8, MULTIEQUAL@0x5d39c8, MULTIEQUAL@0x5d39c8 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5d39c8 | MULTIEQUAL@0x5d3980, INDIRECT@0x5d3a00, MULTIEQUAL@0x5d3a88, MULTIEQUAL@0x5d3a88 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5d3a88 | MULTIEQUAL@0x5d3920, MULTIEQUAL@0x5d3a90 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5d3a90 | INDIRECT@0x5d3ad0 |
| uVar9 | (register, 0x4040, 8) | 0x5d3930 | INT_ADD@0x5d3930, INT_AND@0x5d394c, INT_ADD@0x5d3954 |
| in_w5 | (register, 0x4028, 4) | 0x5d3670 | MULTIEQUAL@0x5d3660, SUBPIECE@0x5d3670 |
| in_w5 | (register, 0x4028, 4) | 0x5d3660 | INDIRECT@0x5d366c, MULTIEQUAL@0x5d3670 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5d3920 | MULTIEQUAL@0x5d3980 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5d3980 | INDIRECT@0x5d39b8, MULTIEQUAL@0x5d39c8, MULTIEQUAL@0x5d39c8, MULTIEQUAL@0x5d39c8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5d39c8 | MULTIEQUAL@0x5d3980, INDIRECT@0x5d3a00, MULTIEQUAL@0x5d3a88, MULTIEQUAL@0x5d3a88 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5d3a88 | MULTIEQUAL@0x5d3920, MULTIEQUAL@0x5d3a90 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5d3a90 | INDIRECT@0x5d3ad0 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5d3920 | MULTIEQUAL@0x5d3980 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5d3980 | INDIRECT@0x5d39b8, MULTIEQUAL@0x5d39c8, MULTIEQUAL@0x5d39c8, MULTIEQUAL@0x5d39c8 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5d39c8 | MULTIEQUAL@0x5d3980, INDIRECT@0x5d3a00, MULTIEQUAL@0x5d3a88, MULTIEQUAL@0x5d3a88 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5d3a88 | MULTIEQUAL@0x5d3920, MULTIEQUAL@0x5d3a90 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5d3a90 | INDIRECT@0x5d3ad0 |
| pCVar11 | (register, 0x4048, 8) | 0x5d3930 | PTRSUB@0x5d3938, PTRSUB@0x5d3940, PTRSUB@0x5d395c |
| pCVar11 | (register, 0x4058, 8) | 0x5d3980 | PTRSUB@0x5d3988, PTRSUB@0x5d3990, PTRSUB@0x5d3990, PTRSUB@0x5d39b0, PTRSUB@0x5d39d0 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x5d3920 | MULTIEQUAL@0x5d3980 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x5d3980 | INDIRECT@0x5d39b8, MULTIEQUAL@0x5d39c8, MULTIEQUAL@0x5d39c8, MULTIEQUAL@0x5d39c8 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x5d39c8 | MULTIEQUAL@0x5d3980, INDIRECT@0x5d3a00, MULTIEQUAL@0x5d3a88, MULTIEQUAL@0x5d3a88 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x5d3a88 | MULTIEQUAL@0x5d3920, MULTIEQUAL@0x5d3a90 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x5d3a90 | INDIRECT@0x5d3ad0 |
| iVar8 | (register, 0x4040, 4) | 0x5d3980 | INT_ADD@0x5d39c4, MULTIEQUAL@0x5d39c8, MULTIEQUAL@0x5d39c8, MULTIEQUAL@0x5d39c8 |
| iVar8 | (register, 0x4040, 4) | 0x5d39c8 | MULTIEQUAL@0x5d3980, INT_NOTEQUAL@0x5d39d8 |
| bReportFire | (unique, 0x100003ae, 1) | 0x5d3854 | INDIRECT@0x5d3800 |
| local_a8 | (unique, 0x100003d0, 8) | 0x5d3854 | INDIRECT@0x5d3800, MULTIEQUAL@0x5d385c, MULTIEQUAL@0x5d3884, MULTIEQUAL@0x5d3884, MULTI... |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x5d3660 | INDIRECT@0x5d366c, MULTIEQUAL@0x5d3670 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x5d3670 | MULTIEQUAL@0x5d3660, INDIRECT@0x5d367c |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x5d385c | INDIRECT@0x5d3878 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x5d3884 | MULTIEQUAL@0x5d3920, MULTIEQUAL@0x5d3a90 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x5d3920 | INDIRECT@0x5d3a00, MULTIEQUAL@0x5d3a88, MULTIEQUAL@0x5d3a88 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x5d3a88 | MULTIEQUAL@0x5d3920, MULTIEQUAL@0x5d3a90 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x5d3a90 | INT_EQUAL@0x5d3a98, INDIRECT@0x5d3ad0 |
| iVar6 | (register, 0x40a8, 4) | 0x5d3980 | INT_ADD@0x5d39b4, MULTIEQUAL@0x5d39c8, MULTIEQUAL@0x5d39c8, MULTIEQUAL@0x5d39c8 |
| iVar6 | (register, 0x40a8, 4) | 0x5d3920 | MULTIEQUAL@0x5d3980 |
| iVar6 | (register, 0x40a8, 4) | 0x5d38a4 | INT_ADD@0x5d38b4 |
| iVar6 | (register, 0x40a8, 4) | 0x5d39c8 | MULTIEQUAL@0x5d3920, MULTIEQUAL@0x5d3980, INT_SLESS@0x5d3a8c |
| pCVar2 | (unique, 0x3b500, 8) | 0x5d3738 | PTRSUB@0x5d373c, PTRSUB@0x5d3744, PTRSUB@0x5d3750 |
| pCVar3 | (unique, 0x3b500, 8) | 0x5d3780 | PTRSUB@0x5d3784, PTRSUB@0x5d3784, PTRSUB@0x5d3788 |
| fVar21 | (unique, 0x100003a1, 4) | 0x5d3854 | FLOAT_MULT@0x5d37ec |
| fVar20 | (unique, 0x100003b7, 4) | 0x5d3854 | COPY@0x5d3854, FLOAT_MULT@0x5d37f0, INDIRECT@0x5d3800 |
| fVar22 | (unique, 0x100003aa, 4) | 0x5d3854 | FLOAT_MULT@0x5d37f0 |
| fVar22 | (register, 0x5000, 4) | 0x5d3930 | COPY@0x5d3934, COPY@0x5d393c, FLOAT_LESS@0x5d3948, COPY@0x5d3948 |
| fVar22 | (register, 0x5000, 4) | 0x5d3954 | MULTIEQUAL@0x5d3930 |
| fVar22 | (register, 0x5000, 4) | 0x5d3980 | FLOAT_ADD@0x5d39c0, MULTIEQUAL@0x5d39c8, MULTIEQUAL@0x5d39c8, MULTIEQUAL@0x5d39c8 |
| fVar22 | (register, 0x5000, 4) | 0x5d39c8 | MULTIEQUAL@0x5d3980, FLOAT_LESS@0x5d39e4, FLOAT_ADD@0x5d39ec |
| fVar19 | (unique, 0x100003a6, 4) | 0x5d3854 | FLOAT_MULT@0x5d37e4 |
| lVar13 | (register, 0x4040, 8) | 0x5d38a4 | PTRADD@0x5d38a4, INT_ADD@0x5d38a8 |
| lVar13 | (register, 0x4048, 8) | 0x5d3980 | INT_ADD@0x5d3980, INT_ADD@0x5d39b8, INT_ADD@0x5d39c8 |
| lVar13 | (register, 0x40a8, 8) | 0x5d3660 | PTRADD@0x5d3660, INT_ADD@0x5d3670 |
| uVar12 | (register, 0x4050, 8) | 0x5d3954 | MULTIEQUAL@0x5d3930, SUBPIECE@0x5d3964 |
| uVar12 | (register, 0x4050, 8) | 0x5d3930 | MULTIEQUAL@0x5d3954, MULTIEQUAL@0x5d3954, MULTIEQUAL@0x5d3954 |

### SSA Def-Use Graph

Nodes: 283 | Edges: 730

## Decompiler AST

Nodes: 1534 | Edges: 1533

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d361c | — |
| block_1 | BlockNode | B1 | 0x5d3660 | — |
| block_2 | BlockNode | B2 | 0x5d366c | — |
| block_3 | BlockNode | B3 | 0x5d3670 | — |
| block_4 | BlockNode | B4 | 0x5d367c | — |
| block_5 | BlockNode | B5 | 0x5d3684 | — |
| block_6 | BlockNode | B6 | 0x5d36bc | — |
| block_7 | BlockNode | B7 | 0x5d3738 | — |
| block_8 | BlockNode | B8 | 0x5d3738 | — |
| block_9 | BlockNode | B9 | 0x5d3780 | — |
| block_10 | BlockNode | B10 | 0x5d3780 | — |
| block_11 | BlockNode | B11 | 0x5d3838 | — |
| block_12 | BlockNode | B12 | 0x5d37ac | — |
| block_13 | BlockNode | B13 | 0x5d3854 | — |
| block_14 | BlockNode | B14 | 0x5d37bc | — |
| block_15 | BlockNode | B15 | 0x5d37c4 | — |
| block_16 | BlockNode | B16 | 0x5d37cc | — |
| block_17 | BlockNode | B17 | 0x5d37d8 | — |
| block_18 | BlockNode | B18 | 0x5d3800 | — |
| block_19 | BlockNode | B19 | 0x5d385c | — |
| block_20 | BlockNode | B20 | 0x5d3880 | — |
| block_21 | BlockNode | B21 | 0x5d3808 | — |
| block_22 | BlockNode | B22 | 0x5d3884 | — |
| block_23 | BlockNode | B23 | 0x5d38a4 | — |
| block_24 | BlockNode | B24 | 0x5d38bc | — |
| block_25 | BlockNode | B25 | 0x5d38c4 | — |
| block_26 | BlockNode | B26 | 0x5d3920 | — |
| block_27 | BlockNode | B27 | 0x5d3930 | — |
| block_28 | BlockNode | B28 | 0x5d3938 | — |
| block_29 | BlockNode | B29 | 0x5d3940 | — |
| block_30 | BlockNode | B30 | 0x5d394c | — |
| block_31 | BlockNode | B31 | 0x5d3954 | — |
| block_32 | BlockNode | B32 | 0x5d3964 | — |
| block_33 | BlockNode | B33 | 0x5d3980 | — |
| block_34 | BlockNode | B34 | 0x5d3988 | — |
| block_35 | BlockNode | B35 | 0x5d3990 | — |
| block_36 | BlockNode | B36 | 0x5d39b0 | — |
| block_37 | BlockNode | B37 | 0x5d39c8 | — |
| block_38 | BlockNode | B38 | 0x5d39d8 | — |
| block_39 | BlockNode | B39 | 0x5d39dc | — |
| block_40 | BlockNode | B40 | 0x5d39e8 | — |
| block_41 | BlockNode | B41 | 0x5d3a88 | — |
| block_42 | BlockNode | B42 | 0x5d3a90 | — |
| block_43 | BlockNode | B43 | 0x5d3ad0 | — |
| block_44 | BlockNode | B44 | 0x5d3aa0 | — |
| stmt_0 | StmtNode | call | 0x5d364c | 0 |
| expr_1 | ExprNode | (unique, 0x100000a2, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d3650 | 1 |
| expr_3 | ExprNode | (unique, 0x10000773, 8) (unique, 0x100000a2, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5d3650 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d3650 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000773, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d3658 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d3660 | 5 |
| expr_11 | ExprNode | (register, 0x4028, 4) (register, 0x4028, 4), (register, 0x4028, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d3660 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d3660 | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (stack, 0xffff... | — | — |
| stmt_16 | StmtNode | assignment | 0x5d3660 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x5d3660 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x5d3660 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff14, 1) (stack, 0xffffffffffffff14, 1), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x5d3660 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff58, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x5d3660 | 12 |
| expr_25 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d3660 | 13 |
| expr_27 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d3660 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d3660 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d3660 | 16 |
| expr_33 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d3660 | 17 |
| expr_35 | ExprNode | (unique, 0x10000209, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d3660 | 18 |
| expr_37 | ExprNode | (unique, 0x100003f5, 8) (unique, 0x10000209, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d3660 | 19 |
| expr_39 | ExprNode | (unique, 0x1000077b, 8) (unique, 0x100003f5, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_40 | StmtNode | assignment | 0x5d3660 | 20 |
| expr_41 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000077b, 8) | — | — |
| stmt_42 | StmtNode | load | 0x5d3664 | 21 |
| expr_43 | ExprNode | (unique, 0x1000059f, 56) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d3668 | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100007bb, 1), (const, 0x0, 56) | — | — |
| stmt_46 | StmtNode | branch | 0x5d3668 | 23 |
| expr_47 | ExprNode | None (ram, 0x5d3670, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d3668 | 24 |
| expr_49 | ExprNode | (unique, 0x1000018d, 1) (unique, 0x10000783, 56), (const, 0x1, 56) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d3668 | 25 |
| expr_51 | ExprNode | (unique, 0x10000783, 56) (unique, 0x1000059f, 56) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d3668 | 26 |
| expr_53 | ExprNode | (unique, 0x100007bb, 1) (unique, 0x1000018d, 1) | — | — |
| stmt_54 | StmtNode | call | 0x5d366c | 27 |
| expr_55 | ExprNode | None (ram, 0x5d3ad4, 8), (unique, 0x24100, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d366c | 28 |
| expr_57 | ExprNode | (register, 0x4028, 4) (register, 0x4028, 4), (const, 0x4f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d366c | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x4f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d366c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x4f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d366c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (const, 0x4f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d366c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff14, 1) (stack, 0xffffffffffffff14, 1), (const, 0x4f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d366c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x4f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d366c | 34 |
| expr_69 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x4f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d366c | 35 |
| expr_71 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x4f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d366c | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d366c | 37 |
| expr_75 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x4f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d366c | 38 |
| expr_77 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x4f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d3670 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x38, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d3670 | 40 |
| expr_81 | ExprNode | (register, 0x4028, 4) (register, 0x4028, 4), (register, 0x4028, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d3670 | 41 |
| expr_83 | ExprNode | (register, 0x4028, 1) (register, 0x4028, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d3670 | 42 |
| expr_85 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x5d3670 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x5d3670 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x5d3670 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff14, 1) (stack, 0xffffffffffffff14, 1), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x5d3670 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x5d3670 | 47 |
| expr_95 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d3670 | 48 |
| expr_97 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d3670 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d3670 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d3670 | 51 |
| expr_103 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d3674 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xd20, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x5d3678 | 53 |
| expr_107 | ExprNode | None (ram, 0x5d3660, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | call | 0x5d367c | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (ram, 0x330c50, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d367c | 55 |
| expr_111 | ExprNode | (register, 0x4028, 1) (register, 0x4028, 1), (const, 0x64, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d367c | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x64, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d367c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x64, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d367c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (const, 0x64, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d367c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff14, 1) (stack, 0xffffffffffffff14, 1), (const, 0x64, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d367c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x64, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d367c | 61 |
| expr_123 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x64, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d367c | 62 |
| expr_125 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x64, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d367c | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x64, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d367c | 64 |
| expr_129 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x64, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d367c | 65 |
| expr_131 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x64, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x5d3680 | 66 |
| expr_133 | ExprNode | None (ram, 0x5d3884, 1), (register, 0x4000, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d3680 | 67 |
| expr_135 | ExprNode | (unique, 0x10000743, 4) (stack, 0xffffffffffffff00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d36b4 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d36b4 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 4) (ram, 0xcdc558, 4), (const, 0x1f4, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d36b4 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 4) (ram, 0xcdc564, 4), (const, 0x1f4, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x5d36b8 | 71 |
| expr_143 | ExprNode | None (ram, 0x5d3884, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x5d36b8 | 72 |
| expr_145 | ExprNode | (unique, 0x10000747, 4) (stack, 0xffffffffffffff00, 4) | — | — |
| stmt_146 | StmtNode | call | 0x5d36bc | 73 |
| expr_147 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5d36bc | 74 |
| expr_149 | ExprNode | (register, 0x4028, 1) (register, 0x4028, 1), (const, 0x89, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5d36bc | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (const, 0x89, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5d36bc | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff14, 1) (stack, 0xffffffffffffff14, 1), (const, 0x89, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5d36bc | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x89, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d36bc | 78 |
| expr_157 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x89, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5d36bc | 79 |
| expr_159 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x89, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5d36bc | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x89, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5d36bc | 81 |
| expr_163 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x89, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5d36bc | 82 |
| expr_165 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x89, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5d36d0 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d36d4 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x30000000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5d36d8 | 85 |
| expr_171 | ExprNode | (register, 0x5160, 4) (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5d36dc | 86 |
| expr_173 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5d36dc | 87 |
| expr_175 | ExprNode | (register, 0x5100, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | call | 0x5d36e0 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5d36e0 | 89 |
| expr_179 | ExprNode | (register, 0x4028, 1) (register, 0x4028, 1), (const, 0xab, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5d36e0 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (const, 0xab, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5d36e0 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff14, 1) (stack, 0xffffffffffffff14, 1), (const, 0xab, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5d36e0 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xab, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5d36e0 | 93 |
| expr_187 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0xab, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5d36e0 | 94 |
| expr_189 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xab, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5d36e0 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xab, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5d36e0 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0xab, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5d36e0 | 97 |
| expr_195 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0xab, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5d36ec | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5d36f0 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x30000000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5d36f8 | 100 |
| expr_201 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x41c80000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5d36f8 | 101 |
| expr_203 | ExprNode | (register, 0x5140, 4) (unique, 0x176400, 4), (const, 0x420c0000, 4) | — | — |
| stmt_204 | StmtNode | call | 0x5d3700 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5d3700 | 103 |
| expr_207 | ExprNode | (register, 0x4028, 1) (register, 0x4028, 1), (const, 0xc8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5d3700 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (const, 0xc8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5d3700 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff14, 1) (stack, 0xffffffffffffff14, 1), (const, 0xc8, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5d3700 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xc8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5d3700 | 107 |
| expr_215 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0xc8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5d3700 | 108 |
| expr_217 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xc8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5d3700 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc8, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5d3700 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0xc8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5d3700 | 111 |
| expr_223 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0xc8, 4) | — | — |
| stmt_224 | StmtNode | call | 0x5d370c | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5d370c | 113 |
| expr_227 | ExprNode | (register, 0x4028, 1) (register, 0x4028, 1), (const, 0xd0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5d370c | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (const, 0xd0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5d370c | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff14, 1) (stack, 0xffffffffffffff14, 1), (const, 0xd0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5d370c | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xd0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5d370c | 117 |
| expr_235 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0xd0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5d370c | 118 |
| expr_237 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xd0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5d370c | 119 |
| expr_239 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5d370c | 120 |
| expr_241 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0xd0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5d370c | 121 |
| expr_243 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0xd0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5d371c | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff20, 4) (const, 0x41200000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5d3720 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff14, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5d3728 | 124 |
| expr_249 | ExprNode | (unique, 0x10000201, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5d3728 | 125 |
| expr_251 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5d3728 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000221, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5d372c | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5d3730 | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5d3734 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x5d3738 | 130 |
| expr_261 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x5d3738 | 131 |
| expr_263 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000070b, 8), (unique, 0x10000713, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5d3738 | 132 |
| expr_265 | ExprNode | (unique, 0x1000070b, 8) (unique, 0x23700, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5d3738 | 133 |
| expr_267 | ExprNode | (unique, 0x10000713, 8) (unique, 0x100007bc, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5d3738 | 134 |
| expr_269 | ExprNode | (unique, 0x100007bc, 8) (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | load | 0x5d373c | 135 |
| expr_271 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000567, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5d373c | 136 |
| expr_273 | ExprNode | (unique, 0x1000040d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5d373c | 137 |
| expr_275 | ExprNode | (unique, 0x100004ff, 8) (unique, 0x1000040d, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5d373c | 138 |
| expr_277 | ExprNode | (unique, 0x10000567, 8) (unique, 0x100004ff, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5d3740 | 139 |
| expr_279 | ExprNode | (unique, 0x176400, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5d3740 | 140 |
| expr_281 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_282 | StmtNode | load | 0x5d3744 | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5d3744 | 142 |
| expr_285 | ExprNode | (unique, 0x10000415, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5d3744 | 143 |
| expr_287 | ExprNode | (unique, 0x10000507, 8) (unique, 0x10000415, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5d3744 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000507, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5d3748 | 145 |
| expr_291 | ExprNode | (unique, 0x176400, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5d3748 | 146 |
| expr_293 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_294 | StmtNode | load | 0x5d3750 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5d3750 | 148 |
| expr_297 | ExprNode | (unique, 0x10000425, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5d3750 | 149 |
| expr_299 | ExprNode | (unique, 0x10000517, 8) (unique, 0x10000425, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5d3750 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000517, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5d3758 | 151 |
| expr_303 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0x41200000, 4) | — | — |
| stmt_304 | StmtNode | call | 0x5d3764 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (ram, 0x31eda0, 8), (register, 0x5120, 4), (register, 0... | — | — |
| stmt_306 | StmtNode | assignment | 0x5d3764 | 153 |
| expr_307 | ExprNode | (register, 0x4028, 1) (register, 0x4028, 1), (const, 0x12e, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5d3764 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (const, 0x12e, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5d3764 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff14, 1) (stack, 0xffffffffffffff14, 1), (const, 0x12e, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5d3764 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff18, 4) (unique, 0x1000075f, 4), (const, 0x12e, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5d3764 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff1c, 4) (unique, 0x10000763, 4), (const, 0x12e, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5d3764 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x12e, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5d3764 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x12e, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5d3764 | 160 |
| expr_321 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x12e, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5d3764 | 161 |
| expr_323 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x12e, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5d3764 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12e, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5d3764 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x12e, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5d3764 | 164 |
| expr_329 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x12e, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5d3764 | 165 |
| expr_331 | ExprNode | (unique, 0x1000075f, 4) (register, 0x5120, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5d3764 | 166 |
| expr_333 | ExprNode | (unique, 0x10000763, 4) (register, 0x5140, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5d3774 | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5d3778 | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5d377c | 169 |
| expr_339 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x5d3780 | 170 |
| expr_341 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x5d3780 | 171 |
| expr_343 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100006fb, 8), (unique, 0x10000703, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5d3780 | 172 |
| expr_345 | ExprNode | (unique, 0x100006fb, 8) (unique, 0x23700, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5d3780 | 173 |
| expr_347 | ExprNode | (unique, 0x10000703, 8) (unique, 0x100007c4, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5d3780 | 174 |
| expr_349 | ExprNode | (unique, 0x100007c4, 8) (unique, 0x23700, 8) | — | — |
| stmt_350 | StmtNode | load | 0x5d3784 | 175 |
| expr_351 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000057f, 8) | — | — |
| stmt_352 | StmtNode | load | 0x5d3784 | 176 |
| expr_353 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5d3784 | 177 |
| expr_355 | ExprNode | (unique, 0x10000435, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5d3784 | 178 |
| expr_357 | ExprNode | (unique, 0x1000043d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5d3784 | 179 |
| expr_359 | ExprNode | (unique, 0x10000527, 8) (unique, 0x10000435, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5d3784 | 180 |
| expr_361 | ExprNode | (unique, 0x1000052f, 8) (unique, 0x1000043d, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5d3784 | 181 |
| expr_363 | ExprNode | (unique, 0x1000057f, 8) (unique, 0x10000527, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5d3784 | 182 |
| expr_365 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000052f, 8), (const, 0x4, 8) | — | — |
| stmt_366 | StmtNode | load | 0x5d3788 | 183 |
| expr_367 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5d3788 | 184 |
| expr_369 | ExprNode | (unique, 0x1000044d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5d3788 | 185 |
| expr_371 | ExprNode | (unique, 0x1000053f, 8) (unique, 0x1000044d, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5d3788 | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000053f, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5d378c | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5d3790 | 188 |
| expr_377 | ExprNode | (register, 0x5020, 4) (register, 0x5140, 4), (register, 0x5020, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5d3794 | 189 |
| expr_379 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5d3798 | 190 |
| expr_381 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffefc, 4), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x5d3798 | 191 |
| expr_383 | ExprNode | (stack, 0xfffffffffffffefc, 4) (register, 0x5020, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5d3798 | 192 |
| expr_385 | ExprNode | (stack, 0xfffffffffffffef8, 4) (register, 0x5000, 4) | — | — |
| stmt_386 | StmtNode | call | 0x5d37a0 | 193 |
| expr_387 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x100007cc, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5d37a0 | 194 |
| expr_389 | ExprNode | (register, 0x4028, 1) (register, 0x4028, 1), (const, 0x17a, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5d37a0 | 195 |
| expr_391 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x17a, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5d37a0 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff00, 4) (register, 0x5040, 4), (const, 0x17a, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5d37a0 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (const, 0x17a, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5d37a0 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff14, 1) (stack, 0xffffffffffffff14, 1), (const, 0x17a, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5d37a0 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x17a, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5d37a0 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x17a, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5d37a0 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff20, 4) (unique, 0x10000767, 4), (const, 0x17a, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5d37a0 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x17a, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5d37a0 | 203 |
| expr_407 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x17a, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5d37a0 | 204 |
| expr_409 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x17a, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5d37a0 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17a, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5d37a0 | 206 |
| expr_413 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x17a, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5d37a0 | 207 |
| expr_415 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x17a, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5d37a0 | 208 |
| expr_417 | ExprNode | (unique, 0x100006f7, 4) (ram, 0xcba8e4, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5d37a0 | 209 |
| expr_419 | ExprNode | (unique, 0x10000767, 4) (register, 0x5000, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5d37a0 | 210 |
| expr_421 | ExprNode | (unique, 0x100007cc, 8) (unique, 0x23700, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5d37a8 | 211 |
| expr_423 | ExprNode | (unique, 0x31600, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | branch | 0x5d37a8 | 212 |
| expr_425 | ExprNode | None (ram, 0x5d3838, 1), (unique, 0x31600, 1) | — | — |
| stmt_426 | StmtNode | load | 0x5d37ac | 213 |
| expr_427 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_428 | StmtNode | load | 0x5d37ac | 214 |
| expr_429 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x5d37ac | 215 |
| expr_431 | ExprNode | (unique, 0xef00, 8) (ram, 0xcba8e8, 8), (const, 0x10, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x5d37ac | 216 |
| expr_433 | ExprNode | (unique, 0x1a2300, 8) (ram, 0xcba8e8, 8), (const, 0x14, 8) | — | — |
| stmt_434 | StmtNode | load | 0x5d37b0 | 217 |
| expr_435 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5d37b0 | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (ram, 0xcba8e8, 8), (const, 0x18, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x5d37b8 | 219 |
| expr_439 | ExprNode | (unique, 0x1000076f, 4) (stack, 0xffffffffffffff00, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5d37c0 | 220 |
| expr_441 | ExprNode | (unique, 0x31500, 1) (unique, 0x100003c3, 1), (const, 0x0, 1) | — | — |
| stmt_442 | StmtNode | branch | 0x5d37c0 | 221 |
| expr_443 | ExprNode | None (ram, 0x5d3884, 1), (unique, 0x31500, 1) | — | — |
| stmt_444 | StmtNode | load | 0x5d37c4 | 222 |
| expr_445 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x5d37c4 | 223 |
| expr_447 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003bb, 8), (const, 0x28, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x5d37c8 | 224 |
| expr_449 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x10, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x5d37c8 | 225 |
| expr_451 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5d37c8 | 226 |
| expr_453 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d364c | (unique, 0x100000a2, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000a2, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x5d3650 | (unique, 0x10000773, 8) = (unique, 0x100000a2, 8) + (const, 0x28, 8) | (unique, 0x10000773, 8) | (unique, 0x100000a2, 8), (const, 0x28, 8) | exact |
| 2 | 0x5d3650 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x5d3650 | (unique, 0xc200, 8) = cast((unique, 0x10000773, 8)) | (unique, 0xc200, 8) | (unique, 0x10000773, 8) | inferred |
| 4 | 0x5d3658 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x5d3660 | (register, 0x4028, 4) = phi((register, 0x4028, 4), (register, 0x4028, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (register, 0x4028, 4) | inferred |
| 6 | 0x5d3660 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x5d3660 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 8 | 0x5d3660 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 9 | 0x5d3660 | (stack, 0xffffffffffffff08, 8) = phi((stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8) | inferred |
| 10 | 0x5d3660 | (stack, 0xffffffffffffff14, 1) = phi((stack, 0xffffffffffffff14, 1), (stack, 0xffffffffffffff14, 1)) | (stack, 0xffffffffffffff14, 1) | (stack, 0xffffffffffffff14, 1), (stack, 0xffffffffffffff14, 1) | inferred |
| 11 | 0x5d3660 | (stack, 0xffffffffffffff58, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 12 | 0x5d3660 | (ram, 0xcba8e4, 4) = phi((ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | inferred |
| 13 | 0x5d3660 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 14 | 0x5d3660 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 15 | 0x5d3660 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 16 | 0x5d3660 | (ram, 0xdeb1e8, 8) = phi((ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | inferred |
| 17 | 0x5d3660 | (unique, 0x10000209, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5d3660 | (unique, 0x100003f5, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x0, 8)) | (unique, 0x100003f5, 8) | (unique, 0x10000209, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5d3660 | (unique, 0x1000077b, 8) = ptradd((unique, 0x100003f5, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0x1000077b, 8) | (unique, 0x100003f5, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 20 | 0x5d3660 | (unique, 0x24100, 8) = cast((unique, 0x1000077b, 8)) | (unique, 0x24100, 8) | (unique, 0x1000077b, 8) | inferred |
| 21 | 0x5d3664 | (unique, 0x1000059f, 56) = *((const, 0x1b1, 4)) | (unique, 0x1000059f, 56) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 22 | 0x5d3668 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100007bb, 1), (const, 0x0, 56)) | (unique, 0x30c00, 1) | (unique, 0x100007bb, 1), (const, 0x0, 56) | inferred |
| 23 | 0x5d3668 | if ((unique, 0x30c00, 1)) goto (ram, 0x5d3670, 1) |  | (ram, 0x5d3670, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x5d3668 | (unique, 0x1000018d, 1) = int_and((unique, 0x10000783, 56), (const, 0x1, 56)) | (unique, 0x1000018d, 1) | (unique, 0x10000783, 56), (const, 0x1, 56) | inferred |
| 25 | 0x5d3668 | (unique, 0x10000783, 56) = cast((unique, 0x1000059f, 56)) | (unique, 0x10000783, 56) | (unique, 0x1000059f, 56) | inferred |
| 26 | 0x5d3668 | (unique, 0x100007bb, 1) = cast((unique, 0x1000018d, 1)) | (unique, 0x100007bb, 1) | (unique, 0x1000018d, 1) | inferred |
| 27 | 0x5d366c | (ram, 0x5d3ad4, 8)((unique, 0x24100, 8)) |  | (ram, 0x5d3ad4, 8), (unique, 0x24100, 8) | inferred |
| 28 | 0x5d366c | (register, 0x4028, 4) = indirect((register, 0x4028, 4), (const, 0x4f, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (const, 0x4f, 4) | inferred |
| 29 | 0x5d366c | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x4f, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x4f, 4) | inferred |
| 30 | 0x5d366c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x4f, 4) | inferred |
| 31 | 0x5d366c | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x4f, 4) | inferred |
| 32 | 0x5d366c | (stack, 0xffffffffffffff14, 1) = indirect((stack, 0xffffffffffffff14, 1), (const, 0x4f, 4)) | (stack, 0xffffffffffffff14, 1) | (stack, 0xffffffffffffff14, 1), (const, 0x4f, 4) | inferred |
| 33 | 0x5d366c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x4f, 4) | inferred |
| 34 | 0x5d366c | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x4f, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x4f, 4) | inferred |
| 35 | 0x5d366c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x4f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x4f, 4) | inferred |
| 36 | 0x5d366c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4f, 4) | inferred |
| 37 | 0x5d366c | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x4f, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x4f, 4) | inferred |
| 38 | 0x5d366c | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x4f, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x4f, 4) | inferred |
| 39 | 0x5d3670 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x38, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x38, 8) | exact |
| 40 | 0x5d3670 | (register, 0x4028, 4) = phi((register, 0x4028, 4), (register, 0x4028, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (register, 0x4028, 4) | inferred |
| 41 | 0x5d3670 | (register, 0x4028, 1) = subpiece((register, 0x4028, 4), (const, 0x0, 4)) | (register, 0x4028, 1) | (register, 0x4028, 4), (const, 0x0, 4) | inferred |
| 42 | 0x5d3670 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 43 | 0x5d3670 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 44 | 0x5d3670 | (stack, 0xffffffffffffff08, 8) = phi((stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8) | inferred |
| 45 | 0x5d3670 | (stack, 0xffffffffffffff14, 1) = phi((stack, 0xffffffffffffff14, 1), (stack, 0xffffffffffffff14, 1)) | (stack, 0xffffffffffffff14, 1) | (stack, 0xffffffffffffff14, 1), (stack, 0xffffffffffffff14, 1) | inferred |
| 46 | 0x5d3670 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 47 | 0x5d3670 | (ram, 0xcba8e4, 4) = phi((ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | inferred |
| 48 | 0x5d3670 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 49 | 0x5d3670 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 50 | 0x5d3670 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 51 | 0x5d3670 | (ram, 0xdeb1e8, 8) = phi((ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | inferred |
| 52 | 0x5d3674 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xd20, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xd20, 8) | inferred |
| 53 | 0x5d3678 | if ((register, 0x108, 1)) goto (ram, 0x5d3660, 1) |  | (ram, 0x5d3660, 1), (register, 0x108, 1) | inferred |
| 54 | 0x5d367c | (register, 0x4000, 1) = (ram, 0x330c50, 8)() | (register, 0x4000, 1) | (ram, 0x330c50, 8) | inferred |
| 55 | 0x5d367c | (register, 0x4028, 1) = indirect((register, 0x4028, 1), (const, 0x64, 4)) | (register, 0x4028, 1) | (register, 0x4028, 1), (const, 0x64, 4) | inferred |
| 56 | 0x5d367c | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x64, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x64, 4) | inferred |
| 57 | 0x5d367c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x64, 4) | inferred |
| 58 | 0x5d367c | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x64, 4) | inferred |
| 59 | 0x5d367c | (stack, 0xffffffffffffff14, 1) = indirect((stack, 0xffffffffffffff14, 1), (const, 0x64, 4)) | (stack, 0xffffffffffffff14, 1) | (stack, 0xffffffffffffff14, 1), (const, 0x64, 4) | inferred |
| 60 | 0x5d367c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x64, 4) | inferred |
| 61 | 0x5d367c | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x64, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x64, 4) | inferred |
| 62 | 0x5d367c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x64, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x64, 4) | inferred |
| 63 | 0x5d367c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x64, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x64, 4) | inferred |
| 64 | 0x5d367c | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x64, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x64, 4) | inferred |
| 65 | 0x5d367c | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x64, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x64, 4) | inferred |
| 66 | 0x5d3680 | if ((register, 0x4000, 1)) goto (ram, 0x5d3884, 1) |  | (ram, 0x5d3884, 1), (register, 0x4000, 1) | inferred |
| 67 | 0x5d3680 | (unique, 0x10000743, 4) = copy((stack, 0xffffffffffffff00, 4)) | (unique, 0x10000743, 4) | (stack, 0xffffffffffffff00, 4) | inferred |
| 68 | 0x5d36b4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 69 | 0x5d36b4 | (register, 0x4040, 4) = int_div((ram, 0xcdc558, 4), (const, 0x1f4, 4)) | (register, 0x4040, 4) | (ram, 0xcdc558, 4), (const, 0x1f4, 4) | inferred |
| 70 | 0x5d36b4 | (register, 0x4048, 4) = int_div((ram, 0xcdc564, 4), (const, 0x1f4, 4)) | (register, 0x4048, 4) | (ram, 0xcdc564, 4), (const, 0x1f4, 4) | inferred |
| 71 | 0x5d36b8 | if ((register, 0x108, 1)) goto (ram, 0x5d3884, 1) |  | (ram, 0x5d3884, 1), (register, 0x108, 1) | inferred |
| 72 | 0x5d36b8 | (unique, 0x10000747, 4) = copy((stack, 0xffffffffffffff00, 4)) | (unique, 0x10000747, 4) | (stack, 0xffffffffffffff00, 4) | inferred |
| 73 | 0x5d36bc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 74 | 0x5d36bc | (register, 0x4028, 1) = indirect((register, 0x4028, 1), (const, 0x89, 4)) | (register, 0x4028, 1) | (register, 0x4028, 1), (const, 0x89, 4) | inferred |
| 75 | 0x5d36bc | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x89, 4) | inferred |
| 76 | 0x5d36bc | (stack, 0xffffffffffffff14, 1) = indirect((stack, 0xffffffffffffff14, 1), (const, 0x89, 4)) | (stack, 0xffffffffffffff14, 1) | (stack, 0xffffffffffffff14, 1), (const, 0x89, 4) | inferred |
| 77 | 0x5d36bc | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x89, 4) | inferred |
| 78 | 0x5d36bc | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x89, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x89, 4) | inferred |
| 79 | 0x5d36bc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x89, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x89, 4) | inferred |
| 80 | 0x5d36bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x89, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x89, 4) | inferred |
| 81 | 0x5d36bc | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x89, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x89, 4) | inferred |
| 82 | 0x5d36bc | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x89, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x89, 4) | inferred |
| 83 | 0x5d36d0 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 84 | 0x5d36d4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 85 | 0x5d36d8 | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 86 | 0x5d36dc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x40c90fdb, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x40c90fdb, 4) | inferred |
| 87 | 0x5d36dc | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 88 | 0x5d36e0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 89 | 0x5d36e0 | (register, 0x4028, 1) = indirect((register, 0x4028, 1), (const, 0xab, 4)) | (register, 0x4028, 1) | (register, 0x4028, 1), (const, 0xab, 4) | inferred |
| 90 | 0x5d36e0 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0xab, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0xab, 4) | inferred |
| 91 | 0x5d36e0 | (stack, 0xffffffffffffff14, 1) = indirect((stack, 0xffffffffffffff14, 1), (const, 0xab, 4)) | (stack, 0xffffffffffffff14, 1) | (stack, 0xffffffffffffff14, 1), (const, 0xab, 4) | inferred |
| 92 | 0x5d36e0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xab, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xab, 4) | inferred |
| 93 | 0x5d36e0 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0xab, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0xab, 4) | inferred |
| 94 | 0x5d36e0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xab, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xab, 4) | inferred |
| 95 | 0x5d36e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xab, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xab, 4) | inferred |
| 96 | 0x5d36e0 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0xab, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0xab, 4) | inferred |
| 97 | 0x5d36e0 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0xab, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0xab, 4) | inferred |
| 98 | 0x5d36ec | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 99 | 0x5d36f0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 100 | 0x5d36f8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x41c80000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x41c80000, 4) | inferred |
| 101 | 0x5d36f8 | (register, 0x5140, 4) = float_add((unique, 0x176400, 4), (const, 0x420c0000, 4)) | (register, 0x5140, 4) | (unique, 0x176400, 4), (const, 0x420c0000, 4) | inferred |
| 102 | 0x5d3700 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 103 | 0x5d3700 | (register, 0x4028, 1) = indirect((register, 0x4028, 1), (const, 0xc8, 4)) | (register, 0x4028, 1) | (register, 0x4028, 1), (const, 0xc8, 4) | inferred |
| 104 | 0x5d3700 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0xc8, 4) | inferred |
| 105 | 0x5d3700 | (stack, 0xffffffffffffff14, 1) = indirect((stack, 0xffffffffffffff14, 1), (const, 0xc8, 4)) | (stack, 0xffffffffffffff14, 1) | (stack, 0xffffffffffffff14, 1), (const, 0xc8, 4) | inferred |
| 106 | 0x5d3700 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xc8, 4) | inferred |
| 107 | 0x5d3700 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0xc8, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0xc8, 4) | inferred |
| 108 | 0x5d3700 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xc8, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xc8, 4) | inferred |
| 109 | 0x5d3700 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc8, 4) | inferred |
| 110 | 0x5d3700 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0xc8, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0xc8, 4) | inferred |
| 111 | 0x5d3700 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0xc8, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0xc8, 4) | inferred |
| 112 | 0x5d370c | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 113 | 0x5d370c | (register, 0x4028, 1) = indirect((register, 0x4028, 1), (const, 0xd0, 4)) | (register, 0x4028, 1) | (register, 0x4028, 1), (const, 0xd0, 4) | inferred |
| 114 | 0x5d370c | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0xd0, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0xd0, 4) | inferred |
| 115 | 0x5d370c | (stack, 0xffffffffffffff14, 1) = indirect((stack, 0xffffffffffffff14, 1), (const, 0xd0, 4)) | (stack, 0xffffffffffffff14, 1) | (stack, 0xffffffffffffff14, 1), (const, 0xd0, 4) | inferred |
| 116 | 0x5d370c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xd0, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xd0, 4) | inferred |
| 117 | 0x5d370c | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0xd0, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0xd0, 4) | inferred |
| 118 | 0x5d370c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xd0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xd0, 4) | inferred |
| 119 | 0x5d370c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd0, 4) | inferred |
| 120 | 0x5d370c | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0xd0, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0xd0, 4) | inferred |
| 121 | 0x5d370c | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0xd0, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0xd0, 4) | inferred |
| 122 | 0x5d371c | (stack, 0xffffffffffffff20, 4) = copy((const, 0x41200000, 4)) | (stack, 0xffffffffffffff20, 4) | (const, 0x41200000, 4) | inferred |
| 123 | 0x5d3720 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff14, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff14, 8) | inferred |
| 124 | 0x5d3728 | (unique, 0x10000201, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000201, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 125 | 0x5d3728 | (unique, 0x10000221, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 126 | 0x5d3728 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000221, 8), (const, 0x8, 8) | inferred |
| 127 | 0x5d372c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff08, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | inferred |
| 128 | 0x5d3730 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 129 | 0x5d3734 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 130 | 0x5d3738 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 131 | 0x5d3738 | (unique, 0x3b500, 8) = phi((unique, 0x1000070b, 8), (unique, 0x10000713, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000070b, 8), (unique, 0x10000713, 8) | inferred |
| 132 | 0x5d3738 | (unique, 0x1000070b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000070b, 8) | (unique, 0x23700, 8) | inferred |
| 133 | 0x5d3738 | (unique, 0x10000713, 8) = copy((unique, 0x100007bc, 8)) | (unique, 0x10000713, 8) | (unique, 0x100007bc, 8) | inferred |
| 134 | 0x5d3738 | (unique, 0x100007bc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007bc, 8) | (unique, 0x23700, 8) | inferred |
| 135 | 0x5d373c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000567, 8) | exact |
| 136 | 0x5d373c | (unique, 0x1000040d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000040d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 137 | 0x5d373c | (unique, 0x100004ff, 8) = ptrsub((unique, 0x1000040d, 8), (const, 0x0, 8)) | (unique, 0x100004ff, 8) | (unique, 0x1000040d, 8), (const, 0x0, 8) | inferred |
| 138 | 0x5d373c | (unique, 0x10000567, 8) = ptrsub((unique, 0x100004ff, 8), (const, 0x0, 8)) | (unique, 0x10000567, 8) | (unique, 0x100004ff, 8), (const, 0x0, 8) | inferred |
| 139 | 0x5d3740 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 140 | 0x5d3740 | (register, 0x5120, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 141 | 0x5d3744 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 142 | 0x5d3744 | (unique, 0x10000415, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000415, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 143 | 0x5d3744 | (unique, 0x10000507, 8) = ptrsub((unique, 0x10000415, 8), (const, 0x0, 8)) | (unique, 0x10000507, 8) | (unique, 0x10000415, 8), (const, 0x0, 8) | inferred |
| 144 | 0x5d3744 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000507, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000507, 8), (const, 0x4, 8) | inferred |
| 145 | 0x5d3748 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 146 | 0x5d3748 | (register, 0x5140, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 147 | 0x5d3750 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 148 | 0x5d3750 | (unique, 0x10000425, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000425, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 149 | 0x5d3750 | (unique, 0x10000517, 8) = ptrsub((unique, 0x10000425, 8), (const, 0x0, 8)) | (unique, 0x10000517, 8) | (unique, 0x10000425, 8), (const, 0x0, 8) | inferred |
| 150 | 0x5d3750 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000517, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000517, 8), (const, 0x8, 8) | inferred |
| 151 | 0x5d3758 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (const, 0x41200000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 152 | 0x5d3764 | (register, 0x5000, 4) = (ram, 0x31eda0, 8)((register, 0x5120, 4), (register, 0x5140, 4), (register, 0x5040, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x5000, 4) | (ram, 0x31eda0, 8), (register, 0x5120, 4), (register, 0x5140, 4), (... | inferred |
| 153 | 0x5d3764 | (register, 0x4028, 1) = indirect((register, 0x4028, 1), (const, 0x12e, 4)) | (register, 0x4028, 1) | (register, 0x4028, 1), (const, 0x12e, 4) | inferred |
| 154 | 0x5d3764 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x12e, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x12e, 4) | inferred |
| 155 | 0x5d3764 | (stack, 0xffffffffffffff14, 1) = indirect((stack, 0xffffffffffffff14, 1), (const, 0x12e, 4)) | (stack, 0xffffffffffffff14, 1) | (stack, 0xffffffffffffff14, 1), (const, 0x12e, 4) | inferred |
| 156 | 0x5d3764 | (stack, 0xffffffffffffff18, 4) = indirect((unique, 0x1000075f, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff18, 4) | (unique, 0x1000075f, 4), (const, 0x12e, 4) | inferred |
| 157 | 0x5d3764 | (stack, 0xffffffffffffff1c, 4) = indirect((unique, 0x10000763, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff1c, 4) | (unique, 0x10000763, 4), (const, 0x12e, 4) | inferred |
| 158 | 0x5d3764 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x12e, 4) | inferred |
| 159 | 0x5d3764 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x12e, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x12e, 4) | inferred |
| 160 | 0x5d3764 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x12e, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x12e, 4) | inferred |
| 161 | 0x5d3764 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x12e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x12e, 4) | inferred |
| 162 | 0x5d3764 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12e, 4) | inferred |
| 163 | 0x5d3764 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x12e, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x12e, 4) | inferred |
| 164 | 0x5d3764 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x12e, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x12e, 4) | inferred |
| 165 | 0x5d3764 | (unique, 0x1000075f, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000075f, 4) | (register, 0x5120, 4) | inferred |
| 166 | 0x5d3764 | (unique, 0x10000763, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000763, 4) | (register, 0x5140, 4) | inferred |
| 167 | 0x5d3774 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 168 | 0x5d3778 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 169 | 0x5d377c | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 170 | 0x5d3780 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 171 | 0x5d3780 | (unique, 0x3b500, 8) = phi((unique, 0x100006fb, 8), (unique, 0x10000703, 8)) | (unique, 0x3b500, 8) | (unique, 0x100006fb, 8), (unique, 0x10000703, 8) | inferred |
| 172 | 0x5d3780 | (unique, 0x100006fb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100006fb, 8) | (unique, 0x23700, 8) | inferred |
| 173 | 0x5d3780 | (unique, 0x10000703, 8) = copy((unique, 0x100007c4, 8)) | (unique, 0x10000703, 8) | (unique, 0x100007c4, 8) | inferred |
| 174 | 0x5d3780 | (unique, 0x100007c4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007c4, 8) | (unique, 0x23700, 8) | inferred |
| 175 | 0x5d3784 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000057f, 8) | exact |
| 176 | 0x5d3784 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 177 | 0x5d3784 | (unique, 0x10000435, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000435, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 178 | 0x5d3784 | (unique, 0x1000043d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000043d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 179 | 0x5d3784 | (unique, 0x10000527, 8) = ptrsub((unique, 0x10000435, 8), (const, 0x0, 8)) | (unique, 0x10000527, 8) | (unique, 0x10000435, 8), (const, 0x0, 8) | inferred |
| 180 | 0x5d3784 | (unique, 0x1000052f, 8) = ptrsub((unique, 0x1000043d, 8), (const, 0x0, 8)) | (unique, 0x1000052f, 8) | (unique, 0x1000043d, 8), (const, 0x0, 8) | inferred |
| 181 | 0x5d3784 | (unique, 0x1000057f, 8) = ptrsub((unique, 0x10000527, 8), (const, 0x0, 8)) | (unique, 0x1000057f, 8) | (unique, 0x10000527, 8), (const, 0x0, 8) | inferred |
| 182 | 0x5d3784 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000052f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000052f, 8), (const, 0x4, 8) | inferred |
| 183 | 0x5d3788 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x5d3788 | (unique, 0x1000044d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000044d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 185 | 0x5d3788 | (unique, 0x1000053f, 8) = ptrsub((unique, 0x1000044d, 8), (const, 0x0, 8)) | (unique, 0x1000053f, 8) | (unique, 0x1000044d, 8), (const, 0x0, 8) | inferred |
| 186 | 0x5d3788 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000053f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000053f, 8), (const, 0x8, 8) | inferred |
| 187 | 0x5d378c | (register, 0x5000, 4) = float_sub((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 188 | 0x5d3790 | (register, 0x5020, 4) = float_sub((register, 0x5140, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (register, 0x5020, 4) | inferred |
| 189 | 0x5d3794 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 190 | 0x5d3798 | (stack, 0xfffffffffffffef8, 8) = piece((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 191 | 0x5d3798 | (stack, 0xfffffffffffffefc, 4) = copy((register, 0x5020, 4)) | (stack, 0xfffffffffffffefc, 4) | (register, 0x5020, 4) | inferred |
| 192 | 0x5d3798 | (stack, 0xfffffffffffffef8, 4) = copy((register, 0x5000, 4)) | (stack, 0xfffffffffffffef8, 4) | (register, 0x5000, 4) | inferred |
| 193 | 0x5d37a0 | (ram, 0x32b8a0, 8)((unique, 0x100007cc, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x100007cc, 8) | inferred |
| 194 | 0x5d37a0 | (register, 0x4028, 1) = indirect((register, 0x4028, 1), (const, 0x17a, 4)) | (register, 0x4028, 1) | (register, 0x4028, 1), (const, 0x17a, 4) | inferred |
| 195 | 0x5d37a0 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x17a, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x17a, 4) | inferred |
| 196 | 0x5d37a0 | (stack, 0xffffffffffffff00, 4) = indirect((register, 0x5040, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffff00, 4) | (register, 0x5040, 4), (const, 0x17a, 4) | inferred |
| 197 | 0x5d37a0 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x17a, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x17a, 4) | inferred |
| 198 | 0x5d37a0 | (stack, 0xffffffffffffff14, 1) = indirect((stack, 0xffffffffffffff14, 1), (const, 0x17a, 4)) | (stack, 0xffffffffffffff14, 1) | (stack, 0xffffffffffffff14, 1), (const, 0x17a, 4) | inferred |
| 199 | 0x5d37a0 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x17a, 4) | inferred |
| 200 | 0x5d37a0 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x17a, 4) | inferred |
| 201 | 0x5d37a0 | (stack, 0xffffffffffffff20, 4) = indirect((unique, 0x10000767, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffff20, 4) | (unique, 0x10000767, 4), (const, 0x17a, 4) | inferred |
| 202 | 0x5d37a0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x17a, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x17a, 4) | inferred |
| 203 | 0x5d37a0 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x17a, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x17a, 4) | inferred |
| 204 | 0x5d37a0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x17a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x17a, 4) | inferred |
| 205 | 0x5d37a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17a, 4) | inferred |
| 206 | 0x5d37a0 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x17a, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x17a, 4) | inferred |
| 207 | 0x5d37a0 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x17a, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x17a, 4) | inferred |
| 208 | 0x5d37a0 | (unique, 0x100006f7, 4) = copy((ram, 0xcba8e4, 4)) | (unique, 0x100006f7, 4) | (ram, 0xcba8e4, 4) | inferred |
| 209 | 0x5d37a0 | (unique, 0x10000767, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000767, 4) | (register, 0x5000, 4) | inferred |
| 210 | 0x5d37a0 | (unique, 0x100007cc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007cc, 8) | (unique, 0x23700, 8) | inferred |
| 211 | 0x5d37a8 | (unique, 0x31600, 1) = int_equal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 212 | 0x5d37a8 | if ((unique, 0x31600, 1)) goto (ram, 0x5d3838, 1) |  | (ram, 0x5d3838, 1), (unique, 0x31600, 1) | inferred |
| 213 | 0x5d37ac | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 214 | 0x5d37ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 215 | 0x5d37ac | (unique, 0xef00, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcba8e8, 8), (const, 0x10, 8) | inferred |
| 216 | 0x5d37ac | (unique, 0x1a2300, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (ram, 0xcba8e8, 8), (const, 0x14, 8) | inferred |
| 217 | 0x5d37b0 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 218 | 0x5d37b0 | (unique, 0xc000, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (ram, 0xcba8e8, 8), (const, 0x18, 8) | inferred |
| 219 | 0x5d37b8 | (unique, 0x1000076f, 4) = copy((stack, 0xffffffffffffff00, 4)) | (unique, 0x1000076f, 4) | (stack, 0xffffffffffffff00, 4) | inferred |
| 220 | 0x5d37c0 | (unique, 0x31500, 1) = int_notequal((unique, 0x100003c3, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x100003c3, 1), (const, 0x0, 1) | inferred |
| 221 | 0x5d37c0 | if ((unique, 0x31500, 1)) goto (ram, 0x5d3884, 1) |  | (ram, 0x5d3884, 1), (unique, 0x31500, 1) | inferred |
| 222 | 0x5d37c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 223 | 0x5d37c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100003bb, 8), (const, 0x28, 8) | inferred |
| 224 | 0x5d37c8 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x10, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x10, 4) | inferred |
| 225 | 0x5d37c8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 226 | 0x5d37c8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 227 | 0x5d37c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5d3884, 1) |  | (ram, 0x5d3884, 1), (unique, 0x30c00, 1) | inferred |
| 228 | 0x5d37c8 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 229 | 0x5d37d4 | (unique, 0x2b00, 1) = float_less((const, 0x3f000000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f000000, 4), (register, 0x5000, 4) | inferred |
| 230 | 0x5d37d4 | if ((unique, 0x2b00, 1)) goto (ram, 0x5d3884, 1) |  | (ram, 0x5d3884, 1), (unique, 0x2b00, 1) | inferred |
| 231 | 0x5d37d8 | (stack, 0xfffffffffffffef8, 4) = subpiece((unique, 0x100003af, 8), (const, 0x0, 8)) | (stack, 0xfffffffffffffef8, 4) | (unique, 0x100003af, 8), (const, 0x0, 8) | inferred |
| 232 | 0x5d37d8 | (stack, 0xfffffffffffffefc, 4) = subpiece((unique, 0x100003af, 8), (const, 0x4, 8)) | (stack, 0xfffffffffffffefc, 4) | (unique, 0x100003af, 8), (const, 0x4, 8) | inferred |
| 233 | 0x5d37e4 | (register, 0x5000, 4) = float_mult((unique, 0x100003a6, 4), (stack, 0xfffffffffffffefc, 4)) | (register, 0x5000, 4) | (unique, 0x100003a6, 4), (stack, 0xfffffffffffffefc, 4) | inferred |
| 234 | 0x5d37ec | (unique, 0x176400, 4) = float_mult((stack, 0xfffffffffffffef8, 4), (unique, 0x100003a1, 4)) | (unique, 0x176400, 4) | (stack, 0xfffffffffffffef8, 4), (unique, 0x100003a1, 4) | inferred |
| 235 | 0x5d37ec | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 236 | 0x5d37f0 | (unique, 0x176400, 4) = float_mult((unique, 0x100003b7, 4), (unique, 0x100003aa, 4)) | (unique, 0x176400, 4) | (unique, 0x100003b7, 4), (unique, 0x100003aa, 4) | inferred |
| 237 | 0x5d37f0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 238 | 0x5d37fc | (unique, 0x2800, 1) = float_less((const, 0x3e4ccccd, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3e4ccccd, 4), (register, 0x5000, 4) | inferred |
| 239 | 0x5d37fc | if ((unique, 0x2800, 1)) goto (ram, 0x5d385c, 1) |  | (ram, 0x5d385c, 1), (unique, 0x2800, 1) | inferred |
| 240 | 0x5d3800 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 241 | 0x5d3800 | (register, 0x5060, 4) = indirect((unique, 0x100003b7, 4), (const, 0x1eb, 4)) | (register, 0x5060, 4) | (unique, 0x100003b7, 4), (const, 0x1eb, 4) | inferred |
| 242 | 0x5d3800 | (register, 0x4028, 1) = indirect((unique, 0x100003ae, 1), (const, 0x1eb, 4)) | (register, 0x4028, 1) | (unique, 0x100003ae, 1), (const, 0x1eb, 4) | inferred |
| 243 | 0x5d3800 | (stack, 0xfffffffffffffef8, 8) = indirect((unique, 0x100003af, 8), (const, 0x1eb, 4)) | (stack, 0xfffffffffffffef8, 8) | (unique, 0x100003af, 8), (const, 0x1eb, 4) | inferred |
| 244 | 0x5d3800 | (stack, 0xffffffffffffff00, 4) = indirect((unique, 0x1000074b, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff00, 4) | (unique, 0x1000074b, 4), (const, 0x1eb, 4) | inferred |
| 245 | 0x5d3800 | (stack, 0xffffffffffffff18, 4) = indirect((unique, 0x100003c4, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff18, 4) | (unique, 0x100003c4, 4), (const, 0x1eb, 4) | inferred |
| 246 | 0x5d3800 | (stack, 0xffffffffffffff1c, 4) = indirect((unique, 0x100003c8, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff1c, 4) | (unique, 0x100003c8, 4), (const, 0x1eb, 4) | inferred |
| 247 | 0x5d3800 | (stack, 0xffffffffffffff20, 4) = indirect((unique, 0x100003cc, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff20, 4) | (unique, 0x100003cc, 4), (const, 0x1eb, 4) | inferred |
| 248 | 0x5d3800 | (stack, 0xffffffffffffff58, 8) = indirect((unique, 0x100003d0, 8), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff58, 8) | (unique, 0x100003d0, 8), (const, 0x1eb, 4) | inferred |
| 249 | 0x5d3800 | (ram, 0xcba8e4, 4) = indirect((unique, 0x100003d8, 4), (const, 0x1eb, 4)) | (ram, 0xcba8e4, 4) | (unique, 0x100003d8, 4), (const, 0x1eb, 4) | inferred |
| 250 | 0x5d3800 | (ram, 0xcba8e8, 8) = indirect((unique, 0x100003dc, 8), (const, 0x1eb, 4)) | (ram, 0xcba8e8, 8) | (unique, 0x100003dc, 8), (const, 0x1eb, 4) | inferred |
| 251 | 0x5d3800 | (ram, 0xcdc558, 4) = indirect((unique, 0x100003e4, 4), (const, 0x1eb, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100003e4, 4), (const, 0x1eb, 4) | inferred |
| 252 | 0x5d3800 | (ram, 0xcdc564, 4) = indirect((unique, 0x100003e8, 4), (const, 0x1eb, 4)) | (ram, 0xcdc564, 4) | (unique, 0x100003e8, 4), (const, 0x1eb, 4) | inferred |
| 253 | 0x5d3800 | (ram, 0xdeb1e8, 8) = indirect((unique, 0x100003ec, 8), (const, 0x1eb, 4)) | (ram, 0xdeb1e8, 8) | (unique, 0x100003ec, 8), (const, 0x1eb, 4) | inferred |
| 254 | 0x5d3804 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 255 | 0x5d3804 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 256 | 0x5d3804 | if ((unique, 0x30c00, 1)) goto (ram, 0x5d385c, 1) |  | (ram, 0x5d385c, 1), (unique, 0x30c00, 1) | inferred |
| 257 | 0x5d380c | (unique, 0x100001a4, 8) = piece((unique, 0x100001a8, 4), (unique, 0x100001a4, 4)) | (unique, 0x100001a4, 8) | (unique, 0x100001a8, 4), (unique, 0x100001a4, 4) | inferred |
| 258 | 0x5d380c | (unique, 0x100001a4, 12) = piece((unique, 0x100001ac, 4), (unique, 0x100001a4, 8)) | (unique, 0x100001a4, 12) | (unique, 0x100001ac, 4), (unique, 0x100001a4, 8) | inferred |
| 259 | 0x5d380c | (unique, 0x100001ac, 4) = copy((stack, 0xffffffffffffff20, 4)) | (unique, 0x100001ac, 4) | (stack, 0xffffffffffffff20, 4) | inferred |
| 260 | 0x5d380c | (unique, 0x100001a8, 4) = copy((stack, 0xffffffffffffff1c, 4)) | (unique, 0x100001a8, 4) | (stack, 0xffffffffffffff1c, 4) | inferred |
| 261 | 0x5d380c | (unique, 0x100001a4, 4) = copy((stack, 0xffffffffffffff18, 4)) | (unique, 0x100001a4, 4) | (stack, 0xffffffffffffff18, 4) | inferred |
| 262 | 0x5d3810 | (ram, 0x329460, 8)() |  | (ram, 0x329460, 8) | inferred |
| 263 | 0x5d3810 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x204, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x204, 4) | inferred |
| 264 | 0x5d3810 | (register, 0x4008, 1) = indirect((const, 0x0, 1), (const, 0x204, 4)) | (register, 0x4008, 1) | (const, 0x0, 1), (const, 0x204, 4) | inferred |
| 265 | 0x5d3810 | (register, 0x4028, 1) = indirect((register, 0x4028, 1), (const, 0x204, 4)) | (register, 0x4028, 1) | (register, 0x4028, 1), (const, 0x204, 4) | inferred |
| 266 | 0x5d3810 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x204, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x204, 4) | inferred |
| 267 | 0x5d3810 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x204, 4) | inferred |
| 268 | 0x5d3810 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x204, 4) | inferred |
| 269 | 0x5d3810 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x204, 4) | inferred |
| 270 | 0x5d3810 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x204, 4) | inferred |
| 271 | 0x5d3810 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x204, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x204, 4) | inferred |
| 272 | 0x5d3810 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x204, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x204, 4) | inferred |
| 273 | 0x5d3810 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x204, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x204, 4) | inferred |
| 274 | 0x5d3810 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x204, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x204, 4) | inferred |
| 275 | 0x5d3810 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x204, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x204, 4) | inferred |
| 276 | 0x5d3810 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x204, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x204, 4) | inferred |
| 277 | 0x5d3830 | (ram, 0x5d45b0, 8)((register, 0x4000, 8), (unique, 0x100001a4, 12), (register, 0x5060, 4), (register, 0x4008, 1), (const, 0x0, 8), (const, 0x7530, 4), (const, 0x5, 1), (register, 0x4028, 1)) |  | (ram, 0x5d45b0, 8), (register, 0x4000, 8), (unique, 0x100001a4, 12)... | inferred |
| 278 | 0x5d3830 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x213, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x213, 4) | inferred |
| 279 | 0x5d3830 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x213, 4) | inferred |
| 280 | 0x5d3830 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x213, 4) | inferred |
| 281 | 0x5d3830 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x213, 4) | inferred |
| 282 | 0x5d3830 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x213, 4) | inferred |
| 283 | 0x5d3830 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x213, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x213, 4) | inferred |
| 284 | 0x5d3830 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x213, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x213, 4) | inferred |
| 285 | 0x5d3830 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x213, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x213, 4) | inferred |
| 286 | 0x5d3830 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x213, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x213, 4) | inferred |
| 287 | 0x5d3830 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x213, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x213, 4) | inferred |
| 288 | 0x5d3830 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x213, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x213, 4) | inferred |
| 289 | 0x5d3834 | branch((ram, 0x5d3884, 1)) |  | (ram, 0x5d3884, 1) | inferred |
| 290 | 0x5d3840 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((ram, 0xcba8e4, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (ram, 0xcba8e4, 4) | inferred |
| 291 | 0x5d3840 | (register, 0x4028, 1) = indirect((register, 0x4028, 1), (const, 0x4bd, 4)) | (register, 0x4028, 1) | (register, 0x4028, 1), (const, 0x4bd, 4) | inferred |
| 292 | 0x5d3840 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x4bd, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x4bd, 4) | inferred |
| 293 | 0x5d3840 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x4bd, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x4bd, 4) | inferred |
| 294 | 0x5d3840 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x4bd, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x4bd, 4) | inferred |
| 295 | 0x5d3840 | (stack, 0xffffffffffffff14, 1) = indirect((stack, 0xffffffffffffff14, 1), (const, 0x4bd, 4)) | (stack, 0xffffffffffffff14, 1) | (stack, 0xffffffffffffff14, 1), (const, 0x4bd, 4) | inferred |
| 296 | 0x5d3840 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x4bd, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x4bd, 4) | inferred |
| 297 | 0x5d3840 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x4bd, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x4bd, 4) | inferred |
| 298 | 0x5d3840 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x4bd, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x4bd, 4) | inferred |
| 299 | 0x5d3840 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x4bd, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x4bd, 4) | inferred |
| 300 | 0x5d3840 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x4bd, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x4bd, 4) | inferred |
| 301 | 0x5d3840 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x4bd, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x4bd, 4) | inferred |
| 302 | 0x5d3840 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4bd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4bd, 4) | inferred |
| 303 | 0x5d3840 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x4bd, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x4bd, 4) | inferred |
| 304 | 0x5d3840 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x4bd, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x4bd, 4) | inferred |
| 305 | 0x5d3844 | (register, 0x5140, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4) | inferred |
| 306 | 0x5d384c | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((unique, 0x100006f7, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (unique, 0x100006f7, 4) | inferred |
| 307 | 0x5d384c | (register, 0x4028, 1) = indirect((register, 0x4028, 1), (const, 0x4c7, 4)) | (register, 0x4028, 1) | (register, 0x4028, 1), (const, 0x4c7, 4) | inferred |
| 308 | 0x5d384c | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x4c7, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x4c7, 4) | inferred |
| 309 | 0x5d384c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x4c7, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x4c7, 4) | inferred |
| 310 | 0x5d384c | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x4c7, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x4c7, 4) | inferred |
| 311 | 0x5d384c | (stack, 0xffffffffffffff14, 1) = indirect((stack, 0xffffffffffffff14, 1), (const, 0x4c7, 4)) | (stack, 0xffffffffffffff14, 1) | (stack, 0xffffffffffffff14, 1), (const, 0x4c7, 4) | inferred |
| 312 | 0x5d384c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x4c7, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x4c7, 4) | inferred |
| 313 | 0x5d384c | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x4c7, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x4c7, 4) | inferred |
| 314 | 0x5d384c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x4c7, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x4c7, 4) | inferred |
| 315 | 0x5d384c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x4c7, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x4c7, 4) | inferred |
| 316 | 0x5d384c | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x4c7, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x4c7, 4) | inferred |
| 317 | 0x5d384c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x4c7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x4c7, 4) | inferred |
| 318 | 0x5d384c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4c7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4c7, 4) | inferred |
| 319 | 0x5d384c | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x4c7, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x4c7, 4) | inferred |
| 320 | 0x5d384c | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x4c7, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x4c7, 4) | inferred |
| 321 | 0x5d3854 | (unique, 0x100003a5, 1) = int_notequal((unique, 0x100003bb, 8), (const, 0x0, 8)) | (unique, 0x100003a5, 1) | (unique, 0x100003bb, 8), (const, 0x0, 8) | inferred |
| 322 | 0x5d3854 | if ((unique, 0x100003a5, 1)) goto (ram, 0x5d37bc, 1) |  | (ram, 0x5d37bc, 1), (unique, 0x100003a5, 1) | inferred |
| 323 | 0x5d3854 | (unique, 0x100003a1, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (unique, 0x100003a1, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 324 | 0x5d3854 | (unique, 0x100003a6, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x100003a6, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 325 | 0x5d3854 | (unique, 0x100003aa, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (unique, 0x100003aa, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 326 | 0x5d3854 | (unique, 0x100003ae, 1) = phi((register, 0x4028, 1), (register, 0x4028, 1)) | (unique, 0x100003ae, 1) | (register, 0x4028, 1), (register, 0x4028, 1) | inferred |
| 327 | 0x5d3854 | (unique, 0x100003af, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (unique, 0x100003af, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 328 | 0x5d3854 | (unique, 0x100003b7, 4) = phi((unique, 0x1000076b, 4), (unique, 0x1000076f, 4)) | (unique, 0x100003b7, 4) | (unique, 0x1000076b, 4), (unique, 0x1000076f, 4) | inferred |
| 329 | 0x5d3854 | (unique, 0x100003bb, 8) = phi((stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)) | (unique, 0x100003bb, 8) | (stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8) | inferred |
| 330 | 0x5d3854 | (unique, 0x100003c3, 1) = phi((stack, 0xffffffffffffff14, 1), (stack, 0xffffffffffffff14, 1)) | (unique, 0x100003c3, 1) | (stack, 0xffffffffffffff14, 1), (stack, 0xffffffffffffff14, 1) | inferred |
| 331 | 0x5d3854 | (unique, 0x100003c4, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (unique, 0x100003c4, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 332 | 0x5d3854 | (unique, 0x100003c8, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (unique, 0x100003c8, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 333 | 0x5d3854 | (unique, 0x100003cc, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (unique, 0x100003cc, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 334 | 0x5d3854 | (unique, 0x100003d0, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (unique, 0x100003d0, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 335 | 0x5d3854 | (unique, 0x100003d8, 4) = phi((ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)) | (unique, 0x100003d8, 4) | (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | inferred |
| 336 | 0x5d3854 | (unique, 0x100003dc, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (unique, 0x100003dc, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 337 | 0x5d3854 | (unique, 0x100003e4, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x100003e4, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 338 | 0x5d3854 | (unique, 0x100003e8, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (unique, 0x100003e8, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 339 | 0x5d3854 | (unique, 0x100003ec, 8) = phi((ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)) | (unique, 0x100003ec, 8) | (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | inferred |
| 340 | 0x5d3854 | (unique, 0x1000074b, 4) = copy((unique, 0x100003b7, 4)) | (unique, 0x1000074b, 4) | (unique, 0x100003b7, 4) | inferred |
| 341 | 0x5d3854 | (unique, 0x1000076b, 4) = copy((stack, 0xffffffffffffff00, 4)) | (unique, 0x1000076b, 4) | (stack, 0xffffffffffffff00, 4) | inferred |
| 342 | 0x5d385c | (stack, 0xfffffffffffffef8, 8) = phi((unique, 0x100003af, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (unique, 0x100003af, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 343 | 0x5d385c | (stack, 0xffffffffffffff00, 4) = phi((unique, 0x1000074b, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (unique, 0x1000074b, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 344 | 0x5d385c | (stack, 0xffffffffffffff18, 4) = phi((unique, 0x100003c4, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (unique, 0x100003c4, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 345 | 0x5d385c | (stack, 0xffffffffffffff1c, 4) = phi((unique, 0x100003c8, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (unique, 0x100003c8, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 346 | 0x5d385c | (stack, 0xffffffffffffff20, 4) = phi((unique, 0x100003cc, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (unique, 0x100003cc, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 347 | 0x5d385c | (stack, 0xffffffffffffff58, 8) = phi((unique, 0x100003d0, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (unique, 0x100003d0, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 348 | 0x5d385c | (ram, 0xcba8e4, 4) = phi((unique, 0x100003d8, 4), (ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (unique, 0x100003d8, 4), (ram, 0xcba8e4, 4) | inferred |
| 349 | 0x5d385c | (ram, 0xcba8e8, 8) = phi((unique, 0x100003dc, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (unique, 0x100003dc, 8), (ram, 0xcba8e8, 8) | inferred |
| 350 | 0x5d385c | (ram, 0xcdc558, 4) = phi((unique, 0x100003e4, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100003e4, 4), (ram, 0xcdc558, 4) | inferred |
| 351 | 0x5d385c | (ram, 0xcdc564, 4) = phi((unique, 0x100003e8, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (unique, 0x100003e8, 4), (ram, 0xcdc564, 4) | inferred |
| 352 | 0x5d385c | (ram, 0xdeb1e8, 8) = phi((unique, 0x100003ec, 8), (ram, 0xdeb1e8, 8)) | (ram, 0xdeb1e8, 8) | (unique, 0x100003ec, 8), (ram, 0xdeb1e8, 8) | inferred |
| 353 | 0x5d386c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 354 | 0x5d3878 | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x100001f9, 8), (unique, 0x100001f1, 8), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x100001f9, 8), (unique, 0x100001f1, 8... | inferred |
| 355 | 0x5d3878 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x4ae, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x4ae, 4) | inferred |
| 356 | 0x5d3878 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x4ae, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x4ae, 4) | inferred |
| 357 | 0x5d3878 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x4ae, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x4ae, 4) | inferred |
| 358 | 0x5d3878 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x4ae, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x4ae, 4) | inferred |
| 359 | 0x5d3878 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x4ae, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x4ae, 4) | inferred |
| 360 | 0x5d3878 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x4ae, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x4ae, 4) | inferred |
| 361 | 0x5d3878 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x4ae, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x4ae, 4) | inferred |
| 362 | 0x5d3878 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x4ae, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x4ae, 4) | inferred |
| 363 | 0x5d3878 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4ae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4ae, 4) | inferred |
| 364 | 0x5d3878 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x4ae, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x4ae, 4) | inferred |
| 365 | 0x5d3878 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x4ae, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x4ae, 4) | inferred |
| 366 | 0x5d3878 | (unique, 0x100001f1, 8) = copy((const, 0x85022c, 8)) | (unique, 0x100001f1, 8) | (const, 0x85022c, 8) | inferred |
| 367 | 0x5d3878 | (unique, 0x100001f9, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100001f9, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 368 | 0x5d387c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 369 | 0x5d387c | if ((unique, 0x31600, 1)) goto (ram, 0x5d3884, 1) |  | (ram, 0x5d3884, 1), (unique, 0x31600, 1) | inferred |
| 370 | 0x5d3880 | (ram, 0x3263d0, 8)((register, 0x4000, 8)) |  | (ram, 0x3263d0, 8), (register, 0x4000, 8) | inferred |
| 371 | 0x5d3880 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x4b2, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x4b2, 4) | inferred |
| 372 | 0x5d3880 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x4b2, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x4b2, 4) | inferred |
| 373 | 0x5d3880 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x4b2, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x4b2, 4) | inferred |
| 374 | 0x5d3880 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x4b2, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x4b2, 4) | inferred |
| 375 | 0x5d3880 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x4b2, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x4b2, 4) | inferred |
| 376 | 0x5d3880 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x4b2, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x4b2, 4) | inferred |
| 377 | 0x5d3880 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x4b2, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x4b2, 4) | inferred |
| 378 | 0x5d3880 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x4b2, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x4b2, 4) | inferred |
| 379 | 0x5d3880 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4b2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4b2, 4) | inferred |
| 380 | 0x5d3880 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x4b2, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x4b2, 4) | inferred |
| 381 | 0x5d3880 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x4b2, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x4b2, 4) | inferred |
| 382 | 0x5d3884 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 383 | 0x5d3884 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (unique, 0x100003af, 8), (unique, 0x100003af, 8), (unique, 0x100003af, 8), (unique, 0x100003af, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (un... | inferred |
| 384 | 0x5d3884 | (stack, 0xffffffffffffff00, 4) = phi((unique, 0x10000743, 4), (unique, 0x10000747, 4), (unique, 0x1000074b, 4), (unique, 0x1000074b, 4), (unique, 0x1000074b, 4), (unique, 0x1000074b, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (unique, 0x10000743, 4), (unique, 0x10000747, 4), (unique, 0x100007... | inferred |
| 385 | 0x5d3884 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (unique, 0x100003d0, 8), (unique, 0x100003d0, 8), (unique, 0x100003d0, 8), (unique, 0x100003d0, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (un... | inferred |
| 386 | 0x5d3884 | (ram, 0xcba8e4, 4) = phi((ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (unique, 0x100003d8, 4), (unique, 0x100003d8, 4), (unique, 0x100003d8, 4), (unique, 0x100003d8, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (unique, 0x100003d8, 4), (u... | inferred |
| 387 | 0x5d3884 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (unique, 0x100003dc, 8), (unique, 0x100003dc, 8), (unique, 0x100003dc, 8), (unique, 0x100003dc, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (unique, 0x100003dc, 8), (u... | inferred |
| 388 | 0x5d3884 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100003e4, 4), (unique, 0x100003e4, 4), (unique, 0x100003e4, 4), (unique, 0x100003e4, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100003e4, 4), (u... | inferred |
| 389 | 0x5d3884 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (unique, 0x100003e8, 4), (unique, 0x100003e8, 4), (unique, 0x100003e8, 4), (unique, 0x100003e8, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (unique, 0x100003e8, 4), (u... | inferred |
| 390 | 0x5d3884 | (ram, 0xdeb1e8, 8) = phi((ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (unique, 0x100003ec, 8), (unique, 0x100003ec, 8), (unique, 0x100003ec, 8), (unique, 0x100003ec, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (unique, 0x100003ec, 8), (u... | inferred |
| 391 | 0x5d3888 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 392 | 0x5d3890 | (stack, 0xffffffffffffff50, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0x0, 4) | inferred |
| 393 | 0x5d3894 | (stack, 0xffffffffffffff48, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff48, 8) | (const, 0x0, 8) | inferred |
| 394 | 0x5d3898 | (stack, 0xffffffffffffff40, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff40, 8) | (const, 0x0, 8) | inferred |
| 395 | 0x5d3898 | (stack, 0xffffffffffffff38, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff38, 8) | (const, 0x0, 8) | inferred |
| 396 | 0x5d389c | (stack, 0xffffffffffffff30, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff30, 8) | (const, 0x0, 8) | inferred |
| 397 | 0x5d389c | (stack, 0xffffffffffffff28, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff28, 8) | (const, 0x0, 8) | inferred |
| 398 | 0x5d38a0 | (stack, 0xffffffffffffff18, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff18, 4) | (const, 0x0, 4) | inferred |
| 399 | 0x5d38a0 | (stack, 0xffffffffffffff1c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff1c, 4) | (const, 0x0, 4) | inferred |
| 400 | 0x5d38a0 | (stack, 0xffffffffffffff20, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff20, 4) | (const, 0x0, 4) | inferred |
| 401 | 0x5d38a0 | (stack, 0xffffffffffffff24, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff24, 4) | (const, 0x0, 4) | inferred |
| 402 | 0x5d38a4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 403 | 0x5d38a4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 404 | 0x5d38a4 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x23d00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x23d00, 4) | inferred |
| 405 | 0x5d38a4 | (unique, 0x10000299, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 406 | 0x5d38a4 | (unique, 0x1000045d, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x0, 8)) | (unique, 0x1000045d, 8) | (unique, 0x10000299, 8), (const, 0x0, 8) | inferred |
| 407 | 0x5d38a4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000045d, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000045d, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 408 | 0x5d38a8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x38, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x38, 8) | exact |
| 409 | 0x5d38ac | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xd20, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xd20, 8) | inferred |
| 410 | 0x5d38b0 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0x1, 4) | inferred |
| 411 | 0x5d38b0 | (register, 0x4048, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4048, 4) | (unique, 0x4a300, 1) | inferred |
| 412 | 0x5d38b4 | (unique, 0x23d00, 4) = (register, 0x40a8, 4) + (unique, 0x24300, 4) | (unique, 0x23d00, 4) | (register, 0x40a8, 4), (unique, 0x24300, 4) | exact |
| 413 | 0x5d38b8 | if ((register, 0x108, 1)) goto (ram, 0x5d38a4, 1) |  | (ram, 0x5d38a4, 1), (register, 0x108, 1) | inferred |
| 414 | 0x5d38c0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x23d00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x23d00, 4) | inferred |
| 415 | 0x5d38c0 | if ((unique, 0x2400, 1)) goto (ram, 0x5d3a90, 1) |  | (ram, 0x5d3a90, 1), (unique, 0x2400, 1) | inferred |
| 416 | 0x5d390c | (register, 0x51c0, 4) = copy((const, 0xbf800000, 4)) | (register, 0x51c0, 4) | (const, 0xbf800000, 4) | inferred |
| 417 | 0x5d3920 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 418 | 0x5d3920 | (register, 0x40a8, 4) = phi((unique, 0x23d00, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x23d00, 4), (register, 0x40a8, 4) | inferred |
| 419 | 0x5d3920 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 420 | 0x5d3920 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 421 | 0x5d3920 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 422 | 0x5d3920 | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 423 | 0x5d3920 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 424 | 0x5d3920 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 425 | 0x5d3920 | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8) | inferred |
| 426 | 0x5d3920 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 427 | 0x5d3920 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8) | inferred |
| 428 | 0x5d3920 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 429 | 0x5d3920 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 430 | 0x5d3920 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 431 | 0x5d3920 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 432 | 0x5d3920 | (ram, 0xcba8e4, 4) = phi((ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | inferred |
| 433 | 0x5d3920 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 434 | 0x5d3920 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 435 | 0x5d3920 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 436 | 0x5d3920 | (ram, 0xdeb1e8, 8) = phi((ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | inferred |
| 437 | 0x5d3924 | (register, 0x4050, 8) = copy((const, 0xffffffff, 8)) | (register, 0x4050, 8) | (const, 0xffffffff, 8) | inferred |
| 438 | 0x5d392c | (unique, 0x1000071b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000071b, 8) | (register, 0x4000, 8) | inferred |
| 439 | 0x5d392c | (unique, 0x1000072b, 4) = copy((register, 0x51c0, 4)) | (unique, 0x1000072b, 4) | (register, 0x51c0, 4) | inferred |
| 440 | 0x5d3930 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 441 | 0x5d3930 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 442 | 0x5d3930 | (register, 0x4048, 8) = phi((unique, 0x1000071b, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x1000071b, 8), (unique, 0x23700, 8) | inferred |
| 443 | 0x5d3930 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 444 | 0x5d3930 | (register, 0x5000, 4) = phi((unique, 0x1000072b, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x1000072b, 4), (register, 0x5000, 4) | inferred |
| 445 | 0x5d3930 | (unique, 0x100002c9, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x100002c9, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 446 | 0x5d3930 | (unique, 0x1000046d, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x0, 8)) | (unique, 0x1000046d, 8) | (unique, 0x100002c9, 8), (const, 0x0, 8) | inferred |
| 447 | 0x5d3930 | (unique, 0x100007dc, 8) = (unique, 0x100007d4, 8) + (register, 0x4040, 8) | (unique, 0x100007dc, 8) | (unique, 0x100007d4, 8), (register, 0x4040, 8) | exact |
| 448 | 0x5d3930 | (unique, 0x100007d4, 8) = cast((unique, 0x1000046d, 8)) | (unique, 0x100007d4, 8) | (unique, 0x1000046d, 8) | inferred |
| 449 | 0x5d3930 | (unique, 0xe300, 8) = cast((unique, 0x100007dc, 8)) | (unique, 0xe300, 8) | (unique, 0x100007dc, 8) | inferred |
| 450 | 0x5d3934 | (unique, 0x31300, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 451 | 0x5d3934 | if ((unique, 0x31300, 1)) goto (ram, 0x5d3954, 1) |  | (ram, 0x5d3954, 1), (unique, 0x31300, 1) | inferred |
| 452 | 0x5d3934 | (unique, 0x1000072f, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000072f, 4) | (register, 0x5000, 4) | inferred |
| 453 | 0x5d3938 | (unique, 0x100005d7, 56) = *((const, 0x1b1, 4)) | (unique, 0x100005d7, 56) | (const, 0x1b1, 4), (unique, 0x100002d9, 8) | exact |
| 454 | 0x5d3938 | (unique, 0x100002d9, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 455 | 0x5d393c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000081c, 1), (const, 0x0, 56)) | (unique, 0x30c00, 1) | (unique, 0x1000081c, 1), (const, 0x0, 56) | inferred |
| 456 | 0x5d393c | if ((unique, 0x30c00, 1)) goto (ram, 0x5d3954, 1) |  | (ram, 0x5d3954, 1), (unique, 0x30c00, 1) | inferred |
| 457 | 0x5d393c | (unique, 0x1000018e, 1) = int_and((unique, 0x100007e4, 56), (const, 0x1, 56)) | (unique, 0x1000018e, 1) | (unique, 0x100007e4, 56), (const, 0x1, 56) | inferred |
| 458 | 0x5d393c | (unique, 0x10000733, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000733, 4) | (register, 0x5000, 4) | inferred |
| 459 | 0x5d393c | (unique, 0x100007e4, 56) = cast((unique, 0x100005d7, 56)) | (unique, 0x100007e4, 56) | (unique, 0x100005d7, 56) | inferred |
| 460 | 0x5d393c | (unique, 0x1000081c, 1) = cast((unique, 0x1000018e, 1)) | (unique, 0x1000081c, 1) | (unique, 0x1000018e, 1) | inferred |
| 461 | 0x5d3940 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 462 | 0x5d3940 | (unique, 0x100002e1, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 463 | 0x5d3940 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e1, 8), (const, 0x24, 8) | inferred |
| 464 | 0x5d3948 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 465 | 0x5d3948 | if ((unique, 0x2b00, 1)) goto (ram, 0x5d3954, 1) |  | (ram, 0x5d3954, 1), (unique, 0x2b00, 1) | inferred |
| 466 | 0x5d3948 | (unique, 0x10000737, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000737, 4) | (register, 0x5000, 4) | inferred |
| 467 | 0x5d394c | (register, 0x4050, 8) = int_and((register, 0x4040, 8), (const, 0xffffffff, 8)) | (register, 0x4050, 8) | (register, 0x4040, 8), (const, 0xffffffff, 8) | inferred |
| 468 | 0x5d3950 | (unique, 0x1000073b, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000073b, 4) | (register, 0x5020, 4) | inferred |
| 469 | 0x5d3954 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 470 | 0x5d3954 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)... | inferred |
| 471 | 0x5d3954 | (register, 0x5000, 4) = phi((unique, 0x1000072f, 4), (unique, 0x10000733, 4), (unique, 0x10000737, 4), (unique, 0x1000073b, 4)) | (register, 0x5000, 4) | (unique, 0x1000072f, 4), (unique, 0x10000733, 4), (unique, 0x100007... | inferred |
| 472 | 0x5d3958 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x3c, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x3c, 8) | inferred |
| 473 | 0x5d395c | (unique, 0x100002f1, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 474 | 0x5d395c | (unique, 0x1000081d, 8) = ptradd((unique, 0x100002f1, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x1000081d, 8) | (unique, 0x100002f1, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 475 | 0x5d395c | (unique, 0x23700, 8) = cast((unique, 0x1000081d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000081d, 8) | inferred |
| 476 | 0x5d3960 | if ((register, 0x108, 1)) goto (ram, 0x5d3930, 1) |  | (ram, 0x5d3930, 1), (register, 0x108, 1) | inferred |
| 477 | 0x5d3964 | (register, 0x40d0, 8) = int_sext((register, 0x4050, 4)) | (register, 0x40d0, 8) | (register, 0x4050, 4) | inferred |
| 478 | 0x5d3964 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 479 | 0x5d3968 | (unique, 0x6db00, 8) = int_sext((register, 0x4050, 4)) | (unique, 0x6db00, 8) | (register, 0x4050, 4) | inferred |
| 480 | 0x5d396c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 481 | 0x5d3970 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 482 | 0x5d3974 | (unique, 0x10000309, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000309, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 483 | 0x5d3974 | (unique, 0x1000048d, 8) = ptradd((unique, 0x10000309, 8), (unique, 0x6db00, 8), (const, 0x38, 8)) | (unique, 0x1000048d, 8) | (unique, 0x10000309, 8), (unique, 0x6db00, 8), (const, 0x38, 8) | inferred |
| 484 | 0x5d3978 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 485 | 0x5d397c | (unique, 0x10000723, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000723, 8) | (register, 0x4000, 8) | inferred |
| 486 | 0x5d3980 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 487 | 0x5d3980 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 488 | 0x5d3980 | (register, 0x4058, 8) = phi((unique, 0x10000723, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x10000723, 8), (unique, 0x23700, 8) | inferred |
| 489 | 0x5d3980 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 490 | 0x5d3980 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 491 | 0x5d3980 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 492 | 0x5d3980 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 493 | 0x5d3980 | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 494 | 0x5d3980 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 495 | 0x5d3980 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 496 | 0x5d3980 | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8) | inferred |
| 497 | 0x5d3980 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 498 | 0x5d3980 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8) | inferred |
| 499 | 0x5d3980 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -288 | local_120 | undefined1 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -268 | local_10c | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined8 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined8 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined1 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined1[16] | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined1[16] | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined1[16] | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 45 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x5d361c\n0x5d365c"]
    BB1["Block 1\n0x5d3660\n0x5d3668"]
    BB2["Block 2\n0x5d366c\n0x5d366c"]
    BB3["Block 3\n0x5d3670\n0x5d3678"]
    BB4["Block 4\n0x5d367c\n0x5d3680"]
    BB5["Block 5\n0x5d3684\n0x5d36b8"]
    BB6["Block 6\n0x5d36bc\n0x5d3738"]
    BB7["Block 7\n0x5d3738\n0x5d3738"]
    BB8["Block 8\n0x5d3738\n0x5d3780"]
    BB9["Block 9\n0x5d3780\n0x5d3780"]
    BB10["Block 10\n0x5d3780\n0x5d37a8"]
    BB11["Block 11\n0x5d3838\n0x5d3854"]
    BB12["Block 12\n0x5d37ac\n0x5d37b8"]
    BB13["Block 13\n0x5d3854\n0x5d3854"]
    BB14["Block 14\n0x5d37bc\n0x5d37c0"]
    BB15["Block 15\n0x5d37c4\n0x5d37c8"]
    BB16["Block 16\n0x5d37cc\n0x5d37d4"]
    BB17["Block 17\n0x5d37d8\n0x5d37fc"]
    BB18["Block 18\n0x5d3800\n0x5d3804"]
    BB19["Block 19\n0x5d385c\n0x5d387c"]
    BB20["Block 20\n0x5d3880\n0x5d3880"]
    BB21["Block 21\n0x5d3808\n0x5d3834"]
    BB22["Block 22\n0x5d3884\n0x5d38a0"]
    BB23["Block 23\n0x5d38a4\n0x5d38b8"]
    BB24["Block 24\n0x5d38bc\n0x5d38c0"]
    BB25["Block 25\n0x5d38c4\n0x5d391c"]
    BB26["Block 26\n0x5d3920\n0x5d392c"]
    BB27["Block 27\n0x5d3930\n0x5d3934"]
    BB28["Block 28\n0x5d3938\n0x5d393c"]
    BB29["Block 29\n0x5d3940\n0x5d3948"]
    BB30["Block 30\n0x5d394c\n0x5d3950"]
    BB31["Block 31\n0x5d3954\n0x5d3960"]
    BB32["Block 32\n0x5d3964\n0x5d397c"]
    BB33["Block 33\n0x5d3980\n0x5d3984"]
    BB34["Block 34\n0x5d3988\n0x5d398c"]
    BB35["Block 35\n0x5d3990\n0x5d39ac"]
    BB36["Block 36\n0x5d39b0\n0x5d39c4"]
    BB37["Block 37\n0x5d39c8\n0x5d39d4"]
    BB38["Block 38\n0x5d39d8\n0x5d39d8"]
    BB39["Block 39\n0x5d39dc\n0x5d39e4"]
    BB40["Block 40\n0x5d39e8\n0x5d3a84"]
    BB41["Block 41\n0x5d3a88\n0x5d3a8c"]
    BB42["Block 42\n0x5d3a90\n0x5d3a9c"]
    BB43["Block 43\n0x5d3ad0\n0x5d3ad0"]
    BB44["Block 44\n0x5d3aa0\n0x5d3acc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB22
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB22
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB42
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB27
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB33
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB26
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d361c | 0x5d365c | 0 | 1 |
| 1 | 0x5d3660 | 0x5d3668 | 2 | 2 |
| 2 | 0x5d366c | 0x5d366c | 1 | 1 |
| 3 | 0x5d3670 | 0x5d3678 | 2 | 2 |
| 4 | 0x5d367c | 0x5d3680 | 1 | 2 |
| 5 | 0x5d3684 | 0x5d36b8 | 1 | 2 |
| 6 | 0x5d36bc | 0x5d3738 | 1 | 2 |
| 7 | 0x5d3738 | 0x5d3738 | 1 | 1 |
| 8 | 0x5d3738 | 0x5d3780 | 2 | 2 |
| 9 | 0x5d3780 | 0x5d3780 | 1 | 1 |
| 10 | 0x5d3780 | 0x5d37a8 | 2 | 2 |
| 11 | 0x5d3838 | 0x5d3854 | 1 | 1 |
| 12 | 0x5d37ac | 0x5d37b8 | 1 | 1 |
| 13 | 0x5d3854 | 0x5d3854 | 2 | 2 |
| 14 | 0x5d37bc | 0x5d37c0 | 1 | 2 |
| 15 | 0x5d37c4 | 0x5d37c8 | 1 | 2 |
| 16 | 0x5d37cc | 0x5d37d4 | 1 | 2 |
| 17 | 0x5d37d8 | 0x5d37fc | 1 | 2 |
| 18 | 0x5d3800 | 0x5d3804 | 1 | 2 |
| 19 | 0x5d385c | 0x5d387c | 2 | 2 |
| 20 | 0x5d3880 | 0x5d3880 | 1 | 1 |
| 21 | 0x5d3808 | 0x5d3834 | 1 | 1 |
| 22 | 0x5d3884 | 0x5d38a0 | 9 | 1 |
| 23 | 0x5d38a4 | 0x5d38b8 | 2 | 2 |
| 24 | 0x5d38bc | 0x5d38c0 | 1 | 2 |
| 25 | 0x5d38c4 | 0x5d391c | 1 | 1 |
| 26 | 0x5d3920 | 0x5d392c | 2 | 1 |
| 27 | 0x5d3930 | 0x5d3934 | 2 | 2 |
| 28 | 0x5d3938 | 0x5d393c | 1 | 2 |
| 29 | 0x5d3940 | 0x5d3948 | 1 | 2 |
| 30 | 0x5d394c | 0x5d3950 | 1 | 1 |
| 31 | 0x5d3954 | 0x5d3960 | 4 | 2 |
| 32 | 0x5d3964 | 0x5d397c | 1 | 1 |
| 33 | 0x5d3980 | 0x5d3984 | 2 | 2 |
| 34 | 0x5d3988 | 0x5d398c | 1 | 2 |
| 35 | 0x5d3990 | 0x5d39ac | 1 | 2 |
| 36 | 0x5d39b0 | 0x5d39c4 | 1 | 1 |
| 37 | 0x5d39c8 | 0x5d39d4 | 4 | 2 |
| 38 | 0x5d39d8 | 0x5d39d8 | 1 | 2 |
| 39 | 0x5d39dc | 0x5d39e4 | 1 | 2 |
| 40 | 0x5d39e8 | 0x5d3a84 | 1 | 1 |
| 41 | 0x5d3a88 | 0x5d3a8c | 3 | 2 |
| 42 | 0x5d3a90 | 0x5d3a9c | 2 | 2 |
| 43 | 0x5d3ad0 | 0x5d3ad0 | 1 | 0 |
| 44 | 0x5d3aa0 | 0x5d3acc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 41 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x5d361c\n0x5d365f"]
    BB1["Block 1\n0x5d3660\n0x5d366b"]
    BB2["Block 2\n0x5d366c\n0x5d366f"]
    BB3["Block 3\n0x5d3670\n0x5d367b"]
    BB4["Block 4\n0x5d367c\n0x5d3683"]
    BB5["Block 5\n0x5d3684\n0x5d36bb"]
    BB6["Block 6\n0x5d36bc\n0x5d37ab"]
    BB7["Block 7\n0x5d37ac\n0x5d37bb"]
    BB8["Block 8\n0x5d37bc\n0x5d37c3"]
    BB9["Block 9\n0x5d37c4\n0x5d37cb"]
    BB10["Block 10\n0x5d37cc\n0x5d37d7"]
    BB11["Block 11\n0x5d37d8\n0x5d37ff"]
    BB12["Block 12\n0x5d3800\n0x5d3807"]
    BB13["Block 13\n0x5d3808\n0x5d3837"]
    BB14["Block 14\n0x5d3838\n0x5d3857"]
    BB15["Block 15\n0x5d3858\n0x5d385b"]
    BB16["Block 16\n0x5d385c\n0x5d387f"]
    BB17["Block 17\n0x5d3880\n0x5d3883"]
    BB18["Block 18\n0x5d3884\n0x5d38a3"]
    BB19["Block 19\n0x5d38a4\n0x5d38bb"]
    BB20["Block 20\n0x5d38bc\n0x5d38c3"]
    BB21["Block 21\n0x5d38c4\n0x5d391f"]
    BB22["Block 22\n0x5d3920\n0x5d392f"]
    BB23["Block 23\n0x5d3930\n0x5d3937"]
    BB24["Block 24\n0x5d3938\n0x5d393f"]
    BB25["Block 25\n0x5d3940\n0x5d394b"]
    BB26["Block 26\n0x5d394c\n0x5d3953"]
    BB27["Block 27\n0x5d3954\n0x5d3963"]
    BB28["Block 28\n0x5d3964\n0x5d397f"]
    BB29["Block 29\n0x5d3980\n0x5d3987"]
    BB30["Block 30\n0x5d3988\n0x5d398f"]
    BB31["Block 31\n0x5d3990\n0x5d39af"]
    BB32["Block 32\n0x5d39b0\n0x5d39c7"]
    BB33["Block 33\n0x5d39c8\n0x5d39d7"]
    BB34["Block 34\n0x5d39d8\n0x5d39db"]
    BB35["Block 35\n0x5d39dc\n0x5d39e7"]
    BB36["Block 36\n0x5d39e8\n0x5d3a87"]
    BB37["Block 37\n0x5d3a88\n0x5d3a8f"]
    BB38["Block 38\n0x5d3a90\n0x5d3a9f"]
    BB39["Block 39\n0x5d3aa0\n0x5d3acf"]
    BB40["Block 40\n0x5d3ad0\n0x5d3ad3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB18
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB18
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB18
    BB14 -->|"CONDITIONAL JUMP"| BB8
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB38
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB23
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB29
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB22
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d361c | 0x5d365f | 17 |
| 1 | 0x5d3660 | 0x5d366b | 3 |
| 2 | 0x5d366c | 0x5d366f | 1 |
| 3 | 0x5d3670 | 0x5d367b | 3 |
| 4 | 0x5d367c | 0x5d3683 | 2 |
| 5 | 0x5d3684 | 0x5d36bb | 14 |
| 6 | 0x5d36bc | 0x5d37ab | 60 |
| 7 | 0x5d37ac | 0x5d37bb | 4 |
| 8 | 0x5d37bc | 0x5d37c3 | 2 |
| 9 | 0x5d37c4 | 0x5d37cb | 2 |
| 10 | 0x5d37cc | 0x5d37d7 | 3 |
| 11 | 0x5d37d8 | 0x5d37ff | 10 |
| 12 | 0x5d3800 | 0x5d3807 | 2 |
| 13 | 0x5d3808 | 0x5d3837 | 12 |
| 14 | 0x5d3838 | 0x5d3857 | 8 |
| 15 | 0x5d3858 | 0x5d385b | 1 |
| 16 | 0x5d385c | 0x5d387f | 9 |
| 17 | 0x5d3880 | 0x5d3883 | 1 |
| 18 | 0x5d3884 | 0x5d38a3 | 8 |
| 19 | 0x5d38a4 | 0x5d38bb | 6 |
| 20 | 0x5d38bc | 0x5d38c3 | 2 |
| 21 | 0x5d38c4 | 0x5d391f | 23 |
| 22 | 0x5d3920 | 0x5d392f | 4 |
| 23 | 0x5d3930 | 0x5d3937 | 2 |
| 24 | 0x5d3938 | 0x5d393f | 2 |
| 25 | 0x5d3940 | 0x5d394b | 3 |
| 26 | 0x5d394c | 0x5d3953 | 2 |
| 27 | 0x5d3954 | 0x5d3963 | 4 |
| 28 | 0x5d3964 | 0x5d397f | 7 |
| 29 | 0x5d3980 | 0x5d3987 | 2 |
| 30 | 0x5d3988 | 0x5d398f | 2 |
| 31 | 0x5d3990 | 0x5d39af | 8 |
| 32 | 0x5d39b0 | 0x5d39c7 | 6 |
| 33 | 0x5d39c8 | 0x5d39d7 | 4 |
| 34 | 0x5d39d8 | 0x5d39db | 1 |
| 35 | 0x5d39dc | 0x5d39e7 | 3 |
| 36 | 0x5d39e8 | 0x5d3a87 | 40 |
| 37 | 0x5d3a88 | 0x5d3a8f | 2 |
| 38 | 0x5d3a90 | 0x5d3a9f | 4 |
| 39 | 0x5d3aa0 | 0x5d3acf | 12 |
| 40 | 0x5d3ad0 | 0x5d3ad3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 18 | 21 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 27 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 33 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 38 | 41 |
| 24 | 42 |
| 42 | 43 |
| 42 | 44 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CFireManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x5d3ad4, 8) |
| call_arg | callee: (ram, 0x330c50, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31eda0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x5d45b0, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| call_arg | callee: (ram, 0x3263d0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31eea0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    None_callee[""]
    Update -->|"call"| None_callee
    ProcessFire_callee["ProcessFire"]
    Update -->|"call"| ProcessFire_callee
    LaRiotsActiveHere_callee["LaRiotsActiveHere"]
    Update -->|"call"| LaRiotsActiveHere_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    sinf_callee["sinf"]
    Update -->|"call"| sinf_callee
    cosf_callee["cosf"]
    Update -->|"call"| cosf_callee
    FindGroundZFor3DCoord_callee["FindGroundZFor3DCoord"]
    Update -->|"call"| FindGroundZFor3DCoord_callee
    Normalise_callee["Normalise"]
    Update -->|"call"| Normalise_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    StartFire_callee["StartFire"]
    Update -->|"call"| StartFire_callee
    sinf_callee["sinf"]
    Update -->|"call"| sinf_callee
    cosf_callee["cosf"]
    Update -->|"call"| cosf_callee
    CreateFxSystem_callee["CreateFxSystem"]
    Update -->|"call"| CreateFxSystem_callee
    PlayAndKill_callee["PlayAndKill"]
    Update -->|"call"| PlayAndKill_callee
    None_callee[""]
    Update -->|"call"| None_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    StoreStaticShadow_callee["StoreStaticShadow"]
    Update -->|"call"| StoreStaticShadow_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    Update -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CFireManager` | `0x31b220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x5d364c` | No | No |  |
| `ProcessFire` | `CFire` | `0x5d3ad4` | `0x5d366c` | No | No |  |
| `LaRiotsActiveHere` | `CGameLogic` | `0x330c50` | `0x5d367c` | No | Yes | LaRiotsActiveHere |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5d36bc` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5d36e0` | No | Yes | rand |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5d3700` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5d370c` | No | Yes | cosf |
| `FindGroundZFor3DCoord` | `CWorld` | `0x31eda0` | `0x5d3764` | No | Yes | FindGroundZFor3DCoord |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5d37a0` | No | Yes | Normalise |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5d3800` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5d3810` | No | Yes | rand |
| `StartFire` | `CFireManager` | `0x5d45b0` | `0x5d3830` | No | No |  |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5d3840` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5d384c` | No | Yes | cosf |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x5d3878` | No | Yes | CreateFxSystem |
| `PlayAndKill` | `FxSystem_c` | `0x3263d0` | `0x5d3880` | No | Yes | PlayAndKill |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5d39fc` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5d3a00` | No | Yes | rand |
| `StoreStaticShadow` | `CShadows` | `0x31eea0` | `0x5d3a84` | No | Yes | StoreStaticShadow |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x5d3ad0` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e9c0` | — | — | DATA | No | Yes |
| `0x31b22c` | CFireManager::Update | CFireManager | COMPUTED_CALL | Yes | Yes |
| `0x878600` | — | — | INDIRECTION | No | Yes |
| `0x8cf8c0` | — | — | DATA | No | Yes |

## Class Context: `CFireManager`

```mermaid
classDiagram
    class CFireManager {
        CFire[60] m_Fires
        Int32 m_nMaxGenerationsAllowed
        ClearAllScriptFireFlags()
        IsScriptFireExtinguished()
        GetScriptFireCoords()
        Update()
        ExtinguishPoint()
    }
    note "No inheritance relations found"
```

