# Function: `ProcessGarageDoorBehaviour`

> **Qualified Name:** `CObject::ProcessGarageDoorBehaviour`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4da994` |
| **Signature** | `void ProcessGarageDoorBehaviour(CObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 113 |
| **Body Range** | `0x4da994` .. `0x4dab57` |

## Function Metadata

**Comment:**

garages.cpp:5674
DWARF DIE: 58a06d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessGarageDoorBehaviour(CObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4da994
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void ProcessGarageDoorBehaviour(CObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindGarageForObject @ 0x4da730 | CGarages
 * CALLEE: BuildRotatedDoorMatrix @ 0x4d955c | CGarage
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * CALLEE: UpdateRwFrame @ 0x329750 | CEntity
 * TYPE: float | float
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: RwObject * | RwObject
 * TYPE: CObject * | CObject
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:5674
   DWARF DIE: 58a06d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessGarageDoorBehaviour(CObject * this) */

void __thiscall CObject::ProcessGarageDoorBehaviour(CObject *this)

{
  RwMatrix *pMatrix;
  CSimpleTransform *pCVar1;
  RwObject *pRVar2;
  Int32 IVar3;
  int iVar4;
  CMatrix *pCVar5;
  float fVar6;
  float fVar7;
  
  iVar4 = (int)this->m_Garage;
  if (this->m_Garage < '\0') {
    IVar3 = CGarages::FindGarageForObject(this);
    iVar4 = (int)(char)IVar3;
    this->m_Garage = (char)IVar3;
    if (iVar4 < 0) {
      return;
    }
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CVector BaseCoors@[???]
                       Unresolved local var: float DoorHeight@[???]
                       Begin: inline float FindDoorHeightForMI(UInt32 MI)
                       Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (this->m_pRelatedDummy->super_CDummy).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(this->m_pRelatedDummy->super_CDummy).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar5->tx;
  }
  fVar6 = (pCVar1->m_translate).super_RwV3d.z;
  fVar7 = ((CModelInfo::ms_modelInfoPtrs[(this->super_CPhysical).super_CEntity.m_nModelIndex]->
            m_pColModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z -
          (CModelInfo::ms_modelInfoPtrs[(this->super_CPhysical).super_CEntity.m_nModelIndex]->
           m_pColModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z) + -0.1;
  if (((byte)CGarages::aGarages[iVar4].Flags >> 3 & 1) == 0) {
    if (CGarages::aGarages[iVar4].Type == '-') {
      pCVar5 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar5->tx = (pCVar1->m_translate).super_RwV3d.x +
                   CGarages::aGarages[iVar4].Openness * pCVar5->xx * -14.0;
    }
    else {
      if (CGarages::aGarages[iVar4].Type == ',') {
        pCVar5 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        fVar6 = fVar6 - CGarages::aGarages[iVar4].Openness * fVar7;
      }
      else {
        pCVar5 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        fVar6 = fVar6 + (fVar7 * CGarages::aGarages[iVar4].Openness) / 1.1;
      }
      pCVar5->tz = fVar6;
    }
  }
  else {
                    /* Begin: lexical_block_0_4
                       Unresolved local var: float Angle@[???] */
    ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz =
         fVar6 + fVar7 * CGarages::aGarages[iVar4].Openness * 0.48;
    fVar6 = CGarages::aGarages[this->m_Garage].Openness;
    if (((byte)CGarages::aGarages[this->m_Garage].Flags & 0x10) != 0) {
      fVar6 = -CGarages::aGarages[this->m_Garage].Openness;
    }
    CGarage::BuildRotatedDoorMatrix((CEntity *)this,fVar6);
  }
  pRVar2 = (this->super_CPhysical).super_CEntity.m_pRwObject;
  (this->super_CPhysical).super_CEntity.m_nFlags =
       (CFlags)((ulong)(this->super_CPhysical).super_CEntity.m_nFlags & 0xfffffffffffffffe |
               (ulong)((byte)CGarages::aGarages[this->m_Garage].Flags >> 6 & 1));
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
  if (pRVar2 != (RwObject *)0x0) {
                    /* Begin: lexical_block_0_6_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
    pCVar5 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pMatrix = (RwMatrix *)((long)pRVar2->parent + 0x20);
    if (pCVar5 == (CMatrix *)0x0) {
      CSimpleTransform::UpdateRwMatrix
                (&(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,pMatrix);
    }
    else {
      CMatrix::UpdateRwMatrix(pCVar5,pMatrix);
    }
  }
  CEntity::UpdateRwFrame((CEntity *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4da9a4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4da9a4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4da9a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1ab, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4da9a8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4ab00, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 4 | `0x4da9a8` | **CBRANCH** | `` | `(ram, 0x4da9c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4da9b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4da730, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x4da9b4` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(unique, 0x7bf00, 1)` | Sign-extend integer to a larger bit-width |
| 7 | `0x4da9b4` | **SUBPIECE** | `(unique, 0x7bf00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x4da9b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x7bf00, 1)` | Store value to memory address |
| 9 | `0x4da9b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1ab, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4da9bc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x7c200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 11 | `0x4da9bc` | **CBRANCH** | `` | `(ram, 0x4daaa8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4da9c0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x7c200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4da9c4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 14 | `0x4da9c4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 15 | `0x4da9c4` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4da9c4` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4da9c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000301, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4da9d8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x4da9d8` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4da9d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e9, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4da9dc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x4da9dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4da9e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x4da9e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4da9ec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x4da9ec` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4da9ec` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(unique, 0x10000319, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4da9ec` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(unique, 0x10000409, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4da9ec` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(unique, 0x100004d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4da9ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000531, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4da9f0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x4da9f0` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4da9f0` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(unique, 0x10000329, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4da9f0` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(unique, 0x10000419, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4da9f0` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(unique, 0x100004e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4da9f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000541, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4da9f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x4da9f4` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4da9f4` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4da9f4` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(unique, 0x10000339, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4da9f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000429, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4da9f8` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4da9f8` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(unique, 0x10000131, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4da9f8` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(unique, 0x10000349, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4da9f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000439, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4da9fc` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 47 | `0x4daa00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x4daa00` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4daa00` | **PTRADD** | `(unique, 0x10000271, 8)` | `(unique, 0x100000b9, 8), (unique, 0x6db00, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4daa00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000271, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4daa04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x4daa08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4daa0c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4daa0c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000561, 8), (unique, 0x10000569, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4daa0c` | **COPY** | `(unique, 0x10000561, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 56 | `0x4daa0c` | **COPY** | `(unique, 0x10000569, 8)` | `(unique, 0x10000579, 8)` | Direct copy/assignment of a value |
| 57 | `0x4daa0c` | **CAST** | `(unique, 0x10000579, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 58 | `0x4daa10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x4daa10` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4daa10` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4daa10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000359, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4daa14` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 63 | `0x4daa18` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0xbdcccccd, 4)` | Floating-point addition |
| 64 | `0x4daa1c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 65 | `0x4daa1c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 66 | `0x4daa1c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 67 | `0x4daa1c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 68 | `0x4daa1c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 69 | `0x4daa20` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000052, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 70 | `0x4daa20` | **CBRANCH** | `` | `(ram, 0x4daa58, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 71 | `0x4daa20` | **INT_RIGHT** | `(unique, 0x10000051, 1)` | `(unique, 0x10000581, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 72 | `0x4daa20` | **INT_AND** | `(unique, 0x10000052, 1)` | `(unique, 0x10000051, 1), (const, 0x1, 1)` | Bitwise AND |
| 73 | `0x4daa20` | **CAST** | `(unique, 0x10000581, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 74 | `0x4daa2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 75 | `0x4daa2c` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4daa2c` | **PTRADD** | `(unique, 0x10000281, 8)` | `(unique, 0x100000a9, 8), (register, 0x4040, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x4daa2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000281, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4daa30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2d, 1)` | Integer equality comparison (==) |
| 79 | `0x4daa34` | **CBRANCH** | `` | `(ram, 0x4daab4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x4daa40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2c, 1)` | Integer equality comparison (==) |
| 81 | `0x4daa44` | **CBRANCH** | `` | `(ram, 0x4daae0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x4daa48` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x4daa48` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4daa48` | **PTRADD** | `(unique, 0x10000291, 8)` | `(unique, 0x10000079, 8), (register, 0x4040, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x4daa48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000291, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4daa4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x4daa4c` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4daa4c` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4daa4c` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(unique, 0x10000369, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4daa4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000451, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4daa50` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 92 | `0x4daa50` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 93 | `0x4daa54` | **BRANCH** | `` | `(ram, 0x4daafc, 1)` | Unconditional jump to target address |
| 94 | `0x4daa60` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x4daa60` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4daa60` | **PTRADD** | `(unique, 0x100002a1, 8)` | `(unique, 0x10000059, 8), (register, 0x4040, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x4daa60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a1, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4daa6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x4daa6c` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4daa6c` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(unique, 0x10000189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4daa6c` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(unique, 0x10000379, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4daa6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000461, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4daa70` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 104 | `0x4daa78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3ef5c28f, 4)` | Floating-point multiplication |
| 105 | `0x4daa78` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 106 | `0x4daa7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 107 | `0x4daa7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4daa80` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 109 | `0x4daa80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1ab, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4daa80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 111 | `0x4daa80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 112 | `0x4daa8c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x4daa8c` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4daa8c` | **PTRADD** | `(unique, 0x100002b1, 8)` | `(unique, 0x10000089, 8), (register, 0x4040, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x4daa8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b1, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4daa90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 117 | `0x4daa90` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4daa90` | **PTRADD** | `(unique, 0x100002c1, 8)` | `(unique, 0x100000d9, 8), (register, 0x4040, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x4daa90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002c1, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4daa94` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 121 | `0x4daa98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000053, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 122 | `0x4daa98` | **INT_AND** | `(unique, 0x10000053, 1)` | `(unique, 0x10000582, 1), (const, 0x10, 1)` | Bitwise AND |
| 123 | `0x4daa98` | **CAST** | `(unique, 0x10000582, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 124 | `0x4daa9c` | **CBRANCH** | `` | `(ram, 0x4daaa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x4daa9c` | **COPY** | `(unique, 0x10000571, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 126 | `0x4daa9c` | **COPY** | `(unique, 0x10000575, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 127 | `0x4daaa0` | **CALL** | `` | `(ram, 0x4d955c, 8), (unique, 0x10000583, 8), (register, 0x5000, 4)` | Direct function call |
| 128 | `0x4daaa0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000571, 4), (unique, 0x10000575, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x4daaa0` | **CAST** | `(unique, 0x10000583, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 130 | `0x4daaa4` | **BRANCH** | `` | `(ram, 0x4dab00, 1)` | Unconditional jump to target address |
| 131 | `0x4daab0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 132 | `0x4daab4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x4daab4` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4daab4` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4daab4` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(unique, 0x10000389, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4daab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000471, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4daac0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x4daac0` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4daac0` | **PTRADD** | `(unique, 0x100002d1, 8)` | `(unique, 0x10000069, 8), (register, 0x4040, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x4daac0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d1, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4daac4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d1, 8)` | Load value from memory address |
| 142 | `0x4daac4` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4daac8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000481, 8)` | Load value from memory address |
| 144 | `0x4daac8` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4daac8` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(unique, 0x100001d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4daac8` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(unique, 0x10000399, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4daacc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 148 | `0x4daad4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xc1600000, 4)` | Floating-point multiplication |
| 149 | `0x4daad4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 150 | `0x4daad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 151 | `0x4daad8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4daadc` | **BRANCH** | `` | `(ram, 0x4dab00, 1)` | Unconditional jump to target address |
| 153 | `0x4daae0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 154 | `0x4daae0` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4daae0` | **PTRADD** | `(unique, 0x100002e1, 8)` | `(unique, 0x10000099, 8), (register, 0x4040, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x4daae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e1, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x4daaec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x4daaec` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x4daaec` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(unique, 0x100001f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x4daaec` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(unique, 0x100003a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4daaec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000489, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x4daaf0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 163 | `0x4daaf4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f8ccccd, 4)` | Floating-point division |
| 164 | `0x4daaf8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 165 | `0x4daafc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 166 | `0x4daafc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x4daafc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x4daafc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x4dab00` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 170 | `0x4dab00` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 171 | `0x4dab00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1ab, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4dab0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 173 | `0x4dab0c` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x4dab0c` | **PTRADD** | `(unique, 0x100002f1, 8)` | `(unique, 0x100000c9, 8), (register, 0x4040, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x4dab0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002f1, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4dab10` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 177 | `0x4dab10` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 178 | `0x4dab10` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4dab10` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x4dab10` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(unique, 0x10000219, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4dab10` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0x10000229, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4dab10` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003b1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4dab10` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100003c1, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4dab14` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000054, 1)` | Zero-extend integer to a larger bit-width |
| 185 | `0x4dab14` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 186 | `0x4dab14` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 187 | `0x4dab14` | **INT_RIGHT** | `(unique, 0x10000054, 1)` | `(unique, 0x1000058b, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 188 | `0x4dab14` | **CAST** | `(unique, 0x1000058b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 189 | `0x4dab18` | **INT_AND** | `(register, 0x4050, 8)` | `(unique, 0x1000058c, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 190 | `0x4dab18` | **CAST** | `(unique, 0x1000058c, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 191 | `0x4dab1c` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Bitwise OR |
| 192 | `0x4dab20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000594, 8)` | Store value to memory address |
| 193 | `0x4dab20` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x4dab20` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(unique, 0x10000239, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x4dab20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003d1, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4dab20` | **CAST** | `(unique, 0x10000594, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 197 | `0x4dab24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 198 | `0x4dab24` | **CBRANCH** | `` | `(ram, 0x4dab48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 199 | `0x4dab28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 200 | `0x4dab28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x4dab2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 202 | `0x4dab2c` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x4dab2c` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(unique, 0x10000251, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x4dab2c` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(unique, 0x100003e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x4dab2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004b1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x4dab30` | **INT_ADD** | `(unique, 0x100005a4, 8)` | `(unique, 0x1000059c, 8), (const, 0x20, 8)` | Integer addition |
| 207 | `0x4dab30` | **CAST** | `(unique, 0x1000059c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 208 | `0x4dab30` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100005a4, 8)` | Type cast without changing bit representation |
| 209 | `0x4dab34` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 210 | `0x4dab34` | **CBRANCH** | `` | `(ram, 0x4dab40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 211 | `0x4dab38` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 212 | `0x4dab3c` | **BRANCH** | `` | `(ram, 0x4dab48, 1)` | Unconditional jump to target address |
| 213 | `0x4dab40` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x4dab40` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(unique, 0x10000261, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x4dab40` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(unique, 0x100003f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x4dab40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x4dab44` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 218 | `0x4dab54` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x100005ac, 8)` | Direct function call |
| 219 | `0x4dab54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 220 | `0x4dab54` | **CAST** | `(unique, 0x100005ac, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| FLOAT_MULT | Floating-point multiplication |
| BRANCH | Unconditional jump to target address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |
| FLOAT_DIV | Floating-point division |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (register, 0x5020, 4) | ? | — | 128 | 340 | 212 |
| IVar3 | (register, 0x4000, 4) | ? | — | 30 | 440 | 410 |
| iVar4 | (unique, 0x7c200, 4) | ? | — | 32 | 781 | 749 |
| iVar4 | (register, 0x4040, 4) | ? | — | 89 | 997 | 908 |
| iVar4 | (register, 0x4040, 4) | ? | — | 22 | 781 | 759 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 216 | 227 | 11 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 553 | 885 | 332 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 178 | 553 | 375 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 268 | 553 | 285 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 81 | 862 | 781 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 285 | 881 | 596 |
| fVar6 | (unique, 0x10000571, 4) | ? | — | 600 | 1002 | 402 |
| fVar6 | (unique, 0x10000575, 4) | ? | — | 600 | 1003 | 403 |
| fVar6 | (register, 0x5000, 4) | ? | — | 183 | 598 | 415 |
| fVar6 | (register, 0x5000, 4) | ? | — | 180 | 598 | 418 |
| fVar6 | (register, 0x5000, 4) | ? | — | 279 | 598 | 319 |
| fVar6 | (register, 0x5000, 4) | ? | — | 118 | 347 | 229 |
| fVar6 | (register, 0x5000, 4) | ? | — | 389 | 600 | 211 |
| pMatrix | (unique, 0x23700, 8) | ? | — | 227 | 1012 | 785 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 434 | 880 | 446 |
| pCVar1 | (unique, 0x10000561, 8) | ? | — | 434 | 1000 | 566 |
| pCVar1 | (unique, 0x10000569, 8) | ? | — | 434 | 1001 | 567 |
| pRVar2 | (unique, 0x48400, 8) | ? | — | 194 | 894 | 700 |
| this | (register, 0x4000, 8) | ? | — | 30 | 1013 | 983 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObject * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (register, 0x4040, 4) | 0x4da9c0 | INT_SEXT@0x4da9fc, INT_SEXT@0x4daa1c, INT_SEXT@0x4daa1c, INT_SEXT@0x4daa1c, INT_SEXT@0x... |
| pCVar5 | (register, 0x4040, 8) | 0x4daafc | PTRSUB@0x4daafc |
| fVar6 | (register, 0x5000, 4) | 0x4daafc | STORE@0x4daafc |
| fVar6 | (register, 0x5000, 4) | 0x4daaa0 | CALL@0x4daaa0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4daa0c | PTRSUB@0x4daa10, PTRSUB@0x4daac8 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 80

## Decompiler AST

Nodes: 463 | Edges: 462

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4da994 | — |
| block_1 | BlockNode | B1 | 0x4da9ac | — |
| block_2 | BlockNode | B2 | 0x4daaa8 | — |
| block_3 | BlockNode | B3 | 0x4da9c0 | — |
| block_4 | BlockNode | B4 | 0x4daa0c | — |
| block_5 | BlockNode | B5 | 0x4daa0c | — |
| block_6 | BlockNode | B6 | 0x4daa58 | — |
| block_7 | BlockNode | B7 | 0x4daa9c | — |
| block_8 | BlockNode | B8 | 0x4daaa0 | — |
| block_9 | BlockNode | B9 | 0x4daa24 | — |
| block_10 | BlockNode | B10 | 0x4daab4 | — |
| block_11 | BlockNode | B11 | 0x4daa38 | — |
| block_12 | BlockNode | B12 | 0x4daae0 | — |
| block_13 | BlockNode | B13 | 0x4daa48 | — |
| block_14 | BlockNode | B14 | 0x4daafc | — |
| block_15 | BlockNode | B15 | 0x4dab00 | — |
| block_16 | BlockNode | B16 | 0x4dab28 | — |
| block_17 | BlockNode | B17 | 0x4dab40 | — |
| block_18 | BlockNode | B18 | 0x4dab38 | — |
| block_19 | BlockNode | B19 | 0x4dab48 | — |
| stmt_0 | StmtNode | load | 0x4da9a4 | 0 |
| expr_1 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4da9a4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4da9a4 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1ab, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4da9a8 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4ab00, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x4da9a8 | 4 |
| expr_9 | ExprNode | None (ram, 0x4da9c0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | call | 0x4da9b0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x4da730, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4da9b4 | 6 |
| expr_13 | ExprNode | (unique, 0x7c200, 4) (unique, 0x7bf00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4da9b4 | 7 |
| expr_15 | ExprNode | (unique, 0x7bf00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | store | 0x4da9b8 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x7bf00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4da9b8 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1ab, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4da9bc | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (unique, 0x7c200, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x4da9bc | 11 |
| expr_23 | ExprNode | None (ram, 0x4daaa8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4da9c0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x7c200, 4) | — | — |
| stmt_26 | StmtNode | load | 0x4da9c4 | 13 |
| expr_27 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4da9c4 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x4da9c4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4da9c4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000301, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4da9c4 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000301, 8), (const, 0x32, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4da9d8 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4da9d8 | 19 |
| expr_39 | ExprNode | (unique, 0x100000e9, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4da9d8 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e9, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | load | 0x4da9dc | 21 |
| expr_43 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4da9dc | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1e8, 8) | — | — |
| stmt_46 | StmtNode | load | 0x4da9e4 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4da9e4 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_50 | StmtNode | load | 0x4da9ec | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4da9ec | 26 |
| expr_53 | ExprNode | (unique, 0x10000319, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4da9ec | 27 |
| expr_55 | ExprNode | (unique, 0x10000409, 8) (unique, 0x10000319, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4da9ec | 28 |
| expr_57 | ExprNode | (unique, 0x100004d1, 8) (unique, 0x10000409, 8), (const, 0xc, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4da9ec | 29 |
| expr_59 | ExprNode | (unique, 0x10000531, 8) (unique, 0x100004d1, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4da9ec | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000531, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | load | 0x4da9f0 | 31 |
| expr_63 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4da9f0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000329, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4da9f0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000419, 8) (unique, 0x10000329, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4da9f0 | 34 |
| expr_69 | ExprNode | (unique, 0x100004e1, 8) (unique, 0x10000419, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4da9f0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000541, 8) (unique, 0x100004e1, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4da9f0 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000541, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | load | 0x4da9f4 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4da9f4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000121, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4da9f4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000339, 8) (unique, 0x10000121, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4da9f4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000429, 8) (unique, 0x10000339, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4da9f4 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000429, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4da9f8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000131, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4da9f8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000349, 8) (unique, 0x10000131, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4da9f8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000439, 8) (unique, 0x10000349, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4da9f8 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000439, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4da9fc | 46 |
| expr_93 | ExprNode | (unique, 0x6db00, 8) (register, 0x4040, 4) | — | — |
| stmt_94 | StmtNode | load | 0x4daa00 | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4daa00 | 48 |
| expr_97 | ExprNode | (unique, 0x100000b9, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4daa00 | 49 |
| expr_99 | ExprNode | (unique, 0x10000271, 8) (unique, 0x100000b9, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_100 | StmtNode | assignment | 0x4daa00 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000271, 8), (const, 0x52, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4daa04 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4daa08 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x4daa0c | 53 |
| expr_107 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4daa0c | 54 |
| expr_109 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000561, 8), (unique, 0x10000569, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4daa0c | 55 |
| expr_111 | ExprNode | (unique, 0x10000561, 8) (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4daa0c | 56 |
| expr_113 | ExprNode | (unique, 0x10000569, 8) (unique, 0x10000579, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4daa0c | 57 |
| expr_115 | ExprNode | (unique, 0x10000579, 8) (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | load | 0x4daa10 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4daa10 | 59 |
| expr_119 | ExprNode | (unique, 0x10000151, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4daa10 | 60 |
| expr_121 | ExprNode | (unique, 0x10000359, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4daa10 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000359, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4daa14 | 62 |
| expr_125 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4daa18 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0xbdcccccd, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4daa1c | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4daa1c | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4daa1c | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4daa1c | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4daa1c | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4daa20 | 69 |
| expr_139 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000052, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x4daa20 | 70 |
| expr_141 | ExprNode | None (ram, 0x4daa58, 1), (unique, 0x30c00, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x4daa20 | 71 |
| expr_143 | ExprNode | (unique, 0x10000051, 1) (unique, 0x10000581, 1), (const, 0x3, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4daa20 | 72 |
| expr_145 | ExprNode | (unique, 0x10000052, 1) (unique, 0x10000051, 1), (const, 0x1, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x4daa20 | 73 |
| expr_147 | ExprNode | (unique, 0x10000581, 1) (unique, 0x4a100, 1) | — | — |
| stmt_148 | StmtNode | load | 0x4daa2c | 74 |
| expr_149 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4daa2c | 75 |
| expr_151 | ExprNode | (unique, 0x100000a9, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4daa2c | 76 |
| expr_153 | ExprNode | (unique, 0x10000281, 8) (unique, 0x100000a9, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_154 | StmtNode | assignment | 0x4daa2c | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000281, 8), (const, 0x50, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4daa30 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2d, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x4daa34 | 79 |
| expr_159 | ExprNode | None (ram, 0x4daab4, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x4daa40 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2c, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x4daa44 | 81 |
| expr_163 | ExprNode | None (ram, 0x4daae0, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | load | 0x4daa48 | 82 |
| expr_165 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4daa48 | 83 |
| expr_167 | ExprNode | (unique, 0x10000079, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4daa48 | 84 |
| expr_169 | ExprNode | (unique, 0x10000291, 8) (unique, 0x10000079, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_170 | StmtNode | assignment | 0x4daa48 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000291, 8), (const, 0x38, 8) | — | — |
| stmt_172 | StmtNode | load | 0x4daa4c | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4daa4c | 87 |
| expr_175 | ExprNode | (unique, 0x10000171, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4daa4c | 88 |
| expr_177 | ExprNode | (unique, 0x10000369, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4daa4c | 89 |
| expr_179 | ExprNode | (unique, 0x10000451, 8) (unique, 0x10000369, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4daa4c | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000451, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4daa50 | 91 |
| expr_183 | ExprNode | (unique, 0x190f00, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4daa50 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x4daa54 | 93 |
| expr_187 | ExprNode | None (ram, 0x4daafc, 1) | — | — |
| stmt_188 | StmtNode | load | 0x4daa60 | 94 |
| expr_189 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4daa60 | 95 |
| expr_191 | ExprNode | (unique, 0x10000059, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4daa60 | 96 |
| expr_193 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x10000059, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_194 | StmtNode | assignment | 0x4daa60 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a1, 8), (const, 0x38, 8) | — | — |
| stmt_196 | StmtNode | load | 0x4daa6c | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4daa6c | 99 |
| expr_199 | ExprNode | (unique, 0x10000189, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4daa6c | 100 |
| expr_201 | ExprNode | (unique, 0x10000379, 8) (unique, 0x10000189, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4daa6c | 101 |
| expr_203 | ExprNode | (unique, 0x10000461, 8) (unique, 0x10000379, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4daa6c | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000461, 8), (const, 0x18, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4daa70 | 103 |
| expr_207 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4daa78 | 104 |
| expr_209 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3ef5c28f, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4daa78 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_212 | StmtNode | store | 0x4daa7c | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4daa7c | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_216 | StmtNode | load | 0x4daa80 | 108 |
| expr_217 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4daa80 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1ab, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4daa80 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x4daa80 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_224 | StmtNode | load | 0x4daa8c | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4daa8c | 113 |
| expr_227 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4daa8c | 114 |
| expr_229 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x10000089, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_230 | StmtNode | assignment | 0x4daa8c | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b1, 8), (const, 0x38, 8) | — | — |
| stmt_232 | StmtNode | load | 0x4daa90 | 116 |
| expr_233 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4daa90 | 117 |
| expr_235 | ExprNode | (unique, 0x100000d9, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4daa90 | 118 |
| expr_237 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x100000d9, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_238 | StmtNode | assignment | 0x4daa90 | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002c1, 8), (const, 0x52, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4daa94 | 120 |
| expr_241 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4daa98 | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (unique, 0x10000053, 1), (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x4daa98 | 122 |
| expr_245 | ExprNode | (unique, 0x10000053, 1) (unique, 0x10000582, 1), (const, 0x10, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x4daa98 | 123 |
| expr_247 | ExprNode | (unique, 0x10000582, 1) (unique, 0x4a100, 1) | — | — |
| stmt_248 | StmtNode | branch | 0x4daa9c | 124 |
| expr_249 | ExprNode | None (ram, 0x4daaa0, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x4daa9c | 125 |
| expr_251 | ExprNode | (unique, 0x10000571, 4) (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4daa9c | 126 |
| expr_253 | ExprNode | (unique, 0x10000575, 4) (register, 0x5020, 4) | — | — |
| stmt_254 | StmtNode | call | 0x4daaa0 | 127 |
| expr_255 | ExprNode | None (ram, 0x4d955c, 8), (unique, 0x10000583, 8), (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4daaa0 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (unique, 0x10000571, 4), (unique, 0x10000575, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4daaa0 | 129 |
| expr_259 | ExprNode | (unique, 0x10000583, 8) (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x4daaa4 | 130 |
| expr_261 | ExprNode | None (ram, 0x4dab00, 1) | — | — |
| stmt_262 | StmtNode | return | 0x4daab0 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | load | 0x4daab4 | 132 |
| expr_265 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4daab4 | 133 |
| expr_267 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4daab4 | 134 |
| expr_269 | ExprNode | (unique, 0x10000389, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4daab4 | 135 |
| expr_271 | ExprNode | (unique, 0x10000471, 8) (unique, 0x10000389, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4daab4 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000471, 8), (const, 0x18, 8) | — | — |
| stmt_274 | StmtNode | load | 0x4daac0 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4daac0 | 138 |
| expr_277 | ExprNode | (unique, 0x10000069, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4daac0 | 139 |
| expr_279 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x10000069, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_280 | StmtNode | assignment | 0x4daac0 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d1, 8), (const, 0x38, 8) | — | — |
| stmt_282 | StmtNode | load | 0x4daac4 | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001d1, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4daac4 | 142 |
| expr_285 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | load | 0x4daac8 | 143 |
| expr_287 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000481, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4daac8 | 144 |
| expr_289 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4daac8 | 145 |
| expr_291 | ExprNode | (unique, 0x10000399, 8) (unique, 0x100001d9, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4daac8 | 146 |
| expr_293 | ExprNode | (unique, 0x10000481, 8) (unique, 0x10000399, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4daacc | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4daad4 | 148 |
| expr_297 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0xc1600000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4daad4 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_300 | StmtNode | store | 0x4daad8 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4daad8 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x4daadc | 152 |
| expr_305 | ExprNode | None (ram, 0x4dab00, 1) | — | — |
| stmt_306 | StmtNode | load | 0x4daae0 | 153 |
| expr_307 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4daae0 | 154 |
| expr_309 | ExprNode | (unique, 0x10000099, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4daae0 | 155 |
| expr_311 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x10000099, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_312 | StmtNode | assignment | 0x4daae0 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e1, 8), (const, 0x38, 8) | — | — |
| stmt_314 | StmtNode | load | 0x4daaec | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4daaec | 158 |
| expr_317 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4daaec | 159 |
| expr_319 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x100001f1, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4daaec | 160 |
| expr_321 | ExprNode | (unique, 0x10000489, 8) (unique, 0x100003a1, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4daaec | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000489, 8), (const, 0x18, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4daaf0 | 162 |
| expr_325 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4daaf4 | 163 |
| expr_327 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f8ccccd, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4daaf8 | 164 |
| expr_329 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_330 | StmtNode | store | 0x4daafc | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4daafc | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4daafc | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4daafc | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_338 | StmtNode | load | 0x4dab00 | 169 |
| expr_339 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4dab00 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x4dab00 | 171 |
| expr_343 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1ab, 8) | — | — |
| stmt_344 | StmtNode | load | 0x4dab0c | 172 |
| expr_345 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4dab0c | 173 |
| expr_347 | ExprNode | (unique, 0x100000c9, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4dab0c | 174 |
| expr_349 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x100000c9, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_350 | StmtNode | assignment | 0x4dab0c | 175 |
| expr_351 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002f1, 8), (const, 0x52, 8) | — | — |
| stmt_352 | StmtNode | load | 0x4dab10 | 176 |
| expr_353 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_354 | StmtNode | load | 0x4dab10 | 177 |
| expr_355 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4dab10 | 178 |
| expr_357 | ExprNode | (unique, 0x10000219, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4dab10 | 179 |
| expr_359 | ExprNode | (unique, 0x10000229, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4dab10 | 180 |
| expr_361 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x10000219, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4dab10 | 181 |
| expr_363 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x10000229, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4dab10 | 182 |
| expr_365 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003b1, 8), (const, 0x20, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4dab10 | 183 |
| expr_367 | ExprNode | (unique, 0x48500, 8) (unique, 0x100003c1, 8), (const, 0x28, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4dab14 | 184 |
| expr_369 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000054, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x4dab14 | 185 |
| expr_371 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4dab14 | 186 |
| expr_373 | ExprNode | (register, 0x4048, 8) (unique, 0x81f00, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4dab14 | 187 |
| expr_375 | ExprNode | (unique, 0x10000054, 1) (unique, 0x1000058b, 1), (const, 0x6, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4dab14 | 188 |
| expr_377 | ExprNode | (unique, 0x1000058b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x4dab18 | 189 |
| expr_379 | ExprNode | (register, 0x4050, 8) (unique, 0x1000058c, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4dab18 | 190 |
| expr_381 | ExprNode | (unique, 0x1000058c, 8) (unique, 0x48700, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4dab1c | 191 |
| expr_383 | ExprNode | (register, 0x4048, 8) (register, 0x4050, 8), (register, 0x4048, 8) | — | — |
| stmt_384 | StmtNode | store | 0x4dab20 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000594, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4dab20 | 193 |
| expr_387 | ExprNode | (unique, 0x10000239, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4dab20 | 194 |
| expr_389 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x10000239, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4dab20 | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003d1, 8), (const, 0x28, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4dab20 | 196 |
| expr_393 | ExprNode | (unique, 0x10000594, 8) (register, 0x4048, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4dab24 | 197 |
| expr_395 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | branch | 0x4dab24 | 198 |
| expr_397 | ExprNode | None (ram, 0x4dab48, 1), (unique, 0x31600, 1) | — | — |
| stmt_398 | StmtNode | load | 0x4dab28 | 199 |
| expr_399 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4dab28 | 200 |
| expr_401 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | load | 0x4dab2c | 201 |
| expr_403 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4dab2c | 202 |
| expr_405 | ExprNode | (unique, 0x10000251, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4dab2c | 203 |
| expr_407 | ExprNode | (unique, 0x100003e1, 8) (unique, 0x10000251, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4dab2c | 204 |
| expr_409 | ExprNode | (unique, 0x100004b1, 8) (unique, 0x100003e1, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4dab2c | 205 |
| expr_411 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004b1, 8), (const, 0x18, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4dab30 | 206 |
| expr_413 | ExprNode | (unique, 0x100005a4, 8) (unique, 0x1000059c, 8), (const, 0x20, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4dab30 | 207 |
| expr_415 | ExprNode | (unique, 0x1000059c, 8) (register, 0x4040, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4dab30 | 208 |
| expr_417 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005a4, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4dab34 | 209 |
| expr_419 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | branch | 0x4dab34 | 210 |
| expr_421 | ExprNode | None (ram, 0x4dab40, 1), (unique, 0x31600, 1) | — | — |
| stmt_422 | StmtNode | call | 0x4dab38 | 211 |
| expr_423 | ExprNode | None (ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_424 | StmtNode | branch | 0x4dab3c | 212 |
| expr_425 | ExprNode | None (ram, 0x4dab48, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x4dab40 | 213 |
| expr_427 | ExprNode | (unique, 0x10000261, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4dab40 | 214 |
| expr_429 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x10000261, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x4dab40 | 215 |
| expr_431 | ExprNode | (unique, 0x100004c1, 8) (unique, 0x100003f1, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4dab40 | 216 |
| expr_433 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004c1, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | call | 0x4dab44 | 217 |
| expr_435 | ExprNode | None (ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_436 | StmtNode | call | 0x4dab54 | 218 |
| expr_437 | ExprNode | None (ram, 0x329750, 8), (unique, 0x100005ac, 8) | — | — |
| stmt_438 | StmtNode | return | 0x4dab54 | 219 |
| expr_439 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4dab54 | 220 |
| expr_441 | ExprNode | (unique, 0x100005ac, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4da9a4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4da9a4 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 2 | 0x4da9a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1ab, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1ab, 8) | inferred |
| 3 | 0x4da9a8 | (unique, 0x30c00, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4ab00, 1), (const, 0x0, 1) | inferred |
| 4 | 0x4da9a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4da9c0, 1) |  | (ram, 0x4da9c0, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x4da9b0 | (register, 0x4000, 4) = (ram, 0x4da730, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x4da730, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x4da9b4 | (unique, 0x7c200, 4) = int_sext((unique, 0x7bf00, 1)) | (unique, 0x7c200, 4) | (unique, 0x7bf00, 1) | inferred |
| 7 | 0x4da9b4 | (unique, 0x7bf00, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x7bf00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x4da9b8 | *((unique, 0xbc00, 8)) = (unique, 0x7bf00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x7bf00, 1) | exact |
| 9 | 0x4da9b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1ab, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1ab, 8) | inferred |
| 10 | 0x4da9bc | (unique, 0x30c00, 1) = int_sless((unique, 0x7c200, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x7c200, 4), (const, 0x0, 4) | inferred |
| 11 | 0x4da9bc | if ((unique, 0x30c00, 1)) goto (ram, 0x4daaa8, 1) |  | (ram, 0x4daaa8, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x4da9c0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x7c200, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x7c200, 4) | inferred |
| 13 | 0x4da9c4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 14 | 0x4da9c4 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 15 | 0x4da9c4 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4da9c4 | (unique, 0x10000301, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4da9c4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000301, 8), (const, 0x32, 8) | inferred |
| 18 | 0x4da9d8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x4da9d8 | (unique, 0x100000e9, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000e9, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 20 | 0x4da9d8 | (unique, 0xe300, 8) = ptradd((unique, 0x100000e9, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e9, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 21 | 0x4da9dc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x4da9dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e8, 8) | inferred |
| 23 | 0x4da9e4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x4da9e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 25 | 0x4da9ec | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x4da9ec | (unique, 0x10000319, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4da9ec | (unique, 0x10000409, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x0, 8)) | (unique, 0x10000409, 8) | (unique, 0x10000319, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4da9ec | (unique, 0x100004d1, 8) = ptrsub((unique, 0x10000409, 8), (const, 0xc, 8)) | (unique, 0x100004d1, 8) | (unique, 0x10000409, 8), (const, 0xc, 8) | inferred |
| 29 | 0x4da9ec | (unique, 0x10000531, 8) = ptrsub((unique, 0x100004d1, 8), (const, 0x0, 8)) | (unique, 0x10000531, 8) | (unique, 0x100004d1, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4da9ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000531, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000531, 8), (const, 0x8, 8) | inferred |
| 31 | 0x4da9f0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x4da9f0 | (unique, 0x10000329, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4da9f0 | (unique, 0x10000419, 8) = ptrsub((unique, 0x10000329, 8), (const, 0x0, 8)) | (unique, 0x10000419, 8) | (unique, 0x10000329, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4da9f0 | (unique, 0x100004e1, 8) = ptrsub((unique, 0x10000419, 8), (const, 0x0, 8)) | (unique, 0x100004e1, 8) | (unique, 0x10000419, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4da9f0 | (unique, 0x10000541, 8) = ptrsub((unique, 0x100004e1, 8), (const, 0x0, 8)) | (unique, 0x10000541, 8) | (unique, 0x100004e1, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4da9f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000541, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000541, 8), (const, 0x8, 8) | inferred |
| 37 | 0x4da9f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x4da9f4 | (unique, 0x10000121, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4da9f4 | (unique, 0x10000339, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (unique, 0x10000121, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4da9f4 | (unique, 0x10000429, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x0, 8)) | (unique, 0x10000429, 8) | (unique, 0x10000339, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4da9f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000429, 8), (const, 0x18, 8) | inferred |
| 42 | 0x4da9f8 | (unique, 0x10000131, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4da9f8 | (unique, 0x10000349, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (unique, 0x10000131, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4da9f8 | (unique, 0x10000439, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x0, 8)) | (unique, 0x10000439, 8) | (unique, 0x10000349, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4da9f8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000439, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000439, 8), (const, 0x8, 8) | inferred |
| 46 | 0x4da9fc | (unique, 0x6db00, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x6db00, 8) | (register, 0x4040, 4) | inferred |
| 47 | 0x4daa00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x4daa00 | (unique, 0x100000b9, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x100000b9, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 49 | 0x4daa00 | (unique, 0x10000271, 8) = ptradd((unique, 0x100000b9, 8), (unique, 0x6db00, 8), (const, 0xf4, 8)) | (unique, 0x10000271, 8) | (unique, 0x100000b9, 8), (unique, 0x6db00, 8), (const, 0xf4, 8) | inferred |
| 50 | 0x4daa00 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x52, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000271, 8), (const, 0x52, 8) | inferred |
| 51 | 0x4daa04 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4daa08 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 53 | 0x4daa0c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 54 | 0x4daa0c | (unique, 0x3b500, 8) = phi((unique, 0x10000561, 8), (unique, 0x10000569, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000561, 8), (unique, 0x10000569, 8) | inferred |
| 55 | 0x4daa0c | (unique, 0x10000561, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000561, 8) | (unique, 0x23700, 8) | inferred |
| 56 | 0x4daa0c | (unique, 0x10000569, 8) = copy((unique, 0x10000579, 8)) | (unique, 0x10000569, 8) | (unique, 0x10000579, 8) | inferred |
| 57 | 0x4daa0c | (unique, 0x10000579, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000579, 8) | (unique, 0x23700, 8) | inferred |
| 58 | 0x4daa10 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x4daa10 | (unique, 0x10000151, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4daa10 | (unique, 0x10000359, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x10000359, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4daa10 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000359, 8), (const, 0x8, 8) | inferred |
| 62 | 0x4daa14 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 63 | 0x4daa18 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (const, 0xbdcccccd, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0xbdcccccd, 4) | inferred |
| 64 | 0x4daa1c | (register, 0x4040, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4040, 4) | inferred |
| 65 | 0x4daa1c | (register, 0x4040, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4040, 4) | inferred |
| 66 | 0x4daa1c | (register, 0x4040, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4040, 4) | inferred |
| 67 | 0x4daa1c | (register, 0x4040, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4040, 4) | inferred |
| 68 | 0x4daa1c | (register, 0x4040, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4040, 4) | inferred |
| 69 | 0x4daa20 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000052, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000052, 1), (const, 0x0, 1) | inferred |
| 70 | 0x4daa20 | if ((unique, 0x30c00, 1)) goto (ram, 0x4daa58, 1) |  | (ram, 0x4daa58, 1), (unique, 0x30c00, 1) | inferred |
| 71 | 0x4daa20 | (unique, 0x10000051, 1) = int_right((unique, 0x10000581, 1), (const, 0x3, 4)) | (unique, 0x10000051, 1) | (unique, 0x10000581, 1), (const, 0x3, 4) | inferred |
| 72 | 0x4daa20 | (unique, 0x10000052, 1) = int_and((unique, 0x10000051, 1), (const, 0x1, 1)) | (unique, 0x10000052, 1) | (unique, 0x10000051, 1), (const, 0x1, 1) | inferred |
| 73 | 0x4daa20 | (unique, 0x10000581, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000581, 1) | (unique, 0x4a100, 1) | inferred |
| 74 | 0x4daa2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 75 | 0x4daa2c | (unique, 0x100000a9, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x100000a9, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 76 | 0x4daa2c | (unique, 0x10000281, 8) = ptradd((unique, 0x100000a9, 8), (register, 0x4040, 8), (const, 0xf4, 8)) | (unique, 0x10000281, 8) | (unique, 0x100000a9, 8), (register, 0x4040, 8), (const, 0xf4, 8) | inferred |
| 77 | 0x4daa2c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000281, 8), (const, 0x50, 8) | inferred |
| 78 | 0x4daa30 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2d, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2d, 1) | inferred |
| 79 | 0x4daa34 | if ((register, 0x108, 1)) goto (ram, 0x4daab4, 1) |  | (ram, 0x4daab4, 1), (register, 0x108, 1) | inferred |
| 80 | 0x4daa40 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2c, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2c, 1) | inferred |
| 81 | 0x4daa44 | if ((register, 0x108, 1)) goto (ram, 0x4daae0, 1) |  | (ram, 0x4daae0, 1), (register, 0x108, 1) | inferred |
| 82 | 0x4daa48 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x4daa48 | (unique, 0x10000079, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000079, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 84 | 0x4daa48 | (unique, 0x10000291, 8) = ptradd((unique, 0x10000079, 8), (register, 0x4040, 8), (const, 0xf4, 8)) | (unique, 0x10000291, 8) | (unique, 0x10000079, 8), (register, 0x4040, 8), (const, 0xf4, 8) | inferred |
| 85 | 0x4daa48 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x10000291, 8), (const, 0x38, 8) | inferred |
| 86 | 0x4daa4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x4daa4c | (unique, 0x10000171, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4daa4c | (unique, 0x10000369, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x10000369, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4daa4c | (unique, 0x10000451, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x0, 8)) | (unique, 0x10000451, 8) | (unique, 0x10000369, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4daa4c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000451, 8), (const, 0x18, 8) | inferred |
| 91 | 0x4daa50 | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 92 | 0x4daa50 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 93 | 0x4daa54 | branch((ram, 0x4daafc, 1)) |  | (ram, 0x4daafc, 1) | inferred |
| 94 | 0x4daa60 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x4daa60 | (unique, 0x10000059, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000059, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 96 | 0x4daa60 | (unique, 0x100002a1, 8) = ptradd((unique, 0x10000059, 8), (register, 0x4040, 8), (const, 0xf4, 8)) | (unique, 0x100002a1, 8) | (unique, 0x10000059, 8), (register, 0x4040, 8), (const, 0xf4, 8) | inferred |
| 97 | 0x4daa60 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a1, 8), (const, 0x38, 8) | inferred |
| 98 | 0x4daa6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x4daa6c | (unique, 0x10000189, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4daa6c | (unique, 0x10000379, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x0, 8)) | (unique, 0x10000379, 8) | (unique, 0x10000189, 8), (const, 0x0, 8) | inferred |
| 101 | 0x4daa6c | (unique, 0x10000461, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x0, 8)) | (unique, 0x10000461, 8) | (unique, 0x10000379, 8), (const, 0x0, 8) | inferred |
| 102 | 0x4daa6c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000461, 8), (const, 0x18, 8) | inferred |
| 103 | 0x4daa70 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 104 | 0x4daa78 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3ef5c28f, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3ef5c28f, 4) | inferred |
| 105 | 0x4daa78 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 106 | 0x4daa7c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 107 | 0x4daa7c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 108 | 0x4daa80 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 109 | 0x4daa80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1ab, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1ab, 8) | inferred |
| 110 | 0x4daa80 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 111 | 0x4daa80 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 112 | 0x4daa8c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x4daa8c | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 114 | 0x4daa8c | (unique, 0x100002b1, 8) = ptradd((unique, 0x10000089, 8), (register, 0x4040, 8), (const, 0xf4, 8)) | (unique, 0x100002b1, 8) | (unique, 0x10000089, 8), (register, 0x4040, 8), (const, 0xf4, 8) | inferred |
| 115 | 0x4daa8c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b1, 8), (const, 0x38, 8) | inferred |
| 116 | 0x4daa90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 117 | 0x4daa90 | (unique, 0x100000d9, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x100000d9, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 118 | 0x4daa90 | (unique, 0x100002c1, 8) = ptradd((unique, 0x100000d9, 8), (register, 0x4040, 8), (const, 0xf4, 8)) | (unique, 0x100002c1, 8) | (unique, 0x100000d9, 8), (register, 0x4040, 8), (const, 0xf4, 8) | inferred |
| 119 | 0x4daa90 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x52, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002c1, 8), (const, 0x52, 8) | inferred |
| 120 | 0x4daa94 | (register, 0x5020, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 121 | 0x4daa98 | (register, 0x108, 1) = int_notequal((unique, 0x10000053, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x10000053, 1), (const, 0x0, 1) | inferred |
| 122 | 0x4daa98 | (unique, 0x10000053, 1) = int_and((unique, 0x10000582, 1), (const, 0x10, 1)) | (unique, 0x10000053, 1) | (unique, 0x10000582, 1), (const, 0x10, 1) | inferred |
| 123 | 0x4daa98 | (unique, 0x10000582, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000582, 1) | (unique, 0x4a100, 1) | inferred |
| 124 | 0x4daa9c | if ((register, 0x108, 1)) goto (ram, 0x4daaa0, 1) |  | (ram, 0x4daaa0, 1), (register, 0x108, 1) | inferred |
| 125 | 0x4daa9c | (unique, 0x10000571, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000571, 4) | (register, 0x5000, 4) | inferred |
| 126 | 0x4daa9c | (unique, 0x10000575, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000575, 4) | (register, 0x5020, 4) | inferred |
| 127 | 0x4daaa0 | (ram, 0x4d955c, 8)((unique, 0x10000583, 8), (register, 0x5000, 4)) |  | (ram, 0x4d955c, 8), (unique, 0x10000583, 8), (register, 0x5000, 4) | inferred |
| 128 | 0x4daaa0 | (register, 0x5000, 4) = phi((unique, 0x10000571, 4), (unique, 0x10000575, 4)) | (register, 0x5000, 4) | (unique, 0x10000571, 4), (unique, 0x10000575, 4) | inferred |
| 129 | 0x4daaa0 | (unique, 0x10000583, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000583, 8) | (register, 0x4000, 8) | inferred |
| 130 | 0x4daaa4 | branch((ram, 0x4dab00, 1)) |  | (ram, 0x4dab00, 1) | inferred |
| 131 | 0x4daab0 | return  |  | (const, 0x0, 8) | inferred |
| 132 | 0x4daab4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x4daab4 | (unique, 0x100001b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x4daab4 | (unique, 0x10000389, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 135 | 0x4daab4 | (unique, 0x10000471, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x0, 8)) | (unique, 0x10000471, 8) | (unique, 0x10000389, 8), (const, 0x0, 8) | inferred |
| 136 | 0x4daab4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000471, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000471, 8), (const, 0x18, 8) | inferred |
| 137 | 0x4daac0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x4daac0 | (unique, 0x10000069, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000069, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 139 | 0x4daac0 | (unique, 0x100002d1, 8) = ptradd((unique, 0x10000069, 8), (register, 0x4040, 8), (const, 0xf4, 8)) | (unique, 0x100002d1, 8) | (unique, 0x10000069, 8), (register, 0x4040, 8), (const, 0xf4, 8) | inferred |
| 140 | 0x4daac0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d1, 8), (const, 0x38, 8) | inferred |
| 141 | 0x4daac4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001d1, 8) | exact |
| 142 | 0x4daac4 | (unique, 0x100001d1, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 143 | 0x4daac8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000481, 8) | exact |
| 144 | 0x4daac8 | (unique, 0x100001d9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 145 | 0x4daac8 | (unique, 0x10000399, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x0, 8)) | (unique, 0x10000399, 8) | (unique, 0x100001d9, 8), (const, 0x0, 8) | inferred |
| 146 | 0x4daac8 | (unique, 0x10000481, 8) = ptrsub((unique, 0x10000399, 8), (const, 0x0, 8)) | (unique, 0x10000481, 8) | (unique, 0x10000399, 8), (const, 0x0, 8) | inferred |
| 147 | 0x4daacc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 148 | 0x4daad4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xc1600000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xc1600000, 4) | inferred |
| 149 | 0x4daad4 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 150 | 0x4daad8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 151 | 0x4daad8 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 152 | 0x4daadc | branch((ram, 0x4dab00, 1)) |  | (ram, 0x4dab00, 1) | inferred |
| 153 | 0x4daae0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 154 | 0x4daae0 | (unique, 0x10000099, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000099, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 155 | 0x4daae0 | (unique, 0x100002e1, 8) = ptradd((unique, 0x10000099, 8), (register, 0x4040, 8), (const, 0xf4, 8)) | (unique, 0x100002e1, 8) | (unique, 0x10000099, 8), (register, 0x4040, 8), (const, 0xf4, 8) | inferred |
| 156 | 0x4daae0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e1, 8), (const, 0x38, 8) | inferred |
| 157 | 0x4daaec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x4daaec | (unique, 0x100001f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 159 | 0x4daaec | (unique, 0x100003a1, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x0, 8)) | (unique, 0x100003a1, 8) | (unique, 0x100001f1, 8), (const, 0x0, 8) | inferred |
| 160 | 0x4daaec | (unique, 0x10000489, 8) = ptrsub((unique, 0x100003a1, 8), (const, 0x0, 8)) | (unique, 0x10000489, 8) | (unique, 0x100003a1, 8), (const, 0x0, 8) | inferred |
| 161 | 0x4daaec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000489, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000489, 8), (const, 0x18, 8) | inferred |
| 162 | 0x4daaf0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 163 | 0x4daaf4 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x3f8ccccd, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f8ccccd, 4) | inferred |
| 164 | 0x4daaf8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 165 | 0x4daafc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 166 | 0x4daafc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 167 | 0x4daafc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 168 | 0x4daafc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 169 | 0x4dab00 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 170 | 0x4dab00 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 171 | 0x4dab00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1ab, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1ab, 8) | inferred |
| 172 | 0x4dab0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 173 | 0x4dab0c | (unique, 0x100000c9, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x100000c9, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 174 | 0x4dab0c | (unique, 0x100002f1, 8) = ptradd((unique, 0x100000c9, 8), (register, 0x4040, 8), (const, 0xf4, 8)) | (unique, 0x100002f1, 8) | (unique, 0x100000c9, 8), (register, 0x4040, 8), (const, 0xf4, 8) | inferred |
| 175 | 0x4dab0c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x52, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002f1, 8), (const, 0x52, 8) | inferred |
| 176 | 0x4dab10 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 177 | 0x4dab10 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 178 | 0x4dab10 | (unique, 0x10000219, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 179 | 0x4dab10 | (unique, 0x10000229, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 180 | 0x4dab10 | (unique, 0x100003b1, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x0, 8)) | (unique, 0x100003b1, 8) | (unique, 0x10000219, 8), (const, 0x0, 8) | inferred |
| 181 | 0x4dab10 | (unique, 0x100003c1, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x0, 8)) | (unique, 0x100003c1, 8) | (unique, 0x10000229, 8), (const, 0x0, 8) | inferred |
| 182 | 0x4dab10 | (unique, 0xef00, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x100003b1, 8), (const, 0x20, 8) | inferred |
| 183 | 0x4dab10 | (unique, 0x48500, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x28, 8)) | (unique, 0x48500, 8) | (unique, 0x100003c1, 8), (const, 0x28, 8) | inferred |
| 184 | 0x4dab14 | (unique, 0x81900, 4) = int_zext((unique, 0x10000054, 1)) | (unique, 0x81900, 4) | (unique, 0x10000054, 1) | inferred |
| 185 | 0x4dab14 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 186 | 0x4dab14 | (register, 0x4048, 8) = int_zext((unique, 0x81f00, 4)) | (register, 0x4048, 8) | (unique, 0x81f00, 4) | inferred |
| 187 | 0x4dab14 | (unique, 0x10000054, 1) = int_right((unique, 0x1000058b, 1), (const, 0x6, 4)) | (unique, 0x10000054, 1) | (unique, 0x1000058b, 1), (const, 0x6, 4) | inferred |
| 188 | 0x4dab14 | (unique, 0x1000058b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000058b, 1) | (unique, 0x4a100, 1) | inferred |
| 189 | 0x4dab18 | (register, 0x4050, 8) = int_and((unique, 0x1000058c, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4050, 8) | (unique, 0x1000058c, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 190 | 0x4dab18 | (unique, 0x1000058c, 8) = cast((unique, 0x48700, 8)) | (unique, 0x1000058c, 8) | (unique, 0x48700, 8) | inferred |
| 191 | 0x4dab1c | (register, 0x4048, 8) = int_or((register, 0x4050, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4050, 8), (register, 0x4048, 8) | inferred |
| 192 | 0x4dab20 | *((unique, 0xc200, 8)) = (unique, 0x10000594, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000594, 8) | exact |
| 193 | 0x4dab20 | (unique, 0x10000239, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 194 | 0x4dab20 | (unique, 0x100003d1, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x0, 8)) | (unique, 0x100003d1, 8) | (unique, 0x10000239, 8), (const, 0x0, 8) | inferred |
| 195 | 0x4dab20 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003d1, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100003d1, 8), (const, 0x28, 8) | inferred |
| 196 | 0x4dab20 | (unique, 0x10000594, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000594, 8) | (register, 0x4048, 8) | inferred |
| 197 | 0x4dab24 | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 198 | 0x4dab24 | if ((unique, 0x31600, 1)) goto (ram, 0x4dab48, 1) |  | (ram, 0x4dab48, 1), (unique, 0x31600, 1) | inferred |
| 199 | 0x4dab28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 200 | 0x4dab28 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 201 | 0x4dab2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 202 | 0x4dab2c | (unique, 0x10000251, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 203 | 0x4dab2c | (unique, 0x100003e1, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x0, 8)) | (unique, 0x100003e1, 8) | (unique, 0x10000251, 8), (const, 0x0, 8) | inferred |
| 204 | 0x4dab2c | (unique, 0x100004b1, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x0, 8)) | (unique, 0x100004b1, 8) | (unique, 0x100003e1, 8), (const, 0x0, 8) | inferred |
| 205 | 0x4dab2c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004b1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b1, 8), (const, 0x18, 8) | inferred |
| 206 | 0x4dab30 | (unique, 0x100005a4, 8) = (unique, 0x1000059c, 8) + (const, 0x20, 8) | (unique, 0x100005a4, 8) | (unique, 0x1000059c, 8), (const, 0x20, 8) | exact |
| 207 | 0x4dab30 | (unique, 0x1000059c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000059c, 8) | (register, 0x4040, 8) | inferred |
| 208 | 0x4dab30 | (unique, 0x23700, 8) = cast((unique, 0x100005a4, 8)) | (unique, 0x23700, 8) | (unique, 0x100005a4, 8) | inferred |
| 209 | 0x4dab34 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 210 | 0x4dab34 | if ((unique, 0x31600, 1)) goto (ram, 0x4dab40, 1) |  | (ram, 0x4dab40, 1), (unique, 0x31600, 1) | inferred |
| 211 | 0x4dab38 | (ram, 0x323af0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 212 | 0x4dab3c | branch((ram, 0x4dab48, 1)) |  | (ram, 0x4dab48, 1) | inferred |
| 213 | 0x4dab40 | (unique, 0x10000261, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 214 | 0x4dab40 | (unique, 0x100003f1, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x0, 8)) | (unique, 0x100003f1, 8) | (unique, 0x10000261, 8), (const, 0x0, 8) | inferred |
| 215 | 0x4dab40 | (unique, 0x100004c1, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x0, 8)) | (unique, 0x100004c1, 8) | (unique, 0x100003f1, 8), (const, 0x0, 8) | inferred |
| 216 | 0x4dab40 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004c1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004c1, 8), (const, 0x8, 8) | inferred |
| 217 | 0x4dab44 | (ram, 0x326c20, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 218 | 0x4dab54 | (ram, 0x329750, 8)((unique, 0x100005ac, 8)) |  | (ram, 0x329750, 8), (unique, 0x100005ac, 8) | inferred |
| 219 | 0x4dab54 | return  |  | (const, 0x0, 8) | inferred |
| 220 | 0x4dab54 | (unique, 0x100005ac, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005ac, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4da994\n0x4da9a8"]
    BB1["Block 1\n0x4da9ac\n0x4da9bc"]
    BB2["Block 2\n0x4daaa8\n0x4daab0"]
    BB3["Block 3\n0x4da9c0\n0x4daa0c"]
    BB4["Block 4\n0x4daa0c\n0x4daa0c"]
    BB5["Block 5\n0x4daa0c\n0x4daa20"]
    BB6["Block 6\n0x4daa58\n0x4daa9c"]
    BB7["Block 7\n0x4daa9c\n0x4daa9c"]
    BB8["Block 8\n0x4daaa0\n0x4daaa4"]
    BB9["Block 9\n0x4daa24\n0x4daa34"]
    BB10["Block 10\n0x4daab4\n0x4daadc"]
    BB11["Block 11\n0x4daa38\n0x4daa44"]
    BB12["Block 12\n0x4daae0\n0x4daaf8"]
    BB13["Block 13\n0x4daa48\n0x4daa54"]
    BB14["Block 14\n0x4daafc\n0x4daafc"]
    BB15["Block 15\n0x4dab00\n0x4dab24"]
    BB16["Block 16\n0x4dab28\n0x4dab34"]
    BB17["Block 17\n0x4dab40\n0x4dab44"]
    BB18["Block 18\n0x4dab38\n0x4dab3c"]
    BB19["Block 19\n0x4dab48\n0x4dab54"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB15
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB15
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4da994 | 0x4da9a8 | 0 | 2 |
| 1 | 0x4da9ac | 0x4da9bc | 1 | 2 |
| 2 | 0x4daaa8 | 0x4daab0 | 1 | 0 |
| 3 | 0x4da9c0 | 0x4daa0c | 2 | 2 |
| 4 | 0x4daa0c | 0x4daa0c | 1 | 1 |
| 5 | 0x4daa0c | 0x4daa20 | 2 | 2 |
| 6 | 0x4daa58 | 0x4daa9c | 1 | 2 |
| 7 | 0x4daa9c | 0x4daa9c | 1 | 1 |
| 8 | 0x4daaa0 | 0x4daaa4 | 2 | 1 |
| 9 | 0x4daa24 | 0x4daa34 | 1 | 2 |
| 10 | 0x4daab4 | 0x4daadc | 1 | 1 |
| 11 | 0x4daa38 | 0x4daa44 | 1 | 2 |
| 12 | 0x4daae0 | 0x4daaf8 | 1 | 1 |
| 13 | 0x4daa48 | 0x4daa54 | 1 | 1 |
| 14 | 0x4daafc | 0x4daafc | 2 | 1 |
| 15 | 0x4dab00 | 0x4dab24 | 3 | 2 |
| 16 | 0x4dab28 | 0x4dab34 | 1 | 2 |
| 17 | 0x4dab40 | 0x4dab44 | 1 | 1 |
| 18 | 0x4dab38 | 0x4dab3c | 1 | 1 |
| 19 | 0x4dab48 | 0x4dab54 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4da994\n0x4da9ab"]
    BB1["Block 1\n0x4da9ac\n0x4da9bf"]
    BB2["Block 2\n0x4da9c0\n0x4daa23"]
    BB3["Block 3\n0x4daa24\n0x4daa37"]
    BB4["Block 4\n0x4daa38\n0x4daa47"]
    BB5["Block 5\n0x4daa48\n0x4daa57"]
    BB6["Block 6\n0x4daa58\n0x4daaa7"]
    BB7["Block 7\n0x4daaa8\n0x4daab3"]
    BB8["Block 8\n0x4daab4\n0x4daadf"]
    BB9["Block 9\n0x4daae0\n0x4daafb"]
    BB10["Block 10\n0x4daafc\n0x4daaff"]
    BB11["Block 11\n0x4dab00\n0x4dab27"]
    BB12["Block 12\n0x4dab28\n0x4dab37"]
    BB13["Block 13\n0x4dab38\n0x4dab3f"]
    BB14["Block 14\n0x4dab40\n0x4dab47"]
    BB15["Block 15\n0x4dab48\n0x4dab57"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4da994 | 0x4da9ab | 6 |
| 1 | 0x4da9ac | 0x4da9bf | 5 |
| 2 | 0x4da9c0 | 0x4daa23 | 25 |
| 3 | 0x4daa24 | 0x4daa37 | 5 |
| 4 | 0x4daa38 | 0x4daa47 | 4 |
| 5 | 0x4daa48 | 0x4daa57 | 4 |
| 6 | 0x4daa58 | 0x4daaa7 | 20 |
| 7 | 0x4daaa8 | 0x4daab3 | 3 |
| 8 | 0x4daab4 | 0x4daadf | 11 |
| 9 | 0x4daae0 | 0x4daafb | 7 |
| 10 | 0x4daafc | 0x4daaff | 1 |
| 11 | 0x4dab00 | 0x4dab27 | 10 |
| 12 | 0x4dab28 | 0x4dab37 | 4 |
| 13 | 0x4dab38 | 0x4dab3f | 2 |
| 14 | 0x4dab40 | 0x4dab47 | 2 |
| 15 | 0x4dab48 | 0x4dab57 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 5 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 5 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 15 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4da730, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x4d955c, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x323af0, 8) |
| call_arg | callee: (ram, 0x326c20, 8) |
| call_arg | callee: (ram, 0x329750, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessGarageDoorBehaviour["ProcessGarageDoorBehaviour"]
    ProcessGarageDoorBehaviour_caller["ProcessGarageDoorBehaviour"]
    ProcessGarageDoorBehaviour_caller --> ProcessGarageDoorBehaviour
    FindGarageForObject_callee["FindGarageForObject"]
    ProcessGarageDoorBehaviour -->|"call"| FindGarageForObject_callee
    BuildRotatedDoorMatrix_callee["BuildRotatedDoorMatrix"]
    ProcessGarageDoorBehaviour -->|"call"| BuildRotatedDoorMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    ProcessGarageDoorBehaviour -->|"call"| UpdateRwMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    ProcessGarageDoorBehaviour -->|"call"| UpdateRwMatrix_callee
    UpdateRwFrame_callee["UpdateRwFrame"]
    ProcessGarageDoorBehaviour -->|"call"| UpdateRwFrame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessGarageDoorBehaviour` | `CObject` | `0x322830` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindGarageForObject` | `CGarages` | `0x4da730` | `0x4da9b0` | No | No |  |
| `BuildRotatedDoorMatrix` | `CGarage` | `0x4d955c` | `0x4daaa0` | No | No |  |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x4dab38` | No | Yes | UpdateRwMatrix |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x4dab44` | No | Yes | UpdateRwMatrix |
| `UpdateRwFrame` | `CEntity` | `0x329750` | `0x4dab54` | No | Yes | UpdateRwFrame |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9424c8` | — | — | DATA | No | Yes |
| `0x32283c` | CObject::ProcessGarageDoorBehaviour | CObject | COMPUTED_CALL | Yes | Yes |
| `0x872108` | — | — | INDIRECTION | No | Yes |
| `0x8b6478` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CObject::ProcessGarageDoorBehaviour | CObject | WRITE | Yes | Yes |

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
