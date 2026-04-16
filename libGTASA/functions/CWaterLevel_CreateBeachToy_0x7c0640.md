# Function: `CreateBeachToy`

> **Qualified Name:** `CWaterLevel::CreateBeachToy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c0640` |
| **Signature** | `CObject * CreateBeachToy(CVector * pos, eBeachToy beachToy)` |
| **Return Type** | `CObject *` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 141 |
| **Body Range** | `0x7c0640` .. `0x7c0873` |

## Function Metadata

**Comment:**

WaterLevel.cpp:6156
DWARF DIE: 11eaf3f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c0640
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: CObject * CreateBeachToy(CVector * pos, eBeachToy beachToy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: operator_new @ 0x31d390 | CObject
 * CALLEE: CObject @ 0x3249c0 | CObject
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * TYPE: eBeachToy | eBeachToy
 * TYPE: _func_int * * | _func_int
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVector * | CVector
 * TYPE: UInt16 * | UInt16
 * TYPE: RwObject * | RwObject
 * TYPE: uint | uint
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: int | int
 * TYPE: CObject * | CObject
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WaterLevel.cpp:6156
   DWARF DIE: 11eaf3f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CObject * CWaterLevel::CreateBeachToy(CVector *pos,eBeachToy beachToy)

{
  RwMatrix *pMatrix;
  RwReal RVar1;
  RwReal RVar2;
  RwReal RVar3;
  int iVar4;
  CObject *this;
  UInt16 *pUVar5;
  RwObject *pRVar6;
  _func_int **pp_Var7;
  CMatrix *pCVar8;
  uint uVar9;
  uint uVar10;
  
                    /* Unresolved local var: bool bObjectStatic@[???]
                       Unresolved local var: CObject * pComponent@[???]
                       Unresolved local var: UInt16 ModelIndex@[???] */
  if (0x95 < CObject::nNoTempObjects) {
    return (CObject *)0x0;
  }
  if (beachToy == BEACHTOY_LOUNGE_ANY) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 l@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    uVar10 = rand();
    switch(uVar10 & 7) {
    case 1:
    case 7:
      goto switchD_007c0710_caseD_2;
    default:
      goto switchD_007c0710_caseD_3;
    case 3:
    case 5:
      goto switchD_007c0710_caseD_4;
    }
  }
  uVar10 = (uint)MI_BEACHBALL;
  if (beachToy == BEACHTOY_BEACHTOWEL_ANY) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 b@[???] */
    iVar4 = rand();
    if ((~(iVar4 + 3U) & 7) == 0) {
      beachToy = BEACHTOY_BEACHTOWEL01;
    }
    else {
      beachToy = *(eBeachToy *)(&DAT_00862df0 + (ulong)(iVar4 + 3U & 7) * 4);
    }
    if (0x90 < CObject::nNoTempObjects) {
      return (CObject *)0x0;
    }
  }
  uVar9 = 0;
  switch(beachToy) {
  case BEACHTOY_BEACHBALL:
    uVar10 = (uint)MI_BEACHBALL;
    uVar9 = 0;
    goto switchD_007c0710_caseD_5;
  case BEACHTOY_LOUNGE_WOOD_UP:
    goto switchD_007c0710_caseD_2;
  case BEACHTOY_LOUNGE_TOWEL_UP:
switchD_007c0710_caseD_3:
    pUVar5 = &MI_LOUNGE_TOWEL_UP;
    goto LAB_007c0740;
  case BEACHTOY_LOUNGE_WOOD_DN:
switchD_007c0710_caseD_4:
    pUVar5 = &MI_LOUNGE_WOOD_DN;
LAB_007c0740:
    uVar10 = (uint)*pUVar5;
    uVar9 = 0;
  default:
    goto switchD_007c0710_caseD_5;
  case BEACHTOY_LOTION:
    pUVar5 = &MI_LOTION;
    break;
  case BEACHTOY_BEACHTOWEL01:
    pUVar5 = &MI_BEACHTOWEL01;
    break;
  case BEACHTOY_BEACHTOWEL02:
    pUVar5 = &MI_BEACHTOWEL02;
    break;
  case BEACHTOY_BEACHTOWEL03:
    pUVar5 = &MI_BEACHTOWEL03;
    break;
  case BEACHTOY_BEACHTOWEL04:
    pUVar5 = &MI_BEACHTOWEL04;
  }
  uVar10 = (uint)*pUVar5;
  uVar9 = 1;
switchD_007c0710_caseD_5:
  this = CObject::operator_new(0x1f8);
  CObject::CObject(this,uVar10,true);
  if (this != (CObject *)0x0) {
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec) */
    RVar1 = (pos->super_RwV3d).x;
    RVar2 = (pos->super_RwV3d).y;
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
    pCVar8 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    RVar3 = (pos->super_RwV3d).z;
    if (pCVar8 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
      (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.x =
           RVar1;
      (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y =
           RVar2;
      (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.z =
           RVar3;
      pRVar6 = (this->super_CPhysical).super_CEntity.m_pRwObject;
    }
    else {
      pCVar8->tx = RVar1;
      ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = RVar2;
      ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = RVar3;
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
      pRVar6 = (this->super_CPhysical).super_CEntity.m_pRwObject;
    }
    if (pRVar6 != (RwObject *)0x0) {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
      pCVar8 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pMatrix = (RwMatrix *)((long)pRVar6->parent + 0x20);
      if (pCVar8 == (CMatrix *)0x0) {
        CSimpleTransform::UpdateRwMatrix
                  (&(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,pMatrix);
      }
      else {
        CMatrix::UpdateRwMatrix(pCVar8,pMatrix);
      }
    }
    pp_Var7 = (this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable;
    *(undefined8 *)&(this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0;
    (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y = 0.0;
    (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z = 0.0;
    (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = 0.0;
    (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = 0.0;
    this->ObjectCreatedBy = '\x03';
    (*pp_Var7[5])(this,(ulong)uVar9);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    CObject::nNoTempObjects = CObject::nNoTempObjects + 1;
    this->m_nEndOfLifeTime = CTimer::m_snTimeInMilliseconds + 43200000;
    CWorld::Add((CEntity *)this);
  }
  return this;
switchD_007c0710_caseD_2:
  pUVar5 = &MI_LOUNGE_WOOD_UP;
  goto LAB_007c0740;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c0668` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x95, 2), (ram, 0xd32714, 2)` | Unsigned integer less-than (<) |
| 1 | `0x7c0668` | **CBRANCH** | `` | `(ram, 0x7c0674, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7c0674` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 3 | `0x7c0678` | **CBRANCH** | `` | `(ram, 0x7c06b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7c0684` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| 5 | `0x7c0688` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(ram, 0x986272, 2)` | Zero-extend integer to a larger bit-width |
| 6 | `0x7c068c` | **CBRANCH** | `` | `(ram, 0x7c06f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7c0690` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 8 | `0x7c0690` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7c0690` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7c0690` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7c0694` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer addition |
| 12 | `0x7c0698` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x22f00, 4)` | Bitwise NOT (one's complement) |
| 13 | `0x7c069c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x7, 4)` | Bitwise AND |
| 14 | `0x7c06a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x7c06a0` | **CBRANCH** | `` | `(ram, 0x7c06e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7c06a8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 17 | `0x7c06b0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x7c06b0` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 19 | `0x7c06b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000068, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x7c06b0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b2, 8)` | Load value from memory address |
| 21 | `0x7c06b0` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(const, 0x0, 8), (const, 0x862df0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7c06b0` | **CAST** | `(unique, 0x100004b2, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 23 | `0x7c06b4` | **BRANCH** | `` | `(ram, 0x7c06e4, 1)` | Unconditional jump to target address |
| 24 | `0x7c06b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 25 | `0x7c06b8` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7c06b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7c06b8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7c06bc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Bitwise AND |
| 29 | `0x7c06dc` | **BRANCHIND** | `` | `(unique, 0x24300, 4)` | Indirect (computed) branch; target from register/memory |
| 30 | `0x7c06e0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 31 | `0x7c06e4` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x49a00, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7c06e8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x90, 2), (ram, 0xd32714, 2)` | Unsigned integer less-than (<) |
| 33 | `0x7c06ec` | **CBRANCH** | `` | `(ram, 0x7c066c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7c06f0` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7c06f0` | **MULTIEQUAL** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (ram, 0x986272, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7c06f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7c06f0` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7c06f8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x7c0710` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 40 | `0x7c0714` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(ram, 0x986272, 2)` | Zero-extend integer to a larger bit-width |
| 41 | `0x7c0718` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x7c071c` | **BRANCH** | `` | `(ram, 0x7c078c, 1)` | Unconditional jump to target address |
| 43 | `0x7c0720` | **MULTIEQUAL** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (ram, 0x986272, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7c0720` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x7c0720` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x7c0724` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x986294, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7c0728` | **BRANCH** | `` | `(ram, 0x7c0740, 1)` | Unconditional jump to target address |
| 48 | `0x7c072c` | **MULTIEQUAL** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (ram, 0x986272, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7c072c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x7c072c` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x7c0730` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x986298, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7c0734` | **BRANCH** | `` | `(ram, 0x7c0740, 1)` | Unconditional jump to target address |
| 53 | `0x7c0738` | **MULTIEQUAL** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (ram, 0x986272, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x7c0738` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x7c0738` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x7c073c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x986296, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7c0740` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 58 | `0x7c0740` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 59 | `0x7c0740` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x7c0740` | **MULTIEQUAL** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x7c0740` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x7c0740` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x7c0744` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 64 | `0x7c0748` | **BRANCH** | `` | `(ram, 0x7c078c, 1)` | Unconditional jump to target address |
| 65 | `0x7c0750` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x98629a, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7c0754` | **BRANCH** | `` | `(ram, 0x7c0784, 1)` | Unconditional jump to target address |
| 67 | `0x7c075c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x98629c, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7c0760` | **BRANCH** | `` | `(ram, 0x7c0784, 1)` | Unconditional jump to target address |
| 69 | `0x7c0768` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x98629e, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7c076c` | **BRANCH** | `` | `(ram, 0x7c0784, 1)` | Unconditional jump to target address |
| 71 | `0x7c0774` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9862a0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7c0778` | **BRANCH** | `` | `(ram, 0x7c0784, 1)` | Unconditional jump to target address |
| 73 | `0x7c0780` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9862a2, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7c0784` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 75 | `0x7c0784` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 76 | `0x7c0784` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x7c0788` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 78 | `0x7c078c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7c078c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x7c078c` | **MULTIEQUAL** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x7c078c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x7c078c` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x7c0790` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d390, 8), (const, 0x1f8, 8)` | Direct function call |
| 84 | `0x7c0790` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7c0790` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7c0790` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7c07a0` | **CALL** | `` | `(ram, 0x3249c0, 8), (register, 0x4000, 8), (register, 0x40a8, 4), (co...` | Direct function call |
| 88 | `0x7c07a0` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7c07a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7c07a0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7c07a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x7c07a4` | **CBRANCH** | `` | `(ram, 0x7c085c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 93 | `0x7c07a8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f9, 8)` | Load value from memory address |
| 94 | `0x7c07a8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 95 | `0x7c07a8` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7c07a8` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7c07a8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000078, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7c07a8` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7c07ac` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x7c07ac` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7c07ac` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7c07ac` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7c07ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7c07b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x7c07b0` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7c07b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7c07b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 108 | `0x7c07b4` | **CBRANCH** | `` | `(ram, 0x7c07d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 109 | `0x7c07b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 110 | `0x7c07b8` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7c07b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7c07b8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7c07b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7c07bc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x7c07bc` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7c07bc` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7c07bc` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7c07bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000108, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7c07c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 120 | `0x7c07c0` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7c07c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7c07c0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7c07c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7c07c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x7c07c4` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7c07c4` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7c07c4` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7c07c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000148, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7c07c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 130 | `0x7c07c8` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7c07c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7c07c8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7c07c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7c07cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x7c07cc` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7c07cc` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7c07cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000178, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7c07d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000412, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 139 | `0x7c07d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 140 | `0x7c07d8` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7c07d8` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7c07d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7c07d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7c07d8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7c07d8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7c07d8` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7c07d8` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7c07d8` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7c07d8` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7c07d8` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7c07d8` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7c07d8` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7c07d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7c07d8` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x100001e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7c07d8` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7c07d8` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0x10000210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7c07d8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000220, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7c07d8` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7c07d8` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(unique, 0x10000401, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7c07dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 161 | `0x7c07dc` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7c07dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7c07dc` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7c07dc` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7c07dc` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7c07dc` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x10000248, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7c07dc` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x10000258, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7c07dc` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7c07dc` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x10000278, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7c07dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000288, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7c07e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 172 | `0x7c07e0` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7c07e0` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7c07e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7c07e4` | **INT_NOTEQUAL** | `(unique, 0x100003f0, 1)` | `(unique, 0x100003e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 176 | `0x7c07e4` | **CBRANCH** | `` | `(ram, 0x7c0808, 1), (unique, 0x100003f0, 1)` | Conditional branch based on boolean condition |
| 177 | `0x7c07e4` | **MULTIEQUAL** | `(unique, 0x100003e8, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x7c07e4` | **MULTIEQUAL** | `(unique, 0x100003f1, 2)` | `(ram, 0x986272, 2), (ram, 0x986272, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x7c07e4` | **MULTIEQUAL** | `(unique, 0x100003f3, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x7c07e4` | **MULTIEQUAL** | `(unique, 0x100003f7, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x7c07e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 182 | `0x7c07e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7c07ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 184 | `0x7c07ec` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7c07ec` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0x100002d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7c07ec` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x100002e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7c07ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7c07f0` | **INT_ADD** | `(unique, 0x100004c2, 8)` | `(unique, 0x100004ba, 8), (const, 0x20, 8)` | Integer addition |
| 189 | `0x7c07f0` | **CAST** | `(unique, 0x100004ba, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 190 | `0x7c07f0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100004c2, 8)` | Type cast without changing bit representation |
| 191 | `0x7c07f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 192 | `0x7c07f4` | **CBRANCH** | `` | `(ram, 0x7c0800, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 193 | `0x7c07f8` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 194 | `0x7c07f8` | **INDIRECT** | `(ram, 0x986272, 2)` | `(unique, 0x100003f1, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7c07f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100003f3, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7c07f8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(unique, 0x100003f7, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7c07fc` | **BRANCH** | `` | `(ram, 0x7c0808, 1)` | Unconditional jump to target address |
| 198 | `0x7c0800` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7c0800` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x10000308, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7c0800` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0x10000318, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7c0800` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000328, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7c0804` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 203 | `0x7c0804` | **INDIRECT** | `(ram, 0x986272, 2)` | `(unique, 0x100003f1, 2), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7c0804` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100003f3, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7c0804` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(unique, 0x100003f7, 2), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7c0808` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000422, 8)` | Load value from memory address |
| 207 | `0x7c0808` | **MULTIEQUAL** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (ram, 0x986272, 2), (unique, 0x100003f1, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x7c0808` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100003f3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x7c0808` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2), (unique, 0x100003f7, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x7c0808` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7c0808` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(unique, 0x10000340, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7c0808` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(unique, 0x10000409, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7c0808` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(unique, 0x1000041a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7c0810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ca, 8), (const, 0x0, 8)` | Store value to memory address |
| 215 | `0x7c0810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044a, 8), (const, 0x0, 4)` | Store value to memory address |
| 216 | `0x7c0810` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7c0810` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7c0810` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7c0810` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7c0810` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7c0810` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7c0810` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x7c0810` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0x10000348, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7c0810` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x10000368, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7c0810` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000388, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7c0810` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7c0810` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(unique, 0x10000432, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7c0810` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0x1000043a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7c0810` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(unique, 0x10000442, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7c0810` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7c0810` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(unique, 0x10000452, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7c0810` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(unique, 0x1000045a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7c0810` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x10000462, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7c0810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000046a, 8), (const, 0x0, 4)` | Store value to memory address |
| 235 | `0x7c0810` | **CAST** | `(unique, 0x100004ca, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 236 | `0x7c0814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000048a, 8), (const, 0x0, 4)` | Store value to memory address |
| 237 | `0x7c0814` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7c0814` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7c0814` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7c0814` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x7c0814` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(unique, 0x10000472, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7c0814` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x1000047a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x7c0814` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(unique, 0x10000482, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x7c0814` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7c0814` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0x10000492, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x7c0814` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(unique, 0x1000049a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7c0814` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(unique, 0x100004a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7c0814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004aa, 8), (const, 0x0, 4)` | Store value to memory address |
| 249 | `0x7c0818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1)` | Store value to memory address |
| 250 | `0x7c0818` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7c0818` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7c0818` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7c0818` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x7c081c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 255 | `0x7c081c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x7c0824` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 257 | `0x7c0828` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 258 | `0x7c0828` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7c0828` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7c0828` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7c0840` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd32714, 2), (const, 0x1, 2)` | Integer addition |
| 262 | `0x7c0850` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x2932e00, 4)` | Integer addition |
| 263 | `0x7c0854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 264 | `0x7c0854` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7c0854` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7c0854` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(unique, 0x22f00, 2), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7c0854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b4, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x7c0858` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x100004d2, 8)` | Direct function call |
| 269 | `0x7c0858` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7c0858` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7c0858` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7c0858` | **CAST** | `(unique, 0x100004d2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 273 | `0x7c085c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 274 | `0x7c085c` | **MULTIEQUAL** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (ram, 0x986272, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x7c085c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x7c085c` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x7c085c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 278 | `0x7c085c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 279 | `0x7c0870` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 280 | `0x7c0870` | **COPY** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2)` | Direct copy/assignment of a value |
| 281 | `0x7c0870` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 282 | `0x7c0870` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |
| 283 | `0x7c0870` | **COPY** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2)` | Direct copy/assignment of a value |
| 284 | `0x7c0870` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 285 | `0x7c0870` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |
| 286 | `0x7c0870` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 287 | `0x7c0870` | **COPY** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2)` | Direct copy/assignment of a value |
| 288 | `0x7c0870` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 289 | `0x7c0870` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |
| 290 | `0x7c0870` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_AND | Bitwise AND |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| beachToy | (unique, 0x49a00, 4) | ? | — | 132 | 1074 | 942 |
| beachToy | (register, 0x4008, 4) | ? | — | 188 | 1073 | 885 |
| beachToy | (register, 0x4008, 4) | ? | — | 79 | 1073 | 994 |
| beachToy | (register, 0x4008, 4) | ? | — | 1073 | 1074 | 1 |
| beachToy | (register, 0x4008, 4) | ? | — | 1074 | 1075 | 1 |
| pp_Var7 | (register, 0x4040, 8) | ? | — | 232 | 1458 | 1226 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 295 | 306 | 11 |
| pCVar8 | (register, 0x4058, 8) | ? | — | 210 | 1349 | 1139 |
| pos | (register, 0x4000, 8) | ? | — | 1335 | 1346 | 11 |
| pUVar5 | (register, 0x4040, 8) | ? | — | 387 | 964 | 577 |
| pUVar5 | (register, 0x4040, 8) | ? | — | 385 | 964 | 579 |
| pUVar5 | (register, 0x4040, 8) | ? | — | 392 | 964 | 572 |
| pUVar5 | (register, 0x4040, 8) | ? | — | 396 | 964 | 568 |
| pUVar5 | (register, 0x4040, 8) | ? | — | 400 | 964 | 564 |
| pUVar5 | (register, 0x4040, 8) | ? | — | 404 | 964 | 560 |
| pUVar5 | (register, 0x4040, 8) | ? | — | 378 | 974 | 596 |
| pUVar5 | (register, 0x4040, 8) | ? | — | 376 | 974 | 598 |
| pUVar5 | (register, 0x4040, 8) | ? | — | 408 | 974 | 566 |
| pUVar5 | (register, 0x4040, 8) | ? | — | 412 | 974 | 562 |
| pRVar6 | (unique, 0x100003e8, 8) | ? | — | 327 | 1446 | 1119 |
| pRVar6 | (register, 0x4040, 8) | ? | — | 326 | 1446 | 1120 |
| pRVar6 | (register, 0x4040, 8) | ? | — | 227 | 1446 | 1219 |
| uVar9 | (register, 0x40a0, 4) | ? | — | 253 | 1094 | 841 |
| uVar9 | (register, 0x40a0, 4) | ? | — | 1093 | 1094 | 1 |
| uVar9 | (register, 0x40a0, 4) | ? | — | 1094 | 1097 | 3 |
| uVar9 | (register, 0x40a0, 4) | ? | — | 1094 | 1096 | 2 |
| uVar9 | (register, 0x40a0, 4) | ? | — | 1094 | 1095 | 1 |
| uVar10 | (register, 0x4000, 4) | ? | — | 333 | 334 | 1 |
| uVar10 | (register, 0x40a8, 4) | ? | — | 198 | 1102 | 904 |
| uVar10 | (register, 0x40a8, 4) | ? | — | 100 | 1102 | 1002 |
| uVar10 | (register, 0x40a8, 4) | ? | — | 379 | 1102 | 723 |
| uVar10 | (register, 0x40a8, 4) | ? | — | 388 | 1102 | 714 |
| uVar10 | (register, 0x40a8, 4) | ? | — | 416 | 1102 | 686 |
| pMatrix | (unique, 0x23700, 8) | ? | — | 306 | 1496 | 1190 |
| RVar1 | (unique, 0x47c00, 4) | ? | — | 202 | 320 | 118 |
| iVar4 | (register, 0x4000, 4) | ? | — | 104 | 108 | 4 |
| this | (register, 0x4000, 8) | ? | — | 50 | 1498 | 1448 |
| RVar2 | (unique, 0x48000, 4) | ? | — | 205 | 322 | 117 |
| RVar3 | (unique, 0x48f00, 4) | ? | — | 212 | 324 | 112 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| beachToy | eBeachToy | 5 |
| pos | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar8 | CMatrix * | (register, 0x4000, 8) |
| pos | CVector * | (register, 0x4000, 8) |
| this | CObject * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| beachToy | (register, 0x4008, 4) | 0x7c06f0 | BRANCHIND@0x7c0710 |
| beachToy | (register, 0x4008, 4) | 0x7c06e4 | MULTIEQUAL@0x7c06f0 |
| pUVar5 | (register, 0x4040, 8) | 0x7c0784 | LOAD@0x7c0784 |
| pUVar5 | (register, 0x4040, 8) | 0x7c0740 | LOAD@0x7c0740 |
| pRVar6 | (unique, 0x100003e8, 8) | 0x7c07e4 | INT_NOTEQUAL@0x7c07e4, PTRSUB@0x7c07e8 |
| uVar9 | (register, 0x40a0, 4) | 0x7c078c | INT_ZEXT@0x7c0824 |
| uVar10 | (register, 0x40a8, 4) | 0x7c078c | CALL@0x7c07a0 |

### SSA Def-Use Graph

Nodes: 39 | Edges: 109

## Decompiler AST

Nodes: 615 | Edges: 614

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c0640 | — |
| block_1 | BlockNode | B1 | 0x7c066c | — |
| block_2 | BlockNode | B2 | 0x7c0674 | — |
| block_3 | BlockNode | B3 | 0x7c06b8 | — |
| block_4 | BlockNode | B4 | 0x7c067c | — |
| block_5 | BlockNode | B5 | 0x7c0690 | — |
| block_6 | BlockNode | B6 | 0x7c06e0 | — |
| block_7 | BlockNode | B7 | 0x7c06a4 | — |
| block_8 | BlockNode | B8 | 0x7c06e4 | — |
| block_9 | BlockNode | B9 | 0x7c066c | — |
| block_10 | BlockNode | B10 | 0x7c06f0 | — |
| block_11 | BlockNode | B11 | 0x7c077c | — |
| block_12 | BlockNode | B12 | 0x7c0770 | — |
| block_13 | BlockNode | B13 | 0x7c0764 | — |
| block_14 | BlockNode | B14 | 0x7c0758 | — |
| block_15 | BlockNode | B15 | 0x7c074c | — |
| block_16 | BlockNode | B16 | 0x7c0784 | — |
| block_17 | BlockNode | B17 | 0x7c072c | — |
| block_18 | BlockNode | B18 | 0x7c0738 | — |
| block_19 | BlockNode | B19 | 0x7c0720 | — |
| block_20 | BlockNode | B20 | 0x7c0740 | — |
| block_21 | BlockNode | B21 | 0x7c0714 | — |
| block_22 | BlockNode | B22 | 0x7c078c | — |
| block_23 | BlockNode | B23 | 0x7c07a8 | — |
| block_24 | BlockNode | B24 | 0x7c07d8 | — |
| block_25 | BlockNode | B25 | 0x7c07b8 | — |
| block_26 | BlockNode | B26 | 0x7c07e4 | — |
| block_27 | BlockNode | B27 | 0x7c07e8 | — |
| block_28 | BlockNode | B28 | 0x7c0800 | — |
| block_29 | BlockNode | B29 | 0x7c07f8 | — |
| block_30 | BlockNode | B30 | 0x7c0808 | — |
| block_31 | BlockNode | B31 | 0x7c085c | — |
| stmt_0 | StmtNode | assignment | 0x7c0668 | 0 |
| expr_1 | ExprNode | (unique, 0x2000, 1) (const, 0x95, 2), (ram, 0xd32714, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x7c0668 | 1 |
| expr_3 | ExprNode | None (ram, 0x7c0674, 1), (unique, 0x2000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c0674 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x5, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7c0678 | 3 |
| expr_7 | ExprNode | None (ram, 0x7c06b8, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c0684 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xb, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c0688 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 4) (ram, 0x986272, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x7c068c | 6 |
| expr_13 | ExprNode | None (ram, 0x7c06f0, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | call | 0x7c0690 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c0690 | 8 |
| expr_17 | ExprNode | (ram, 0x986272, 2) (ram, 0x986272, 2), (const, 0x68, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c0690 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x68, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c0690 | 10 |
| expr_21 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x68, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c0694 | 11 |
| expr_23 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c0698 | 12 |
| expr_25 | ExprNode | (unique, 0x56300, 4) (unique, 0x22f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c069c | 13 |
| expr_27 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0x7, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c06a0 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x7c06a0 | 15 |
| expr_31 | ExprNode | None (ram, 0x7c06e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c06a8 | 16 |
| expr_33 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x7, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c06b0 | 17 |
| expr_35 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c06b0 | 18 |
| expr_37 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c06b0 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000068, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_40 | StmtNode | load | 0x7c06b0 | 20 |
| expr_41 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100004b2, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c06b0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000068, 8) (const, 0x0, 8), (const, 0x862df0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c06b0 | 22 |
| expr_45 | ExprNode | (unique, 0x100004b2, 8) (unique, 0xe300, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x7c06b4 | 23 |
| expr_47 | ExprNode | None (ram, 0x7c06e4, 1) | — | — |
| stmt_48 | StmtNode | call | 0x7c06b8 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c06b8 | 25 |
| expr_51 | ExprNode | (ram, 0x986272, 2) (ram, 0x986272, 2), (const, 0x14d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c06b8 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c06b8 | 27 |
| expr_55 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x14d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c06bc | 28 |
| expr_57 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x7, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x7c06dc | 29 |
| expr_59 | ExprNode | None (unique, 0x24300, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c06e0 | 30 |
| expr_61 | ExprNode | (register, 0x4008, 4) (const, 0x7, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c06e4 | 31 |
| expr_63 | ExprNode | (register, 0x4008, 4) (unique, 0x49a00, 4), (register, 0x4008, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c06e8 | 32 |
| expr_65 | ExprNode | (register, 0x105, 1) (const, 0x90, 2), (ram, 0xd32714, 2) | — | — |
| stmt_66 | StmtNode | branch | 0x7c06ec | 33 |
| expr_67 | ExprNode | None (ram, 0x7c066c, 1), (register, 0x105, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7c06f0 | 34 |
| expr_69 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c06f0 | 35 |
| expr_71 | ExprNode | (ram, 0x986272, 2) (ram, 0x986272, 2), (ram, 0x986272, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c06f0 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c06f0 | 37 |
| expr_75 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x7c06f8 | 38 |
| expr_77 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x7c0710 | 39 |
| expr_79 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7c0714 | 40 |
| expr_81 | ExprNode | (register, 0x40a8, 4) (ram, 0x986272, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c0718 | 41 |
| expr_83 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x7c071c | 42 |
| expr_85 | ExprNode | None (ram, 0x7c078c, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c0720 | 43 |
| expr_87 | ExprNode | (ram, 0x986272, 2) (ram, 0x986272, 2), (ram, 0x986272, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x7c0720 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c0720 | 45 |
| expr_91 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c0724 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x986294, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x7c0728 | 47 |
| expr_95 | ExprNode | None (ram, 0x7c0740, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7c072c | 48 |
| expr_97 | ExprNode | (ram, 0x986272, 2) (ram, 0x986272, 2), (ram, 0x986272, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x7c072c | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7c072c | 50 |
| expr_101 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x7c0730 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x986298, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x7c0734 | 52 |
| expr_105 | ExprNode | None (ram, 0x7c0740, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7c0738 | 53 |
| expr_107 | ExprNode | (ram, 0x986272, 2) (ram, 0x986272, 2), (ram, 0x986272, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c0738 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7c0738 | 55 |
| expr_111 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c073c | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x986296, 8) | — | — |
| stmt_114 | StmtNode | load | 0x7c0740 | 57 |
| expr_115 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7c0740 | 58 |
| expr_117 | ExprNode | (register, 0x40a8, 4) (unique, 0x4a500, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x7c0740 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_120 | StmtNode | assignment | 0x7c0740 | 60 |
| expr_121 | ExprNode | (ram, 0x986272, 2) (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x7c0740 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7c0740 | 62 |
| expr_125 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x7c0744 | 63 |
| expr_127 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x7c0748 | 64 |
| expr_129 | ExprNode | None (ram, 0x7c078c, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c0750 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x98629a, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x7c0754 | 66 |
| expr_133 | ExprNode | None (ram, 0x7c0784, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7c075c | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x98629c, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x7c0760 | 68 |
| expr_137 | ExprNode | None (ram, 0x7c0784, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7c0768 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x98629e, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x7c076c | 70 |
| expr_141 | ExprNode | None (ram, 0x7c0784, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x7c0774 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x9862a0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x7c0778 | 72 |
| expr_145 | ExprNode | None (ram, 0x7c0784, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x7c0780 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x9862a2, 8) | — | — |
| stmt_148 | StmtNode | load | 0x7c0784 | 74 |
| expr_149 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7c0784 | 75 |
| expr_151 | ExprNode | (register, 0x40a8, 4) (unique, 0x4a500, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x7c0784 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_154 | StmtNode | assignment | 0x7c0788 | 77 |
| expr_155 | ExprNode | (register, 0x40a0, 4) (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7c078c | 78 |
| expr_157 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4), (register... | — | — |
| stmt_158 | StmtNode | assignment | 0x7c078c | 79 |
| expr_159 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4), (register... | — | — |
| stmt_160 | StmtNode | assignment | 0x7c078c | 80 |
| expr_161 | ExprNode | (ram, 0x986272, 2) (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2)... | — | — |
| stmt_162 | StmtNode | assignment | 0x7c078c | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_164 | StmtNode | assignment | 0x7c078c | 82 |
| expr_165 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2)... | — | — |
| stmt_166 | StmtNode | call | 0x7c0790 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (ram, 0x31d390, 8), (const, 0x1f8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7c0790 | 84 |
| expr_169 | ExprNode | (ram, 0x986272, 2) (ram, 0x986272, 2), (const, 0xc1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7c0790 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7c0790 | 86 |
| expr_173 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xc1, 4) | — | — |
| stmt_174 | StmtNode | call | 0x7c07a0 | 87 |
| expr_175 | ExprNode | None (ram, 0x3249c0, 8), (register, 0x4000, 8), (register, 0x40a8, 4), (const... | — | — |
| stmt_176 | StmtNode | assignment | 0x7c07a0 | 88 |
| expr_177 | ExprNode | (ram, 0x986272, 2) (ram, 0x986272, 2), (const, 0xc6, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7c07a0 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc6, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7c07a0 | 90 |
| expr_181 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xc6, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7c07a4 | 91 |
| expr_183 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x7c07a4 | 92 |
| expr_185 | ExprNode | None (ram, 0x7c085c, 1), (unique, 0x31600, 1) | — | — |
| stmt_186 | StmtNode | load | 0x7c07a8 | 93 |
| expr_187 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100003f9, 8) | — | — |
| stmt_188 | StmtNode | load | 0x7c07a8 | 94 |
| expr_189 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7c07a8 | 95 |
| expr_191 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7c07a8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7c07a8 | 97 |
| expr_195 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000078, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7c07a8 | 98 |
| expr_197 | ExprNode | (unique, 0x100003f9, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | load | 0x7c07ac | 99 |
| expr_199 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7c07ac | 100 |
| expr_201 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7c07ac | 101 |
| expr_203 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7c07ac | 102 |
| expr_205 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7c07ac | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b0, 8), (const, 0x18, 8) | — | — |
| stmt_208 | StmtNode | load | 0x7c07b0 | 104 |
| expr_209 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7c07b0 | 105 |
| expr_211 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7c07b0 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c8, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7c07b4 | 107 |
| expr_215 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x7c07b4 | 108 |
| expr_217 | ExprNode | None (ram, 0x7c07d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_218 | StmtNode | store | 0x7c07b8 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7c07b8 | 110 |
| expr_221 | ExprNode | (ram, 0x986272, 2) (ram, 0x986272, 2), (const, 0xd9, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7c07b8 | 111 |
| expr_223 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd9, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7c07b8 | 112 |
| expr_225 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xd9, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7c07b8 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_228 | StmtNode | load | 0x7c07bc | 114 |
| expr_229 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7c07bc | 115 |
| expr_231 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7c07bc | 116 |
| expr_233 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7c07bc | 117 |
| expr_235 | ExprNode | (unique, 0x10000108, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7c07bc | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000108, 8), (const, 0x18, 8) | — | — |
| stmt_238 | StmtNode | store | 0x7c07c0 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7c07c0 | 120 |
| expr_241 | ExprNode | (ram, 0x986272, 2) (ram, 0x986272, 2), (const, 0xdd, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7c07c0 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdd, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7c07c0 | 122 |
| expr_245 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xdd, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7c07c0 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x34, 8) | — | — |
| stmt_248 | StmtNode | load | 0x7c07c4 | 124 |
| expr_249 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7c07c4 | 125 |
| expr_251 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7c07c4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7c07c4 | 127 |
| expr_255 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7c07c4 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000148, 8), (const, 0x18, 8) | — | — |
| stmt_258 | StmtNode | store | 0x7c07c8 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7c07c8 | 130 |
| expr_261 | ExprNode | (ram, 0x986272, 2) (ram, 0x986272, 2), (const, 0xe1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7c07c8 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7c07c8 | 132 |
| expr_265 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xe1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7c07c8 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_268 | StmtNode | load | 0x7c07cc | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7c07cc | 135 |
| expr_271 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7c07cc | 136 |
| expr_273 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7c07cc | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000178, 8), (const, 0x20, 8) | — | — |
| stmt_276 | StmtNode | store | 0x7c07d8 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000412, 8), (unique, 0x47c00, 4) | — | — |
| stmt_278 | StmtNode | store | 0x7c07d8 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7c07d8 | 140 |
| expr_281 | ExprNode | (ram, 0x986272, 2) (ram, 0x986272, 2), (const, 0x140, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7c07d8 | 141 |
| expr_283 | ExprNode | (ram, 0x986272, 2) (ram, 0x986272, 2), (const, 0x142, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7c07d8 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x140, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7c07d8 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x142, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7c07d8 | 144 |
| expr_289 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x140, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7c07d8 | 145 |
| expr_291 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x142, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7c07d8 | 146 |
| expr_293 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7c07d8 | 147 |
| expr_295 | ExprNode | (unique, 0x100001a0, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7c07d8 | 148 |
| expr_297 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7c07d8 | 149 |
| expr_299 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7c07d8 | 150 |
| expr_301 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7c07d8 | 151 |
| expr_303 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7c07d8 | 152 |
| expr_305 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100001c8, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7c07d8 | 153 |
| expr_307 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001d8, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7c07d8 | 154 |
| expr_309 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100001e8, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7c07d8 | 155 |
| expr_311 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000200, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7c07d8 | 156 |
| expr_313 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000210, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7c07d8 | 157 |
| expr_315 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000220, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7c07d8 | 158 |
| expr_317 | ExprNode | (unique, 0x10000401, 8) (unique, 0x100001a0, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7c07d8 | 159 |
| expr_319 | ExprNode | (unique, 0x10000412, 8) (unique, 0x10000401, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | store | 0x7c07dc | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7c07dc | 161 |
| expr_323 | ExprNode | (ram, 0x986272, 2) (ram, 0x986272, 2), (const, 0x144, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7c07dc | 162 |
| expr_325 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x144, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7c07dc | 163 |
| expr_327 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x144, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7c07dc | 164 |
| expr_329 | ExprNode | (unique, 0x10000238, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7c07dc | 165 |
| expr_331 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7c07dc | 166 |
| expr_333 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000248, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7c07dc | 167 |
| expr_335 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000258, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7c07dc | 168 |
| expr_337 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7c07dc | 169 |
| expr_339 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000278, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7c07dc | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000288, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | load | 0x7c07e0 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7c07e0 | 172 |
| expr_345 | ExprNode | (unique, 0x100002a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7c07e0 | 173 |
| expr_347 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x100002a0, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7c07e0 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b0, 8), (const, 0x20, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7c07e4 | 175 |
| expr_351 | ExprNode | (unique, 0x100003f0, 1) (unique, 0x100003e8, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x7c07e4 | 176 |
| expr_353 | ExprNode | None (ram, 0x7c0808, 1), (unique, 0x100003f0, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x7c07e4 | 177 |
| expr_355 | ExprNode | (unique, 0x100003e8, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7c07e4 | 178 |
| expr_357 | ExprNode | (unique, 0x100003f1, 2) (ram, 0x986272, 2), (ram, 0x986272, 2) | — | — |
| stmt_358 | StmtNode | assignment | 0x7c07e4 | 179 |
| expr_359 | ExprNode | (unique, 0x100003f3, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7c07e4 | 180 |
| expr_361 | ExprNode | (unique, 0x100003f7, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2) | — | — |
| stmt_362 | StmtNode | load | 0x7c07e8 | 181 |
| expr_363 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7c07e8 | 182 |
| expr_365 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003e8, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | load | 0x7c07ec | 183 |
| expr_367 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7c07ec | 184 |
| expr_369 | ExprNode | (unique, 0x100002d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7c07ec | 185 |
| expr_371 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x100002d0, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7c07ec | 186 |
| expr_373 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x100002e0, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7c07ec | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f0, 8), (const, 0x18, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7c07f0 | 188 |
| expr_377 | ExprNode | (unique, 0x100004c2, 8) (unique, 0x100004ba, 8), (const, 0x20, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7c07f0 | 189 |
| expr_379 | ExprNode | (unique, 0x100004ba, 8) (register, 0x4040, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7c07f0 | 190 |
| expr_381 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004c2, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7c07f4 | 191 |
| expr_383 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | branch | 0x7c07f4 | 192 |
| expr_385 | ExprNode | None (ram, 0x7c0800, 1), (unique, 0x31600, 1) | — | — |
| stmt_386 | StmtNode | call | 0x7c07f8 | 193 |
| expr_387 | ExprNode | None (ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7c07f8 | 194 |
| expr_389 | ExprNode | (ram, 0x986272, 2) (unique, 0x100003f1, 2), (const, 0x132, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7c07f8 | 195 |
| expr_391 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x100003f3, 4), (const, 0x132, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7c07f8 | 196 |
| expr_393 | ExprNode | (ram, 0xd32714, 2) (unique, 0x100003f7, 2), (const, 0x132, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x7c07fc | 197 |
| expr_395 | ExprNode | None (ram, 0x7c0808, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x7c0800 | 198 |
| expr_397 | ExprNode | (unique, 0x10000308, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7c0800 | 199 |
| expr_399 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000308, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7c0800 | 200 |
| expr_401 | ExprNode | (unique, 0x10000328, 8) (unique, 0x10000318, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7c0800 | 201 |
| expr_403 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000328, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | call | 0x7c0804 | 202 |
| expr_405 | ExprNode | None (ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7c0804 | 203 |
| expr_407 | ExprNode | (ram, 0x986272, 2) (unique, 0x100003f1, 2), (const, 0x13c, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7c0804 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x100003f3, 4), (const, 0x13c, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7c0804 | 205 |
| expr_411 | ExprNode | (ram, 0xd32714, 2) (unique, 0x100003f7, 2), (const, 0x13c, 4) | — | — |
| stmt_412 | StmtNode | load | 0x7c0808 | 206 |
| expr_413 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000422, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7c0808 | 207 |
| expr_415 | ExprNode | (ram, 0x986272, 2) (ram, 0x986272, 2), (ram, 0x986272, 2), (unique, 0x100003f... | — | — |
| stmt_416 | StmtNode | assignment | 0x7c0808 | 208 |
| expr_417 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100003f... | — | — |
| stmt_418 | StmtNode | assignment | 0x7c0808 | 209 |
| expr_419 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2), (unique, 0x100003f... | — | — |
| stmt_420 | StmtNode | assignment | 0x7c0808 | 210 |
| expr_421 | ExprNode | (unique, 0x10000340, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7c0808 | 211 |
| expr_423 | ExprNode | (unique, 0x10000409, 8) (unique, 0x10000340, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7c0808 | 212 |
| expr_425 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x10000409, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7c0808 | 213 |
| expr_427 | ExprNode | (unique, 0x10000422, 8) (unique, 0x1000041a, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | store | 0x7c0810 | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ca, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | store | 0x7c0810 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000044a, 8), (const, 0x0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7c0810 | 216 |
| expr_433 | ExprNode | (ram, 0x986272, 2) (ram, 0x986272, 2), (const, 0xf1, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7c0810 | 217 |
| expr_435 | ExprNode | (ram, 0x986272, 2) (ram, 0x986272, 2), (const, 0xf3, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7c0810 | 218 |
| expr_437 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf1, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7c0810 | 219 |
| expr_439 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf3, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7c0810 | 220 |
| expr_441 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xf1, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7c0810 | 221 |
| expr_443 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xf3, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7c0810 | 222 |
| expr_445 | ExprNode | (unique, 0x10000348, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7c0810 | 223 |
| expr_447 | ExprNode | (unique, 0x10000368, 8) (unique, 0x10000348, 8), (const, 0x68, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7c0810 | 224 |
| expr_449 | ExprNode | (unique, 0x10000388, 8) (unique, 0x10000368, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7c0810 | 225 |
| expr_451 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000388, 8), (const, 0x8, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7c0810 | 226 |
| expr_453 | ExprNode | (unique, 0x10000432, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7c0810 | 227 |
| expr_455 | ExprNode | (unique, 0x1000043a, 8) (unique, 0x10000432, 8), (const, 0x74, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7c0810 | 228 |
| expr_457 | ExprNode | (unique, 0x10000442, 8) (unique, 0x1000043a, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7c0810 | 229 |
| expr_459 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x10000442, 8), (const, 0x4, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7c0810 | 230 |
| expr_461 | ExprNode | (unique, 0x10000452, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7c0810 | 231 |
| expr_463 | ExprNode | (unique, 0x1000045a, 8) (unique, 0x10000452, 8), (const, 0x74, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x7c0810 | 232 |
| expr_465 | ExprNode | (unique, 0x10000462, 8) (unique, 0x1000045a, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x7c0810 | 233 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c0668 | (unique, 0x2000, 1) = int_less((const, 0x95, 2), (ram, 0xd32714, 2)) | (unique, 0x2000, 1) | (const, 0x95, 2), (ram, 0xd32714, 2) | inferred |
| 1 | 0x7c0668 | if ((unique, 0x2000, 1)) goto (ram, 0x7c0674, 1) |  | (ram, 0x7c0674, 1), (unique, 0x2000, 1) | inferred |
| 2 | 0x7c0674 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x5, 4) | inferred |
| 3 | 0x7c0678 | if ((register, 0x108, 1)) goto (ram, 0x7c06b8, 1) |  | (ram, 0x7c06b8, 1), (register, 0x108, 1) | inferred |
| 4 | 0x7c0684 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xb, 4) | inferred |
| 5 | 0x7c0688 | (register, 0x40a8, 4) = int_zext((ram, 0x986272, 2)) | (register, 0x40a8, 4) | (ram, 0x986272, 2) | inferred |
| 6 | 0x7c068c | if ((register, 0x108, 1)) goto (ram, 0x7c06f0, 1) |  | (ram, 0x7c06f0, 1), (register, 0x108, 1) | inferred |
| 7 | 0x7c0690 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 8 | 0x7c0690 | (ram, 0x986272, 2) = indirect((ram, 0x986272, 2), (const, 0x68, 4)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (const, 0x68, 4) | inferred |
| 9 | 0x7c0690 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x68, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x68, 4) | inferred |
| 10 | 0x7c0690 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x68, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x68, 4) | inferred |
| 11 | 0x7c0694 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x3, 4) | exact |
| 12 | 0x7c0698 | (unique, 0x56300, 4) = int_negate((unique, 0x22f00, 4)) | (unique, 0x56300, 4) | (unique, 0x22f00, 4) | inferred |
| 13 | 0x7c069c | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0x7, 4) | inferred |
| 14 | 0x7c06a0 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 15 | 0x7c06a0 | if ((unique, 0x31500, 1)) goto (ram, 0x7c06e0, 1) |  | (ram, 0x7c06e0, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x7c06a8 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 17 | 0x7c06b0 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 18 | 0x7c06b0 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 19 | 0x7c06b0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000068, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000068, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 20 | 0x7c06b0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100004b2, 8) | exact |
| 21 | 0x7c06b0 | (unique, 0x10000068, 8) = ptrsub((const, 0x0, 8), (const, 0x862df0, 8)) | (unique, 0x10000068, 8) | (const, 0x0, 8), (const, 0x862df0, 8) | inferred |
| 22 | 0x7c06b0 | (unique, 0x100004b2, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100004b2, 8) | (unique, 0xe300, 8) | inferred |
| 23 | 0x7c06b4 | branch((ram, 0x7c06e4, 1)) |  | (ram, 0x7c06e4, 1) | inferred |
| 24 | 0x7c06b8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 25 | 0x7c06b8 | (ram, 0x986272, 2) = indirect((ram, 0x986272, 2), (const, 0x14d, 4)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (const, 0x14d, 4) | inferred |
| 26 | 0x7c06b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14d, 4) | inferred |
| 27 | 0x7c06b8 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x14d, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x14d, 4) | inferred |
| 28 | 0x7c06bc | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x7, 4) | inferred |
| 29 | 0x7c06dc | goto *((unique, 0x24300, 4)) |  | (unique, 0x24300, 4) | inferred |
| 30 | 0x7c06e0 | (register, 0x4008, 4) = copy((const, 0x7, 4)) | (register, 0x4008, 4) | (const, 0x7, 4) | inferred |
| 31 | 0x7c06e4 | (register, 0x4008, 4) = phi((unique, 0x49a00, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (unique, 0x49a00, 4), (register, 0x4008, 4) | inferred |
| 32 | 0x7c06e8 | (register, 0x105, 1) = int_less((const, 0x90, 2), (ram, 0xd32714, 2)) | (register, 0x105, 1) | (const, 0x90, 2), (ram, 0xd32714, 2) | inferred |
| 33 | 0x7c06ec | if ((register, 0x105, 1)) goto (ram, 0x7c066c, 1) |  | (ram, 0x7c066c, 1), (register, 0x105, 1) | inferred |
| 34 | 0x7c06f0 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 35 | 0x7c06f0 | (ram, 0x986272, 2) = phi((ram, 0x986272, 2), (ram, 0x986272, 2)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (ram, 0x986272, 2) | inferred |
| 36 | 0x7c06f0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 37 | 0x7c06f0 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 38 | 0x7c06f8 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 39 | 0x7c0710 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 40 | 0x7c0714 | (register, 0x40a8, 4) = int_zext((ram, 0x986272, 2)) | (register, 0x40a8, 4) | (ram, 0x986272, 2) | inferred |
| 41 | 0x7c0718 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x7c071c | branch((ram, 0x7c078c, 1)) |  | (ram, 0x7c078c, 1) | inferred |
| 43 | 0x7c0720 | (ram, 0x986272, 2) = phi((ram, 0x986272, 2), (ram, 0x986272, 2)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (ram, 0x986272, 2) | inferred |
| 44 | 0x7c0720 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 45 | 0x7c0720 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 46 | 0x7c0724 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x986294, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x986294, 8) | inferred |
| 47 | 0x7c0728 | branch((ram, 0x7c0740, 1)) |  | (ram, 0x7c0740, 1) | inferred |
| 48 | 0x7c072c | (ram, 0x986272, 2) = phi((ram, 0x986272, 2), (ram, 0x986272, 2)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (ram, 0x986272, 2) | inferred |
| 49 | 0x7c072c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 50 | 0x7c072c | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 51 | 0x7c0730 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x986298, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x986298, 8) | inferred |
| 52 | 0x7c0734 | branch((ram, 0x7c0740, 1)) |  | (ram, 0x7c0740, 1) | inferred |
| 53 | 0x7c0738 | (ram, 0x986272, 2) = phi((ram, 0x986272, 2), (ram, 0x986272, 2)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (ram, 0x986272, 2) | inferred |
| 54 | 0x7c0738 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 55 | 0x7c0738 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 56 | 0x7c073c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x986296, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x986296, 8) | inferred |
| 57 | 0x7c0740 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 58 | 0x7c0740 | (register, 0x40a8, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x40a8, 4) | (unique, 0x4a500, 2) | inferred |
| 59 | 0x7c0740 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 60 | 0x7c0740 | (ram, 0x986272, 2) = phi((ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2) | inferred |
| 61 | 0x7c0740 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 62 | 0x7c0740 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 63 | 0x7c0744 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 64 | 0x7c0748 | branch((ram, 0x7c078c, 1)) |  | (ram, 0x7c078c, 1) | inferred |
| 65 | 0x7c0750 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x98629a, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x98629a, 8) | inferred |
| 66 | 0x7c0754 | branch((ram, 0x7c0784, 1)) |  | (ram, 0x7c0784, 1) | inferred |
| 67 | 0x7c075c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x98629c, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x98629c, 8) | inferred |
| 68 | 0x7c0760 | branch((ram, 0x7c0784, 1)) |  | (ram, 0x7c0784, 1) | inferred |
| 69 | 0x7c0768 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x98629e, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x98629e, 8) | inferred |
| 70 | 0x7c076c | branch((ram, 0x7c0784, 1)) |  | (ram, 0x7c0784, 1) | inferred |
| 71 | 0x7c0774 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x9862a0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x9862a0, 8) | inferred |
| 72 | 0x7c0778 | branch((ram, 0x7c0784, 1)) |  | (ram, 0x7c0784, 1) | inferred |
| 73 | 0x7c0780 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x9862a2, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x9862a2, 8) | inferred |
| 74 | 0x7c0784 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 75 | 0x7c0784 | (register, 0x40a8, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x40a8, 4) | (unique, 0x4a500, 2) | inferred |
| 76 | 0x7c0784 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 77 | 0x7c0788 | (register, 0x40a0, 4) = copy((const, 0x1, 4)) | (register, 0x40a0, 4) | (const, 0x1, 4) | inferred |
| 78 | 0x7c078c | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)... | inferred |
| 79 | 0x7c078c | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)... | inferred |
| 80 | 0x7c078c | (ram, 0x986272, 2) = phi((ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0... | inferred |
| 81 | 0x7c078c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 82 | 0x7c078c | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0... | inferred |
| 83 | 0x7c0790 | (register, 0x4000, 8) = (ram, 0x31d390, 8)((const, 0x1f8, 8)) | (register, 0x4000, 8) | (ram, 0x31d390, 8), (const, 0x1f8, 8) | inferred |
| 84 | 0x7c0790 | (ram, 0x986272, 2) = indirect((ram, 0x986272, 2), (const, 0xc1, 4)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (const, 0xc1, 4) | inferred |
| 85 | 0x7c0790 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc1, 4) | inferred |
| 86 | 0x7c0790 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xc1, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xc1, 4) | inferred |
| 87 | 0x7c07a0 | (ram, 0x3249c0, 8)((register, 0x4000, 8), (register, 0x40a8, 4), (const, 0x1, 1)) |  | (ram, 0x3249c0, 8), (register, 0x4000, 8), (register, 0x40a8, 4), (... | inferred |
| 88 | 0x7c07a0 | (ram, 0x986272, 2) = indirect((ram, 0x986272, 2), (const, 0xc6, 4)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (const, 0xc6, 4) | inferred |
| 89 | 0x7c07a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc6, 4) | inferred |
| 90 | 0x7c07a0 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xc6, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xc6, 4) | inferred |
| 91 | 0x7c07a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7c07a4 | if ((unique, 0x31600, 1)) goto (ram, 0x7c085c, 1) |  | (ram, 0x7c085c, 1), (unique, 0x31600, 1) | inferred |
| 93 | 0x7c07a8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100003f9, 8) | exact |
| 94 | 0x7c07a8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 95 | 0x7c07a8 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7c07a8 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7c07a8 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000078, 8), (const, 0x4, 8) | inferred |
| 98 | 0x7c07a8 | (unique, 0x100003f9, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x100003f9, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7c07ac | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x7c07ac | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7c07ac | (unique, 0x100000a0, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 102 | 0x7c07ac | (unique, 0x100000b0, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 103 | 0x7c07ac | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b0, 8), (const, 0x18, 8) | inferred |
| 104 | 0x7c07b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x7c07b0 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7c07b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c8, 8), (const, 0x8, 8) | inferred |
| 107 | 0x7c07b4 | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7c07b4 | if ((unique, 0x31600, 1)) goto (ram, 0x7c07d8, 1) |  | (ram, 0x7c07d8, 1), (unique, 0x31600, 1) | inferred |
| 109 | 0x7c07b8 | *((unique, 0xc000, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | exact |
| 110 | 0x7c07b8 | (ram, 0x986272, 2) = indirect((ram, 0x986272, 2), (const, 0xd9, 4)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (const, 0xd9, 4) | inferred |
| 111 | 0x7c07b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd9, 4) | inferred |
| 112 | 0x7c07b8 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xd9, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xd9, 4) | inferred |
| 113 | 0x7c07b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 114 | 0x7c07bc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x7c07bc | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x7c07bc | (unique, 0x100000f8, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7c07bc | (unique, 0x10000108, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7c07bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000108, 8), (const, 0x18, 8) | inferred |
| 119 | 0x7c07c0 | *((unique, 0xc000, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | exact |
| 120 | 0x7c07c0 | (ram, 0x986272, 2) = indirect((ram, 0x986272, 2), (const, 0xdd, 4)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (const, 0xdd, 4) | inferred |
| 121 | 0x7c07c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdd, 4) | inferred |
| 122 | 0x7c07c0 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xdd, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xdd, 4) | inferred |
| 123 | 0x7c07c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x34, 8) | inferred |
| 124 | 0x7c07c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x7c07c4 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x7c07c4 | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 127 | 0x7c07c4 | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 128 | 0x7c07c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000148, 8), (const, 0x18, 8) | inferred |
| 129 | 0x7c07c8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 130 | 0x7c07c8 | (ram, 0x986272, 2) = indirect((ram, 0x986272, 2), (const, 0xe1, 4)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (const, 0xe1, 4) | inferred |
| 131 | 0x7c07c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe1, 4) | inferred |
| 132 | 0x7c07c8 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xe1, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xe1, 4) | inferred |
| 133 | 0x7c07c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 134 | 0x7c07cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x7c07cc | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x7c07cc | (unique, 0x10000178, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 137 | 0x7c07cc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000178, 8), (const, 0x20, 8) | inferred |
| 138 | 0x7c07d8 | *((unique, 0x10000412, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000412, 8), (unique, 0x47c00, 4) | exact |
| 139 | 0x7c07d8 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 140 | 0x7c07d8 | (ram, 0x986272, 2) = indirect((ram, 0x986272, 2), (const, 0x140, 4)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (const, 0x140, 4) | inferred |
| 141 | 0x7c07d8 | (ram, 0x986272, 2) = indirect((ram, 0x986272, 2), (const, 0x142, 4)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (const, 0x142, 4) | inferred |
| 142 | 0x7c07d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x140, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x140, 4) | inferred |
| 143 | 0x7c07d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x142, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x142, 4) | inferred |
| 144 | 0x7c07d8 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x140, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x140, 4) | inferred |
| 145 | 0x7c07d8 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x142, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x142, 4) | inferred |
| 146 | 0x7c07d8 | (unique, 0x10000190, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x7c07d8 | (unique, 0x100001a0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 148 | 0x7c07d8 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x7c07d8 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 150 | 0x7c07d8 | (unique, 0x100001c8, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 151 | 0x7c07d8 | (unique, 0x100001d8, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 152 | 0x7c07d8 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100001c8, 8), (const, 0x0, 8) | inferred |
| 153 | 0x7c07d8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001d8, 8), (const, 0x8, 8) | inferred |
| 154 | 0x7c07d8 | (unique, 0x10000200, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x8, 8)) | (unique, 0x10000200, 8) | (unique, 0x100001e8, 8), (const, 0x8, 8) | inferred |
| 155 | 0x7c07d8 | (unique, 0x10000210, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000200, 8), (const, 0x0, 8) | inferred |
| 156 | 0x7c07d8 | (unique, 0x10000220, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (unique, 0x10000210, 8), (const, 0x0, 8) | inferred |
| 157 | 0x7c07d8 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000220, 8), (const, 0x4, 8) | inferred |
| 158 | 0x7c07d8 | (unique, 0x10000401, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 8)) | (unique, 0x10000401, 8) | (unique, 0x100001a0, 8), (const, 0x0, 8) | inferred |
| 159 | 0x7c07d8 | (unique, 0x10000412, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x0, 8)) | (unique, 0x10000412, 8) | (unique, 0x10000401, 8), (const, 0x0, 8) | inferred |
| 160 | 0x7c07dc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 161 | 0x7c07dc | (ram, 0x986272, 2) = indirect((ram, 0x986272, 2), (const, 0x144, 4)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (const, 0x144, 4) | inferred |
| 162 | 0x7c07dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x144, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x144, 4) | inferred |
| 163 | 0x7c07dc | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x144, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x144, 4) | inferred |
| 164 | 0x7c07dc | (unique, 0x10000238, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x7c07dc | (unique, 0x10000248, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 166 | 0x7c07dc | (unique, 0x10000258, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000248, 8), (const, 0x0, 8) | inferred |
| 167 | 0x7c07dc | (unique, 0x10000268, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x8, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000258, 8), (const, 0x8, 8) | inferred |
| 168 | 0x7c07dc | (unique, 0x10000278, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 169 | 0x7c07dc | (unique, 0x10000288, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000278, 8), (const, 0x0, 8) | inferred |
| 170 | 0x7c07dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000288, 8), (const, 0x8, 8) | inferred |
| 171 | 0x7c07e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 172 | 0x7c07e0 | (unique, 0x100002a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 173 | 0x7c07e0 | (unique, 0x100002b0, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 174 | 0x7c07e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b0, 8), (const, 0x20, 8) | inferred |
| 175 | 0x7c07e4 | (unique, 0x100003f0, 1) = int_notequal((unique, 0x100003e8, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 1) | (unique, 0x100003e8, 8), (const, 0x0, 8) | inferred |
| 176 | 0x7c07e4 | if ((unique, 0x100003f0, 1)) goto (ram, 0x7c0808, 1) |  | (ram, 0x7c0808, 1), (unique, 0x100003f0, 1) | inferred |
| 177 | 0x7c07e4 | (unique, 0x100003e8, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x100003e8, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 178 | 0x7c07e4 | (unique, 0x100003f1, 2) = phi((ram, 0x986272, 2), (ram, 0x986272, 2)) | (unique, 0x100003f1, 2) | (ram, 0x986272, 2), (ram, 0x986272, 2) | inferred |
| 179 | 0x7c07e4 | (unique, 0x100003f3, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x100003f3, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 180 | 0x7c07e4 | (unique, 0x100003f7, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (unique, 0x100003f7, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 181 | 0x7c07e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 182 | 0x7c07e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e8, 8), (const, 0x8, 8) | inferred |
| 183 | 0x7c07ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 184 | 0x7c07ec | (unique, 0x100002d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 185 | 0x7c07ec | (unique, 0x100002e0, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (unique, 0x100002d0, 8), (const, 0x0, 8) | inferred |
| 186 | 0x7c07ec | (unique, 0x100002f0, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (unique, 0x100002e0, 8), (const, 0x0, 8) | inferred |
| 187 | 0x7c07ec | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f0, 8), (const, 0x18, 8) | inferred |
| 188 | 0x7c07f0 | (unique, 0x100004c2, 8) = (unique, 0x100004ba, 8) + (const, 0x20, 8) | (unique, 0x100004c2, 8) | (unique, 0x100004ba, 8), (const, 0x20, 8) | exact |
| 189 | 0x7c07f0 | (unique, 0x100004ba, 8) = cast((register, 0x4040, 8)) | (unique, 0x100004ba, 8) | (register, 0x4040, 8) | inferred |
| 190 | 0x7c07f0 | (unique, 0x23700, 8) = cast((unique, 0x100004c2, 8)) | (unique, 0x23700, 8) | (unique, 0x100004c2, 8) | inferred |
| 191 | 0x7c07f4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 192 | 0x7c07f4 | if ((unique, 0x31600, 1)) goto (ram, 0x7c0800, 1) |  | (ram, 0x7c0800, 1), (unique, 0x31600, 1) | inferred |
| 193 | 0x7c07f8 | (ram, 0x323af0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 194 | 0x7c07f8 | (ram, 0x986272, 2) = indirect((unique, 0x100003f1, 2), (const, 0x132, 4)) | (ram, 0x986272, 2) | (unique, 0x100003f1, 2), (const, 0x132, 4) | inferred |
| 195 | 0x7c07f8 | (ram, 0xcdc558, 4) = indirect((unique, 0x100003f3, 4), (const, 0x132, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100003f3, 4), (const, 0x132, 4) | inferred |
| 196 | 0x7c07f8 | (ram, 0xd32714, 2) = indirect((unique, 0x100003f7, 2), (const, 0x132, 4)) | (ram, 0xd32714, 2) | (unique, 0x100003f7, 2), (const, 0x132, 4) | inferred |
| 197 | 0x7c07fc | branch((ram, 0x7c0808, 1)) |  | (ram, 0x7c0808, 1) | inferred |
| 198 | 0x7c0800 | (unique, 0x10000308, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 199 | 0x7c0800 | (unique, 0x10000318, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000308, 8), (const, 0x0, 8) | inferred |
| 200 | 0x7c0800 | (unique, 0x10000328, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (unique, 0x10000318, 8), (const, 0x0, 8) | inferred |
| 201 | 0x7c0800 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000328, 8), (const, 0x8, 8) | inferred |
| 202 | 0x7c0804 | (ram, 0x326c20, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 203 | 0x7c0804 | (ram, 0x986272, 2) = indirect((unique, 0x100003f1, 2), (const, 0x13c, 4)) | (ram, 0x986272, 2) | (unique, 0x100003f1, 2), (const, 0x13c, 4) | inferred |
| 204 | 0x7c0804 | (ram, 0xcdc558, 4) = indirect((unique, 0x100003f3, 4), (const, 0x13c, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100003f3, 4), (const, 0x13c, 4) | inferred |
| 205 | 0x7c0804 | (ram, 0xd32714, 2) = indirect((unique, 0x100003f7, 2), (const, 0x13c, 4)) | (ram, 0xd32714, 2) | (unique, 0x100003f7, 2), (const, 0x13c, 4) | inferred |
| 206 | 0x7c0808 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000422, 8) | exact |
| 207 | 0x7c0808 | (ram, 0x986272, 2) = phi((ram, 0x986272, 2), (ram, 0x986272, 2), (unique, 0x100003f1, 2)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (ram, 0x986272, 2), (unique, 0x100003f1, 2) | inferred |
| 208 | 0x7c0808 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100003f3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100003f3, 4) | inferred |
| 209 | 0x7c0808 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2), (unique, 0x100003f7, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2), (unique, 0x100003f7, 2) | inferred |
| 210 | 0x7c0808 | (unique, 0x10000340, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 211 | 0x7c0808 | (unique, 0x10000409, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x0, 8)) | (unique, 0x10000409, 8) | (unique, 0x10000340, 8), (const, 0x0, 8) | inferred |
| 212 | 0x7c0808 | (unique, 0x1000041a, 8) = ptrsub((unique, 0x10000409, 8), (const, 0x0, 8)) | (unique, 0x1000041a, 8) | (unique, 0x10000409, 8), (const, 0x0, 8) | inferred |
| 213 | 0x7c0808 | (unique, 0x10000422, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x0, 8)) | (unique, 0x10000422, 8) | (unique, 0x1000041a, 8), (const, 0x0, 8) | inferred |
| 214 | 0x7c0810 | *((unique, 0x100004ca, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100004ca, 8), (const, 0x0, 8) | exact |
| 215 | 0x7c0810 | *((unique, 0x1000044a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000044a, 8), (const, 0x0, 4) | exact |
| 216 | 0x7c0810 | (ram, 0x986272, 2) = indirect((ram, 0x986272, 2), (const, 0xf1, 4)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (const, 0xf1, 4) | inferred |
| 217 | 0x7c0810 | (ram, 0x986272, 2) = indirect((ram, 0x986272, 2), (const, 0xf3, 4)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (const, 0xf3, 4) | inferred |
| 218 | 0x7c0810 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf1, 4) | inferred |
| 219 | 0x7c0810 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf3, 4) | inferred |
| 220 | 0x7c0810 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xf1, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xf1, 4) | inferred |
| 221 | 0x7c0810 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xf3, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xf3, 4) | inferred |
| 222 | 0x7c0810 | (unique, 0x10000348, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000348, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 223 | 0x7c0810 | (unique, 0x10000368, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x68, 8)) | (unique, 0x10000368, 8) | (unique, 0x10000348, 8), (const, 0x68, 8) | inferred |
| 224 | 0x7c0810 | (unique, 0x10000388, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (unique, 0x10000368, 8), (const, 0x0, 8) | inferred |
| 225 | 0x7c0810 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000388, 8), (const, 0x8, 8) | inferred |
| 226 | 0x7c0810 | (unique, 0x10000432, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000432, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 227 | 0x7c0810 | (unique, 0x1000043a, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x74, 8)) | (unique, 0x1000043a, 8) | (unique, 0x10000432, 8), (const, 0x74, 8) | inferred |
| 228 | 0x7c0810 | (unique, 0x10000442, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0x0, 8)) | (unique, 0x10000442, 8) | (unique, 0x1000043a, 8), (const, 0x0, 8) | inferred |
| 229 | 0x7c0810 | (unique, 0x1000044a, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x4, 8)) | (unique, 0x1000044a, 8) | (unique, 0x10000442, 8), (const, 0x4, 8) | inferred |
| 230 | 0x7c0810 | (unique, 0x10000452, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000452, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 231 | 0x7c0810 | (unique, 0x1000045a, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x74, 8)) | (unique, 0x1000045a, 8) | (unique, 0x10000452, 8), (const, 0x74, 8) | inferred |
| 232 | 0x7c0810 | (unique, 0x10000462, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x0, 8)) | (unique, 0x10000462, 8) | (unique, 0x1000045a, 8), (const, 0x0, 8) | inferred |
| 233 | 0x7c0810 | (unique, 0x1000046a, 8) = ptrsub((unique, 0x10000462, 8), (const, 0x8, 8)) | (unique, 0x1000046a, 8) | (unique, 0x10000462, 8), (const, 0x8, 8) | inferred |
| 234 | 0x7c0810 | *((unique, 0x1000046a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000046a, 8), (const, 0x0, 4) | exact |
| 235 | 0x7c0810 | (unique, 0x100004ca, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100004ca, 8) | (unique, 0xef00, 8) | inferred |
| 236 | 0x7c0814 | *((unique, 0x1000048a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000048a, 8), (const, 0x0, 4) | exact |
| 237 | 0x7c0814 | (ram, 0x986272, 2) = indirect((ram, 0x986272, 2), (const, 0xf6, 4)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (const, 0xf6, 4) | inferred |
| 238 | 0x7c0814 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf6, 4) | inferred |
| 239 | 0x7c0814 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xf6, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xf6, 4) | inferred |
| 240 | 0x7c0814 | (unique, 0x10000472, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000472, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 241 | 0x7c0814 | (unique, 0x1000047a, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x68, 8)) | (unique, 0x1000047a, 8) | (unique, 0x10000472, 8), (const, 0x68, 8) | inferred |
| 242 | 0x7c0814 | (unique, 0x10000482, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (unique, 0x1000047a, 8), (const, 0x0, 8) | inferred |
| 243 | 0x7c0814 | (unique, 0x1000048a, 8) = ptrsub((unique, 0x10000482, 8), (const, 0x0, 8)) | (unique, 0x1000048a, 8) | (unique, 0x10000482, 8), (const, 0x0, 8) | inferred |
| 244 | 0x7c0814 | (unique, 0x10000492, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000492, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 245 | 0x7c0814 | (unique, 0x1000049a, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x68, 8)) | (unique, 0x1000049a, 8) | (unique, 0x10000492, 8), (const, 0x68, 8) | inferred |
| 246 | 0x7c0814 | (unique, 0x100004a2, 8) = ptrsub((unique, 0x1000049a, 8), (const, 0x0, 8)) | (unique, 0x100004a2, 8) | (unique, 0x1000049a, 8), (const, 0x0, 8) | inferred |
| 247 | 0x7c0814 | (unique, 0x100004aa, 8) = ptrsub((unique, 0x100004a2, 8), (const, 0x4, 8)) | (unique, 0x100004aa, 8) | (unique, 0x100004a2, 8), (const, 0x4, 8) | inferred |
| 248 | 0x7c0814 | *((unique, 0x100004aa, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004aa, 8), (const, 0x0, 4) | exact |
| 249 | 0x7c0818 | *((unique, 0xbc00, 8)) = (const, 0x3, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1) | exact |
| 250 | 0x7c0818 | (ram, 0x986272, 2) = indirect((ram, 0x986272, 2), (const, 0xf9, 4)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (const, 0xf9, 4) | inferred |
| 251 | 0x7c0818 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf9, 4) | inferred |
| 252 | 0x7c0818 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xf9, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xf9, 4) | inferred |
| 253 | 0x7c0818 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 254 | 0x7c081c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 255 | 0x7c081c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 256 | 0x7c0824 | (register, 0x4008, 8) = int_zext((register, 0x40a0, 4)) | (register, 0x4008, 8) | (register, 0x40a0, 4) | inferred |
| 257 | 0x7c0828 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 258 | 0x7c0828 | (ram, 0x986272, 2) = indirect((ram, 0x986272, 2), (const, 0x100, 4)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (const, 0x100, 4) | inferred |
| 259 | 0x7c0828 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x100, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x100, 4) | inferred |
| 260 | 0x7c0828 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x100, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x100, 4) | inferred |
| 261 | 0x7c0840 | (unique, 0x22f00, 2) = (ram, 0xd32714, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd32714, 2), (const, 0x1, 2) | exact |
| 262 | 0x7c0850 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (const, 0x2932e00, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (const, 0x2932e00, 4) | exact |
| 263 | 0x7c0854 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 264 | 0x7c0854 | (ram, 0x986272, 2) = indirect((ram, 0x986272, 2), (const, 0x121, 4)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (const, 0x121, 4) | inferred |
| 265 | 0x7c0854 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x121, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x121, 4) | inferred |
| 266 | 0x7c0854 | (ram, 0xd32714, 2) = indirect((unique, 0x22f00, 2), (const, 0x121, 4)) | (ram, 0xd32714, 2) | (unique, 0x22f00, 2), (const, 0x121, 4) | inferred |
| 267 | 0x7c0854 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b4, 8) | inferred |
| 268 | 0x7c0858 | (ram, 0x32b1e0, 8)((unique, 0x100004d2, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x100004d2, 8) | inferred |
| 269 | 0x7c0858 | (ram, 0x986272, 2) = indirect((ram, 0x986272, 2), (const, 0x123, 4)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (const, 0x123, 4) | inferred |
| 270 | 0x7c0858 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x123, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x123, 4) | inferred |
| 271 | 0x7c0858 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x123, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x123, 4) | inferred |
| 272 | 0x7c0858 | (unique, 0x100004d2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004d2, 8) | (register, 0x4000, 8) | inferred |
| 273 | 0x7c085c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 274 | 0x7c085c | (ram, 0x986272, 2) = phi((ram, 0x986272, 2), (ram, 0x986272, 2)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (ram, 0x986272, 2) | inferred |
| 275 | 0x7c085c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 276 | 0x7c085c | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 277 | 0x7c085c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 278 | 0x7c085c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 279 | 0x7c0870 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 280 | 0x7c0870 | (ram, 0x986272, 2) = copy((ram, 0x986272, 2)) | (ram, 0x986272, 2) | (ram, 0x986272, 2) | inferred |
| 281 | 0x7c0870 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 282 | 0x7c0870 | (ram, 0xd32714, 2) = copy((ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2) | inferred |
| 283 | 0x7c0870 | (ram, 0x986272, 2) = copy((ram, 0x986272, 2)) | (ram, 0x986272, 2) | (ram, 0x986272, 2) | inferred |
| 284 | 0x7c0870 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 285 | 0x7c0870 | (ram, 0xd32714, 2) = copy((ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2) | inferred |
| 286 | 0x7c0870 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 287 | 0x7c0870 | (ram, 0x986272, 2) = copy((ram, 0x986272, 2)) | (ram, 0x986272, 2) | (ram, 0x986272, 2) | inferred |
| 288 | 0x7c0870 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 289 | 0x7c0870 | (ram, 0xd32714, 2) = copy((ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2) | inferred |
| 290 | 0x7c0870 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x7c0640\n0x7c0668"]
    BB1["Block 1\n0x7c066c\n0x7c0870"]
    BB2["Block 2\n0x7c0674\n0x7c0678"]
    BB3["Block 3\n0x7c06b8\n0x7c06dc"]
    BB4["Block 4\n0x7c067c\n0x7c068c"]
    BB5["Block 5\n0x7c0690\n0x7c06a0"]
    BB6["Block 6\n0x7c06e0\n0x7c06e0"]
    BB7["Block 7\n0x7c06a4\n0x7c06b4"]
    BB8["Block 8\n0x7c06e4\n0x7c06ec"]
    BB9["Block 9\n0x7c066c\n0x7c0870"]
    BB10["Block 10\n0x7c06f0\n0x7c0710"]
    BB11["Block 11\n0x7c077c\n0x7c0780"]
    BB12["Block 12\n0x7c0770\n0x7c0778"]
    BB13["Block 13\n0x7c0764\n0x7c076c"]
    BB14["Block 14\n0x7c0758\n0x7c0760"]
    BB15["Block 15\n0x7c074c\n0x7c0754"]
    BB16["Block 16\n0x7c0784\n0x7c0788"]
    BB17["Block 17\n0x7c072c\n0x7c0734"]
    BB18["Block 18\n0x7c0738\n0x7c073c"]
    BB19["Block 19\n0x7c0720\n0x7c0728"]
    BB20["Block 20\n0x7c0740\n0x7c0748"]
    BB21["Block 21\n0x7c0714\n0x7c071c"]
    BB22["Block 22\n0x7c078c\n0x7c07a4"]
    BB23["Block 23\n0x7c07a8\n0x7c07b4"]
    BB24["Block 24\n0x7c07d8\n0x7c07e4"]
    BB25["Block 25\n0x7c07b8\n0x7c07d0"]
    BB26["Block 26\n0x7c07e4\n0x7c07e4"]
    BB27["Block 27\n0x7c07e8\n0x7c07f4"]
    BB28["Block 28\n0x7c0800\n0x7c0804"]
    BB29["Block 29\n0x7c07f8\n0x7c07fc"]
    BB30["Block 30\n0x7c0808\n0x7c0858"]
    BB31["Block 31\n0x7c085c\n0x7c0870"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB9
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"switch case"| BB19
    BB3 -->|"switch case"| BB18
    BB3 -->|"switch case"| BB17
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"switch case"| BB21
    BB10 -->|"switch case"| BB19
    BB10 -->|"switch case"| BB18
    BB10 -->|"switch case"| BB17
    BB10 -->|"switch case"| BB22
    BB10 -->|"switch case"| BB15
    BB10 -->|"switch case"| BB14
    BB10 -->|"switch case"| BB13
    BB10 -->|"switch case"| BB12
    BB10 -->|"switch case"| BB11
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB22
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB31
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c0640 | 0x7c0668 | 0 | 2 |
| 1 | 0x7c066c | 0x7c0870 | 1 | 0 |
| 2 | 0x7c0674 | 0x7c0678 | 1 | 2 |
| 3 | 0x7c06b8 | 0x7c06dc | 1 | 3 |
| 4 | 0x7c067c | 0x7c068c | 1 | 2 |
| 5 | 0x7c0690 | 0x7c06a0 | 1 | 2 |
| 6 | 0x7c06e0 | 0x7c06e0 | 1 | 1 |
| 7 | 0x7c06a4 | 0x7c06b4 | 1 | 1 |
| 8 | 0x7c06e4 | 0x7c06ec | 2 | 2 |
| 9 | 0x7c066c | 0x7c0870 | 1 | 0 |
| 10 | 0x7c06f0 | 0x7c0710 | 2 | 10 |
| 11 | 0x7c077c | 0x7c0780 | 1 | 1 |
| 12 | 0x7c0770 | 0x7c0778 | 1 | 1 |
| 13 | 0x7c0764 | 0x7c076c | 1 | 1 |
| 14 | 0x7c0758 | 0x7c0760 | 1 | 1 |
| 15 | 0x7c074c | 0x7c0754 | 1 | 1 |
| 16 | 0x7c0784 | 0x7c0788 | 5 | 1 |
| 17 | 0x7c072c | 0x7c0734 | 2 | 1 |
| 18 | 0x7c0738 | 0x7c073c | 2 | 1 |
| 19 | 0x7c0720 | 0x7c0728 | 2 | 1 |
| 20 | 0x7c0740 | 0x7c0748 | 3 | 1 |
| 21 | 0x7c0714 | 0x7c071c | 1 | 1 |
| 22 | 0x7c078c | 0x7c07a4 | 4 | 2 |
| 23 | 0x7c07a8 | 0x7c07b4 | 1 | 2 |
| 24 | 0x7c07d8 | 0x7c07e4 | 1 | 1 |
| 25 | 0x7c07b8 | 0x7c07d0 | 1 | 1 |
| 26 | 0x7c07e4 | 0x7c07e4 | 2 | 2 |
| 27 | 0x7c07e8 | 0x7c07f4 | 1 | 2 |
| 28 | 0x7c0800 | 0x7c0804 | 1 | 1 |
| 29 | 0x7c07f8 | 0x7c07fc | 1 | 1 |
| 30 | 0x7c0808 | 0x7c0858 | 3 | 1 |
| 31 | 0x7c085c | 0x7c0870 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x7c0640\n0x7c066b"]
    BB1["Block 1\n0x7c066c\n0x7c0673"]
    BB2["Block 2\n0x7c0674\n0x7c067b"]
    BB3["Block 3\n0x7c067c\n0x7c068f"]
    BB4["Block 4\n0x7c0690\n0x7c06a3"]
    BB5["Block 5\n0x7c06a4\n0x7c06b7"]
    BB6["Block 6\n0x7c06b8\n0x7c06cb"]
    BB7["Block 7\n0x7c06cc\n0x7c06db"]
    BB8["Block 8\n0x7c06dc\n0x7c06df"]
    BB9["Block 9\n0x7c06e0\n0x7c06e3"]
    BB10["Block 10\n0x7c06e4\n0x7c06ef"]
    BB11["Block 11\n0x7c06f0\n0x7c06ff"]
    BB12["Block 12\n0x7c0700\n0x7c070f"]
    BB13["Block 13\n0x7c0710\n0x7c0713"]
    BB14["Block 14\n0x7c0714\n0x7c071f"]
    BB15["Block 15\n0x7c0720\n0x7c072b"]
    BB16["Block 16\n0x7c072c\n0x7c0737"]
    BB17["Block 17\n0x7c0738\n0x7c073f"]
    BB18["Block 18\n0x7c0740\n0x7c074b"]
    BB19["Block 19\n0x7c074c\n0x7c0757"]
    BB20["Block 20\n0x7c0758\n0x7c0763"]
    BB21["Block 21\n0x7c0764\n0x7c076f"]
    BB22["Block 22\n0x7c0770\n0x7c077b"]
    BB23["Block 23\n0x7c077c\n0x7c0783"]
    BB24["Block 24\n0x7c0784\n0x7c078b"]
    BB25["Block 25\n0x7c078c\n0x7c07a7"]
    BB26["Block 26\n0x7c07a8\n0x7c07b7"]
    BB27["Block 27\n0x7c07b8\n0x7c07d3"]
    BB28["Block 28\n0x7c07d4\n0x7c07d7"]
    BB29["Block 29\n0x7c07d8\n0x7c07e7"]
    BB30["Block 30\n0x7c07e8\n0x7c07f7"]
    BB31["Block 31\n0x7c07f8\n0x7c07ff"]
    BB32["Block 32\n0x7c0800\n0x7c0807"]
    BB33["Block 33\n0x7c0808\n0x7c085b"]
    BB34["Block 34\n0x7c085c\n0x7c0873"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB34
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"COMPUTED JUMP"| BB15
    BB8 -->|"COMPUTED JUMP"| BB17
    BB8 -->|"COMPUTED JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB1
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB25
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"COMPUTED JUMP"| BB14
    BB13 -->|"COMPUTED JUMP"| BB15
    BB13 -->|"COMPUTED JUMP"| BB17
    BB13 -->|"COMPUTED JUMP"| BB16
    BB13 -->|"COMPUTED JUMP"| BB25
    BB13 -->|"COMPUTED JUMP"| BB19
    BB13 -->|"COMPUTED JUMP"| BB20
    BB13 -->|"COMPUTED JUMP"| BB21
    BB13 -->|"COMPUTED JUMP"| BB22
    BB13 -->|"COMPUTED JUMP"| BB23
    BB14 -->|"UNCONDITIONAL JUMP"| BB25
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB25
    BB19 -->|"UNCONDITIONAL JUMP"| BB24
    BB20 -->|"UNCONDITIONAL JUMP"| BB24
    BB21 -->|"UNCONDITIONAL JUMP"| BB24
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB34
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB33
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c0640 | 0x7c066b | 11 |
| 1 | 0x7c066c | 0x7c0673 | 2 |
| 2 | 0x7c0674 | 0x7c067b | 2 |
| 3 | 0x7c067c | 0x7c068f | 5 |
| 4 | 0x7c0690 | 0x7c06a3 | 5 |
| 5 | 0x7c06a4 | 0x7c06b7 | 5 |
| 6 | 0x7c06b8 | 0x7c06cb | 5 |
| 7 | 0x7c06cc | 0x7c06db | 4 |
| 8 | 0x7c06dc | 0x7c06df | 1 |
| 9 | 0x7c06e0 | 0x7c06e3 | 1 |
| 10 | 0x7c06e4 | 0x7c06ef | 3 |
| 11 | 0x7c06f0 | 0x7c06ff | 4 |
| 12 | 0x7c0700 | 0x7c070f | 4 |
| 13 | 0x7c0710 | 0x7c0713 | 1 |
| 14 | 0x7c0714 | 0x7c071f | 3 |
| 15 | 0x7c0720 | 0x7c072b | 3 |
| 16 | 0x7c072c | 0x7c0737 | 3 |
| 17 | 0x7c0738 | 0x7c073f | 2 |
| 18 | 0x7c0740 | 0x7c074b | 3 |
| 19 | 0x7c074c | 0x7c0757 | 3 |
| 20 | 0x7c0758 | 0x7c0763 | 3 |
| 21 | 0x7c0764 | 0x7c076f | 3 |
| 22 | 0x7c0770 | 0x7c077b | 3 |
| 23 | 0x7c077c | 0x7c0783 | 2 |
| 24 | 0x7c0784 | 0x7c078b | 2 |
| 25 | 0x7c078c | 0x7c07a7 | 7 |
| 26 | 0x7c07a8 | 0x7c07b7 | 4 |
| 27 | 0x7c07b8 | 0x7c07d3 | 7 |
| 28 | 0x7c07d4 | 0x7c07d7 | 1 |
| 29 | 0x7c07d8 | 0x7c07e7 | 4 |
| 30 | 0x7c07e8 | 0x7c07f7 | 4 |
| 31 | 0x7c07f8 | 0x7c07ff | 2 |
| 32 | 0x7c0800 | 0x7c0807 | 2 |
| 33 | 0x7c0808 | 0x7c085b | 21 |
| 34 | 0x7c085c | 0x7c0873 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 0 | 9 |
| 4 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 10 | 14 |
| 10 | 15 |
| 10 | 16 |
| 2 | 17 |
| 2 | 18 |
| 2 | 19 |
| 2 | 20 |
| 10 | 21 |
| 2 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 23 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 26 | 30 |
| 22 | 31 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 3 | — | 3 | 0..2 | 19, 18, 17 | out_edges=3 |
| cfg_multiway | 10 | — | 10 | 0..9 | 21, 19, 18, 17, 22, 15, 14, 13, 12, 11 | out_edges=10 |
| jump_table_candidate | 1 | 0x7c06dc | None | unknown |  | LOAD, PTRADD |
| indirect_branch | 1 | 0x7c0710 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | beachToy | eBeachToy |
| parameter | pos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31d390, 8) |
| call_arg | callee: (ram, 0x3249c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000412, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323af0, 8) |
| call_arg | callee: (ram, 0x326c20, 8) |
| global_write | addr: (unique, 0x100004ca, 8) |
| global_write | addr: (unique, 0x1000044a, 8) |
| global_write | addr: (unique, 0x1000046a, 8) |
| global_write | addr: (unique, 0x1000048a, 8) |
| global_write | addr: (unique, 0x100004aa, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateBeachToy["CreateBeachToy"]
    CreateBeachToy_caller["CreateBeachToy"]
    CreateBeachToy_caller --> CreateBeachToy
    rand_callee["rand"]
    CreateBeachToy -->|"call"| rand_callee
    rand_callee["rand"]
    CreateBeachToy -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    CreateBeachToy -->|"call"| operator_new_callee
    CObject_callee["CObject"]
    CreateBeachToy -->|"call"| CObject_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    CreateBeachToy -->|"call"| UpdateRwMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    CreateBeachToy -->|"call"| UpdateRwMatrix_callee
    None_callee[""]
    CreateBeachToy --->|"indirect"| None_callee
    Add_callee["Add"]
    CreateBeachToy -->|"call"| Add_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateBeachToy` | `CWaterLevel` | `0x31e7f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c0690` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c06b8` | No | Yes | rand |
| `operator_new` | `CObject` | `0x31d390` | `0x7c0790` | No | Yes | operator_new |
| `CObject` | `CObject` | `0x3249c0` | `0x7c07a0` | No | Yes | CObject |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x7c07f8` | No | Yes | UpdateRwMatrix |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x7c0804` | No | Yes | UpdateRwMatrix |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7c0828` | Yes | No |  |
| `Add` | `CWorld` | `0x32b1e0` | `0x7c0858` | No | Yes | Add |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9404a8` | — | — | DATA | No | Yes |
| `0x31e7fc` | CWaterLevel::CreateBeachToy | CWaterLevel | COMPUTED_CALL | Yes | Yes |
| `0x885f20` | — | — | INDIRECTION | No | Yes |
| `0x908920` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CWaterLevel::CreateBeachToy | CWaterLevel | WRITE | Yes | Yes |

## Class Context: `CWaterLevel`

```mermaid
classDiagram
    class CWaterLevel {
        undefined ?
        FindNearestWaterAndItsFlow()
        GetWaterDepth()
        GetWaterLevel()
        CreateBeachToy()
        WaterLevelInitialise()
    }
    note "No inheritance relations found"
```

