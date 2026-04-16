# Function: `PreRender`

> **Qualified Name:** `CHandObject::PreRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63b614` |
| **Signature** | `void PreRender(CHandObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CHandObject` |
| **Class** | `CHandObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 101 |
| **Body Range** | `0x63b614` .. `0x63b7a7` |

## Function Metadata

**Comment:**

HandObject.cpp:91
DWARF DIE: b9b2ee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PreRender(CHandObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63b614
 * Qualified namespace: CHandObject
 * Class / struct (namespace): CHandObject
 * Signature: void PreRender(CHandObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: UpdateRpHAnim @ 0x31fad0 | CEntity
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: CMatrix @ 0x320c40 | CMatrix
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * CALLEE: UpdateRwFrame @ 0x329750 | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: RwV3d * | RwV3d
 * TYPE: ulong | ulong
 * TYPE: RwObject * | RwObject
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: CHandObject * | CHandObject
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* HandObject.cpp:91
   DWARF DIE: b9b2ee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PreRender(CHandObject * this) */

void __thiscall CHandObject::PreRender(CHandObject *this)

{
  RwV3d *pRVar1;
  RpHAnimHierarchy *hierarchy;
  RwMatrix *pRVar2;
  CMatrix *this_00;
  int iVar3;
  RwObject *pRVar4;
  ulong uVar5;
  RwV3d *pRVar6;
  RwMatrix *pRVar7;
  long lVar8;
  uint uVar9;
  CMatrix CStack_80;
  
                    /* Unresolved local var: RpClump * pClump@[???]
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???]
                       Unresolved local var: int32 index@[???] */
  hierarchy = GetAnimHierarchyFromSkinClump
                        ((RpClump *)(this->m_pOwner->super_CPhysical).super_CEntity.m_pRwObject);
  CEntity::UpdateRpHAnim((CEntity *)this->m_pOwner);
  (this->m_pOwner->super_CPhysical).super_CEntity.m_nFlags =
       (CFlags)((ulong)(this->m_pOwner->super_CPhysical).super_CEntity.m_nFlags | 0x800000);
  pRVar2 = RpHAnimHierarchyGetMatrixArray(hierarchy);
  pRVar2 = pRVar2 + this->m_boneIndex;
  CMatrix::CMatrix(&CStack_80,pRVar2,false);
  CMatrix::operator=((this->super_CObject).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat,
                     &CStack_80);
  CMatrix::~CMatrix(&CStack_80);
  if (this->m_firstFrame == '\0') {
    uVar5 = (ulong)(uint)this->m_boneIndex;
    iVar3 = 0;
    do {
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 stackDepth@[???]
                       Begin: lexical_block_2_0
                       Unresolved local var: RwV3d zeroScale@[???] */
      pRVar7 = pRVar2 + 1;
      (pRVar7->right).x = 0.0;
      (pRVar7->right).y = 0.0;
      pRVar2[1].at.z = 0.0;
      pRVar2[1].at.x = 0.0;
      pRVar2[1].at.y = 0.0;
      pRVar2[1].up.z = 0.0;
      pRVar2[1].up.x = 0.0;
      pRVar2[1].up.y = 0.0;
      pRVar2[1].right.z = 0.0;
      uVar5 = (long)(int)uVar5 + 1;
      uVar9 = hierarchy->pNodeInfo[uVar5].flags;
      if ((uVar9 >> 1 & 1) == 0) {
        lVar8 = uVar5 * 0x18 + 0x20;
        pRVar1 = &pRVar2[2].at;
        do {
          pRVar6 = pRVar1;
          if ((uVar9 & 1) != 0) {
            iVar3 = iVar3 + -1;
            pRVar2 = (RwMatrix *)(pRVar6 + -8);
            goto joined_r0x0063b74c;
          }
          pRVar6->z = 0.0;
          pRVar6->x = 0.0;
          pRVar6->y = 0.0;
          *(RwReal *)((long)(pRVar6 + -1) + 4) = 0.0;
          *(undefined8 *)((long)(pRVar6 + -2) + 8) = 0;
          pRVar6[-2].x = 0.0;
          *(undefined8 *)((long)(pRVar6 + -3) + 4) = 0;
          uVar5 = (ulong)((int)uVar5 + 1);
          uVar9 = *(uint *)((long)&hierarchy->pNodeInfo->nodeID + lVar8);
          lVar8 = lVar8 + 0x18;
          pRVar1 = (RwV3d *)((long)(pRVar6 + 5) + 4);
        } while ((uVar9 >> 1 & 1) == 0);
        pRVar7 = (RwMatrix *)((long)(pRVar6 + -3) + 4);
      }
      iVar3 = iVar3 + 1;
      pRVar2 = pRVar7;
joined_r0x0063b74c:
    } while (-1 < iVar3);
  }
  else {
    this->m_firstFrame = '\0';
  }
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
  pRVar4 = (this->super_CObject).super_CPhysical.super_CEntity.m_pRwObject;
  (this->super_CObject).super_CPhysical.m_lightingFromCollision =
       (this->m_pOwner->super_CPhysical).m_lightingFromCollision;
  if (pRVar4 != (RwObject *)0x0) {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
    this_00 = (this->super_CObject).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pRVar2 = (RwMatrix *)((long)pRVar4->parent + 0x20);
    if (this_00 == (CMatrix *)0x0) {
      CSimpleTransform::UpdateRwMatrix
                (&(this->super_CObject).super_CPhysical.super_CEntity.super_CPlaceable.m_transform,
                 pRVar2);
    }
    else {
      CMatrix::UpdateRwMatrix(this_00,pRVar2);
    }
  }
  CEntity::UpdateRwFrame((CEntity *)this);
  CEntity::UpdateRpHAnim((CEntity *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63b614` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x63b614` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x63b614` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x63b62c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x63b62c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x63b630` | **LOAD** | `(unique, 0x100004f8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x63b630` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x63b630` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x63b630` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x63b630` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100004f8, 8)` | Type cast without changing bit representation |
| 10 | `0x63b634` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x63b638` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x63b638` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x63b644` | **CALL** | `` | `(ram, 0x31fad0, 8), (unique, 0x10000500, 8)` | Direct function call |
| 14 | `0x63b644` | **CAST** | `(unique, 0x10000500, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 15 | `0x63b648` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x63b648` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x63b650` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x63b650` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x63b650` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x63b650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c2, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x63b654` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x10000508, 8), (const, 0x800000, 8)` | Bitwise OR |
| 22 | `0x63b654` | **CAST** | `(unique, 0x10000508, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 23 | `0x63b658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000510, 8)` | Store value to memory address |
| 24 | `0x63b658` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x63b658` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x63b658` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d2, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x63b658` | **CAST** | `(unique, 0x10000510, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 28 | `0x63b65c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x63b660` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x63b660` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x63b660` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x63b668` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x63b674` | **CALL** | `` | `(ram, 0x320c40, 8), (register, 0x8, 8), (unique, 0x24100, 8), (const,...` | Direct function call |
| 34 | `0x63b678` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x63b678` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x63b678` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x63b678` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(unique, 0x100002e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x63b678` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(unique, 0x1000038f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x63b678` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003d9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x63b680` | **CALL** | `` | `(ram, 0x323730, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 41 | `0x63b688` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 42 | `0x63b68c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 43 | `0x63b68c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x63b690` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 45 | `0x63b690` | **CBRANCH** | `` | `(ram, 0x63b69c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x63b694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 47 | `0x63b694` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x63b698` | **BRANCH** | `` | `(ram, 0x63b750, 1)` | Unconditional jump to target address |
| 49 | `0x63b69c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x63b69c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000518, 4)` | Zero-extend integer to a larger bit-width |
| 51 | `0x63b69c` | **COPY** | `(unique, 0x10000082, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x63b69c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x63b69c` | **CAST** | `(unique, 0x10000518, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 54 | `0x63b6a8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x10000438, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x63b6a8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x24100, 8), (unique, 0x1000042b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x63b6a8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000082, 4), (unique, 0x10000433, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x63b6ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000448, 8), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x63b6ac` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x63b6ac` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x63b6ac` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(unique, 0x10000440, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x63b6ac` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x63b6ac` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(unique, 0x10000450, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x63b6ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000458, 8), (const, 0x0, 4)` | Store value to memory address |
| 64 | `0x63b6b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 65 | `0x63b6b0` | **PTRADD** | `(unique, 0x1000012e, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x63b6b0` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x1000012e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x63b6b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000136, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x63b6b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000470, 8), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x63b6b4` | **PTRADD** | `(unique, 0x10000460, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x63b6b4` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(unique, 0x10000460, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x63b6b4` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(unique, 0x10000468, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x63b6b4` | **PTRADD** | `(unique, 0x10000478, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x63b6b4` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(unique, 0x10000478, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x63b6b4` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(unique, 0x10000480, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x63b6b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000488, 8), (const, 0x0, 4)` | Store value to memory address |
| 76 | `0x63b6b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 77 | `0x63b6b8` | **PTRADD** | `(unique, 0x10000156, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x63b6b8` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0x10000156, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x63b6b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x63b6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a0, 8), (const, 0x0, 4)` | Store value to memory address |
| 81 | `0x63b6bc` | **PTRADD** | `(unique, 0x10000490, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x63b6bc` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(unique, 0x10000490, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x63b6bc` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0x10000498, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x63b6bc` | **PTRADD** | `(unique, 0x100004a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x63b6bc` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(unique, 0x100004a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x63b6bc` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0x100004b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x63b6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b8, 8), (const, 0x0, 4)` | Store value to memory address |
| 88 | `0x63b6c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 89 | `0x63b6c0` | **PTRADD** | `(unique, 0x1000017e, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x63b6c0` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x63b6c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000186, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x63b6c4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x63b6c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x63b6c8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 95 | `0x63b6c8` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 96 | `0x63b6cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 97 | `0x63b6d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x63b6d4` | **PTRADD** | `(unique, 0x100001a6, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x63b6d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x63b6d8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 101 | `0x63b6d8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 102 | `0x63b6d8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 103 | `0x63b6d8` | **CBRANCH** | `` | `(ram, 0x63b72c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 104 | `0x63b6dc` | **INT_MULT** | `(unique, 0x51700, 8)` | `(unique, 0x23700, 8), (const, 0x18, 8)` | Integer multiplication |
| 105 | `0x63b6dc` | **INT_ADD** | `(register, 0x4068, 8)` | `(unique, 0x51700, 8), (const, 0x20, 8)` | Integer addition |
| 106 | `0x63b6e0` | **PTRADD** | `(unique, 0x100001b6, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x63b6e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001b6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x63b6e0` | **COPY** | `(unique, 0x100004d0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 109 | `0x63b6e4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4070, 4), (const, 0x1, 4)` | Bitwise AND |
| 110 | `0x63b6e4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 111 | `0x63b6e4` | **CBRANCH** | `` | `(ram, 0x63b740, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 112 | `0x63b6e4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x63b6e4` | **MULTIEQUAL** | `(unique, 0x100004e0, 8)` | `(unique, 0x100004d0, 8), (unique, 0x100004d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x63b6e4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x63b6e4` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x48f00, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x63b6e4` | **COPY** | `(register, 0x4060, 8)` | `(unique, 0x100004e0, 8)` | Direct copy/assignment of a value |
| 117 | `0x63b6e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 118 | `0x63b6e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x63b6ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c0, 8), (const, 0x0, 4)` | Store value to memory address |
| 120 | `0x63b6ec` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x63b6ec` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x63b6ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c8, 8), (const, 0x0, 4)` | Store value to memory address |
| 123 | `0x63b6f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4)` | Store value to memory address |
| 124 | `0x63b6f0` | **PTRADD** | `(unique, 0x100001ce, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x63b6f0` | **INT_ADD** | `(unique, 0x1000052c, 8)` | `(unique, 0x10000524, 8), (const, 0x4, 8)` | Integer addition |
| 126 | `0x63b6f0` | **CAST** | `(unique, 0x10000524, 8)` | `(unique, 0x100001ce, 8)` | Type cast without changing bit representation |
| 127 | `0x63b6f0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000052c, 8)` | Type cast without changing bit representation |
| 128 | `0x63b6f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 129 | `0x63b6f4` | **PTRADD** | `(unique, 0x100001de, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x63b6f4` | **INT_ADD** | `(unique, 0x1000053c, 8)` | `(unique, 0x10000534, 8), (const, 0x8, 8)` | Integer addition |
| 131 | `0x63b6f4` | **CAST** | `(unique, 0x10000534, 8)` | `(unique, 0x100001de, 8)` | Type cast without changing bit representation |
| 132 | `0x63b6f4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000053c, 8)` | Type cast without changing bit representation |
| 133 | `0x63b6f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000544, 8), (const, 0x0, 4)` | Store value to memory address |
| 134 | `0x63b6f8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x63b6f8` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x63b6fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000554, 8), (const, 0x0, 8)` | Store value to memory address |
| 137 | `0x63b6fc` | **PTRADD** | `(unique, 0x100001f6, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x63b6fc` | **INT_ADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000054c, 8), (const, 0x4, 8)` | Integer addition |
| 139 | `0x63b6fc` | **CAST** | `(unique, 0x1000054c, 8)` | `(unique, 0x100001f6, 8)` | Type cast without changing bit representation |
| 140 | `0x63b6fc` | **CAST** | `(unique, 0x10000554, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 141 | `0x63b700` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x63b700` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x63b704` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 144 | `0x63b704` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 145 | `0x63b704` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 146 | `0x63b708` | **PTRADD** | `(unique, 0x10000216, 8)` | `(register, 0x4060, 8), (const, 0x5, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x63b708` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000055c, 8), (const, 0x4, 8)` | Integer addition |
| 148 | `0x63b708` | **CAST** | `(unique, 0x1000055c, 8)` | `(unique, 0x10000216, 8)` | Type cast without changing bit representation |
| 149 | `0x63b70c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 150 | `0x63b70c` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x63b70c` | **INT_ADD** | `(unique, 0x1000056c, 8)` | `(unique, 0x10000564, 8), (register, 0x4068, 8)` | Integer addition |
| 152 | `0x63b70c` | **CAST** | `(unique, 0x10000564, 8)` | `(unique, 0x10000226, 8)` | Type cast without changing bit representation |
| 153 | `0x63b70c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000056c, 8)` | Type cast without changing bit representation |
| 154 | `0x63b710` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x18, 8)` | Integer addition |
| 155 | `0x63b714` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 156 | `0x63b714` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 157 | `0x63b714` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 158 | `0x63b714` | **CBRANCH** | `` | `(ram, 0x63b6e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 159 | `0x63b714` | **COPY** | `(unique, 0x100004d8, 8)` | `(unique, 0x10000574, 8)` | Direct copy/assignment of a value |
| 160 | `0x63b714` | **CAST** | `(unique, 0x10000574, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 161 | `0x63b718` | **PTRADD** | `(unique, 0x10000236, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x63b718` | **INT_ADD** | `(unique, 0x10000584, 8)` | `(unique, 0x1000057c, 8), (const, 0x4, 8)` | Integer addition |
| 163 | `0x63b718` | **CAST** | `(unique, 0x1000057c, 8)` | `(unique, 0x10000236, 8)` | Type cast without changing bit representation |
| 164 | `0x63b718` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000584, 8)` | Type cast without changing bit representation |
| 165 | `0x63b724` | **MULTIEQUAL** | `(unique, 0x10000362, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x63b724` | **MULTIEQUAL** | `(unique, 0x1000036a, 8)` | `(register, 0x40a8, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x63b724` | **INT_ADD** | `(unique, 0x10000372, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 168 | `0x63b724` | **COPY** | `(unique, 0x100004f0, 8)` | `(unique, 0x1000036a, 8)` | Direct copy/assignment of a value |
| 169 | `0x63b740` | **PTRADD** | `(unique, 0x1000051c, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x63b740` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000051c, 8)` | Type cast without changing bit representation |
| 171 | `0x63b748` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer addition |
| 172 | `0x63b74c` | **INT_SLESS** | `(unique, 0x10000437, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000433, 4)` | Signed integer less-than (<) |
| 173 | `0x63b74c` | **CBRANCH** | `` | `(ram, 0x63b6a8, 1), (unique, 0x10000437, 1)` | Conditional branch based on boolean condition |
| 174 | `0x63b74c` | **MULTIEQUAL** | `(unique, 0x1000042b, 8)` | `(unique, 0x100004e8, 8), (unique, 0x100004f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x63b74c` | **MULTIEQUAL** | `(unique, 0x10000433, 4)` | `(unique, 0x23d00, 4), (unique, 0x10000372, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x63b74c` | **MULTIEQUAL** | `(unique, 0x10000438, 8)` | `(register, 0x4048, 8), (unique, 0x10000362, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x63b74c` | **COPY** | `(unique, 0x100004e8, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 178 | `0x63b750` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x63b750` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x63b754` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 181 | `0x63b754` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x63b754` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000256, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x63b758` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 184 | `0x63b758` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x63b758` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(unique, 0x10000266, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x63b758` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(unique, 0x10000322, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x63b758` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000039f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x63b75c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 189 | `0x63b75c` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x63b75c` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0x10000276, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x63b75c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000332, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x63b760` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 193 | `0x63b760` | **CBRANCH** | `` | `(ram, 0x63b784, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 194 | `0x63b764` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 195 | `0x63b764` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x63b768` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 197 | `0x63b768` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x63b768` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x1000028e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x63b768` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(unique, 0x10000342, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x63b768` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(unique, 0x100003b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x63b768` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003f1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x63b76c` | **INT_ADD** | `(unique, 0x10000594, 8)` | `(unique, 0x1000058c, 8), (const, 0x20, 8)` | Integer addition |
| 203 | `0x63b76c` | **CAST** | `(unique, 0x1000058c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 204 | `0x63b76c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000594, 8)` | Type cast without changing bit representation |
| 205 | `0x63b770` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 206 | `0x63b770` | **CBRANCH** | `` | `(ram, 0x63b77c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 207 | `0x63b774` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 208 | `0x63b778` | **BRANCH** | `` | `(ram, 0x63b784, 1)` | Unconditional jump to target address |
| 209 | `0x63b77c` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x63b77c` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0x1000029e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x63b77c` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(unique, 0x10000352, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x63b77c` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(unique, 0x100003c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x63b77c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000401, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x63b780` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 215 | `0x63b788` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x1000059c, 8)` | Direct function call |
| 216 | `0x63b788` | **CAST** | `(unique, 0x1000059c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 217 | `0x63b790` | **CALL** | `` | `(ram, 0x31fad0, 8), (unique, 0x100005a4, 8)` | Direct function call |
| 218 | `0x63b790` | **CAST** | `(unique, 0x100005a4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 219 | `0x63b7a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_MULT | Integer multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 94 | 105 | 11 |
| pRVar2 | (unique, 0x23700, 8) | ? | — | 105 | 880 | 775 |
| pRVar2 | (unique, 0x24100, 8) | ? | — | 61 | 717 | 656 |
| pRVar2 | (unique, 0x1000042b, 8) | ? | — | 622 | 829 | 207 |
| pRVar2 | (unique, 0x100004e8, 8) | ? | — | 829 | 858 | 29 |
| pRVar2 | (unique, 0x100004f0, 8) | ? | — | 829 | 859 | 30 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 44 | 717 | 673 |
| pRVar2 | (register, 0x40a8, 8) | ? | — | 622 | 848 | 226 |
| hierarchy | (register, 0x4000, 8) | ? | — | 28 | 753 | 725 |
| pRVar1 | (unique, 0x100004d0, 8) | ? | — | 589 | 855 | 266 |
| pRVar1 | (unique, 0x100004d8, 8) | ? | — | 589 | 856 | 267 |
| pRVar1 | (unique, 0x100004e0, 8) | ? | — | 589 | 857 | 268 |
| pRVar6 | (register, 0x4060, 8) | ? | — | 744 | 857 | 113 |
| uVar5 | (unique, 0x23700, 8) | ? | — | 179 | 799 | 620 |
| uVar5 | (unique, 0x10000362, 8) | ? | — | 799 | 832 | 33 |
| uVar5 | (unique, 0x10000438, 8) | ? | — | 547 | 832 | 285 |
| uVar5 | (register, 0x4048, 8) | ? | — | 532 | 547 | 15 |
| uVar5 | (register, 0x4048, 8) | ? | — | 147 | 547 | 400 |
| uVar5 | (register, 0x4048, 8) | ? | — | 535 | 832 | 297 |
| uVar5 | (register, 0x4048, 8) | ? | — | 237 | 799 | 562 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 86 | 768 | 682 |
| iVar3 | (unique, 0x23d00, 4) | ? | — | 283 | 830 | 547 |
| iVar3 | (unique, 0x10000082, 4) | ? | — | 633 | 703 | 70 |
| iVar3 | (unique, 0x10000372, 4) | ? | — | 801 | 830 | 29 |
| iVar3 | (unique, 0x10000433, 4) | ? | — | 289 | 830 | 541 |
| iVar3 | (register, 0x4040, 4) | ? | — | 283 | 801 | 518 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 186 | 628 | 442 |
| uVar9 | (unique, 0x49a00, 4) | ? | — | 249 | 628 | 379 |
| uVar9 | (register, 0x4070, 4) | ? | — | 203 | 628 | 425 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 254 | 601 | 347 |
| lVar8 | (register, 0x4068, 8) | ? | — | 254 | 757 | 503 |
| lVar8 | (register, 0x4068, 8) | ? | — | 194 | 601 | 407 |
| pRVar7 | (unique, 0x1000036a, 8) | ? | — | 800 | 859 | 59 |
| pRVar7 | (register, 0x4068, 8) | ? | — | 723 | 835 | 112 |
| pRVar7 | (register, 0x40a8, 8) | ? | — | 800 | 878 | 78 |
| this | (register, 0x4000, 8) | ? | — | 707 | 882 | 175 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHandObject * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (unique, 0x1000042b, 8) | 0x63b74c | MULTIEQUAL@0x63b6a8 |
| pRVar2 | (register, 0x40a8, 8) | 0x63b6a8 | PTRADD@0x63b6ac, PTRADD@0x63b6b0, PTRADD@0x63b6b4, PTRADD@0x63b6b4, PTRADD@0x63b6b8, PT... |
| pRVar1 | (unique, 0x100004e0, 8) | 0x63b6e4 | COPY@0x63b6e4 |
| uVar5 | (unique, 0x10000362, 8) | 0x63b724 | MULTIEQUAL@0x63b74c |
| uVar5 | (unique, 0x10000438, 8) | 0x63b74c | MULTIEQUAL@0x63b6a8 |
| uVar5 | (register, 0x4048, 8) | 0x63b6a8 | SUBPIECE@0x63b6c8 |
| uVar5 | (register, 0x4048, 8) | 0x63b6e4 | SUBPIECE@0x63b704, MULTIEQUAL@0x63b74c |
| iVar3 | (unique, 0x10000433, 4) | 0x63b74c | MULTIEQUAL@0x63b6a8, INT_SLESS@0x63b74c |
| iVar3 | (register, 0x4040, 4) | 0x63b6a8 | INT_ADD@0x63b748, INT_ADD@0x63b724 |
| uVar9 | (register, 0x4070, 4) | 0x63b6e4 | INT_AND@0x63b6e4 |
| lVar8 | (register, 0x4068, 8) | 0x63b6e4 | INT_ADD@0x63b70c, INT_ADD@0x63b710 |
| pRVar7 | (unique, 0x1000036a, 8) | 0x63b724 | COPY@0x63b724 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 120

## Decompiler AST

Nodes: 457 | Edges: 456

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63b614 | — |
| block_1 | BlockNode | B1 | 0x63b694 | — |
| block_2 | BlockNode | B2 | 0x63b69c | — |
| block_3 | BlockNode | B3 | 0x63b6a8 | — |
| block_4 | BlockNode | B4 | 0x63b6dc | — |
| block_5 | BlockNode | B5 | 0x63b6e4 | — |
| block_6 | BlockNode | B6 | 0x63b740 | — |
| block_7 | BlockNode | B7 | 0x63b6e8 | — |
| block_8 | BlockNode | B8 | 0x63b718 | — |
| block_9 | BlockNode | B9 | 0x63b724 | — |
| block_10 | BlockNode | B10 | 0x63b74c | — |
| block_11 | BlockNode | B11 | 0x63b750 | — |
| block_12 | BlockNode | B12 | 0x63b764 | — |
| block_13 | BlockNode | B13 | 0x63b77c | — |
| block_14 | BlockNode | B14 | 0x63b774 | — |
| block_15 | BlockNode | B15 | 0x63b784 | — |
| stmt_0 | StmtNode | assignment | 0x63b614 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63b614 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63b614 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_6 | StmtNode | load | 0x63b62c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63b62c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_10 | StmtNode | load | 0x63b630 | 5 |
| expr_11 | ExprNode | (unique, 0x100004f8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x63b630 | 6 |
| expr_13 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x63b630 | 7 |
| expr_15 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x63b630 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b2, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x63b630 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x100004f8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x63b634 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x329320, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | load | 0x63b638 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x63b638 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x63b644 | 13 |
| expr_27 | ExprNode | None (ram, 0x31fad0, 8), (unique, 0x10000500, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x63b644 | 14 |
| expr_29 | ExprNode | (unique, 0x10000500, 8) (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | load | 0x63b648 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x63b648 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x63b650 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x63b650 | 18 |
| expr_37 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x63b650 | 19 |
| expr_39 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x63b650 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c2, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x63b654 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (unique, 0x10000508, 8), (const, 0x800000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x63b654 | 22 |
| expr_45 | ExprNode | (unique, 0x10000508, 8) (register, 0x4048, 8) | — | — |
| stmt_46 | StmtNode | store | 0x63b658 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000510, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x63b658 | 24 |
| expr_49 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x63b658 | 25 |
| expr_51 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x63b658 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d2, 8), (const, 0x28, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x63b658 | 27 |
| expr_55 | ExprNode | (unique, 0x10000510, 8) (register, 0x4048, 8) | — | — |
| stmt_56 | StmtNode | call | 0x63b65c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | load | 0x63b660 | 29 |
| expr_59 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x63b660 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x63b660 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x63b668 | 32 |
| expr_65 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_66 | StmtNode | call | 0x63b674 | 33 |
| expr_67 | ExprNode | None (ram, 0x320c40, 8), (register, 0x8, 8), (unique, 0x24100, 8), (const, 0x... | — | — |
| stmt_68 | StmtNode | load | 0x63b678 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x63b678 | 35 |
| expr_71 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x63b678 | 36 |
| expr_73 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x63b678 | 37 |
| expr_75 | ExprNode | (unique, 0x1000038f, 8) (unique, 0x100002e2, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x63b678 | 38 |
| expr_77 | ExprNode | (unique, 0x100003d9, 8) (unique, 0x1000038f, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x63b678 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003d9, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | call | 0x63b680 | 40 |
| expr_81 | ExprNode | None (ram, 0x323730, 8), (register, 0x4000, 8), (register, 0x8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x63b688 | 41 |
| expr_83 | ExprNode | None (ram, 0x320820, 8), (register, 0x8, 8) | — | — |
| stmt_84 | StmtNode | load | 0x63b68c | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x63b68c | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x210, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x63b690 | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x63b690 | 45 |
| expr_91 | ExprNode | None (ram, 0x63b69c, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | store | 0x63b694 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x63b694 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x210, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x63b698 | 48 |
| expr_97 | ExprNode | None (ram, 0x63b750, 1) | — | — |
| stmt_98 | StmtNode | load | 0x63b69c | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x63b69c | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (unique, 0x10000518, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x63b69c | 51 |
| expr_103 | ExprNode | (unique, 0x10000082, 4) (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x63b69c | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x63b69c | 53 |
| expr_107 | ExprNode | (unique, 0x10000518, 4) (unique, 0x48f00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x63b6a8 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x10000438, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x63b6a8 | 55 |
| expr_111 | ExprNode | (register, 0x40a8, 8) (unique, 0x24100, 8), (unique, 0x1000042b, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x63b6a8 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 4) (unique, 0x10000082, 4), (unique, 0x10000433, 4) | — | — |
| stmt_114 | StmtNode | store | 0x63b6ac | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000448, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x63b6ac | 58 |
| expr_117 | ExprNode | (register, 0x4068, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x63b6ac | 59 |
| expr_119 | ExprNode | (unique, 0x10000440, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x63b6ac | 60 |
| expr_121 | ExprNode | (unique, 0x10000448, 8) (unique, 0x10000440, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x63b6ac | 61 |
| expr_123 | ExprNode | (unique, 0x10000450, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x63b6ac | 62 |
| expr_125 | ExprNode | (unique, 0x10000458, 8) (unique, 0x10000450, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | store | 0x63b6ac | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000458, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | store | 0x63b6b0 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x63b6b0 | 65 |
| expr_131 | ExprNode | (unique, 0x1000012e, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x63b6b0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000136, 8) (unique, 0x1000012e, 8), (const, 0x20, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x63b6b0 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000136, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | store | 0x63b6b4 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000470, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x63b6b4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000460, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x63b6b4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000468, 8) (unique, 0x10000460, 8), (const, 0x20, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x63b6b4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000470, 8) (unique, 0x10000468, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x63b6b4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000478, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x63b6b4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000480, 8) (unique, 0x10000478, 8), (const, 0x20, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x63b6b4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000488, 8) (unique, 0x10000480, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | store | 0x63b6b4 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000488, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | store | 0x63b6b8 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x63b6b8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000156, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x63b6b8 | 78 |
| expr_157 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x10000156, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x63b6b8 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015e, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | store | 0x63b6bc | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a0, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x63b6bc | 81 |
| expr_163 | ExprNode | (unique, 0x10000490, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x63b6bc | 82 |
| expr_165 | ExprNode | (unique, 0x10000498, 8) (unique, 0x10000490, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x63b6bc | 83 |
| expr_167 | ExprNode | (unique, 0x100004a0, 8) (unique, 0x10000498, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x63b6bc | 84 |
| expr_169 | ExprNode | (unique, 0x100004a8, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x63b6bc | 85 |
| expr_171 | ExprNode | (unique, 0x100004b0, 8) (unique, 0x100004a8, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x63b6bc | 86 |
| expr_173 | ExprNode | (unique, 0x100004b8, 8) (unique, 0x100004b0, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | store | 0x63b6bc | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b8, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | store | 0x63b6c0 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x63b6c0 | 89 |
| expr_179 | ExprNode | (unique, 0x1000017e, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x63b6c0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000186, 8) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x63b6c0 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000186, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | load | 0x63b6c4 | 92 |
| expr_185 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x63b6c4 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x63b6c8 | 94 |
| expr_189 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x63b6c8 | 95 |
| expr_191 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x63b6cc | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_194 | StmtNode | load | 0x63b6d4 | 97 |
| expr_195 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x63b6d4 | 98 |
| expr_197 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4060, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_198 | StmtNode | assignment | 0x63b6d4 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a6, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x63b6d8 | 100 |
| expr_201 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x63b6d8 | 101 |
| expr_203 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x63b6d8 | 102 |
| expr_205 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x63b6d8 | 103 |
| expr_207 | ExprNode | None (ram, 0x63b72c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x63b6dc | 104 |
| expr_209 | ExprNode | (unique, 0x51700, 8) (unique, 0x23700, 8), (const, 0x18, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x63b6dc | 105 |
| expr_211 | ExprNode | (register, 0x4068, 8) (unique, 0x51700, 8), (const, 0x20, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x63b6e0 | 106 |
| expr_213 | ExprNode | (unique, 0x100001b6, 8) (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x40, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x63b6e0 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b6, 8), (const, 0x20, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x63b6e0 | 108 |
| expr_217 | ExprNode | (unique, 0x100004d0, 8) (unique, 0x23700, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x63b6e4 | 109 |
| expr_219 | ExprNode | (unique, 0x30a00, 4) (register, 0x4070, 4), (const, 0x1, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x63b6e4 | 110 |
| expr_221 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x63b6e4 | 111 |
| expr_223 | ExprNode | None (ram, 0x63b740, 1), (unique, 0x30c00, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x63b6e4 | 112 |
| expr_225 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x63b6e4 | 113 |
| expr_227 | ExprNode | (unique, 0x100004e0, 8) (unique, 0x100004d0, 8), (unique, 0x100004d8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x63b6e4 | 114 |
| expr_229 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x63b6e4 | 115 |
| expr_231 | ExprNode | (register, 0x4070, 4) (unique, 0x48f00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x63b6e4 | 116 |
| expr_233 | ExprNode | (register, 0x4060, 8) (unique, 0x100004e0, 8) | — | — |
| stmt_234 | StmtNode | store | 0x63b6e8 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x63b6e8 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x4060, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | store | 0x63b6ec | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c0, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x63b6ec | 120 |
| expr_241 | ExprNode | (unique, 0x100004c0, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x63b6ec | 121 |
| expr_243 | ExprNode | (unique, 0x100004c8, 8) (register, 0x4060, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | store | 0x63b6ec | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c8, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | store | 0x63b6f0 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x63b6f0 | 124 |
| expr_249 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_250 | StmtNode | assignment | 0x63b6f0 | 125 |
| expr_251 | ExprNode | (unique, 0x1000052c, 8) (unique, 0x10000524, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x63b6f0 | 126 |
| expr_253 | ExprNode | (unique, 0x10000524, 8) (unique, 0x100001ce, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x63b6f0 | 127 |
| expr_255 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000052c, 8) | — | — |
| stmt_256 | StmtNode | store | 0x63b6f4 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x63b6f4 | 129 |
| expr_259 | ExprNode | (unique, 0x100001de, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_260 | StmtNode | assignment | 0x63b6f4 | 130 |
| expr_261 | ExprNode | (unique, 0x1000053c, 8) (unique, 0x10000534, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x63b6f4 | 131 |
| expr_263 | ExprNode | (unique, 0x10000534, 8) (unique, 0x100001de, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x63b6f4 | 132 |
| expr_265 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000053c, 8) | — | — |
| stmt_266 | StmtNode | store | 0x63b6f8 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000544, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x63b6f8 | 134 |
| expr_269 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_270 | StmtNode | assignment | 0x63b6f8 | 135 |
| expr_271 | ExprNode | (unique, 0x10000544, 8) (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | store | 0x63b6fc | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000554, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x63b6fc | 137 |
| expr_275 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffd, 8)... | — | — |
| stmt_276 | StmtNode | assignment | 0x63b6fc | 138 |
| expr_277 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000054c, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x63b6fc | 139 |
| expr_279 | ExprNode | (unique, 0x1000054c, 8) (unique, 0x100001f6, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x63b6fc | 140 |
| expr_281 | ExprNode | (unique, 0x10000554, 8) (unique, 0xcb00, 8) | — | — |
| stmt_282 | StmtNode | load | 0x63b700 | 141 |
| expr_283 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x63b700 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x63b704 | 143 |
| expr_287 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x63b704 | 144 |
| expr_289 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x63b704 | 145 |
| expr_291 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x63b708 | 146 |
| expr_293 | ExprNode | (unique, 0x10000216, 8) (register, 0x4060, 8), (const, 0x5, 8), (const, 0xc, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x63b708 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000055c, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x63b708 | 148 |
| expr_297 | ExprNode | (unique, 0x1000055c, 8) (unique, 0x10000216, 8) | — | — |
| stmt_298 | StmtNode | load | 0x63b70c | 149 |
| expr_299 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x63b70c | 150 |
| expr_301 | ExprNode | (unique, 0x10000226, 8) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x63b70c | 151 |
| expr_303 | ExprNode | (unique, 0x1000056c, 8) (unique, 0x10000564, 8), (register, 0x4068, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x63b70c | 152 |
| expr_305 | ExprNode | (unique, 0x10000564, 8) (unique, 0x10000226, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x63b70c | 153 |
| expr_307 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000056c, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x63b710 | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x18, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x63b714 | 155 |
| expr_311 | ExprNode | (unique, 0x30900, 4) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x63b714 | 156 |
| expr_313 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x63b714 | 157 |
| expr_315 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x63b714 | 158 |
| expr_317 | ExprNode | None (ram, 0x63b6e4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x63b714 | 159 |
| expr_319 | ExprNode | (unique, 0x100004d8, 8) (unique, 0x10000574, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x63b714 | 160 |
| expr_321 | ExprNode | (unique, 0x10000574, 8) (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x63b718 | 161 |
| expr_323 | ExprNode | (unique, 0x10000236, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffd, 8)... | — | — |
| stmt_324 | StmtNode | assignment | 0x63b718 | 162 |
| expr_325 | ExprNode | (unique, 0x10000584, 8) (unique, 0x1000057c, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x63b718 | 163 |
| expr_327 | ExprNode | (unique, 0x1000057c, 8) (unique, 0x10000236, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x63b718 | 164 |
| expr_329 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000584, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x63b724 | 165 |
| expr_331 | ExprNode | (unique, 0x10000362, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x63b724 | 166 |
| expr_333 | ExprNode | (unique, 0x1000036a, 8) (register, 0x40a8, 8), (register, 0x4068, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x63b724 | 167 |
| expr_335 | ExprNode | (unique, 0x10000372, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x63b724 | 168 |
| expr_337 | ExprNode | (unique, 0x100004f0, 8) (unique, 0x1000036a, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x63b740 | 169 |
| expr_339 | ExprNode | (unique, 0x1000051c, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff8, 8)... | — | — |
| stmt_340 | StmtNode | assignment | 0x63b740 | 170 |
| expr_341 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000051c, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x63b748 | 171 |
| expr_343 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (const, 0xffffffff, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x63b74c | 172 |
| expr_345 | ExprNode | (unique, 0x10000437, 1) (const, 0xffffffff, 4), (unique, 0x10000433, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x63b74c | 173 |
| expr_347 | ExprNode | None (ram, 0x63b6a8, 1), (unique, 0x10000437, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x63b74c | 174 |
| expr_349 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x100004e8, 8), (unique, 0x100004f0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x63b74c | 175 |
| expr_351 | ExprNode | (unique, 0x10000433, 4) (unique, 0x23d00, 4), (unique, 0x10000372, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x63b74c | 176 |
| expr_353 | ExprNode | (unique, 0x10000438, 8) (register, 0x4048, 8), (unique, 0x10000362, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x63b74c | 177 |
| expr_355 | ExprNode | (unique, 0x100004e8, 8) (register, 0x40a8, 8) | — | — |
| stmt_356 | StmtNode | load | 0x63b750 | 178 |
| expr_357 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x63b750 | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_360 | StmtNode | load | 0x63b754 | 180 |
| expr_361 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x63b754 | 181 |
| expr_363 | ExprNode | (unique, 0x10000256, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x63b754 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000256, 8), (const, 0x188, 8) | — | — |
| stmt_366 | StmtNode | load | 0x63b758 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x63b758 | 184 |
| expr_369 | ExprNode | (unique, 0x10000266, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x63b758 | 185 |
| expr_371 | ExprNode | (unique, 0x10000322, 8) (unique, 0x10000266, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x63b758 | 186 |
| expr_373 | ExprNode | (unique, 0x1000039f, 8) (unique, 0x10000322, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x63b758 | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000039f, 8), (const, 0x20, 8) | — | — |
| stmt_376 | StmtNode | store | 0x63b75c | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x63b75c | 189 |
| expr_379 | ExprNode | (unique, 0x10000276, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x63b75c | 190 |
| expr_381 | ExprNode | (unique, 0x10000332, 8) (unique, 0x10000276, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x63b75c | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000332, 8), (const, 0x188, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x63b760 | 192 |
| expr_385 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x63b760 | 193 |
| expr_387 | ExprNode | None (ram, 0x63b784, 1), (unique, 0x31600, 1) | — | — |
| stmt_388 | StmtNode | load | 0x63b764 | 194 |
| expr_389 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x63b764 | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | load | 0x63b768 | 196 |
| expr_393 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x63b768 | 197 |
| expr_395 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x63b768 | 198 |
| expr_397 | ExprNode | (unique, 0x10000342, 8) (unique, 0x1000028e, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x63b768 | 199 |
| expr_399 | ExprNode | (unique, 0x100003b7, 8) (unique, 0x10000342, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x63b768 | 200 |
| expr_401 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x100003b7, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x63b768 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003f1, 8), (const, 0x18, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x63b76c | 202 |
| expr_405 | ExprNode | (unique, 0x10000594, 8) (unique, 0x1000058c, 8), (const, 0x20, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x63b76c | 203 |
| expr_407 | ExprNode | (unique, 0x1000058c, 8) (register, 0x4040, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x63b76c | 204 |
| expr_409 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000594, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x63b770 | 205 |
| expr_411 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | branch | 0x63b770 | 206 |
| expr_413 | ExprNode | None (ram, 0x63b77c, 1), (unique, 0x31600, 1) | — | — |
| stmt_414 | StmtNode | call | 0x63b774 | 207 |
| expr_415 | ExprNode | None (ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_416 | StmtNode | branch | 0x63b778 | 208 |
| expr_417 | ExprNode | None (ram, 0x63b784, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x63b77c | 209 |
| expr_419 | ExprNode | (unique, 0x1000029e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x63b77c | 210 |
| expr_421 | ExprNode | (unique, 0x10000352, 8) (unique, 0x1000029e, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x63b77c | 211 |
| expr_423 | ExprNode | (unique, 0x100003c7, 8) (unique, 0x10000352, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x63b77c | 212 |
| expr_425 | ExprNode | (unique, 0x10000401, 8) (unique, 0x100003c7, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x63b77c | 213 |
| expr_427 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000401, 8), (const, 0x8, 8) | — | — |
| stmt_428 | StmtNode | call | 0x63b780 | 214 |
| expr_429 | ExprNode | None (ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_430 | StmtNode | call | 0x63b788 | 215 |
| expr_431 | ExprNode | None (ram, 0x329750, 8), (unique, 0x1000059c, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x63b788 | 216 |
| expr_433 | ExprNode | (unique, 0x1000059c, 8) (register, 0x4000, 8) | — | — |
| stmt_434 | StmtNode | call | 0x63b790 | 217 |
| expr_435 | ExprNode | None (ram, 0x31fad0, 8), (unique, 0x100005a4, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x63b790 | 218 |
| expr_437 | ExprNode | (unique, 0x100005a4, 8) (register, 0x4000, 8) | — | — |
| stmt_438 | StmtNode | return | 0x63b7a4 | 219 |
| expr_439 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63b614 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x63b614 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 2 | 0x63b614 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 3 | 0x63b62c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x63b62c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 5 | 0x63b630 | (unique, 0x100004f8, 8) = *((const, 0x1b1, 4)) | (unique, 0x100004f8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x63b630 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x63b630 | (unique, 0x100002b2, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 8 | 0x63b630 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b2, 8), (const, 0x20, 8) | inferred |
| 9 | 0x63b630 | (register, 0x4000, 8) = cast((unique, 0x100004f8, 8)) | (register, 0x4000, 8) | (unique, 0x100004f8, 8) | inferred |
| 10 | 0x63b634 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x63b638 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x63b638 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 13 | 0x63b644 | (ram, 0x31fad0, 8)((unique, 0x10000500, 8)) |  | (ram, 0x31fad0, 8), (unique, 0x10000500, 8) | inferred |
| 14 | 0x63b644 | (unique, 0x10000500, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000500, 8) | (register, 0x4040, 8) | inferred |
| 15 | 0x63b648 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x63b648 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 17 | 0x63b650 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x63b650 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x63b650 | (unique, 0x100002c2, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 20 | 0x63b650 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c2, 8), (const, 0x28, 8) | inferred |
| 21 | 0x63b654 | (register, 0x4048, 8) = int_or((unique, 0x10000508, 8), (const, 0x800000, 8)) | (register, 0x4048, 8) | (unique, 0x10000508, 8), (const, 0x800000, 8) | inferred |
| 22 | 0x63b654 | (unique, 0x10000508, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000508, 8) | (register, 0x4048, 8) | inferred |
| 23 | 0x63b658 | *((unique, 0xc200, 8)) = (unique, 0x10000510, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000510, 8) | exact |
| 24 | 0x63b658 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x63b658 | (unique, 0x100002d2, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 26 | 0x63b658 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d2, 8), (const, 0x28, 8) | inferred |
| 27 | 0x63b658 | (unique, 0x10000510, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000510, 8) | (register, 0x4048, 8) | inferred |
| 28 | 0x63b65c | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x63b660 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x63b660 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 31 | 0x63b660 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 32 | 0x63b668 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 33 | 0x63b674 | (ram, 0x320c40, 8)((register, 0x8, 8), (unique, 0x24100, 8), (const, 0x0, 1)) |  | (ram, 0x320c40, 8), (register, 0x8, 8), (unique, 0x24100, 8), (cons... | inferred |
| 34 | 0x63b678 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x63b678 | (unique, 0x100000f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x63b678 | (unique, 0x100002e2, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 37 | 0x63b678 | (unique, 0x1000038f, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x0, 8)) | (unique, 0x1000038f, 8) | (unique, 0x100002e2, 8), (const, 0x0, 8) | inferred |
| 38 | 0x63b678 | (unique, 0x100003d9, 8) = ptrsub((unique, 0x1000038f, 8), (const, 0x0, 8)) | (unique, 0x100003d9, 8) | (unique, 0x1000038f, 8), (const, 0x0, 8) | inferred |
| 39 | 0x63b678 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003d9, 8), (const, 0x18, 8) | inferred |
| 40 | 0x63b680 | (ram, 0x323730, 8)((register, 0x4000, 8), (register, 0x8, 8)) |  | (ram, 0x323730, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 41 | 0x63b688 | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 42 | 0x63b68c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 43 | 0x63b68c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 44 | 0x63b690 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 45 | 0x63b690 | if ((unique, 0x31500, 1)) goto (ram, 0x63b69c, 1) |  | (ram, 0x63b69c, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x63b694 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 47 | 0x63b694 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 48 | 0x63b698 | branch((ram, 0x63b750, 1)) |  | (ram, 0x63b750, 1) | inferred |
| 49 | 0x63b69c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x63b69c | (register, 0x4048, 8) = int_zext((unique, 0x10000518, 4)) | (register, 0x4048, 8) | (unique, 0x10000518, 4) | inferred |
| 51 | 0x63b69c | (unique, 0x10000082, 4) = copy((const, 0x0, 4)) | (unique, 0x10000082, 4) | (const, 0x0, 4) | inferred |
| 52 | 0x63b69c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 53 | 0x63b69c | (unique, 0x10000518, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000518, 4) | (unique, 0x48f00, 4) | inferred |
| 54 | 0x63b6a8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x10000438, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x10000438, 8) | inferred |
| 55 | 0x63b6a8 | (register, 0x40a8, 8) = phi((unique, 0x24100, 8), (unique, 0x1000042b, 8)) | (register, 0x40a8, 8) | (unique, 0x24100, 8), (unique, 0x1000042b, 8) | inferred |
| 56 | 0x63b6a8 | (register, 0x4040, 4) = phi((unique, 0x10000082, 4), (unique, 0x10000433, 4)) | (register, 0x4040, 4) | (unique, 0x10000082, 4), (unique, 0x10000433, 4) | inferred |
| 57 | 0x63b6ac | *((unique, 0x10000448, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000448, 8), (const, 0x0, 4) | exact |
| 58 | 0x63b6ac | (register, 0x4068, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x40, 8)) | (register, 0x4068, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 59 | 0x63b6ac | (unique, 0x10000440, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x10000440, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 60 | 0x63b6ac | (unique, 0x10000448, 8) = ptrsub((unique, 0x10000440, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (unique, 0x10000440, 8), (const, 0x0, 8) | inferred |
| 61 | 0x63b6ac | (unique, 0x10000450, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x10000450, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 62 | 0x63b6ac | (unique, 0x10000458, 8) = ptrsub((unique, 0x10000450, 8), (const, 0x4, 8)) | (unique, 0x10000458, 8) | (unique, 0x10000450, 8), (const, 0x4, 8) | inferred |
| 63 | 0x63b6ac | *((unique, 0x10000458, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000458, 8), (const, 0x0, 4) | exact |
| 64 | 0x63b6b0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 65 | 0x63b6b0 | (unique, 0x1000012e, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x1000012e, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 66 | 0x63b6b0 | (unique, 0x10000136, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x20, 8)) | (unique, 0x10000136, 8) | (unique, 0x1000012e, 8), (const, 0x20, 8) | inferred |
| 67 | 0x63b6b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000136, 8), (const, 0x8, 8) | inferred |
| 68 | 0x63b6b4 | *((unique, 0x10000470, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000470, 8), (const, 0x0, 4) | exact |
| 69 | 0x63b6b4 | (unique, 0x10000460, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x10000460, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 70 | 0x63b6b4 | (unique, 0x10000468, 8) = ptrsub((unique, 0x10000460, 8), (const, 0x20, 8)) | (unique, 0x10000468, 8) | (unique, 0x10000460, 8), (const, 0x20, 8) | inferred |
| 71 | 0x63b6b4 | (unique, 0x10000470, 8) = ptrsub((unique, 0x10000468, 8), (const, 0x0, 8)) | (unique, 0x10000470, 8) | (unique, 0x10000468, 8), (const, 0x0, 8) | inferred |
| 72 | 0x63b6b4 | (unique, 0x10000478, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x10000478, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 73 | 0x63b6b4 | (unique, 0x10000480, 8) = ptrsub((unique, 0x10000478, 8), (const, 0x20, 8)) | (unique, 0x10000480, 8) | (unique, 0x10000478, 8), (const, 0x20, 8) | inferred |
| 74 | 0x63b6b4 | (unique, 0x10000488, 8) = ptrsub((unique, 0x10000480, 8), (const, 0x4, 8)) | (unique, 0x10000488, 8) | (unique, 0x10000480, 8), (const, 0x4, 8) | inferred |
| 75 | 0x63b6b4 | *((unique, 0x10000488, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000488, 8), (const, 0x0, 4) | exact |
| 76 | 0x63b6b8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 77 | 0x63b6b8 | (unique, 0x10000156, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x10000156, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 78 | 0x63b6b8 | (unique, 0x1000015e, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x10, 8)) | (unique, 0x1000015e, 8) | (unique, 0x10000156, 8), (const, 0x10, 8) | inferred |
| 79 | 0x63b6b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015e, 8), (const, 0x8, 8) | inferred |
| 80 | 0x63b6bc | *((unique, 0x100004a0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004a0, 8), (const, 0x0, 4) | exact |
| 81 | 0x63b6bc | (unique, 0x10000490, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x10000490, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 82 | 0x63b6bc | (unique, 0x10000498, 8) = ptrsub((unique, 0x10000490, 8), (const, 0x10, 8)) | (unique, 0x10000498, 8) | (unique, 0x10000490, 8), (const, 0x10, 8) | inferred |
| 83 | 0x63b6bc | (unique, 0x100004a0, 8) = ptrsub((unique, 0x10000498, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (unique, 0x10000498, 8), (const, 0x0, 8) | inferred |
| 84 | 0x63b6bc | (unique, 0x100004a8, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x100004a8, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 85 | 0x63b6bc | (unique, 0x100004b0, 8) = ptrsub((unique, 0x100004a8, 8), (const, 0x10, 8)) | (unique, 0x100004b0, 8) | (unique, 0x100004a8, 8), (const, 0x10, 8) | inferred |
| 86 | 0x63b6bc | (unique, 0x100004b8, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x4, 8)) | (unique, 0x100004b8, 8) | (unique, 0x100004b0, 8), (const, 0x4, 8) | inferred |
| 87 | 0x63b6bc | *((unique, 0x100004b8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004b8, 8), (const, 0x0, 4) | exact |
| 88 | 0x63b6c0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 89 | 0x63b6c0 | (unique, 0x1000017e, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x1000017e, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 90 | 0x63b6c0 | (unique, 0x10000186, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 91 | 0x63b6c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000186, 8), (const, 0x8, 8) | inferred |
| 92 | 0x63b6c4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x63b6c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 94 | 0x63b6c8 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 95 | 0x63b6c8 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 96 | 0x63b6cc | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 97 | 0x63b6d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x63b6d4 | (unique, 0x100001a6, 8) = ptradd((register, 0x4060, 8), (unique, 0x23700, 8), (const, 0x18, 8)) | (unique, 0x100001a6, 8) | (register, 0x4060, 8), (unique, 0x23700, 8), (const, 0x18, 8) | inferred |
| 99 | 0x63b6d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a6, 8), (const, 0x8, 8) | inferred |
| 100 | 0x63b6d8 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 101 | 0x63b6d8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 102 | 0x63b6d8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 103 | 0x63b6d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x63b72c, 1) |  | (ram, 0x63b72c, 1), (unique, 0x30c00, 1) | inferred |
| 104 | 0x63b6dc | (unique, 0x51700, 8) = int_mult((unique, 0x23700, 8), (const, 0x18, 8)) | (unique, 0x51700, 8) | (unique, 0x23700, 8), (const, 0x18, 8) | inferred |
| 105 | 0x63b6dc | (register, 0x4068, 8) = (unique, 0x51700, 8) + (const, 0x20, 8) | (register, 0x4068, 8) | (unique, 0x51700, 8), (const, 0x20, 8) | exact |
| 106 | 0x63b6e0 | (unique, 0x100001b6, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0x40, 8)) | (unique, 0x100001b6, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x40, 8) | inferred |
| 107 | 0x63b6e0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b6, 8), (const, 0x20, 8) | inferred |
| 108 | 0x63b6e0 | (unique, 0x100004d0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004d0, 8) | (unique, 0x23700, 8) | inferred |
| 109 | 0x63b6e4 | (unique, 0x30a00, 4) = int_and((register, 0x4070, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4070, 4), (const, 0x1, 4) | inferred |
| 110 | 0x63b6e4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 111 | 0x63b6e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x63b740, 1) |  | (ram, 0x63b740, 1), (unique, 0x30c00, 1) | inferred |
| 112 | 0x63b6e4 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 113 | 0x63b6e4 | (unique, 0x100004e0, 8) = phi((unique, 0x100004d0, 8), (unique, 0x100004d8, 8)) | (unique, 0x100004e0, 8) | (unique, 0x100004d0, 8), (unique, 0x100004d8, 8) | inferred |
| 114 | 0x63b6e4 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 115 | 0x63b6e4 | (register, 0x4070, 4) = phi((unique, 0x48f00, 4), (unique, 0x49a00, 4)) | (register, 0x4070, 4) | (unique, 0x48f00, 4), (unique, 0x49a00, 4) | inferred |
| 116 | 0x63b6e4 | (register, 0x4060, 8) = copy((unique, 0x100004e0, 8)) | (register, 0x4060, 8) | (unique, 0x100004e0, 8) | inferred |
| 117 | 0x63b6e8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 118 | 0x63b6e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 119 | 0x63b6ec | *((unique, 0x100004c0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004c0, 8), (const, 0x0, 4) | exact |
| 120 | 0x63b6ec | (unique, 0x100004c0, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100004c0, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 121 | 0x63b6ec | (unique, 0x100004c8, 8) = ptrsub((register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0x100004c8, 8) | (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 122 | 0x63b6ec | *((unique, 0x100004c8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004c8, 8), (const, 0x0, 4) | exact |
| 123 | 0x63b6f0 | *((unique, 0xcb00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | exact |
| 124 | 0x63b6f0 | (unique, 0x100001ce, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)) | (unique, 0x100001ce, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8) | inferred |
| 125 | 0x63b6f0 | (unique, 0x1000052c, 8) = (unique, 0x10000524, 8) + (const, 0x4, 8) | (unique, 0x1000052c, 8) | (unique, 0x10000524, 8), (const, 0x4, 8) | exact |
| 126 | 0x63b6f0 | (unique, 0x10000524, 8) = cast((unique, 0x100001ce, 8)) | (unique, 0x10000524, 8) | (unique, 0x100001ce, 8) | inferred |
| 127 | 0x63b6f0 | (unique, 0xcb00, 8) = cast((unique, 0x1000052c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000052c, 8) | inferred |
| 128 | 0x63b6f4 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 129 | 0x63b6f4 | (unique, 0x100001de, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)) | (unique, 0x100001de, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8) | inferred |
| 130 | 0x63b6f4 | (unique, 0x1000053c, 8) = (unique, 0x10000534, 8) + (const, 0x8, 8) | (unique, 0x1000053c, 8) | (unique, 0x10000534, 8), (const, 0x8, 8) | exact |
| 131 | 0x63b6f4 | (unique, 0x10000534, 8) = cast((unique, 0x100001de, 8)) | (unique, 0x10000534, 8) | (unique, 0x100001de, 8) | inferred |
| 132 | 0x63b6f4 | (unique, 0xcb00, 8) = cast((unique, 0x1000053c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000053c, 8) | inferred |
| 133 | 0x63b6f8 | *((unique, 0x10000544, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000544, 8), (const, 0x0, 4) | exact |
| 134 | 0x63b6f8 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8) | inferred |
| 135 | 0x63b6f8 | (unique, 0x10000544, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 4)) | (unique, 0x10000544, 8) | (unique, 0xcb00, 8), (const, 0x0, 4) | inferred |
| 136 | 0x63b6fc | *((unique, 0x10000554, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000554, 8), (const, 0x0, 8) | exact |
| 137 | 0x63b6fc | (unique, 0x100001f6, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0xc, 8)) | (unique, 0x100001f6, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0xc, 8) | inferred |
| 138 | 0x63b6fc | (unique, 0xcb00, 8) = (unique, 0x1000054c, 8) + (const, 0x4, 8) | (unique, 0xcb00, 8) | (unique, 0x1000054c, 8), (const, 0x4, 8) | exact |
| 139 | 0x63b6fc | (unique, 0x1000054c, 8) = cast((unique, 0x100001f6, 8)) | (unique, 0x1000054c, 8) | (unique, 0x100001f6, 8) | inferred |
| 140 | 0x63b6fc | (unique, 0x10000554, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000554, 8) | (unique, 0xcb00, 8) | inferred |
| 141 | 0x63b700 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x63b700 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 143 | 0x63b704 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 144 | 0x63b704 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 145 | 0x63b704 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 146 | 0x63b708 | (unique, 0x10000216, 8) = ptradd((register, 0x4060, 8), (const, 0x5, 8), (const, 0xc, 8)) | (unique, 0x10000216, 8) | (register, 0x4060, 8), (const, 0x5, 8), (const, 0xc, 8) | inferred |
| 147 | 0x63b708 | (unique, 0x23700, 8) = (unique, 0x1000055c, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (unique, 0x1000055c, 8), (const, 0x4, 8) | exact |
| 148 | 0x63b708 | (unique, 0x1000055c, 8) = cast((unique, 0x10000216, 8)) | (unique, 0x1000055c, 8) | (unique, 0x10000216, 8) | inferred |
| 149 | 0x63b70c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 150 | 0x63b70c | (unique, 0x10000226, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 151 | 0x63b70c | (unique, 0x1000056c, 8) = (unique, 0x10000564, 8) + (register, 0x4068, 8) | (unique, 0x1000056c, 8) | (unique, 0x10000564, 8), (register, 0x4068, 8) | exact |
| 152 | 0x63b70c | (unique, 0x10000564, 8) = cast((unique, 0x10000226, 8)) | (unique, 0x10000564, 8) | (unique, 0x10000226, 8) | inferred |
| 153 | 0x63b70c | (unique, 0xe300, 8) = cast((unique, 0x1000056c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000056c, 8) | inferred |
| 154 | 0x63b710 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x18, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x18, 8) | exact |
| 155 | 0x63b714 | (unique, 0x30900, 4) = int_right((unique, 0x49a00, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 156 | 0x63b714 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 157 | 0x63b714 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 158 | 0x63b714 | if ((unique, 0x30c00, 1)) goto (ram, 0x63b6e4, 1) |  | (ram, 0x63b6e4, 1), (unique, 0x30c00, 1) | inferred |
| 159 | 0x63b714 | (unique, 0x100004d8, 8) = copy((unique, 0x10000574, 8)) | (unique, 0x100004d8, 8) | (unique, 0x10000574, 8) | inferred |
| 160 | 0x63b714 | (unique, 0x10000574, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000574, 8) | (unique, 0x23700, 8) | inferred |
| 161 | 0x63b718 | (unique, 0x10000236, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0xc, 8)) | (unique, 0x10000236, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0xc, 8) | inferred |
| 162 | 0x63b718 | (unique, 0x10000584, 8) = (unique, 0x1000057c, 8) + (const, 0x4, 8) | (unique, 0x10000584, 8) | (unique, 0x1000057c, 8), (const, 0x4, 8) | exact |
| 163 | 0x63b718 | (unique, 0x1000057c, 8) = cast((unique, 0x10000236, 8)) | (unique, 0x1000057c, 8) | (unique, 0x10000236, 8) | inferred |
| 164 | 0x63b718 | (register, 0x40a8, 8) = cast((unique, 0x10000584, 8)) | (register, 0x40a8, 8) | (unique, 0x10000584, 8) | inferred |
| 165 | 0x63b724 | (unique, 0x10000362, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x10000362, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 166 | 0x63b724 | (unique, 0x1000036a, 8) = phi((register, 0x40a8, 8), (register, 0x4068, 8)) | (unique, 0x1000036a, 8) | (register, 0x40a8, 8), (register, 0x4068, 8) | inferred |
| 167 | 0x63b724 | (unique, 0x10000372, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x10000372, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 168 | 0x63b724 | (unique, 0x100004f0, 8) = copy((unique, 0x1000036a, 8)) | (unique, 0x100004f0, 8) | (unique, 0x1000036a, 8) | inferred |
| 169 | 0x63b740 | (unique, 0x1000051c, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0xc, 8)) | (unique, 0x1000051c, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0xc, 8) | inferred |
| 170 | 0x63b740 | (register, 0x40a8, 8) = cast((unique, 0x1000051c, 8)) | (register, 0x40a8, 8) | (unique, 0x1000051c, 8) | inferred |
| 171 | 0x63b748 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (const, 0xffffffff, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (const, 0xffffffff, 4) | exact |
| 172 | 0x63b74c | (unique, 0x10000437, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x10000433, 4)) | (unique, 0x10000437, 1) | (const, 0xffffffff, 4), (unique, 0x10000433, 4) | inferred |
| 173 | 0x63b74c | if ((unique, 0x10000437, 1)) goto (ram, 0x63b6a8, 1) |  | (ram, 0x63b6a8, 1), (unique, 0x10000437, 1) | inferred |
| 174 | 0x63b74c | (unique, 0x1000042b, 8) = phi((unique, 0x100004e8, 8), (unique, 0x100004f0, 8)) | (unique, 0x1000042b, 8) | (unique, 0x100004e8, 8), (unique, 0x100004f0, 8) | inferred |
| 175 | 0x63b74c | (unique, 0x10000433, 4) = phi((unique, 0x23d00, 4), (unique, 0x10000372, 4)) | (unique, 0x10000433, 4) | (unique, 0x23d00, 4), (unique, 0x10000372, 4) | inferred |
| 176 | 0x63b74c | (unique, 0x10000438, 8) = phi((register, 0x4048, 8), (unique, 0x10000362, 8)) | (unique, 0x10000438, 8) | (register, 0x4048, 8), (unique, 0x10000362, 8) | inferred |
| 177 | 0x63b74c | (unique, 0x100004e8, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100004e8, 8) | (register, 0x40a8, 8) | inferred |
| 178 | 0x63b750 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x63b750 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 180 | 0x63b754 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 181 | 0x63b754 | (unique, 0x10000256, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 182 | 0x63b754 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x188, 8)) | (unique, 0xc000, 8) | (unique, 0x10000256, 8), (const, 0x188, 8) | inferred |
| 183 | 0x63b758 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 184 | 0x63b758 | (unique, 0x10000266, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 185 | 0x63b758 | (unique, 0x10000322, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (unique, 0x10000266, 8), (const, 0x0, 8) | inferred |
| 186 | 0x63b758 | (unique, 0x1000039f, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x0, 8)) | (unique, 0x1000039f, 8) | (unique, 0x10000322, 8), (const, 0x0, 8) | inferred |
| 187 | 0x63b758 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000039f, 8), (const, 0x20, 8) | inferred |
| 188 | 0x63b75c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 189 | 0x63b75c | (unique, 0x10000276, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x63b75c | (unique, 0x10000332, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (unique, 0x10000276, 8), (const, 0x0, 8) | inferred |
| 191 | 0x63b75c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x188, 8)) | (unique, 0xc000, 8) | (unique, 0x10000332, 8), (const, 0x188, 8) | inferred |
| 192 | 0x63b760 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 193 | 0x63b760 | if ((unique, 0x31600, 1)) goto (ram, 0x63b784, 1) |  | (ram, 0x63b784, 1), (unique, 0x31600, 1) | inferred |
| 194 | 0x63b764 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 195 | 0x63b764 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 196 | 0x63b768 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 197 | 0x63b768 | (unique, 0x1000028e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 198 | 0x63b768 | (unique, 0x10000342, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (unique, 0x1000028e, 8), (const, 0x0, 8) | inferred |
| 199 | 0x63b768 | (unique, 0x100003b7, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x0, 8)) | (unique, 0x100003b7, 8) | (unique, 0x10000342, 8), (const, 0x0, 8) | inferred |
| 200 | 0x63b768 | (unique, 0x100003f1, 8) = ptrsub((unique, 0x100003b7, 8), (const, 0x0, 8)) | (unique, 0x100003f1, 8) | (unique, 0x100003b7, 8), (const, 0x0, 8) | inferred |
| 201 | 0x63b768 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f1, 8), (const, 0x18, 8) | inferred |
| 202 | 0x63b76c | (unique, 0x10000594, 8) = (unique, 0x1000058c, 8) + (const, 0x20, 8) | (unique, 0x10000594, 8) | (unique, 0x1000058c, 8), (const, 0x20, 8) | exact |
| 203 | 0x63b76c | (unique, 0x1000058c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000058c, 8) | (register, 0x4040, 8) | inferred |
| 204 | 0x63b76c | (unique, 0x23700, 8) = cast((unique, 0x10000594, 8)) | (unique, 0x23700, 8) | (unique, 0x10000594, 8) | inferred |
| 205 | 0x63b770 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 206 | 0x63b770 | if ((unique, 0x31600, 1)) goto (ram, 0x63b77c, 1) |  | (ram, 0x63b77c, 1), (unique, 0x31600, 1) | inferred |
| 207 | 0x63b774 | (ram, 0x323af0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 208 | 0x63b778 | branch((ram, 0x63b784, 1)) |  | (ram, 0x63b784, 1) | inferred |
| 209 | 0x63b77c | (unique, 0x1000029e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 210 | 0x63b77c | (unique, 0x10000352, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (unique, 0x1000029e, 8), (const, 0x0, 8) | inferred |
| 211 | 0x63b77c | (unique, 0x100003c7, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x0, 8)) | (unique, 0x100003c7, 8) | (unique, 0x10000352, 8), (const, 0x0, 8) | inferred |
| 212 | 0x63b77c | (unique, 0x10000401, 8) = ptrsub((unique, 0x100003c7, 8), (const, 0x0, 8)) | (unique, 0x10000401, 8) | (unique, 0x100003c7, 8), (const, 0x0, 8) | inferred |
| 213 | 0x63b77c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000401, 8), (const, 0x8, 8) | inferred |
| 214 | 0x63b780 | (ram, 0x326c20, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 215 | 0x63b788 | (ram, 0x329750, 8)((unique, 0x1000059c, 8)) |  | (ram, 0x329750, 8), (unique, 0x1000059c, 8) | inferred |
| 216 | 0x63b788 | (unique, 0x1000059c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000059c, 8) | (register, 0x4000, 8) | inferred |
| 217 | 0x63b790 | (ram, 0x31fad0, 8)((unique, 0x100005a4, 8)) |  | (ram, 0x31fad0, 8), (unique, 0x100005a4, 8) | inferred |
| 218 | 0x63b790 | (unique, 0x100005a4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005a4, 8) | (register, 0x4000, 8) | inferred |
| 219 | 0x63b7a4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x63b614\n0x63b690"]
    BB1["Block 1\n0x63b694\n0x63b698"]
    BB2["Block 2\n0x63b69c\n0x63b6a4"]
    BB3["Block 3\n0x63b6a8\n0x63b6d8"]
    BB4["Block 4\n0x63b6dc\n0x63b6e0"]
    BB5["Block 5\n0x63b6e4\n0x63b6e4"]
    BB6["Block 6\n0x63b740\n0x63b74c"]
    BB7["Block 7\n0x63b6e8\n0x63b714"]
    BB8["Block 8\n0x63b718\n0x63b724"]
    BB9["Block 9\n0x63b724\n0x63b724"]
    BB10["Block 10\n0x63b74c\n0x63b74c"]
    BB11["Block 11\n0x63b750\n0x63b760"]
    BB12["Block 12\n0x63b764\n0x63b770"]
    BB13["Block 13\n0x63b77c\n0x63b780"]
    BB14["Block 14\n0x63b774\n0x63b778"]
    BB15["Block 15\n0x63b784\n0x63b7a4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB11
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB3
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63b614 | 0x63b690 | 0 | 2 |
| 1 | 0x63b694 | 0x63b698 | 1 | 1 |
| 2 | 0x63b69c | 0x63b6a4 | 1 | 1 |
| 3 | 0x63b6a8 | 0x63b6d8 | 2 | 2 |
| 4 | 0x63b6dc | 0x63b6e0 | 1 | 1 |
| 5 | 0x63b6e4 | 0x63b6e4 | 2 | 2 |
| 6 | 0x63b740 | 0x63b74c | 1 | 1 |
| 7 | 0x63b6e8 | 0x63b714 | 1 | 2 |
| 8 | 0x63b718 | 0x63b724 | 1 | 1 |
| 9 | 0x63b724 | 0x63b724 | 2 | 1 |
| 10 | 0x63b74c | 0x63b74c | 2 | 2 |
| 11 | 0x63b750 | 0x63b760 | 2 | 2 |
| 12 | 0x63b764 | 0x63b770 | 1 | 2 |
| 13 | 0x63b77c | 0x63b780 | 1 | 1 |
| 14 | 0x63b774 | 0x63b778 | 1 | 1 |
| 15 | 0x63b784 | 0x63b7a4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x63b614\n0x63b693"]
    BB1["Block 1\n0x63b694\n0x63b69b"]
    BB2["Block 2\n0x63b69c\n0x63b6a7"]
    BB3["Block 3\n0x63b6a8\n0x63b6db"]
    BB4["Block 4\n0x63b6dc\n0x63b6e3"]
    BB5["Block 5\n0x63b6e4\n0x63b6e7"]
    BB6["Block 6\n0x63b6e8\n0x63b717"]
    BB7["Block 7\n0x63b718\n0x63b727"]
    BB8["Block 8\n0x63b728\n0x63b72b"]
    BB9["Block 9\n0x63b72c\n0x63b73b"]
    BB10["Block 10\n0x63b73c\n0x63b73f"]
    BB11["Block 11\n0x63b740\n0x63b74f"]
    BB12["Block 12\n0x63b750\n0x63b763"]
    BB13["Block 13\n0x63b764\n0x63b773"]
    BB14["Block 14\n0x63b774\n0x63b77b"]
    BB15["Block 15\n0x63b77c\n0x63b783"]
    BB16["Block 16\n0x63b784\n0x63b7a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB3
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"CONDITIONAL JUMP"| BB3
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"CONDITIONAL JUMP"| BB3
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63b614 | 0x63b693 | 32 |
| 1 | 0x63b694 | 0x63b69b | 2 |
| 2 | 0x63b69c | 0x63b6a7 | 3 |
| 3 | 0x63b6a8 | 0x63b6db | 13 |
| 4 | 0x63b6dc | 0x63b6e3 | 2 |
| 5 | 0x63b6e4 | 0x63b6e7 | 1 |
| 6 | 0x63b6e8 | 0x63b717 | 12 |
| 7 | 0x63b718 | 0x63b727 | 4 |
| 8 | 0x63b728 | 0x63b72b | 1 |
| 9 | 0x63b72c | 0x63b73b | 4 |
| 10 | 0x63b73c | 0x63b73f | 1 |
| 11 | 0x63b740 | 0x63b74f | 4 |
| 12 | 0x63b750 | 0x63b763 | 5 |
| 13 | 0x63b764 | 0x63b773 | 4 |
| 14 | 0x63b774 | 0x63b77b | 2 |
| 15 | 0x63b77c | 0x63b783 | 2 |
| 16 | 0x63b784 | 0x63b7a7 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 3 | 9 |
| 3 | 10 |
| 0 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 11 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHandObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x31fad0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x320c40, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000448, 8) |
| global_write | addr: (unique, 0x10000458, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000470, 8) |
| global_write | addr: (unique, 0x10000488, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004a0, 8) |
| global_write | addr: (unique, 0x100004b8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004c0, 8) |
| global_write | addr: (unique, 0x100004c8, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000544, 8) |
| global_write | addr: (unique, 0x10000554, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323af0, 8) |
| call_arg | callee: (ram, 0x326c20, 8) |
| call_arg | callee: (ram, 0x329750, 8) |
| call_arg | callee: (ram, 0x31fad0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PreRender["PreRender"]
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    PreRender -->|"call"| GetAnimHierarchyFromSkinClump_callee
    UpdateRpHAnim_callee["UpdateRpHAnim"]
    PreRender -->|"call"| UpdateRpHAnim_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    PreRender -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    CMatrix_callee["CMatrix"]
    PreRender -->|"call"| CMatrix_callee
    operator__callee["operator="]
    PreRender -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    PreRender -->|"call"| _CMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    PreRender -->|"call"| UpdateRwMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    PreRender -->|"call"| UpdateRwMatrix_callee
    UpdateRwFrame_callee["UpdateRwFrame"]
    PreRender -->|"call"| UpdateRwFrame_callee
    UpdateRpHAnim_callee["UpdateRpHAnim"]
    PreRender -->|"call"| UpdateRpHAnim_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x63b634` | No | Yes | GetAnimHierarchyFromSkinClump |
| `UpdateRpHAnim` | `CEntity` | `0x31fad0` | `0x63b644` | No | Yes | UpdateRpHAnim |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x63b65c` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `CMatrix` | `CMatrix` | `0x320c40` | `0x63b674` | No | Yes | CMatrix |
| `operator=` | `CMatrix` | `0x323730` | `0x63b680` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x63b688` | No | Yes | ~CMatrix |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x63b774` | No | Yes | UpdateRwMatrix |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x63b780` | No | Yes | UpdateRwMatrix |
| `UpdateRwFrame` | `CEntity` | `0x329750` | `0x63b788` | No | Yes | UpdateRwFrame |
| `UpdateRpHAnim` | `CEntity` | `0x31fad0` | `0x63b790` | No | Yes | UpdateRpHAnim |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87acf0` | — | — | INDIRECTION | No | Yes |
| `0x8d9e10` | — | — | DATA | No | Yes |
| `0x930370` | — | — | DATA | No | Yes |

## Class Context: `CHandObject`

```mermaid
classDiagram
    class CHandObject {
        CObject super_CObject
        CPed * m_pOwner
        int32 m_boneIndex
        undefined ?
        undefined ?
        CHandObject()
        CHandObject()
        virtual ProcessControl()
        virtual PreRender()
        virtual Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9302d0`
