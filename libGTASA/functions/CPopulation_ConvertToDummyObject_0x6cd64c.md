# Function: `ConvertToDummyObject`

> **Qualified Name:** `CPopulation::ConvertToDummyObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cd64c` |
| **Signature** | `void ConvertToDummyObject(CObject * pObject)` |
| **Return Type** | `void` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x6cd64c` .. `0x6cd783` |

## Function Metadata

**Comment:**

Population.cpp:1034
DWARF DIE: e40d67
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6cd64c
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: void ConvertToDummyObject(CObject * pObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBoundCentre @ 0x32d9c0 | CEntity
 * CALLEE: FindObjectsKindaColliding @ 0x325800 | CWorld
 * CALLEE: UpdateFromObject @ 0x32e980 | CDummyObject
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * TYPE: uint | uint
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
 * TYPE: CObject * | CObject
 * TYPE: CEntity * | CEntity
 * TYPE: short[2] | short[2
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Population.cpp:1034
   DWARF DIE: e40d67
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPopulation::ConvertToDummyObject(CObject *pObject)

{
  uint uVar1;
  CEntity *this;
  CVector CVar2;
  CVector local_40;
  short local_24 [2];
  
                    /* Unresolved local var: CDummyObject * pDummyObject@[???] */
  this = (CEntity *)pObject->m_pRelatedDummy;
  if (this != (CEntity *)0x0) {
                    /* Begin: inline bool TestRoomForDummyObject(CObject * pObject)
                       Unresolved local var: float Radius@[???]
                       Unresolved local var: Int16 Num@[???]
                       Unresolved local var: CVector Center@[???] */
    CVar2 = CEntity::GetBoundCentre(this);
    local_40.super_RwV3d.z = CVar2.super_RwV3d.z;
    local_40.super_RwV3d.y = CVar2.super_RwV3d.y;
    local_40.super_RwV3d.x = CVar2.super_RwV3d.x;
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    CWorld::FindObjectsKindaColliding
              (&local_40,
               (CModelInfo::ms_modelInfoPtrs[(pObject->super_CPhysical).super_CEntity.m_nModelIndex]
                ->m_pColModel->super_CBoundingBox).m_sphereBound.m_fRadius,false,local_24,2,
               (CEntity **)0x0,false,true,true,false,false);
    if (local_24[0] != 0) {
      return;
    }
    this->m_nFlags = (CFlags)((ulong)this->m_nFlags | 0x80);
    CDummyObject::UpdateFromObject((CDummyObject *)this,pObject);
  }
                    /* Begin: inline bool IsObjectGlass(CEntity * pEntity)
                       Unresolved local var: CAtomicModelInfo * pModel@[???]
                       Begin: inline bool GetIsTypeObject(CEntity * this) */
  if (((byte)(pObject->super_CPhysical).super_CEntity.m_info & 7) == 4) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    uVar1 = (*CModelInfo::ms_modelInfoPtrs[(pObject->super_CPhysical).super_CEntity.m_nModelIndex]->
              _vptr_CBaseModelInfo[2])();
                    /* Begin: inline uint32 GetIsCodeGlass(CAtomicModelInfo * this) */
                    /* Begin: inline bool GlassObjectKeepsOwnModel(CEntity * pEntity)
                       Unresolved local var: CAtomicModelInfo * pModel@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline uint32 GetIsArtistGlass(CAtomicModelInfo * this) */
    if ((((ulong)uVar1 != 0) && ((*(ushort *)((ulong)uVar1 + 0x2c) & 0x7000 | 0x800) == 0x2800)) &&
       ((CModelInfo::ms_modelInfoPtrs[(pObject->super_CPhysical).super_CEntity.m_nModelIndex]->
         m_flags & 0x7800) != 0x2800)) {
      this->m_nFlags = (CFlags)((ulong)this->m_nFlags & 0xffffffffffffff7f);
    }
  }
  CWorld::Remove((CEntity *)pObject);
  (*(pObject->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[1])(pObject);
  if (this != (CEntity *)0x0) {
    CWorld::Add(this);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cd664` | **LOAD** | `(unique, 0x100001ea, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6cd664` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6cd664` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100001ea, 8)` | Type cast without changing bit representation |
| 3 | `0x6cd668` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x6cd668` | **CBRANCH** | `` | `(ram, 0x6cd6e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6cd670` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x32d9c0, 8), (register, 0x4098, 8)` | Direct function call |
| 6 | `0x6cd670` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x6cd670` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x6cd670` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x6cd670` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6cd680` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 11 | `0x6cd680` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x6cd680` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6cd680` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6cd680` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000122, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6cd688` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6cd68c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6cd694` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x6cd694` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6cd694` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000072, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6cd6a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x6cd6a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6cd6b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x6cd6b0` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6cd6b0` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x1000013a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6cd6b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6cd6bc` | **CALL** | `` | `(ram, 0x325800, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (con...` | Direct function call |
| 27 | `0x6cd6bc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6cd6bc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6cd6bc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5040, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6cd6bc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6cd6c4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 32 | `0x6cd6c4` | **CBRANCH** | `` | `(ram, 0x6cd770, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6cd6c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x6cd6c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6cd6d4` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100001f2, 8), (const, 0x80, 8)` | Bitwise OR |
| 36 | `0x6cd6d4` | **CAST** | `(unique, 0x100001f2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 37 | `0x6cd6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001fa, 8)` | Store value to memory address |
| 38 | `0x6cd6d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6cd6d8` | **CAST** | `(unique, 0x100001fa, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 40 | `0x6cd6dc` | **CALL** | `` | `(ram, 0x32e980, 8), (unique, 0x10000202, 8), (register, 0x4000, 8)` | Direct function call |
| 41 | `0x6cd6dc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6cd6dc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6cd6dc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6cd6dc` | **CAST** | `(unique, 0x10000202, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 45 | `0x6cd6e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 46 | `0x6cd6e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6cd6e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6cd6e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6cd6e0` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6cd6e0` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6cd6e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014a, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6cd6e4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000020a, 1), (const, 0x7, 1)` | Bitwise AND |
| 53 | `0x6cd6e4` | **CAST** | `(unique, 0x1000020a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 54 | `0x6cd6e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 55 | `0x6cd6ec` | **CBRANCH** | `` | `(ram, 0x6cd74c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6cd6f4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 57 | `0x6cd6f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 58 | `0x6cd6f4` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6cd6f4` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6cd6f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000015a, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6cd6fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 62 | `0x6cd6fc` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6cd6fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007a, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x6cd700` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8)` | Load value from memory address |
| 65 | `0x6cd700` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6cd704` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x6cd704` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6cd708` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 69 | `0x6cd708` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 70 | `0x6cd708` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6cd708` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6cd708` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6cd70c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x6cd70c` | **CBRANCH** | `` | `(ram, 0x6cd74c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x6cd710` | **INT_ADD** | `(unique, 0x1000020b, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Integer addition |
| 76 | `0x6cd710` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 77 | `0x6cd710` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000020b, 8)` | Type cast without changing bit representation |
| 78 | `0x6cd714` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x7000, 2)` | Bitwise AND |
| 79 | `0x6cd718` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x24300, 2), (const, 0x800, 2)` | Bitwise OR |
| 80 | `0x6cd720` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 2), (const, 0x2800, 2)` | Integer equality comparison (==) |
| 81 | `0x6cd724` | **CBRANCH** | `` | `(ram, 0x6cd74c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x6cd728` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 83 | `0x6cd728` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 84 | `0x6cd728` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6cd728` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6cd728` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000172, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6cd72c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 88 | `0x6cd72c` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6cd72c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000082, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x6cd730` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 91 | `0x6cd730` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6cd734` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x7800, 2)` | Bitwise AND |
| 93 | `0x6cd738` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x2800, 2)` | Integer inequality comparison (!=) |
| 94 | `0x6cd73c` | **CBRANCH** | `` | `(ram, 0x6cd74c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x6cd740` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x6cd740` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6cd744` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000213, 8), (const, 0xffffffffffffff7f, 8)` | Bitwise AND |
| 98 | `0x6cd744` | **CAST** | `(unique, 0x10000213, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 99 | `0x6cd748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000021b, 8)` | Store value to memory address |
| 100 | `0x6cd748` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6cd748` | **CAST** | `(unique, 0x1000021b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 102 | `0x6cd74c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x6cd74c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x6cd74c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x6cd750` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x10000223, 8)` | Direct function call |
| 106 | `0x6cd750` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6cd750` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6cd750` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6cd750` | **CAST** | `(unique, 0x10000223, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 110 | `0x6cd754` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001da, 8)` | Load value from memory address |
| 111 | `0x6cd754` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6cd754` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6cd754` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6cd754` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6cd75c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x6cd75c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x6cd760` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 118 | `0x6cd760` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6cd760` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6cd760` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6cd764` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 122 | `0x6cd764` | **CBRANCH** | `` | `(ram, 0x6cd770, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 123 | `0x6cd76c` | **CALL** | `` | `(ram, 0x32b1e0, 8), (register, 0x4098, 8)` | Direct function call |
| 124 | `0x6cd76c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6cd76c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6cd76c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6cd780` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 128 | `0x6cd780` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 129 | 396 | 267 |
| CVar2 | (VARIABLE, 0x0, 12) | ? | — | 29 | 239 | 210 |
| pObject | (register, 0x4000, 8) | ? | — | 94 | 789 | 695 |
| this | (register, 0x4098, 8) | ? | — | 25 | 784 | 759 |
| local_40 | (register, 0x5000, 4) | ? | — | 239 | 631 | 392 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 639 | 639 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 631 | 632 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 632 | 639 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 633 | 639 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 633 | 638 | 5 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 634 | 638 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 634 | 635 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 635 | 636 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 636 | 636 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 670 | 670 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 670 | 671 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 84 | 671 | 587 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pObject | CObject * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x6cd6e0 | INDIRECT@0x6cd708, MULTIEQUAL@0x6cd74c |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x6cd74c | INDIRECT@0x6cd750 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 52

## Decompiler AST

Nodes: 271 | Edges: 270

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6cd64c | — |
| block_1 | BlockNode | B1 | 0x6cd66c | — |
| block_2 | BlockNode | B2 | 0x6cd770 | — |
| block_3 | BlockNode | B3 | 0x6cd6c8 | — |
| block_4 | BlockNode | B4 | 0x6cd6e0 | — |
| block_5 | BlockNode | B5 | 0x6cd6f0 | — |
| block_6 | BlockNode | B6 | 0x6cd710 | — |
| block_7 | BlockNode | B7 | 0x6cd728 | — |
| block_8 | BlockNode | B8 | 0x6cd740 | — |
| block_9 | BlockNode | B9 | 0x6cd74c | — |
| block_10 | BlockNode | B10 | 0x6cd768 | — |
| block_11 | BlockNode | B11 | 0x6cd770 | — |
| stmt_0 | StmtNode | load | 0x6cd664 | 0 |
| expr_1 | ExprNode | (unique, 0x100001ea, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6cd664 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1e8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6cd664 | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (unique, 0x100001ea, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6cd668 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x6cd668 | 4 |
| expr_9 | ExprNode | None (ram, 0x6cd6e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x6cd670 | 5 |
| expr_11 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x32d9c0, 8), (register, 0x4098, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6cd670 | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6cd670 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6cd670 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6cd670 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (const, 0x1d, 4) | — | — |
| stmt_20 | StmtNode | load | 0x6cd680 | 10 |
| expr_21 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6cd680 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x6cd680 | 12 |
| expr_25 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6cd680 | 13 |
| expr_27 | ExprNode | (unique, 0x10000122, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6cd680 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000122, 8), (const, 0x32, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6cd688 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6cd68c | 16 |
| expr_33 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6cd694 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6cd694 | 18 |
| expr_37 | ExprNode | (unique, 0x10000072, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6cd694 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000072, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | load | 0x6cd6a4 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6cd6a4 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6cd6b0 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6cd6b0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6cd6b0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x1000013a, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6cd6b0 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019a, 8), (const, 0xc, 8) | — | — |
| stmt_52 | StmtNode | call | 0x6cd6bc | 26 |
| expr_53 | ExprNode | None (ram, 0x325800, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (const,... | — | — |
| stmt_54 | StmtNode | assignment | 0x6cd6bc | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0x50, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6cd6bc | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4), (const, 0x50, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6cd6bc | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5040, 4), (const, 0x50, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6cd6bc | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (const, 0x50, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6cd6c4 | 31 |
| expr_63 | ExprNode | (unique, 0x31300, 1) (stack, 0xffffffffffffffdc, 2), (const, 0x0, 2) | — | — |
| stmt_64 | StmtNode | branch | 0x6cd6c4 | 32 |
| expr_65 | ExprNode | None (ram, 0x6cd770, 1), (unique, 0x31300, 1) | — | — |
| stmt_66 | StmtNode | load | 0x6cd6c8 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6cd6c8 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x28, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6cd6d4 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (unique, 0x100001f2, 8), (const, 0x80, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6cd6d4 | 36 |
| expr_73 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | store | 0x6cd6d8 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001fa, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6cd6d8 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x28, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6cd6d8 | 39 |
| expr_79 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | call | 0x6cd6dc | 40 |
| expr_81 | ExprNode | None (ram, 0x32e980, 8), (unique, 0x10000202, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6cd6dc | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x5e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6cd6dc | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x5e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6cd6dc | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x5e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6cd6dc | 44 |
| expr_89 | ExprNode | (unique, 0x10000202, 8) (register, 0x4098, 8) | — | — |
| stmt_90 | StmtNode | load | 0x6cd6e0 | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6cd6e0 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x6cd6e0 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x6cd6e0 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x6cd6e0 | 49 |
| expr_99 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6cd6e0 | 50 |
| expr_101 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6cd6e0 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014a, 8), (const, 0x5a, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6cd6e4 | 52 |
| expr_105 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000020a, 1), (const, 0x7, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6cd6e4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000020a, 1) (unique, 0x4a100, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6cd6e8 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x6cd6ec | 55 |
| expr_111 | ExprNode | None (ram, 0x6cd74c, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | load | 0x6cd6f4 | 56 |
| expr_113 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6cd6f4 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x6cd6f4 | 58 |
| expr_117 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6cd6f4 | 59 |
| expr_119 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6cd6f4 | 60 |
| expr_121 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000015a, 8), (const, 0x32, 8) | — | — |
| stmt_122 | StmtNode | load | 0x6cd6fc | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6cd6fc | 62 |
| expr_125 | ExprNode | (unique, 0x1000007a, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6cd6fc | 63 |
| expr_127 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_128 | StmtNode | load | 0x6cd700 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016a, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6cd700 | 65 |
| expr_131 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | load | 0x6cd704 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6cd704 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | call | 0x6cd708 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6cd708 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6cd708 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x81, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6cd708 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x81, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6cd708 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x81, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6cd70c | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x6cd70c | 74 |
| expr_149 | ExprNode | None (ram, 0x6cd74c, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x6cd710 | 75 |
| expr_151 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_152 | StmtNode | load | 0x6cd710 | 76 |
| expr_153 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6cd710 | 77 |
| expr_155 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000020b, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6cd714 | 78 |
| expr_157 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0x7000, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x6cd718 | 79 |
| expr_159 | ExprNode | (unique, 0x59b00, 2) (unique, 0x24300, 2), (const, 0x800, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x6cd720 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 2), (const, 0x2800, 2) | — | — |
| stmt_162 | StmtNode | branch | 0x6cd724 | 81 |
| expr_163 | ExprNode | None (ram, 0x6cd74c, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | load | 0x6cd728 | 82 |
| expr_165 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6cd728 | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x6cd728 | 84 |
| expr_169 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6cd728 | 85 |
| expr_171 | ExprNode | (unique, 0x10000172, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6cd728 | 86 |
| expr_173 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000172, 8), (const, 0x32, 8) | — | — |
| stmt_174 | StmtNode | load | 0x6cd72c | 87 |
| expr_175 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6cd72c | 88 |
| expr_177 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6cd72c | 89 |
| expr_179 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000082, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_180 | StmtNode | load | 0x6cd730 | 90 |
| expr_181 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6cd730 | 91 |
| expr_183 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6cd734 | 92 |
| expr_185 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0x7800, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x6cd738 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x2800, 2) | — | — |
| stmt_188 | StmtNode | branch | 0x6cd73c | 94 |
| expr_189 | ExprNode | None (ram, 0x6cd74c, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | load | 0x6cd740 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6cd740 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x28, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6cd744 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (unique, 0x10000213, 8), (const, 0xffffffffffffff7f, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6cd744 | 98 |
| expr_197 | ExprNode | (unique, 0x10000213, 8) (register, 0x4040, 8) | — | — |
| stmt_198 | StmtNode | store | 0x6cd748 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000021b, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6cd748 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x28, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6cd748 | 101 |
| expr_203 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4040, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6cd74c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x6cd74c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x6cd74c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | call | 0x6cd750 | 105 |
| expr_211 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x10000223, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6cd750 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xb5, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6cd750 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xb5, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6cd750 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xb5, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6cd750 | 109 |
| expr_219 | ExprNode | (unique, 0x10000223, 8) (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | load | 0x6cd754 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001da, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6cd754 | 111 |
| expr_223 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6cd754 | 112 |
| expr_225 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6cd754 | 113 |
| expr_227 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6cd754 | 114 |
| expr_229 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100001ca, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | load | 0x6cd75c | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6cd75c | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | call | 0x6cd760 | 117 |
| expr_235 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6cd760 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xbd, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6cd760 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xbd, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6cd760 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xbd, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6cd764 | 121 |
| expr_243 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x6cd764 | 122 |
| expr_245 | ExprNode | None (ram, 0x6cd770, 1), (unique, 0x31600, 1) | — | — |
| stmt_246 | StmtNode | call | 0x6cd76c | 123 |
| expr_247 | ExprNode | None (ram, 0x32b1e0, 8), (register, 0x4098, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6cd76c | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xc2, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6cd76c | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xc2, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6cd76c | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xc2, 4) | — | — |
| stmt_254 | StmtNode | return | 0x6cd780 | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | return | 0x6cd780 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6cd664 | (unique, 0x100001ea, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001ea, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6cd664 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e8, 8) | inferred |
| 2 | 0x6cd664 | (register, 0x4098, 8) = cast((unique, 0x100001ea, 8)) | (register, 0x4098, 8) | (unique, 0x100001ea, 8) | inferred |
| 3 | 0x6cd668 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6cd668 | if ((unique, 0x31600, 1)) goto (ram, 0x6cd6e0, 1) |  | (ram, 0x6cd6e0, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x6cd670 | (VARIABLE, 0x0, 12) = (ram, 0x32d9c0, 8)((register, 0x4098, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x32d9c0, 8), (register, 0x4098, 8) | inferred |
| 6 | 0x6cd670 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 7 | 0x6cd670 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 8 | 0x6cd670 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 9 | 0x6cd670 | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0x1d, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0x1d, 4) | inferred |
| 10 | 0x6cd680 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 11 | 0x6cd680 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 12 | 0x6cd680 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6cd680 | (unique, 0x10000122, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6cd680 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000122, 8), (const, 0x32, 8) | inferred |
| 15 | 0x6cd688 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 16 | 0x6cd68c | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 17 | 0x6cd694 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x6cd694 | (unique, 0x10000072, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000072, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 19 | 0x6cd694 | (unique, 0xe300, 8) = ptradd((unique, 0x10000072, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000072, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6cd6a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x6cd6a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 22 | 0x6cd6b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x6cd6b0 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6cd6b0 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x18, 8)) | (unique, 0x1000019a, 8) | (unique, 0x1000013a, 8), (const, 0x18, 8) | inferred |
| 25 | 0x6cd6b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019a, 8), (const, 0xc, 8) | inferred |
| 26 | 0x6cd6bc | (ram, 0x325800, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (const, 0x0, 1), (register, 0x4010, 8), (const, 0x2, 2), (const, 0x0, 8), (const, 0x0, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325800, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (c... | inferred |
| 27 | 0x6cd6bc | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0x50, 4) | inferred |
| 28 | 0x6cd6bc | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5020, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (const, 0x50, 4) | inferred |
| 29 | 0x6cd6bc | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5040, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5040, 4), (const, 0x50, 4) | inferred |
| 30 | 0x6cd6bc | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0x50, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0x50, 4) | inferred |
| 31 | 0x6cd6c4 | (unique, 0x31300, 1) = int_notequal((stack, 0xffffffffffffffdc, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (stack, 0xffffffffffffffdc, 2), (const, 0x0, 2) | inferred |
| 32 | 0x6cd6c4 | if ((unique, 0x31300, 1)) goto (ram, 0x6cd770, 1) |  | (ram, 0x6cd770, 1), (unique, 0x31300, 1) | inferred |
| 33 | 0x6cd6c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x6cd6c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x28, 8) | inferred |
| 35 | 0x6cd6d4 | (register, 0x4040, 8) = int_or((unique, 0x100001f2, 8), (const, 0x80, 8)) | (register, 0x4040, 8) | (unique, 0x100001f2, 8), (const, 0x80, 8) | inferred |
| 36 | 0x6cd6d4 | (unique, 0x100001f2, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001f2, 8) | (register, 0x4040, 8) | inferred |
| 37 | 0x6cd6d8 | *((unique, 0xc200, 8)) = (unique, 0x100001fa, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001fa, 8) | exact |
| 38 | 0x6cd6d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x28, 8) | inferred |
| 39 | 0x6cd6d8 | (unique, 0x100001fa, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001fa, 8) | (register, 0x4040, 8) | inferred |
| 40 | 0x6cd6dc | (ram, 0x32e980, 8)((unique, 0x10000202, 8), (register, 0x4000, 8)) |  | (ram, 0x32e980, 8), (unique, 0x10000202, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x6cd6dc | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x5e, 4) | inferred |
| 42 | 0x6cd6dc | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x5e, 4) | inferred |
| 43 | 0x6cd6dc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x5e, 4) | inferred |
| 44 | 0x6cd6dc | (unique, 0x10000202, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000202, 8) | (register, 0x4098, 8) | inferred |
| 45 | 0x6cd6e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 46 | 0x6cd6e0 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 47 | 0x6cd6e0 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 48 | 0x6cd6e0 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 49 | 0x6cd6e0 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6cd6e0 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6cd6e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014a, 8), (const, 0x5a, 8) | inferred |
| 52 | 0x6cd6e4 | (unique, 0x24300, 1) = int_and((unique, 0x1000020a, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000020a, 1), (const, 0x7, 1) | inferred |
| 53 | 0x6cd6e4 | (unique, 0x1000020a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000020a, 1) | (unique, 0x4a100, 1) | inferred |
| 54 | 0x6cd6e8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 55 | 0x6cd6ec | if ((register, 0x108, 1)) goto (ram, 0x6cd74c, 1) |  | (ram, 0x6cd74c, 1), (register, 0x108, 1) | inferred |
| 56 | 0x6cd6f4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 57 | 0x6cd6f4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 58 | 0x6cd6f4 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6cd6f4 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6cd6f4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000015a, 8), (const, 0x32, 8) | inferred |
| 61 | 0x6cd6fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 62 | 0x6cd6fc | (unique, 0x1000007a, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000007a, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 63 | 0x6cd6fc | (unique, 0xe300, 8) = ptradd((unique, 0x1000007a, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007a, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 64 | 0x6cd700 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016a, 8) | exact |
| 65 | 0x6cd700 | (unique, 0x1000016a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6cd704 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x6cd704 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 68 | 0x6cd708 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 69 | 0x6cd708 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 70 | 0x6cd708 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x81, 4) | inferred |
| 71 | 0x6cd708 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x81, 4) | inferred |
| 72 | 0x6cd708 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x81, 4) | inferred |
| 73 | 0x6cd70c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6cd70c | if ((unique, 0x31600, 1)) goto (ram, 0x6cd74c, 1) |  | (ram, 0x6cd74c, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x6cd710 | (unique, 0x1000020b, 8) = (register, 0x4000, 8) + (const, 0x2c, 8) | (unique, 0x1000020b, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | exact |
| 76 | 0x6cd710 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 77 | 0x6cd710 | (unique, 0xbe00, 8) = cast((unique, 0x1000020b, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000020b, 8) | inferred |
| 78 | 0x6cd714 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0x7000, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0x7000, 2) | inferred |
| 79 | 0x6cd718 | (unique, 0x59b00, 2) = int_or((unique, 0x24300, 2), (const, 0x800, 2)) | (unique, 0x59b00, 2) | (unique, 0x24300, 2), (const, 0x800, 2) | inferred |
| 80 | 0x6cd720 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 2), (const, 0x2800, 2)) | (register, 0x108, 1) | (unique, 0x59b00, 2), (const, 0x2800, 2) | inferred |
| 81 | 0x6cd724 | if ((register, 0x108, 1)) goto (ram, 0x6cd74c, 1) |  | (ram, 0x6cd74c, 1), (register, 0x108, 1) | inferred |
| 82 | 0x6cd728 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 83 | 0x6cd728 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 84 | 0x6cd728 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6cd728 | (unique, 0x10000172, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6cd728 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000172, 8), (const, 0x32, 8) | inferred |
| 87 | 0x6cd72c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 88 | 0x6cd72c | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 89 | 0x6cd72c | (unique, 0xe300, 8) = ptradd((unique, 0x10000082, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000082, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 90 | 0x6cd730 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 91 | 0x6cd730 | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 92 | 0x6cd734 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0x7800, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0x7800, 2) | inferred |
| 93 | 0x6cd738 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 2), (const, 0x2800, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x2800, 2) | inferred |
| 94 | 0x6cd73c | if ((register, 0x108, 1)) goto (ram, 0x6cd74c, 1) |  | (ram, 0x6cd74c, 1), (register, 0x108, 1) | inferred |
| 95 | 0x6cd740 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x6cd740 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x28, 8) | inferred |
| 97 | 0x6cd744 | (register, 0x4040, 8) = int_and((unique, 0x10000213, 8), (const, 0xffffffffffffff7f, 8)) | (register, 0x4040, 8) | (unique, 0x10000213, 8), (const, 0xffffffffffffff7f, 8) | inferred |
| 98 | 0x6cd744 | (unique, 0x10000213, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000213, 8) | (register, 0x4040, 8) | inferred |
| 99 | 0x6cd748 | *((unique, 0xc200, 8)) = (unique, 0x1000021b, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000021b, 8) | exact |
| 100 | 0x6cd748 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x28, 8) | inferred |
| 101 | 0x6cd748 | (unique, 0x1000021b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000021b, 8) | (register, 0x4040, 8) | inferred |
| 102 | 0x6cd74c | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (st... | inferred |
| 103 | 0x6cd74c | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (st... | inferred |
| 104 | 0x6cd74c | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 105 | 0x6cd750 | (ram, 0x32e6a0, 8)((unique, 0x10000223, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x10000223, 8) | inferred |
| 106 | 0x6cd750 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xb5, 4) | inferred |
| 107 | 0x6cd750 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xb5, 4) | inferred |
| 108 | 0x6cd750 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xb5, 4) | inferred |
| 109 | 0x6cd750 | (unique, 0x10000223, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000223, 8) | (register, 0x4000, 8) | inferred |
| 110 | 0x6cd754 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001da, 8) | exact |
| 111 | 0x6cd754 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6cd754 | (unique, 0x1000018a, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6cd754 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 114 | 0x6cd754 | (unique, 0x100001da, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 115 | 0x6cd75c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x6cd75c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 117 | 0x6cd760 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 118 | 0x6cd760 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xbd, 4) | inferred |
| 119 | 0x6cd760 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xbd, 4) | inferred |
| 120 | 0x6cd760 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xbd, 4) | inferred |
| 121 | 0x6cd764 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6cd764 | if ((unique, 0x31600, 1)) goto (ram, 0x6cd770, 1) |  | (ram, 0x6cd770, 1), (unique, 0x31600, 1) | inferred |
| 123 | 0x6cd76c | (ram, 0x32b1e0, 8)((register, 0x4098, 8)) |  | (ram, 0x32b1e0, 8), (register, 0x4098, 8) | inferred |
| 124 | 0x6cd76c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xc2, 4) | inferred |
| 125 | 0x6cd76c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xc2, 4) | inferred |
| 126 | 0x6cd76c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xc2, 4) | inferred |
| 127 | 0x6cd780 | return  |  | (const, 0x0, 8) | inferred |
| 128 | 0x6cd780 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined1 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined2 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6cd64c\n0x6cd668"]
    BB1["Block 1\n0x6cd66c\n0x6cd6c4"]
    BB2["Block 2\n0x6cd770\n0x6cd780"]
    BB3["Block 3\n0x6cd6c8\n0x6cd6dc"]
    BB4["Block 4\n0x6cd6e0\n0x6cd6ec"]
    BB5["Block 5\n0x6cd6f0\n0x6cd70c"]
    BB6["Block 6\n0x6cd710\n0x6cd724"]
    BB7["Block 7\n0x6cd728\n0x6cd73c"]
    BB8["Block 8\n0x6cd740\n0x6cd748"]
    BB9["Block 9\n0x6cd74c\n0x6cd764"]
    BB10["Block 10\n0x6cd768\n0x6cd76c"]
    BB11["Block 11\n0x6cd770\n0x6cd780"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB11
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cd64c | 0x6cd668 | 0 | 2 |
| 1 | 0x6cd66c | 0x6cd6c4 | 1 | 2 |
| 2 | 0x6cd770 | 0x6cd780 | 1 | 0 |
| 3 | 0x6cd6c8 | 0x6cd6dc | 1 | 1 |
| 4 | 0x6cd6e0 | 0x6cd6ec | 2 | 2 |
| 5 | 0x6cd6f0 | 0x6cd70c | 1 | 2 |
| 6 | 0x6cd710 | 0x6cd724 | 1 | 2 |
| 7 | 0x6cd728 | 0x6cd73c | 1 | 2 |
| 8 | 0x6cd740 | 0x6cd748 | 1 | 1 |
| 9 | 0x6cd74c | 0x6cd764 | 5 | 2 |
| 10 | 0x6cd768 | 0x6cd76c | 1 | 1 |
| 11 | 0x6cd770 | 0x6cd780 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6cd64c\n0x6cd66b"]
    BB1["Block 1\n0x6cd66c\n0x6cd6c7"]
    BB2["Block 2\n0x6cd6c8\n0x6cd6df"]
    BB3["Block 3\n0x6cd6e0\n0x6cd6ef"]
    BB4["Block 4\n0x6cd6f0\n0x6cd70f"]
    BB5["Block 5\n0x6cd710\n0x6cd727"]
    BB6["Block 6\n0x6cd728\n0x6cd73f"]
    BB7["Block 7\n0x6cd740\n0x6cd74b"]
    BB8["Block 8\n0x6cd74c\n0x6cd767"]
    BB9["Block 9\n0x6cd768\n0x6cd76f"]
    BB10["Block 10\n0x6cd770\n0x6cd783"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6cd64c | 0x6cd66b | 8 |
| 1 | 0x6cd66c | 0x6cd6c7 | 23 |
| 2 | 0x6cd6c8 | 0x6cd6df | 6 |
| 3 | 0x6cd6e0 | 0x6cd6ef | 4 |
| 4 | 0x6cd6f0 | 0x6cd70f | 8 |
| 5 | 0x6cd710 | 0x6cd727 | 6 |
| 6 | 0x6cd728 | 0x6cd73f | 6 |
| 7 | 0x6cd740 | 0x6cd74b | 3 |
| 8 | 0x6cd74c | 0x6cd767 | 7 |
| 9 | 0x6cd768 | 0x6cd76f | 2 |
| 10 | 0x6cd770 | 0x6cd783 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 4 | 9 |
| 9 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pObject | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d9c0, 8) |
| call_arg | callee: (ram, 0x325800, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32e980, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ConvertToDummyObject["ConvertToDummyObject"]
    ConvertAllObjectsToDummyObjects_caller["ConvertAllObjectsToDummyObjects"]
    ConvertAllObjectsToDummyObjects_caller --> ConvertToDummyObject
    ManageObject_caller["ManageObject"]
    ManageObject_caller --> ConvertToDummyObject
    ConvertToDummyObject_caller["ConvertToDummyObject"]
    ConvertToDummyObject_caller --> ConvertToDummyObject
    GetBoundCentre_callee["GetBoundCentre"]
    ConvertToDummyObject -->|"call"| GetBoundCentre_callee
    FindObjectsKindaColliding_callee["FindObjectsKindaColliding"]
    ConvertToDummyObject -->|"call"| FindObjectsKindaColliding_callee
    UpdateFromObject_callee["UpdateFromObject"]
    ConvertToDummyObject -->|"call"| UpdateFromObject_callee
    None_callee[""]
    ConvertToDummyObject --->|"indirect"| None_callee
    Remove_callee["Remove"]
    ConvertToDummyObject -->|"call"| Remove_callee
    None_callee[""]
    ConvertToDummyObject --->|"indirect"| None_callee
    Add_callee["Add"]
    ConvertToDummyObject -->|"call"| Add_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConvertAllObjectsToDummyObjects` | `CPopulation` | `0x6ce068` |
| `ManageObject` | `CPopulation` | `0x6cd398` |
| `ConvertToDummyObject` | `CPopulation` | `0x322030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBoundCentre` | `CEntity` | `0x32d9c0` | `0x6cd670` | No | Yes | GetBoundCentre |
| `FindObjectsKindaColliding` | `CWorld` | `0x325800` | `0x6cd6bc` | No | Yes | FindObjectsKindaColliding |
| `UpdateFromObject` | `CDummyObject` | `0x32e980` | `0x6cd6dc` | No | Yes | UpdateFromObject |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6cd708` | Yes | No |  |
| `Remove` | `CWorld` | `0x32e6a0` | `0x6cd750` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6cd760` | Yes | No |  |
| `Add` | `CWorld` | `0x32b1e0` | `0x6cd76c` | No | Yes | Add |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9420c8` | — | — | DATA | No | Yes |
| `0x32203c` | CPopulation::ConvertToDummyObject | CPopulation | COMPUTED_CALL | Yes | Yes |
| `0x87e3b0` | — | — | INDIRECTION | No | Yes |
| `0x8e86b8` | — | — | DATA | No | Yes |
| `0x6ce0e0` | CPopulation::ConvertAllObjectsToDummyObjects | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd574` | CPopulation::ManageObject | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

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

