# Function: `UpdateFromObject`

> **Qualified Name:** `CDummyObject::UpdateFromObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63b32c` |
| **Signature** | `void UpdateFromObject(CDummyObject * this, CObject * pObject)` |
| **Return Type** | `void` |
| **Namespace** | `CDummyObject` |
| **Class** | `CDummyObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x63b32c` .. `0x63b413` |

## Function Metadata

**Comment:**

DummyObject.cpp:66
DWARF DIE: b966ec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateFromObject(CDummyObject * this, CObject * pObject)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63b32c
 * Qualified namespace: CDummyObject
 * Class / struct (namespace): CDummyObject
 * Signature: void UpdateFromObject(CDummyObject * this, CObject * pObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AttachToRwObject @ 0x32c540 | CEntity
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * CALLEE: DetachFromRwObject @ 0x32f3a0 | CEntity
 * TYPE: RwObject * | RwObject
 * TYPE: ulong | ulong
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
 * TYPE: CObject * | CObject
 * TYPE: CDummyObject * | CDummyObject
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* DummyObject.cpp:66
   DWARF DIE: b966ec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateFromObject(CDummyObject * this, CObject * pObject) */

void __thiscall CDummyObject::UpdateFromObject(CDummyObject *this,CObject *pObject)

{
  RwMatrix *pMatrix;
  ulong uVar1;
  CMatrix *this_00;
  RwObject *pRVar2;
  ulong uVar3;
  CFlags CVar4;
  
  (this->super_CDummy).super_CEntity.m_nFlags =
       (CFlags)((ulong)(this->super_CDummy).super_CEntity.m_nFlags | 0x81);
  pRVar2 = (pObject->super_CPhysical).super_CEntity.m_pRwObject;
  (pObject->super_CPhysical).super_CEntity.m_nFlags =
       (CFlags)((ulong)(pObject->super_CPhysical).super_CEntity.m_nFlags | 0x2000);
  CEntity::AttachToRwObject((CEntity *)this,pRVar2,false);
  (pObject->super_CPhysical).super_CEntity.m_nFlags =
       (CFlags)((ulong)(pObject->super_CPhysical).super_CEntity.m_nFlags & 0xffffffffffffdfff);
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
  pRVar2 = (this->super_CDummy).super_CEntity.m_pRwObject;
  if (pRVar2 != (RwObject *)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
    this_00 = (this->super_CDummy).super_CEntity.super_CPlaceable.m_pMat;
    pMatrix = (RwMatrix *)((long)pRVar2->parent + 0x20);
    if (this_00 == (CMatrix *)0x0) {
      CSimpleTransform::UpdateRwMatrix
                (&(this->super_CDummy).super_CEntity.super_CPlaceable.m_transform,pMatrix);
    }
    else {
      CMatrix::UpdateRwMatrix(this_00,pMatrix);
    }
  }
  CEntity::DetachFromRwObject((CEntity *)pObject);
  uVar3 = (ulong)(pObject->super_CPhysical).super_CEntity.m_iplIndex;
                    /* Begin: inline bool IsIgnored(int32 index) */
  if ((uVar3 != 0) && (CIplStore::ms_pPool->m_aStorage[uVar3][0x2f] != '\0')) {
    CVar4 = (this->super_CDummy).super_CEntity.m_nFlags;
    uVar3 = ((ulong)(pObject->super_CPhysical).super_CEntity.m_nFlags >> 9 & 1) << 9;
    (this->super_CDummy).super_CEntity.m_nFlags =
         (CFlags)((ulong)CVar4 & 0xfffffffffffffc00 | (ulong)CVar4 & 0x1ff | uVar3);
    uVar1 = ((ulong)(pObject->super_CPhysical).super_CEntity.m_nFlags >> 7 & 1) << 7;
    uVar3 = (ulong)CVar4 & 0xfffffffffffffc00 | (ulong)CVar4 & 0x100 | uVar3;
    (this->super_CDummy).super_CEntity.m_nFlags = (CFlags)(uVar3 | (ulong)CVar4 & 0x7f | uVar1);
    (this->super_CDummy).super_CEntity.m_nFlags =
         (CFlags)(uVar3 | (ulong)CVar4 & 0x7e | uVar1 |
                 (ulong)(pObject->super_CPhysical).super_CEntity.m_nFlags & 1);
  }
  (this->super_CDummy).super_CEntity.m_pLod = (pObject->super_CPhysical).super_CEntity.m_pLod;
  (pObject->super_CPhysical).super_CEntity.m_pLod = (CEntity *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63b33c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x63b33c` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x63b33c` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x63b33c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x63b34c` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000497, 8), (const, 0x81, 8)` | Bitwise OR |
| 5 | `0x63b34c` | **CAST** | `(unique, 0x10000497, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 6 | `0x63b350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000049f, 8)` | Store value to memory address |
| 7 | `0x63b350` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x63b350` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x63b350` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x63b350` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x63b350` | **CAST** | `(unique, 0x1000049f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 12 | `0x63b354` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13 | `0x63b354` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 14 | `0x63b354` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x63b354` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x63b354` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x63b354` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x63b354` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000027f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x63b354` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000028f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x63b358` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100004a7, 8), (const, 0x2000, 8)` | Bitwise OR |
| 21 | `0x63b358` | **CAST** | `(unique, 0x100004a7, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 22 | `0x63b35c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100004af, 8)` | Store value to memory address |
| 23 | `0x63b35c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x63b35c` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x63b35c` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x63b35c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000029f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x63b35c` | **CAST** | `(unique, 0x100004af, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 28 | `0x63b360` | **CALL** | `` | `(ram, 0x32c540, 8), (unique, 0x100004b7, 8), (unique, 0x48400, 8), (c...` | Direct function call |
| 29 | `0x63b360` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x63b360` | **CAST** | `(unique, 0x100004b7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 31 | `0x63b364` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x63b364` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x63b364` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x63b364` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002af, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x63b368` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100004bf, 8), (const, 0xffffffffffffdfff, 8)` | Bitwise AND |
| 36 | `0x63b368` | **CAST** | `(unique, 0x100004bf, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 37 | `0x63b36c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100004c7, 8)` | Store value to memory address |
| 38 | `0x63b36c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x63b36c` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x63b36c` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x63b36c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002bf, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x63b36c` | **CAST** | `(unique, 0x100004c7, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 43 | `0x63b370` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x63b370` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x63b370` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x63b370` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002cf, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x63b374` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x63b374` | **CBRANCH** | `` | `(ram, 0x63b398, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x63b378` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x63b378` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x63b37c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x63b37c` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x63b37c` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x10000187, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x63b37c` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(unique, 0x100002df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x63b37c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000040f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x63b380` | **INT_ADD** | `(unique, 0x100004d7, 8)` | `(unique, 0x100004cf, 8), (const, 0x20, 8)` | Integer addition |
| 57 | `0x63b380` | **CAST** | `(unique, 0x100004cf, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 58 | `0x63b380` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100004d7, 8)` | Type cast without changing bit representation |
| 59 | `0x63b384` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 60 | `0x63b384` | **CBRANCH** | `` | `(ram, 0x63b390, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 61 | `0x63b388` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 62 | `0x63b388` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x63b38c` | **BRANCH** | `` | `(ram, 0x63b398, 1)` | Unconditional jump to target address |
| 64 | `0x63b390` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x63b390` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0x10000197, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x63b390` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(unique, 0x100002ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x63b390` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000041f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x63b394` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 69 | `0x63b394` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x63b398` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x63b39c` | **CALL** | `` | `(ram, 0x32f3a0, 8), (unique, 0x100004df, 8)` | Direct function call |
| 72 | `0x63b39c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x63b39c` | **CAST** | `(unique, 0x100004df, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 74 | `0x63b3a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 75 | `0x63b3a0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 76 | `0x63b3a0` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x63b3a0` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(unique, 0x100001a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x63b3a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ff, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x63b3a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 80 | `0x63b3a4` | **CBRANCH** | `` | `(ram, 0x63b3fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 81 | `0x63b3b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b7, 8)` | Load value from memory address |
| 82 | `0x63b3b8` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(ram, 0x9be3a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x63b3c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 84 | `0x63b3c4` | **PTRADD** | `(unique, 0x10000317, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x63b3c4` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(unique, 0x10000317, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x63b3c4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000031f, 8), (const, 0x2f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x63b3c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 88 | `0x63b3c8` | **CBRANCH** | `` | `(ram, 0x63b3fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 89 | `0x63b3cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x63b3cc` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x63b3cc` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(unique, 0x100001bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x63b3cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000032f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x63b3d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x63b3d0` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x63b3d0` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(unique, 0x100001cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x63b3d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000033f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x63b3d4` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x100004e7, 8), (const, 0x9, 8)` | Unsigned (logical) right bit shift |
| 98 | `0x63b3d4` | **CAST** | `(unique, 0x100004e7, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 99 | `0x63b3d8` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(unique, 0x10000064, 8), (const, 0x9, 8)` | Left bit shift |
| 100 | `0x63b3d8` | **INT_AND** | `(unique, 0x29800, 8)` | `(unique, 0x100004ef, 8), (const, 0xfffffffffffffc00, 8)` | Bitwise AND |
| 101 | `0x63b3d8` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x1000003c, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 102 | `0x63b3d8` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x29800, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 103 | `0x63b3d8` | **INT_AND** | `(unique, 0x1000003c, 8)` | `(unique, 0x100004f7, 8), (const, 0x1ff, 8)` | Bitwise AND |
| 104 | `0x63b3d8` | **INT_AND** | `(unique, 0x10000064, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Bitwise AND |
| 105 | `0x63b3d8` | **CAST** | `(unique, 0x100004ef, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 106 | `0x63b3d8` | **CAST** | `(unique, 0x100004f7, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 107 | `0x63b3dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100004ff, 8)` | Store value to memory address |
| 108 | `0x63b3dc` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x63b3dc` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x63b3dc` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(unique, 0x100001df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x63b3dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000034f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x63b3dc` | **CAST** | `(unique, 0x100004ff, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 113 | `0x63b3e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x63b3e0` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x63b3e0` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(unique, 0x100001ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x63b3e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000035f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x63b3e4` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x10000507, 8), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 118 | `0x63b3e4` | **CAST** | `(unique, 0x10000507, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 119 | `0x63b3e8` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(unique, 0x10000074, 8), (const, 0x7, 8)` | Left bit shift |
| 120 | `0x63b3e8` | **INT_OR** | `(unique, 0x29800, 8)` | `(unique, 0x29800, 8), (unique, 0x10000087, 8)` | Bitwise OR |
| 121 | `0x63b3e8` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x100000af, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 122 | `0x63b3e8` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x29800, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 123 | `0x63b3e8` | **INT_AND** | `(unique, 0x10000074, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Bitwise AND |
| 124 | `0x63b3e8` | **INT_OR** | `(unique, 0x10000087, 8)` | `(unique, 0x1000009f, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 125 | `0x63b3e8` | **INT_AND** | `(unique, 0x1000009f, 8)` | `(unique, 0x1000050f, 8), (const, 0x100, 8)` | Bitwise AND |
| 126 | `0x63b3e8` | **INT_AND** | `(unique, 0x100000af, 8)` | `(unique, 0x10000517, 8), (const, 0x7f, 8)` | Bitwise AND |
| 127 | `0x63b3e8` | **CAST** | `(unique, 0x1000050f, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 128 | `0x63b3e8` | **CAST** | `(unique, 0x10000517, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 129 | `0x63b3ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000051f, 8)` | Store value to memory address |
| 130 | `0x63b3ec` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x63b3ec` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x63b3ec` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(unique, 0x100001ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x63b3ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000036f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x63b3ec` | **CAST** | `(unique, 0x1000051f, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 135 | `0x63b3f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x63b3f0` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x63b3f0` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(unique, 0x1000020f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x63b3f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000037f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x63b3f4` | **INT_AND** | `(unique, 0x2b000, 8)` | `(unique, 0x10000527, 8), (const, 0x1, 8)` | Bitwise AND |
| 140 | `0x63b3f4` | **INT_OR** | `(unique, 0x2b200, 8)` | `(unique, 0x29800, 8), (unique, 0x100000c7, 8)` | Bitwise OR |
| 141 | `0x63b3f4` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x2b200, 8), (unique, 0x2b000, 8)` | Bitwise OR |
| 142 | `0x63b3f4` | **INT_OR** | `(unique, 0x100000c7, 8)` | `(unique, 0x100000ef, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 143 | `0x63b3f4` | **INT_AND** | `(unique, 0x100000ef, 8)` | `(unique, 0x1000052f, 8), (const, 0x7e, 8)` | Bitwise AND |
| 144 | `0x63b3f4` | **CAST** | `(unique, 0x10000527, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 145 | `0x63b3f4` | **CAST** | `(unique, 0x1000052f, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 146 | `0x63b3f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000537, 8)` | Store value to memory address |
| 147 | `0x63b3f8` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x63b3f8` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x63b3f8` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(unique, 0x1000021f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x63b3f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000038f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x63b3f8` | **CAST** | `(unique, 0x10000537, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 152 | `0x63b3fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x63b3fc` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x63b3fc` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x63b3fc` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(unique, 0x1000022f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x63b3fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000039f, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x63b400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 158 | `0x63b400` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x63b400` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x63b400` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(unique, 0x1000023f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x63b400` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003af, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x63b404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 163 | `0x63b404` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x63b404` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x63b404` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x63b404` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003bf, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x63b410` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 168 | `0x63b410` | **COPY** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar2 | (unique, 0x48400, 8) | ? | — | 30 | 39 | 9 |
| pRVar2 | (register, 0x4040, 8) | ? | — | 46 | 356 | 310 |
| uVar3 | (unique, 0x29400, 8) | ? | — | 103 | 310 | 207 |
| uVar3 | (unique, 0x29800, 8) | ? | — | 127 | 139 | 12 |
| uVar3 | (register, 0x4040, 8) | ? | — | 70 | 407 | 337 |
| CVar4 | (register, 0x4048, 8) | ? | — | 91 | 474 | 383 |
| pObject | (register, 0x4008, 8) | ? | — | 344 | 464 | 120 |
| this | (register, 0x4000, 8) | ? | — | 340 | 459 | 119 |
| pMatrix | (unique, 0x23700, 8) | ? | — | 63 | 463 | 400 |
| uVar1 | (unique, 0x29400, 8) | ? | — | 124 | 318 | 194 |
| this_00 | (register, 0x4000, 8) | ? | — | 52 | 63 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pObject | CObject * | 1 |
| this | CDummyObject * | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 52

## Decompiler AST

Nodes: 347 | Edges: 346

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63b32c | — |
| block_1 | BlockNode | B1 | 0x63b378 | — |
| block_2 | BlockNode | B2 | 0x63b390 | — |
| block_3 | BlockNode | B3 | 0x63b388 | — |
| block_4 | BlockNode | B4 | 0x63b398 | — |
| block_5 | BlockNode | B5 | 0x63b3a8 | — |
| block_6 | BlockNode | B6 | 0x63b3cc | — |
| block_7 | BlockNode | B7 | 0x63b3fc | — |
| stmt_0 | StmtNode | load | 0x63b33c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63b33c | 1 |
| expr_3 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63b33c | 2 |
| expr_5 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63b33c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025f, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63b34c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x10000497, 8), (const, 0x81, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63b34c | 5 |
| expr_11 | ExprNode | (unique, 0x10000497, 8) (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | store | 0x63b350 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000049f, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x63b350 | 7 |
| expr_15 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x1c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x63b350 | 8 |
| expr_17 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x63b350 | 9 |
| expr_19 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x63b350 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026f, 8), (const, 0x28, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x63b350 | 11 |
| expr_23 | ExprNode | (unique, 0x1000049f, 8) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | load | 0x63b354 | 12 |
| expr_25 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_26 | StmtNode | load | 0x63b354 | 13 |
| expr_27 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x63b354 | 14 |
| expr_29 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x63b354 | 15 |
| expr_31 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x63b354 | 16 |
| expr_33 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x63b354 | 17 |
| expr_35 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x63b354 | 18 |
| expr_37 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000027f, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x63b354 | 19 |
| expr_39 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000028f, 8), (const, 0x28, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x63b358 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x100004a7, 8), (const, 0x2000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x63b358 | 21 |
| expr_43 | ExprNode | (unique, 0x100004a7, 8) (unique, 0x48700, 8) | — | — |
| stmt_44 | StmtNode | store | 0x63b35c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100004af, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x63b35c | 23 |
| expr_47 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x25, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x63b35c | 24 |
| expr_49 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x63b35c | 25 |
| expr_51 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x63b35c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000029f, 8), (const, 0x28, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x63b35c | 27 |
| expr_55 | ExprNode | (unique, 0x100004af, 8) (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | call | 0x63b360 | 28 |
| expr_57 | ExprNode | None (ram, 0x32c540, 8), (unique, 0x100004b7, 8), (unique, 0x48400, 8), (cons... | — | — |
| stmt_58 | StmtNode | assignment | 0x63b360 | 29 |
| expr_59 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x27, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x63b360 | 30 |
| expr_61 | ExprNode | (unique, 0x100004b7, 8) (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | load | 0x63b364 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x63b364 | 32 |
| expr_65 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x63b364 | 33 |
| expr_67 | ExprNode | (unique, 0x100002af, 8) (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x63b364 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002af, 8), (const, 0x28, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x63b368 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (unique, 0x100004bf, 8), (const, 0xffffffffffffdfff, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x63b368 | 36 |
| expr_73 | ExprNode | (unique, 0x100004bf, 8) (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | store | 0x63b36c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100004c7, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x63b36c | 38 |
| expr_77 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x2c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x63b36c | 39 |
| expr_79 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x63b36c | 40 |
| expr_81 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x63b36c | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002bf, 8), (const, 0x28, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x63b36c | 42 |
| expr_85 | ExprNode | (unique, 0x100004c7, 8) (register, 0x4040, 8) | — | — |
| stmt_86 | StmtNode | load | 0x63b370 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x63b370 | 44 |
| expr_89 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x63b370 | 45 |
| expr_91 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x63b370 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002cf, 8), (const, 0x20, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x63b374 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x63b374 | 48 |
| expr_97 | ExprNode | None (ram, 0x63b398, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | load | 0x63b378 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x63b378 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | load | 0x63b37c | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x63b37c | 52 |
| expr_105 | ExprNode | (unique, 0x10000187, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x63b37c | 53 |
| expr_107 | ExprNode | (unique, 0x100002df, 8) (unique, 0x10000187, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x63b37c | 54 |
| expr_109 | ExprNode | (unique, 0x1000040f, 8) (unique, 0x100002df, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x63b37c | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000040f, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x63b380 | 56 |
| expr_113 | ExprNode | (unique, 0x100004d7, 8) (unique, 0x100004cf, 8), (const, 0x20, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x63b380 | 57 |
| expr_115 | ExprNode | (unique, 0x100004cf, 8) (register, 0x4040, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x63b380 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004d7, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x63b384 | 59 |
| expr_119 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x63b384 | 60 |
| expr_121 | ExprNode | None (ram, 0x63b390, 1), (unique, 0x31600, 1) | — | — |
| stmt_122 | StmtNode | call | 0x63b388 | 61 |
| expr_123 | ExprNode | None (ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x63b388 | 62 |
| expr_125 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x3f, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x63b38c | 63 |
| expr_127 | ExprNode | None (ram, 0x63b398, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x63b390 | 64 |
| expr_129 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x63b390 | 65 |
| expr_131 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x10000197, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x63b390 | 66 |
| expr_133 | ExprNode | (unique, 0x1000041f, 8) (unique, 0x100002ef, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x63b390 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000041f, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | call | 0x63b394 | 68 |
| expr_137 | ExprNode | None (ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x63b394 | 69 |
| expr_139 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0xad, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x63b398 | 70 |
| expr_141 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_142 | StmtNode | call | 0x63b39c | 71 |
| expr_143 | ExprNode | None (ram, 0x32f3a0, 8), (unique, 0x100004df, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x63b39c | 72 |
| expr_145 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x43, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x63b39c | 73 |
| expr_147 | ExprNode | (unique, 0x100004df, 8) (register, 0x4008, 8) | — | — |
| stmt_148 | StmtNode | load | 0x63b3a0 | 74 |
| expr_149 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x63b3a0 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x63b3a0 | 76 |
| expr_153 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x63b3a0 | 77 |
| expr_155 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x100001a7, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x63b3a0 | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002ff, 8), (const, 0x4a, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x63b3a4 | 79 |
| expr_159 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x63b3a4 | 80 |
| expr_161 | ExprNode | None (ram, 0x63b3fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_162 | StmtNode | load | 0x63b3b8 | 81 |
| expr_163 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001b7, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x63b3b8 | 82 |
| expr_165 | ExprNode | (unique, 0x100001b7, 8) (ram, 0x9be3a8, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | load | 0x63b3c4 | 83 |
| expr_167 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x63b3c4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000317, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_170 | StmtNode | assignment | 0x63b3c4 | 85 |
| expr_171 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x10000317, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x63b3c4 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000031f, 8), (const, 0x2f, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x63b3c8 | 87 |
| expr_175 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x63b3c8 | 88 |
| expr_177 | ExprNode | None (ram, 0x63b3fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_178 | StmtNode | load | 0x63b3cc | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x63b3cc | 90 |
| expr_181 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x63b3cc | 91 |
| expr_183 | ExprNode | (unique, 0x1000032f, 8) (unique, 0x100001bf, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x63b3cc | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000032f, 8), (const, 0x28, 8) | — | — |
| stmt_186 | StmtNode | load | 0x63b3d0 | 93 |
| expr_187 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x63b3d0 | 94 |
| expr_189 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x63b3d0 | 95 |
| expr_191 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x100001cf, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x63b3d0 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000033f, 8), (const, 0x28, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x63b3d4 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (unique, 0x100004e7, 8), (const, 0x9, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x63b3d4 | 98 |
| expr_197 | ExprNode | (unique, 0x100004e7, 8) (register, 0x4040, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x63b3d8 | 99 |
| expr_199 | ExprNode | (unique, 0x29400, 8) (unique, 0x10000064, 8), (const, 0x9, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x63b3d8 | 100 |
| expr_201 | ExprNode | (unique, 0x29800, 8) (unique, 0x100004ef, 8), (const, 0xfffffffffffffc00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x63b3d8 | 101 |
| expr_203 | ExprNode | (unique, 0x29900, 8) (unique, 0x1000003c, 8), (unique, 0x29400, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x63b3d8 | 102 |
| expr_205 | ExprNode | (register, 0x4048, 8) (unique, 0x29800, 8), (unique, 0x29900, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x63b3d8 | 103 |
| expr_207 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x100004f7, 8), (const, 0x1ff, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x63b3d8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000064, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x63b3d8 | 105 |
| expr_211 | ExprNode | (unique, 0x100004ef, 8) (register, 0x4048, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x63b3d8 | 106 |
| expr_213 | ExprNode | (unique, 0x100004f7, 8) (register, 0x4048, 8) | — | — |
| stmt_214 | StmtNode | store | 0x63b3dc | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100004ff, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x63b3dc | 108 |
| expr_217 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x6e, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x63b3dc | 109 |
| expr_219 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x63b3dc | 110 |
| expr_221 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x100001df, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x63b3dc | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000034f, 8), (const, 0x28, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x63b3dc | 112 |
| expr_225 | ExprNode | (unique, 0x100004ff, 8) (register, 0x4048, 8) | — | — |
| stmt_226 | StmtNode | load | 0x63b3e0 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x63b3e0 | 114 |
| expr_229 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x63b3e0 | 115 |
| expr_231 | ExprNode | (unique, 0x1000035f, 8) (unique, 0x100001ef, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x63b3e0 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000035f, 8), (const, 0x28, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x63b3e4 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (unique, 0x10000507, 8), (const, 0x7, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x63b3e4 | 118 |
| expr_237 | ExprNode | (unique, 0x10000507, 8) (register, 0x4040, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x63b3e8 | 119 |
| expr_239 | ExprNode | (unique, 0x29400, 8) (unique, 0x10000074, 8), (const, 0x7, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x63b3e8 | 120 |
| expr_241 | ExprNode | (unique, 0x29800, 8) (unique, 0x29800, 8), (unique, 0x10000087, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x63b3e8 | 121 |
| expr_243 | ExprNode | (unique, 0x29900, 8) (unique, 0x100000af, 8), (unique, 0x29400, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x63b3e8 | 122 |
| expr_245 | ExprNode | (register, 0x4048, 8) (unique, 0x29800, 8), (unique, 0x29900, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x63b3e8 | 123 |
| expr_247 | ExprNode | (unique, 0x10000074, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x63b3e8 | 124 |
| expr_249 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000009f, 8), (unique, 0x29400, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x63b3e8 | 125 |
| expr_251 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x1000050f, 8), (const, 0x100, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x63b3e8 | 126 |
| expr_253 | ExprNode | (unique, 0x100000af, 8) (unique, 0x10000517, 8), (const, 0x7f, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x63b3e8 | 127 |
| expr_255 | ExprNode | (unique, 0x1000050f, 8) (register, 0x4048, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x63b3e8 | 128 |
| expr_257 | ExprNode | (unique, 0x10000517, 8) (register, 0x4048, 8) | — | — |
| stmt_258 | StmtNode | store | 0x63b3ec | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000051f, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x63b3ec | 130 |
| expr_261 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x83, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x63b3ec | 131 |
| expr_263 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x63b3ec | 132 |
| expr_265 | ExprNode | (unique, 0x1000036f, 8) (unique, 0x100001ff, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x63b3ec | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000036f, 8), (const, 0x28, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x63b3ec | 134 |
| expr_269 | ExprNode | (unique, 0x1000051f, 8) (register, 0x4048, 8) | — | — |
| stmt_270 | StmtNode | load | 0x63b3f0 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x63b3f0 | 136 |
| expr_273 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x63b3f0 | 137 |
| expr_275 | ExprNode | (unique, 0x1000037f, 8) (unique, 0x1000020f, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x63b3f0 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000037f, 8), (const, 0x28, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x63b3f4 | 139 |
| expr_279 | ExprNode | (unique, 0x2b000, 8) (unique, 0x10000527, 8), (const, 0x1, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x63b3f4 | 140 |
| expr_281 | ExprNode | (unique, 0x2b200, 8) (unique, 0x29800, 8), (unique, 0x100000c7, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x63b3f4 | 141 |
| expr_283 | ExprNode | (register, 0x4048, 8) (unique, 0x2b200, 8), (unique, 0x2b000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x63b3f4 | 142 |
| expr_285 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x100000ef, 8), (unique, 0x29400, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x63b3f4 | 143 |
| expr_287 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x1000052f, 8), (const, 0x7e, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x63b3f4 | 144 |
| expr_289 | ExprNode | (unique, 0x10000527, 8) (register, 0x4040, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x63b3f4 | 145 |
| expr_291 | ExprNode | (unique, 0x1000052f, 8) (register, 0x4048, 8) | — | — |
| stmt_292 | StmtNode | store | 0x63b3f8 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000537, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x63b3f8 | 147 |
| expr_295 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x8e, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x63b3f8 | 148 |
| expr_297 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x63b3f8 | 149 |
| expr_299 | ExprNode | (unique, 0x1000038f, 8) (unique, 0x1000021f, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x63b3f8 | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000038f, 8), (const, 0x28, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x63b3f8 | 151 |
| expr_303 | ExprNode | (unique, 0x10000537, 8) (register, 0x4048, 8) | — | — |
| stmt_304 | StmtNode | load | 0x63b3fc | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x63b3fc | 153 |
| expr_307 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x63b3fc | 154 |
| expr_309 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x63b3fc | 155 |
| expr_311 | ExprNode | (unique, 0x1000039f, 8) (unique, 0x1000022f, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x63b3fc | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000039f, 8), (const, 0x50, 8) | — | — |
| stmt_314 | StmtNode | store | 0x63b400 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x63b400 | 158 |
| expr_317 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x92, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x63b400 | 159 |
| expr_319 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x63b400 | 160 |
| expr_321 | ExprNode | (unique, 0x100003af, 8) (unique, 0x1000023f, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x63b400 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003af, 8), (const, 0x50, 8) | — | — |
| stmt_324 | StmtNode | store | 0x63b404 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x63b404 | 163 |
| expr_327 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x95, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x63b404 | 164 |
| expr_329 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x63b404 | 165 |
| expr_331 | ExprNode | (unique, 0x100003bf, 8) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x63b404 | 166 |
| expr_333 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003bf, 8), (const, 0x50, 8) | — | — |
| stmt_334 | StmtNode | return | 0x63b410 | 167 |
| expr_335 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x63b410 | 168 |
| expr_337 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63b33c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x63b33c | (unique, 0x100000ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x63b33c | (unique, 0x1000025f, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 3 | 0x63b33c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025f, 8), (const, 0x28, 8) | inferred |
| 4 | 0x63b34c | (register, 0x4040, 8) = int_or((unique, 0x10000497, 8), (const, 0x81, 8)) | (register, 0x4040, 8) | (unique, 0x10000497, 8), (const, 0x81, 8) | inferred |
| 5 | 0x63b34c | (unique, 0x10000497, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000497, 8) | (register, 0x4040, 8) | inferred |
| 6 | 0x63b350 | *((unique, 0xc200, 8)) = (unique, 0x1000049f, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000049f, 8) | exact |
| 7 | 0x63b350 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x1c, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x1c, 4) | inferred |
| 8 | 0x63b350 | (unique, 0x1000010f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x63b350 | (unique, 0x1000026f, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 10 | 0x63b350 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026f, 8), (const, 0x28, 8) | inferred |
| 11 | 0x63b350 | (unique, 0x1000049f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000049f, 8) | (register, 0x4040, 8) | inferred |
| 12 | 0x63b354 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 13 | 0x63b354 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 14 | 0x63b354 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x63b354 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x63b354 | (unique, 0x1000027f, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 17 | 0x63b354 | (unique, 0x1000028f, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 18 | 0x63b354 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x1000027f, 8), (const, 0x20, 8) | inferred |
| 19 | 0x63b354 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x28, 8)) | (unique, 0x48500, 8) | (unique, 0x1000028f, 8), (const, 0x28, 8) | inferred |
| 20 | 0x63b358 | (register, 0x4040, 8) = int_or((unique, 0x100004a7, 8), (const, 0x2000, 8)) | (register, 0x4040, 8) | (unique, 0x100004a7, 8), (const, 0x2000, 8) | inferred |
| 21 | 0x63b358 | (unique, 0x100004a7, 8) = cast((unique, 0x48700, 8)) | (unique, 0x100004a7, 8) | (unique, 0x48700, 8) | inferred |
| 22 | 0x63b35c | *((unique, 0xc200, 8)) = (unique, 0x100004af, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100004af, 8) | exact |
| 23 | 0x63b35c | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x25, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x25, 4) | inferred |
| 24 | 0x63b35c | (unique, 0x1000013f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x63b35c | (unique, 0x1000029f, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x1000029f, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 26 | 0x63b35c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029f, 8), (const, 0x28, 8) | inferred |
| 27 | 0x63b35c | (unique, 0x100004af, 8) = cast((register, 0x4040, 8)) | (unique, 0x100004af, 8) | (register, 0x4040, 8) | inferred |
| 28 | 0x63b360 | (ram, 0x32c540, 8)((unique, 0x100004b7, 8), (unique, 0x48400, 8), (const, 0x0, 1)) |  | (ram, 0x32c540, 8), (unique, 0x100004b7, 8), (unique, 0x48400, 8), ... | inferred |
| 29 | 0x63b360 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x27, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x27, 4) | inferred |
| 30 | 0x63b360 | (unique, 0x100004b7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004b7, 8) | (register, 0x4000, 8) | inferred |
| 31 | 0x63b364 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x63b364 | (unique, 0x1000014f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 33 | 0x63b364 | (unique, 0x100002af, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 34 | 0x63b364 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100002af, 8), (const, 0x28, 8) | inferred |
| 35 | 0x63b368 | (register, 0x4040, 8) = int_and((unique, 0x100004bf, 8), (const, 0xffffffffffffdfff, 8)) | (register, 0x4040, 8) | (unique, 0x100004bf, 8), (const, 0xffffffffffffdfff, 8) | inferred |
| 36 | 0x63b368 | (unique, 0x100004bf, 8) = cast((register, 0x4040, 8)) | (unique, 0x100004bf, 8) | (register, 0x4040, 8) | inferred |
| 37 | 0x63b36c | *((unique, 0xc200, 8)) = (unique, 0x100004c7, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100004c7, 8) | exact |
| 38 | 0x63b36c | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x2c, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x2c, 4) | inferred |
| 39 | 0x63b36c | (unique, 0x1000015f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 40 | 0x63b36c | (unique, 0x100002bf, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 41 | 0x63b36c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100002bf, 8), (const, 0x28, 8) | inferred |
| 42 | 0x63b36c | (unique, 0x100004c7, 8) = cast((register, 0x4040, 8)) | (unique, 0x100004c7, 8) | (register, 0x4040, 8) | inferred |
| 43 | 0x63b370 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x63b370 | (unique, 0x1000016f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x63b370 | (unique, 0x100002cf, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 46 | 0x63b370 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cf, 8), (const, 0x20, 8) | inferred |
| 47 | 0x63b374 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 48 | 0x63b374 | if ((unique, 0x31600, 1)) goto (ram, 0x63b398, 1) |  | (ram, 0x63b398, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x63b378 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x63b378 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 51 | 0x63b37c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x63b37c | (unique, 0x10000187, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x63b37c | (unique, 0x100002df, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (unique, 0x10000187, 8), (const, 0x0, 8) | inferred |
| 54 | 0x63b37c | (unique, 0x1000040f, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x0, 8)) | (unique, 0x1000040f, 8) | (unique, 0x100002df, 8), (const, 0x0, 8) | inferred |
| 55 | 0x63b37c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000040f, 8), (const, 0x18, 8) | inferred |
| 56 | 0x63b380 | (unique, 0x100004d7, 8) = (unique, 0x100004cf, 8) + (const, 0x20, 8) | (unique, 0x100004d7, 8) | (unique, 0x100004cf, 8), (const, 0x20, 8) | exact |
| 57 | 0x63b380 | (unique, 0x100004cf, 8) = cast((register, 0x4040, 8)) | (unique, 0x100004cf, 8) | (register, 0x4040, 8) | inferred |
| 58 | 0x63b380 | (unique, 0x23700, 8) = cast((unique, 0x100004d7, 8)) | (unique, 0x23700, 8) | (unique, 0x100004d7, 8) | inferred |
| 59 | 0x63b384 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x63b384 | if ((unique, 0x31600, 1)) goto (ram, 0x63b390, 1) |  | (ram, 0x63b390, 1), (unique, 0x31600, 1) | inferred |
| 61 | 0x63b388 | (ram, 0x323af0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 62 | 0x63b388 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x3f, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x3f, 4) | inferred |
| 63 | 0x63b38c | branch((ram, 0x63b398, 1)) |  | (ram, 0x63b398, 1) | inferred |
| 64 | 0x63b390 | (unique, 0x10000197, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x63b390 | (unique, 0x100002ef, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (unique, 0x10000197, 8), (const, 0x0, 8) | inferred |
| 66 | 0x63b390 | (unique, 0x1000041f, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x0, 8)) | (unique, 0x1000041f, 8) | (unique, 0x100002ef, 8), (const, 0x0, 8) | inferred |
| 67 | 0x63b390 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000041f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000041f, 8), (const, 0x8, 8) | inferred |
| 68 | 0x63b394 | (ram, 0x326c20, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 69 | 0x63b394 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0xad, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0xad, 4) | inferred |
| 70 | 0x63b398 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 71 | 0x63b39c | (ram, 0x32f3a0, 8)((unique, 0x100004df, 8)) |  | (ram, 0x32f3a0, 8), (unique, 0x100004df, 8) | inferred |
| 72 | 0x63b39c | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x43, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x43, 4) | inferred |
| 73 | 0x63b39c | (unique, 0x100004df, 8) = cast((register, 0x4008, 8)) | (unique, 0x100004df, 8) | (register, 0x4008, 8) | inferred |
| 74 | 0x63b3a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 75 | 0x63b3a0 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 76 | 0x63b3a0 | (unique, 0x100001a7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 77 | 0x63b3a0 | (unique, 0x100002ff, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (unique, 0x100001a7, 8), (const, 0x0, 8) | inferred |
| 78 | 0x63b3a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x4a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002ff, 8), (const, 0x4a, 8) | inferred |
| 79 | 0x63b3a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 80 | 0x63b3a4 | if ((unique, 0x31600, 1)) goto (ram, 0x63b3fc, 1) |  | (ram, 0x63b3fc, 1), (unique, 0x31600, 1) | inferred |
| 81 | 0x63b3b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001b7, 8) | exact |
| 82 | 0x63b3b8 | (unique, 0x100001b7, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (ram, 0x9be3a8, 8), (const, 0x0, 8) | inferred |
| 83 | 0x63b3c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 84 | 0x63b3c4 | (unique, 0x10000317, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x10000317, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 85 | 0x63b3c4 | (unique, 0x1000031f, 8) = ptrsub((unique, 0x10000317, 8), (const, 0x0, 8)) | (unique, 0x1000031f, 8) | (unique, 0x10000317, 8), (const, 0x0, 8) | inferred |
| 86 | 0x63b3c4 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000031f, 8), (const, 0x2f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000031f, 8), (const, 0x2f, 8), (const, 0x1, 8) | inferred |
| 87 | 0x63b3c8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 88 | 0x63b3c8 | if ((unique, 0x31500, 1)) goto (ram, 0x63b3fc, 1) |  | (ram, 0x63b3fc, 1), (unique, 0x31500, 1) | inferred |
| 89 | 0x63b3cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x63b3cc | (unique, 0x100001bf, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 91 | 0x63b3cc | (unique, 0x1000032f, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (unique, 0x100001bf, 8), (const, 0x0, 8) | inferred |
| 92 | 0x63b3cc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032f, 8), (const, 0x28, 8) | inferred |
| 93 | 0x63b3d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x63b3d0 | (unique, 0x100001cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x63b3d0 | (unique, 0x1000033f, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x0, 8)) | (unique, 0x1000033f, 8) | (unique, 0x100001cf, 8), (const, 0x0, 8) | inferred |
| 96 | 0x63b3d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033f, 8), (const, 0x28, 8) | inferred |
| 97 | 0x63b3d4 | (register, 0x4040, 8) = int_right((unique, 0x100004e7, 8), (const, 0x9, 8)) | (register, 0x4040, 8) | (unique, 0x100004e7, 8), (const, 0x9, 8) | inferred |
| 98 | 0x63b3d4 | (unique, 0x100004e7, 8) = cast((register, 0x4040, 8)) | (unique, 0x100004e7, 8) | (register, 0x4040, 8) | inferred |
| 99 | 0x63b3d8 | (unique, 0x29400, 8) = int_left((unique, 0x10000064, 8), (const, 0x9, 8)) | (unique, 0x29400, 8) | (unique, 0x10000064, 8), (const, 0x9, 8) | inferred |
| 100 | 0x63b3d8 | (unique, 0x29800, 8) = int_and((unique, 0x100004ef, 8), (const, 0xfffffffffffffc00, 8)) | (unique, 0x29800, 8) | (unique, 0x100004ef, 8), (const, 0xfffffffffffffc00, 8) | inferred |
| 101 | 0x63b3d8 | (unique, 0x29900, 8) = int_or((unique, 0x1000003c, 8), (unique, 0x29400, 8)) | (unique, 0x29900, 8) | (unique, 0x1000003c, 8), (unique, 0x29400, 8) | inferred |
| 102 | 0x63b3d8 | (register, 0x4048, 8) = int_or((unique, 0x29800, 8), (unique, 0x29900, 8)) | (register, 0x4048, 8) | (unique, 0x29800, 8), (unique, 0x29900, 8) | inferred |
| 103 | 0x63b3d8 | (unique, 0x1000003c, 8) = int_and((unique, 0x100004f7, 8), (const, 0x1ff, 8)) | (unique, 0x1000003c, 8) | (unique, 0x100004f7, 8), (const, 0x1ff, 8) | inferred |
| 104 | 0x63b3d8 | (unique, 0x10000064, 8) = int_and((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x10000064, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 105 | 0x63b3d8 | (unique, 0x100004ef, 8) = cast((register, 0x4048, 8)) | (unique, 0x100004ef, 8) | (register, 0x4048, 8) | inferred |
| 106 | 0x63b3d8 | (unique, 0x100004f7, 8) = cast((register, 0x4048, 8)) | (unique, 0x100004f7, 8) | (register, 0x4048, 8) | inferred |
| 107 | 0x63b3dc | *((unique, 0xc200, 8)) = (unique, 0x100004ff, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100004ff, 8) | exact |
| 108 | 0x63b3dc | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x6e, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x6e, 4) | inferred |
| 109 | 0x63b3dc | (unique, 0x100001df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x63b3dc | (unique, 0x1000034f, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x0, 8)) | (unique, 0x1000034f, 8) | (unique, 0x100001df, 8), (const, 0x0, 8) | inferred |
| 111 | 0x63b3dc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034f, 8), (const, 0x28, 8) | inferred |
| 112 | 0x63b3dc | (unique, 0x100004ff, 8) = cast((register, 0x4048, 8)) | (unique, 0x100004ff, 8) | (register, 0x4048, 8) | inferred |
| 113 | 0x63b3e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x63b3e0 | (unique, 0x100001ef, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 115 | 0x63b3e0 | (unique, 0x1000035f, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x0, 8)) | (unique, 0x1000035f, 8) | (unique, 0x100001ef, 8), (const, 0x0, 8) | inferred |
| 116 | 0x63b3e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000035f, 8), (const, 0x28, 8) | inferred |
| 117 | 0x63b3e4 | (register, 0x4040, 8) = int_right((unique, 0x10000507, 8), (const, 0x7, 8)) | (register, 0x4040, 8) | (unique, 0x10000507, 8), (const, 0x7, 8) | inferred |
| 118 | 0x63b3e4 | (unique, 0x10000507, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000507, 8) | (register, 0x4040, 8) | inferred |
| 119 | 0x63b3e8 | (unique, 0x29400, 8) = int_left((unique, 0x10000074, 8), (const, 0x7, 8)) | (unique, 0x29400, 8) | (unique, 0x10000074, 8), (const, 0x7, 8) | inferred |
| 120 | 0x63b3e8 | (unique, 0x29800, 8) = int_or((unique, 0x29800, 8), (unique, 0x10000087, 8)) | (unique, 0x29800, 8) | (unique, 0x29800, 8), (unique, 0x10000087, 8) | inferred |
| 121 | 0x63b3e8 | (unique, 0x29900, 8) = int_or((unique, 0x100000af, 8), (unique, 0x29400, 8)) | (unique, 0x29900, 8) | (unique, 0x100000af, 8), (unique, 0x29400, 8) | inferred |
| 122 | 0x63b3e8 | (register, 0x4048, 8) = int_or((unique, 0x29800, 8), (unique, 0x29900, 8)) | (register, 0x4048, 8) | (unique, 0x29800, 8), (unique, 0x29900, 8) | inferred |
| 123 | 0x63b3e8 | (unique, 0x10000074, 8) = int_and((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x10000074, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 124 | 0x63b3e8 | (unique, 0x10000087, 8) = int_or((unique, 0x1000009f, 8), (unique, 0x29400, 8)) | (unique, 0x10000087, 8) | (unique, 0x1000009f, 8), (unique, 0x29400, 8) | inferred |
| 125 | 0x63b3e8 | (unique, 0x1000009f, 8) = int_and((unique, 0x1000050f, 8), (const, 0x100, 8)) | (unique, 0x1000009f, 8) | (unique, 0x1000050f, 8), (const, 0x100, 8) | inferred |
| 126 | 0x63b3e8 | (unique, 0x100000af, 8) = int_and((unique, 0x10000517, 8), (const, 0x7f, 8)) | (unique, 0x100000af, 8) | (unique, 0x10000517, 8), (const, 0x7f, 8) | inferred |
| 127 | 0x63b3e8 | (unique, 0x1000050f, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000050f, 8) | (register, 0x4048, 8) | inferred |
| 128 | 0x63b3e8 | (unique, 0x10000517, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000517, 8) | (register, 0x4048, 8) | inferred |
| 129 | 0x63b3ec | *((unique, 0xc200, 8)) = (unique, 0x1000051f, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000051f, 8) | exact |
| 130 | 0x63b3ec | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x83, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x83, 4) | inferred |
| 131 | 0x63b3ec | (unique, 0x100001ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x63b3ec | (unique, 0x1000036f, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x0, 8)) | (unique, 0x1000036f, 8) | (unique, 0x100001ff, 8), (const, 0x0, 8) | inferred |
| 133 | 0x63b3ec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036f, 8), (const, 0x28, 8) | inferred |
| 134 | 0x63b3ec | (unique, 0x1000051f, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000051f, 8) | (register, 0x4048, 8) | inferred |
| 135 | 0x63b3f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x63b3f0 | (unique, 0x1000020f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 137 | 0x63b3f0 | (unique, 0x1000037f, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x0, 8)) | (unique, 0x1000037f, 8) | (unique, 0x1000020f, 8), (const, 0x0, 8) | inferred |
| 138 | 0x63b3f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000037f, 8), (const, 0x28, 8) | inferred |
| 139 | 0x63b3f4 | (unique, 0x2b000, 8) = int_and((unique, 0x10000527, 8), (const, 0x1, 8)) | (unique, 0x2b000, 8) | (unique, 0x10000527, 8), (const, 0x1, 8) | inferred |
| 140 | 0x63b3f4 | (unique, 0x2b200, 8) = int_or((unique, 0x29800, 8), (unique, 0x100000c7, 8)) | (unique, 0x2b200, 8) | (unique, 0x29800, 8), (unique, 0x100000c7, 8) | inferred |
| 141 | 0x63b3f4 | (register, 0x4048, 8) = int_or((unique, 0x2b200, 8), (unique, 0x2b000, 8)) | (register, 0x4048, 8) | (unique, 0x2b200, 8), (unique, 0x2b000, 8) | inferred |
| 142 | 0x63b3f4 | (unique, 0x100000c7, 8) = int_or((unique, 0x100000ef, 8), (unique, 0x29400, 8)) | (unique, 0x100000c7, 8) | (unique, 0x100000ef, 8), (unique, 0x29400, 8) | inferred |
| 143 | 0x63b3f4 | (unique, 0x100000ef, 8) = int_and((unique, 0x1000052f, 8), (const, 0x7e, 8)) | (unique, 0x100000ef, 8) | (unique, 0x1000052f, 8), (const, 0x7e, 8) | inferred |
| 144 | 0x63b3f4 | (unique, 0x10000527, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000527, 8) | (register, 0x4040, 8) | inferred |
| 145 | 0x63b3f4 | (unique, 0x1000052f, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000052f, 8) | (register, 0x4048, 8) | inferred |
| 146 | 0x63b3f8 | *((unique, 0xc200, 8)) = (unique, 0x10000537, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000537, 8) | exact |
| 147 | 0x63b3f8 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x8e, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x8e, 4) | inferred |
| 148 | 0x63b3f8 | (unique, 0x1000021f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x63b3f8 | (unique, 0x1000038f, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x0, 8)) | (unique, 0x1000038f, 8) | (unique, 0x1000021f, 8), (const, 0x0, 8) | inferred |
| 150 | 0x63b3f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000038f, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038f, 8), (const, 0x28, 8) | inferred |
| 151 | 0x63b3f8 | (unique, 0x10000537, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000537, 8) | (register, 0x4048, 8) | inferred |
| 152 | 0x63b3fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x63b3fc | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 154 | 0x63b3fc | (unique, 0x1000022f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 155 | 0x63b3fc | (unique, 0x1000039f, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x0, 8)) | (unique, 0x1000039f, 8) | (unique, 0x1000022f, 8), (const, 0x0, 8) | inferred |
| 156 | 0x63b3fc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (unique, 0x1000039f, 8), (const, 0x50, 8) | inferred |
| 157 | 0x63b400 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 158 | 0x63b400 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x92, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x92, 4) | inferred |
| 159 | 0x63b400 | (unique, 0x1000023f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x63b400 | (unique, 0x100003af, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x0, 8)) | (unique, 0x100003af, 8) | (unique, 0x1000023f, 8), (const, 0x0, 8) | inferred |
| 161 | 0x63b400 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003af, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (unique, 0x100003af, 8), (const, 0x50, 8) | inferred |
| 162 | 0x63b404 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 163 | 0x63b404 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x95, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x95, 4) | inferred |
| 164 | 0x63b404 | (unique, 0x1000024f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 165 | 0x63b404 | (unique, 0x100003bf, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x100003bf, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 166 | 0x63b404 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003bf, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (unique, 0x100003bf, 8), (const, 0x50, 8) | inferred |
| 167 | 0x63b410 | return  |  | (const, 0x0, 8) | inferred |
| 168 | 0x63b410 | (ram, 0x9be3a8, 8) = copy((ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x63b32c\n0x63b374"]
    BB1["Block 1\n0x63b378\n0x63b384"]
    BB2["Block 2\n0x63b390\n0x63b394"]
    BB3["Block 3\n0x63b388\n0x63b38c"]
    BB4["Block 4\n0x63b398\n0x63b3a4"]
    BB5["Block 5\n0x63b3a8\n0x63b3c8"]
    BB6["Block 6\n0x63b3cc\n0x63b3f8"]
    BB7["Block 7\n0x63b3fc\n0x63b410"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63b32c | 0x63b374 | 0 | 2 |
| 1 | 0x63b378 | 0x63b384 | 1 | 2 |
| 2 | 0x63b390 | 0x63b394 | 1 | 1 |
| 3 | 0x63b388 | 0x63b38c | 1 | 1 |
| 4 | 0x63b398 | 0x63b3a4 | 3 | 2 |
| 5 | 0x63b3a8 | 0x63b3c8 | 1 | 2 |
| 6 | 0x63b3cc | 0x63b3f8 | 1 | 1 |
| 7 | 0x63b3fc | 0x63b410 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x63b32c\n0x63b377"]
    BB1["Block 1\n0x63b378\n0x63b387"]
    BB2["Block 2\n0x63b388\n0x63b38f"]
    BB3["Block 3\n0x63b390\n0x63b397"]
    BB4["Block 4\n0x63b398\n0x63b3a7"]
    BB5["Block 5\n0x63b3a8\n0x63b3cb"]
    BB6["Block 6\n0x63b3cc\n0x63b3fb"]
    BB7["Block 7\n0x63b3fc\n0x63b413"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63b32c | 0x63b377 | 19 |
| 1 | 0x63b378 | 0x63b387 | 4 |
| 2 | 0x63b388 | 0x63b38f | 2 |
| 3 | 0x63b390 | 0x63b397 | 2 |
| 4 | 0x63b398 | 0x63b3a7 | 4 |
| 5 | 0x63b3a8 | 0x63b3cb | 9 |
| 6 | 0x63b3cc | 0x63b3fb | 12 |
| 7 | 0x63b3fc | 0x63b413 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pObject | CObject * |
| parameter | this | CDummyObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c540, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x323af0, 8) |
| call_arg | callee: (ram, 0x326c20, 8) |
| call_arg | callee: (ram, 0x32f3a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateFromObject["UpdateFromObject"]
    UpdateFromObject_caller["UpdateFromObject"]
    UpdateFromObject_caller --> UpdateFromObject
    AttachToRwObject_callee["AttachToRwObject"]
    UpdateFromObject -->|"call"| AttachToRwObject_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    UpdateFromObject -->|"call"| UpdateRwMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    UpdateFromObject -->|"call"| UpdateRwMatrix_callee
    DetachFromRwObject_callee["DetachFromRwObject"]
    UpdateFromObject -->|"call"| DetachFromRwObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateFromObject` | `CDummyObject` | `0x32e980` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AttachToRwObject` | `CEntity` | `0x32c540` | `0x63b360` | No | Yes | AttachToRwObject |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x63b388` | No | Yes | UpdateRwMatrix |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x63b394` | No | Yes | UpdateRwMatrix |
| `DetachFromRwObject` | `CEntity` | `0x32f3a0` | `0x63b39c` | No | Yes | DetachFromRwObject |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948570` | — | — | DATA | No | Yes |
| `0x32e98c` | CDummyObject::UpdateFromObject | CDummyObject | COMPUTED_CALL | Yes | Yes |
| `0x87acd8` | — | — | INDIRECTION | No | Yes |
| `0x8d9da8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CDummyObject::UpdateFromObject | CDummyObject | WRITE | Yes | Yes |

## Class Context: `CDummyObject`

```mermaid
classDiagram
    class CDummyObject {
        CDummy super_CDummy
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CDummyObject()
        CreateObject()
        UpdateFromObject()
        CDummyObject()
        CDummyObject()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930208`
