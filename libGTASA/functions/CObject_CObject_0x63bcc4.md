# Function: `CObject`

> **Qualified Name:** `CObject::CObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63bcc4` |
| **Signature** | `void CObject(CObject * this, CDummyObject * pDummy)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x63bcc4` .. `0x63bd9f` |

## Function Metadata

**Comment:**

Object.cpp:155
DWARF DIE: ba395b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CObject(CObject * this, CDummyObject * pDummy)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63bcc4
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void CObject(CObject * this, CDummyObject * pDummy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CPhysical @ 0x32c1c0 | CPhysical
 * CALLEE: SetModelIndexNoCreate @ 0x329d40 | CEntity
 * CALLEE: AttachToRwObject @ 0x32c540 | CEntity
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: SetMatrix @ 0x31e300 | CPlaceable
 * CALLEE: DetachFromRwObject @ 0x32f3a0 | CEntity
 * CALLEE: Init @ 0x63b868 | CObject
 * CALLEE: GetFirstAtomic @ 0x31f7b0 | (global)
 * CALLEE: IsCBPCPipelineAttached @ 0x32c0a0 | CCustomBuildingRenderer
 * TYPE: RwObject * | RwObject
 * TYPE: CMatrix * | CMatrix
 * TYPE: CDummyObject * | CDummyObject
 * TYPE: CObject * | CObject
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RpAtomic * | RpAtomic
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Object.cpp:155
   DWARF DIE: ba395b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CObject(CObject * this, CDummyObject * pDummy) */

void __thiscall CObject::CObject(CObject *this,CDummyObject *pDummy)

{
  CFlags CVar1;
  RwBool RVar2;
  RpAtomic *pAtomic;
  RwObject *pObj;
  CMatrix *mat;
  
  CPhysical::CPhysical(&this->super_CPhysical);
  (this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable =
       (_func_int **)&PTR__CObject_009303b0;
  CEntity::SetModelIndexNoCreate
            ((CEntity *)this,(int)(pDummy->super_CDummy).super_CEntity.m_nModelIndex);
  pObj = (pDummy->super_CDummy).super_CEntity.m_pRwObject;
  if (pObj == (RwObject *)0x0) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    mat = (pDummy->super_CDummy).super_CEntity.super_CPlaceable.m_pMat;
    if (mat == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix((CPlaceable *)pDummy);
      CSimpleTransform::UpdateMatrix
                (&(pDummy->super_CDummy).super_CEntity.super_CPlaceable.m_transform,
                 (pDummy->super_CDummy).super_CEntity.super_CPlaceable.m_pMat);
      mat = (pDummy->super_CDummy).super_CEntity.super_CPlaceable.m_pMat;
    }
    CPlaceable::SetMatrix((CPlaceable *)this,mat);
  }
  else {
    CEntity::AttachToRwObject((CEntity *)this,pObj,true);
  }
  CEntity::DetachFromRwObject((CEntity *)pDummy);
  Init(this);
  pAtomic = (RpAtomic *)(this->super_CPhysical).super_CEntity.m_pRwObject;
  CVar1 = (this->super_CPhysical).super_CEntity.m_nFlags;
  (this->super_CPhysical).super_CEntity.m_iplIndex = (pDummy->super_CDummy).super_CEntity.m_iplIndex
  ;
  (this->super_CPhysical).super_CEntity.m_areaCode = (pDummy->super_CDummy).super_CEntity.m_areaCode
  ;
  (this->super_CPhysical).super_CEntity.m_nFlags =
       (CFlags)((ulong)CVar1 & 0xfffffffffffffc00 |
               (ulong)CVar1 & 0x1ff |
               ((ulong)(pDummy->super_CDummy).super_CEntity.m_nFlags >> 9 & 1) << 9);
  if (pAtomic != (RpAtomic *)0x0) {
                    /* Begin: lexical_block_6
                       Unresolved local var: RpAtomic * pAtomic@[???] */
    if ((pAtomic->object).object.type != '\x01') {
      pAtomic = GetFirstAtomic((RpClump *)pAtomic);
    }
    RVar2 = CCustomBuildingRenderer::IsCBPCPipelineAttached(pAtomic);
    if (RVar2 == 0) {
      (this->super_CPhysical).super_CEntity.m_nFlags =
           (CFlags)((ulong)(this->super_CPhysical).super_CEntity.m_nFlags | 0x10000000);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63bcd8` | **CALL** | `` | `(ram, 0x32c1c0, 8), (unique, 0x1000038a, 8)` | Direct function call |
| 1 | `0x63bcd8` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x63bcec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000362, 8), (unique, 0x10000392, 8)` | Store value to memory address |
| 3 | `0x63bcec` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(const, 0x0, 8), (const, 0x9303b0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x63bcec` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x63bcec` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x63bcec` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x63bcec` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(unique, 0x100002b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x63bcec` | **CAST** | `(unique, 0x10000392, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 9 | `0x63bcf0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 10 | `0x63bcf0` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x63bcf0` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x63bcf0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001aa, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x63bcf4` | **CALL** | `` | `(ram, 0x329d40, 8), (unique, 0x1000039a, 8), (register, 0x4008, 4)` | Direct function call |
| 14 | `0x63bcf4` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 15 | `0x63bcf4` | **CAST** | `(unique, 0x1000039a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 16 | `0x63bcf8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x63bcf8` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x63bcf8` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x63bcf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ba, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x63bcfc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x63bcfc` | **CBRANCH** | `` | `(ram, 0x63bd10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x63bd08` | **CALL** | `` | `(ram, 0x32c540, 8), (unique, 0x100003b2, 8), (register, 0x4008, 8), (...` | Direct function call |
| 23 | `0x63bd08` | **CAST** | `(unique, 0x100003b2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 24 | `0x63bd0c` | **BRANCH** | `` | `(ram, 0x63bd38, 1)` | Unconditional jump to target address |
| 25 | `0x63bd10` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x63bd10` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x63bd10` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x63bd10` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x63bd10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ca, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x63bd14` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 31 | `0x63bd14` | **CBRANCH** | `` | `(ram, 0x63bd30, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 32 | `0x63bd1c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100003a2, 8)` | Direct function call |
| 33 | `0x63bd1c` | **CAST** | `(unique, 0x100003a2, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 34 | `0x63bd20` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x63bd20` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x63bd20` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x63bd20` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x63bd20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002da, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x63bd24` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x63bd24` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x63bd24` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x63bd24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x63bd28` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 44 | `0x63bd2c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x63bd2c` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x63bd2c` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x63bd2c` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(unique, 0x100001fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x63bd2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002fa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x63bd30` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x63bd34` | **CALL** | `` | `(ram, 0x31e300, 8), (unique, 0x100003aa, 8), (register, 0x4008, 8)` | Direct function call |
| 51 | `0x63bd34` | **CAST** | `(unique, 0x100003aa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 52 | `0x63bd3c` | **CALL** | `` | `(ram, 0x32f3a0, 8), (unique, 0x100003ba, 8)` | Direct function call |
| 53 | `0x63bd3c` | **CAST** | `(unique, 0x100003ba, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 54 | `0x63bd44` | **CALL** | `` | `(ram, 0x63b868, 8), (register, 0x4000, 8)` | Direct function call |
| 55 | `0x63bd48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x63bd48` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x63bd48` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x63bd48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000020a, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x63bd4c` | **LOAD** | `(unique, 0x100003c2, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 60 | `0x63bd4c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 61 | `0x63bd4c` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x63bd4c` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x63bd4c` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x63bd4c` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x63bd4c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000021a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x63bd4c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000022a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x63bd4c` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x100003c2, 8)` | Type cast without changing bit representation |
| 68 | `0x63bd50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 69 | `0x63bd50` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x63bd50` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x63bd50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000023a, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x63bd54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 73 | `0x63bd54` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x63bd54` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x63bd54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000024a, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x63bd58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 77 | `0x63bd58` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x63bd58` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x63bd58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000025a, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x63bd5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x63bd5c` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x63bd5c` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x63bd5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x63bd60` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x100003ca, 8), (const, 0x9, 8)` | Unsigned (logical) right bit shift |
| 85 | `0x63bd60` | **CAST** | `(unique, 0x100003ca, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 86 | `0x63bd64` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(unique, 0x1000007e, 8), (const, 0x9, 8)` | Left bit shift |
| 87 | `0x63bd64` | **INT_AND** | `(unique, 0x29800, 8)` | `(unique, 0x100003d2, 8), (const, 0xfffffffffffffc00, 8)` | Bitwise AND |
| 88 | `0x63bd64` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x10000066, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 89 | `0x63bd64` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x29800, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 90 | `0x63bd64` | **INT_AND** | `(unique, 0x10000066, 8)` | `(unique, 0x100003da, 8), (const, 0x1ff, 8)` | Bitwise AND |
| 91 | `0x63bd64` | **INT_AND** | `(unique, 0x1000007e, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Bitwise AND |
| 92 | `0x63bd64` | **CAST** | `(unique, 0x100003d2, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 93 | `0x63bd64` | **CAST** | `(unique, 0x100003da, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 94 | `0x63bd68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003e2, 8)` | Store value to memory address |
| 95 | `0x63bd68` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x63bd68` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x63bd68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x63bd68` | **CAST** | `(unique, 0x100003e2, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 99 | `0x63bd6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 100 | `0x63bd6c` | **CBRANCH** | `` | `(ram, 0x63bd94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 101 | `0x63bd70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000034a, 8)` | Load value from memory address |
| 102 | `0x63bd70` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x63bd70` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x63bd70` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0x1000028a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x63bd74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 106 | `0x63bd78` | **CBRANCH** | `` | `(ram, 0x63bd80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x63bd7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f7b0, 8), (unique, 0x100003ea, 8)` | Direct function call |
| 108 | `0x63bd7c` | **CAST** | `(unique, 0x100003ea, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 109 | `0x63bd80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c0a0, 8), (register, 0x4000, 8)` | Direct function call |
| 110 | `0x63bd80` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x48400, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x63bd84` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 112 | `0x63bd84` | **CBRANCH** | `` | `(ram, 0x63bd94, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 113 | `0x63bd88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x63bd88` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x63bd88` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x10000182, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x63bd88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000292, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x63bd8c` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100003f2, 8), (const, 0x10000000, 8)` | Bitwise OR |
| 118 | `0x63bd8c` | **CAST** | `(unique, 0x100003f2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 119 | `0x63bd90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003fa, 8)` | Store value to memory address |
| 120 | `0x63bd90` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x63bd90` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x10000192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x63bd90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a2, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x63bd90` | **CAST** | `(unique, 0x100003fa, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 124 | `0x63bd9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pObj | (register, 0x4008, 8) | ? | — | 42 | 48 | 6 |
| mat | (register, 0x4008, 8) | ? | — | 159 | 353 | 194 |
| mat | (register, 0x4008, 8) | ? | — | 138 | 353 | 215 |
| mat | (register, 0x4008, 8) | ? | — | 156 | 353 | 197 |
| pDummy | (register, 0x4008, 8) | ? | — | 482 | 582 | 100 |
| this | (register, 0x4000, 8) | ? | — | 55 | 581 | 526 |
| RVar2 | (register, 0x4000, 4) | ? | — | 114 | 115 | 1 |
| pAtomic | (unique, 0x48400, 8) | ? | — | 95 | 588 | 493 |
| pAtomic | (register, 0x4000, 8) | ? | — | 114 | 335 | 221 |
| pAtomic | (register, 0x4000, 8) | ? | — | 112 | 335 | 223 |
| CVar1 | (unique, 0x48700, 8) | ? | — | 62 | 586 | 524 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDummy | CDummyObject * | 1 |
| this | CObject * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| mat | (register, 0x4008, 8) | 0x63bd30 | CALL@0x63bd34 |
| pAtomic | (register, 0x4000, 8) | 0x63bd80 | CALL@0x63bd80 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 48

## Decompiler AST

Nodes: 262 | Edges: 261

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63bcc4 | — |
| block_1 | BlockNode | B1 | 0x63bd10 | — |
| block_2 | BlockNode | B2 | 0x63bd18 | — |
| block_3 | BlockNode | B3 | 0x63bd30 | — |
| block_4 | BlockNode | B4 | 0x63bd00 | — |
| block_5 | BlockNode | B5 | 0x63bd38 | — |
| block_6 | BlockNode | B6 | 0x63bd70 | — |
| block_7 | BlockNode | B7 | 0x63bd7c | — |
| block_8 | BlockNode | B8 | 0x63bd80 | — |
| block_9 | BlockNode | B9 | 0x63bd88 | — |
| block_10 | BlockNode | B10 | 0x63bd94 | — |
| stmt_0 | StmtNode | call | 0x63bcd8 | 0 |
| expr_1 | ExprNode | None (ram, 0x32c1c0, 8), (unique, 0x1000038a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63bcd8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000038a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x63bcec | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000362, 8), (unique, 0x10000392, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63bcec | 3 |
| expr_7 | ExprNode | (unique, 0x1000008a, 8) (const, 0x0, 8), (const, 0x9303b0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63bcec | 4 |
| expr_9 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63bcec | 5 |
| expr_11 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x63bcec | 6 |
| expr_13 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x63bcec | 7 |
| expr_15 | ExprNode | (unique, 0x10000362, 8) (unique, 0x100002b2, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x63bcec | 8 |
| expr_17 | ExprNode | (unique, 0x10000392, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_18 | StmtNode | load | 0x63bcf0 | 9 |
| expr_19 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x63bcf0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x63bcf0 | 11 |
| expr_23 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x63bcf0 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001aa, 8), (const, 0x32, 8) | — | — |
| stmt_26 | StmtNode | call | 0x63bcf4 | 13 |
| expr_27 | ExprNode | None (ram, 0x329d40, 8), (unique, 0x1000039a, 8), (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x63bcf4 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x63bcf4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000039a, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | load | 0x63bcf8 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x63bcf8 | 17 |
| expr_35 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x63bcf8 | 18 |
| expr_37 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x63bcf8 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ba, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x63bcfc | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x63bcfc | 21 |
| expr_43 | ExprNode | None (ram, 0x63bd10, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | call | 0x63bd08 | 22 |
| expr_45 | ExprNode | None (ram, 0x32c540, 8), (unique, 0x100003b2, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_46 | StmtNode | assignment | 0x63bd08 | 23 |
| expr_47 | ExprNode | (unique, 0x100003b2, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x63bd0c | 24 |
| expr_49 | ExprNode | None (ram, 0x63bd38, 1) | — | — |
| stmt_50 | StmtNode | load | 0x63bd10 | 25 |
| expr_51 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x63bd10 | 26 |
| expr_53 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x63bd10 | 27 |
| expr_55 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x63bd10 | 28 |
| expr_57 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x100001ca, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x63bd10 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ca, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x63bd14 | 30 |
| expr_61 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x63bd14 | 31 |
| expr_63 | ExprNode | None (ram, 0x63bd30, 1), (unique, 0x31400, 1) | — | — |
| stmt_64 | StmtNode | call | 0x63bd1c | 32 |
| expr_65 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100003a2, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x63bd1c | 33 |
| expr_67 | ExprNode | (unique, 0x100003a2, 8) (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | load | 0x63bd20 | 34 |
| expr_69 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x63bd20 | 35 |
| expr_71 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x63bd20 | 36 |
| expr_73 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x63bd20 | 37 |
| expr_75 | ExprNode | (unique, 0x100002da, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x63bd20 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002da, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x63bd24 | 39 |
| expr_79 | ExprNode | (unique, 0x100000da, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x63bd24 | 40 |
| expr_81 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x63bd24 | 41 |
| expr_83 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x63bd24 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002ea, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | call | 0x63bd28 | 43 |
| expr_87 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_88 | StmtNode | load | 0x63bd2c | 44 |
| expr_89 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x63bd2c | 45 |
| expr_91 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x63bd2c | 46 |
| expr_93 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x63bd2c | 47 |
| expr_95 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x100001fa, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x63bd2c | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002fa, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x63bd30 | 49 |
| expr_99 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_100 | StmtNode | call | 0x63bd34 | 50 |
| expr_101 | ExprNode | None (ram, 0x31e300, 8), (unique, 0x100003aa, 8), (register, 0x4008, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x63bd34 | 51 |
| expr_103 | ExprNode | (unique, 0x100003aa, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | call | 0x63bd3c | 52 |
| expr_105 | ExprNode | None (ram, 0x32f3a0, 8), (unique, 0x100003ba, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x63bd3c | 53 |
| expr_107 | ExprNode | (unique, 0x100003ba, 8) (register, 0x4008, 8) | — | — |
| stmt_108 | StmtNode | call | 0x63bd44 | 54 |
| expr_109 | ExprNode | None (ram, 0x63b868, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | load | 0x63bd48 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x63bd48 | 56 |
| expr_113 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x63bd48 | 57 |
| expr_115 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x63bd48 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000020a, 8), (const, 0x4a, 8) | — | — |
| stmt_118 | StmtNode | load | 0x63bd4c | 59 |
| expr_119 | ExprNode | (unique, 0x100003c2, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_120 | StmtNode | load | 0x63bd4c | 60 |
| expr_121 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x63bd4c | 61 |
| expr_123 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x63bd4c | 62 |
| expr_125 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x63bd4c | 63 |
| expr_127 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x63bd4c | 64 |
| expr_129 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x63bd4c | 65 |
| expr_131 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000021a, 8), (const, 0x20, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x63bd4c | 66 |
| expr_133 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000022a, 8), (const, 0x28, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x63bd4c | 67 |
| expr_135 | ExprNode | (unique, 0x48400, 8) (unique, 0x100003c2, 8) | — | — |
| stmt_136 | StmtNode | store | 0x63bd50 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x63bd50 | 69 |
| expr_139 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x63bd50 | 70 |
| expr_141 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x63bd50 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000023a, 8), (const, 0x4a, 8) | — | — |
| stmt_144 | StmtNode | load | 0x63bd54 | 72 |
| expr_145 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x63bd54 | 73 |
| expr_147 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x63bd54 | 74 |
| expr_149 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x63bd54 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000024a, 8), (const, 0x4b, 8) | — | — |
| stmt_152 | StmtNode | store | 0x63bd58 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x63bd58 | 77 |
| expr_155 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x63bd58 | 78 |
| expr_157 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x63bd58 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000025a, 8), (const, 0x4b, 8) | — | — |
| stmt_160 | StmtNode | load | 0x63bd5c | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x63bd5c | 81 |
| expr_163 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x63bd5c | 82 |
| expr_165 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x63bd5c | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026a, 8), (const, 0x28, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x63bd60 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (unique, 0x100003ca, 8), (const, 0x9, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x63bd60 | 85 |
| expr_171 | ExprNode | (unique, 0x100003ca, 8) (register, 0x4040, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x63bd64 | 86 |
| expr_173 | ExprNode | (unique, 0x29400, 8) (unique, 0x1000007e, 8), (const, 0x9, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x63bd64 | 87 |
| expr_175 | ExprNode | (unique, 0x29800, 8) (unique, 0x100003d2, 8), (const, 0xfffffffffffffc00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x63bd64 | 88 |
| expr_177 | ExprNode | (unique, 0x29900, 8) (unique, 0x10000066, 8), (unique, 0x29400, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x63bd64 | 89 |
| expr_179 | ExprNode | (register, 0x4048, 8) (unique, 0x29800, 8), (unique, 0x29900, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x63bd64 | 90 |
| expr_181 | ExprNode | (unique, 0x10000066, 8) (unique, 0x100003da, 8), (const, 0x1ff, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x63bd64 | 91 |
| expr_183 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x63bd64 | 92 |
| expr_185 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x48700, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x63bd64 | 93 |
| expr_187 | ExprNode | (unique, 0x100003da, 8) (unique, 0x48700, 8) | — | — |
| stmt_188 | StmtNode | store | 0x63bd68 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003e2, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x63bd68 | 95 |
| expr_191 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x63bd68 | 96 |
| expr_193 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x63bd68 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027a, 8), (const, 0x28, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x63bd68 | 98 |
| expr_197 | ExprNode | (unique, 0x100003e2, 8) (register, 0x4048, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x63bd6c | 99 |
| expr_199 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x63bd6c | 100 |
| expr_201 | ExprNode | None (ram, 0x63bd94, 1), (unique, 0x31600, 1) | — | — |
| stmt_202 | StmtNode | load | 0x63bd70 | 101 |
| expr_203 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000034a, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x63bd70 | 102 |
| expr_205 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x63bd70 | 103 |
| expr_207 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x63bd70 | 104 |
| expr_209 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x1000028a, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x63bd74 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x63bd78 | 106 |
| expr_213 | ExprNode | None (ram, 0x63bd80, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | call | 0x63bd7c | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (ram, 0x31f7b0, 8), (unique, 0x100003ea, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x63bd7c | 108 |
| expr_217 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x48400, 8) | — | — |
| stmt_218 | StmtNode | call | 0x63bd80 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 4) (ram, 0x32c0a0, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x63bd80 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (unique, 0x48400, 8), (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x63bd84 | 111 |
| expr_223 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x63bd84 | 112 |
| expr_225 | ExprNode | None (ram, 0x63bd94, 1), (unique, 0x31300, 1) | — | — |
| stmt_226 | StmtNode | load | 0x63bd88 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x63bd88 | 114 |
| expr_229 | ExprNode | (unique, 0x10000182, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x63bd88 | 115 |
| expr_231 | ExprNode | (unique, 0x10000292, 8) (unique, 0x10000182, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x63bd88 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000292, 8), (const, 0x28, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x63bd8c | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (unique, 0x100003f2, 8), (const, 0x10000000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x63bd8c | 118 |
| expr_237 | ExprNode | (unique, 0x100003f2, 8) (register, 0x4040, 8) | — | — |
| stmt_238 | StmtNode | store | 0x63bd90 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003fa, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x63bd90 | 120 |
| expr_241 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x63bd90 | 121 |
| expr_243 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x10000192, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x63bd90 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a2, 8), (const, 0x28, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x63bd90 | 123 |
| expr_247 | ExprNode | (unique, 0x100003fa, 8) (register, 0x4040, 8) | — | — |
| stmt_248 | StmtNode | return | 0x63bd9c | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63bcd8 | (ram, 0x32c1c0, 8)((unique, 0x1000038a, 8)) |  | (ram, 0x32c1c0, 8), (unique, 0x1000038a, 8) | inferred |
| 1 | 0x63bcd8 | (unique, 0x1000038a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000038a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x63bcec | *((unique, 0x10000362, 8)) = (unique, 0x10000392, 8) |  | (const, 0x1b1, 4), (unique, 0x10000362, 8), (unique, 0x10000392, 8) | exact |
| 3 | 0x63bcec | (unique, 0x1000008a, 8) = ptrsub((const, 0x0, 8), (const, 0x9303b0, 8)) | (unique, 0x1000008a, 8) | (const, 0x0, 8), (const, 0x9303b0, 8) | inferred |
| 4 | 0x63bcec | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x63bcec | (unique, 0x100001a2, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 6 | 0x63bcec | (unique, 0x100002b2, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x100001a2, 8), (const, 0x0, 8) | inferred |
| 7 | 0x63bcec | (unique, 0x10000362, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x0, 8)) | (unique, 0x10000362, 8) | (unique, 0x100002b2, 8), (const, 0x0, 8) | inferred |
| 8 | 0x63bcec | (unique, 0x10000392, 8) = cast((unique, 0x1000008a, 8)) | (unique, 0x10000392, 8) | (unique, 0x1000008a, 8) | inferred |
| 9 | 0x63bcf0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 10 | 0x63bcf0 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x63bcf0 | (unique, 0x100001aa, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 12 | 0x63bcf0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001aa, 8), (const, 0x32, 8) | inferred |
| 13 | 0x63bcf4 | (ram, 0x329d40, 8)((unique, 0x1000039a, 8), (register, 0x4008, 4)) |  | (ram, 0x329d40, 8), (unique, 0x1000039a, 8), (register, 0x4008, 4) | inferred |
| 14 | 0x63bcf4 | (register, 0x4008, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4008, 4) | (unique, 0x4bb00, 2) | inferred |
| 15 | 0x63bcf4 | (unique, 0x1000039a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000039a, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x63bcf8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x63bcf8 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x63bcf8 | (unique, 0x100001ba, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 19 | 0x63bcf8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ba, 8), (const, 0x20, 8) | inferred |
| 20 | 0x63bcfc | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x63bcfc | if ((unique, 0x31600, 1)) goto (ram, 0x63bd10, 1) |  | (ram, 0x63bd10, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x63bd08 | (ram, 0x32c540, 8)((unique, 0x100003b2, 8), (register, 0x4008, 8), (const, 0x1, 1)) |  | (ram, 0x32c540, 8), (unique, 0x100003b2, 8), (register, 0x4008, 8),... | inferred |
| 23 | 0x63bd08 | (unique, 0x100003b2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003b2, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x63bd0c | branch((ram, 0x63bd38, 1)) |  | (ram, 0x63bd38, 1) | inferred |
| 25 | 0x63bd10 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x63bd10 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x63bd10 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 28 | 0x63bd10 | (unique, 0x100002ca, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 29 | 0x63bd10 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ca, 8), (const, 0x18, 8) | inferred |
| 30 | 0x63bd14 | (unique, 0x31400, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 31 | 0x63bd14 | if ((unique, 0x31400, 1)) goto (ram, 0x63bd30, 1) |  | (ram, 0x63bd30, 1), (unique, 0x31400, 1) | inferred |
| 32 | 0x63bd1c | (ram, 0x325610, 8)((unique, 0x100003a2, 8)) |  | (ram, 0x325610, 8), (unique, 0x100003a2, 8) | inferred |
| 33 | 0x63bd1c | (unique, 0x100003a2, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003a2, 8) | (register, 0x4008, 8) | inferred |
| 34 | 0x63bd20 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x63bd20 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 36 | 0x63bd20 | (unique, 0x100001da, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 37 | 0x63bd20 | (unique, 0x100002da, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 38 | 0x63bd20 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002da, 8), (const, 0x18, 8) | inferred |
| 39 | 0x63bd24 | (unique, 0x100000da, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 40 | 0x63bd24 | (unique, 0x100001ea, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 41 | 0x63bd24 | (unique, 0x100002ea, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 42 | 0x63bd24 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002ea, 8), (const, 0x8, 8) | inferred |
| 43 | 0x63bd28 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 44 | 0x63bd2c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x63bd2c | (unique, 0x100000ea, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 46 | 0x63bd2c | (unique, 0x100001fa, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 47 | 0x63bd2c | (unique, 0x100002fa, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (unique, 0x100001fa, 8), (const, 0x0, 8) | inferred |
| 48 | 0x63bd2c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002fa, 8), (const, 0x18, 8) | inferred |
| 49 | 0x63bd30 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 50 | 0x63bd34 | (ram, 0x31e300, 8)((unique, 0x100003aa, 8), (register, 0x4008, 8)) |  | (ram, 0x31e300, 8), (unique, 0x100003aa, 8), (register, 0x4008, 8) | inferred |
| 51 | 0x63bd34 | (unique, 0x100003aa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003aa, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x63bd3c | (ram, 0x32f3a0, 8)((unique, 0x100003ba, 8)) |  | (ram, 0x32f3a0, 8), (unique, 0x100003ba, 8) | inferred |
| 53 | 0x63bd3c | (unique, 0x100003ba, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003ba, 8) | (register, 0x4008, 8) | inferred |
| 54 | 0x63bd44 | (ram, 0x63b868, 8)((register, 0x4000, 8)) |  | (ram, 0x63b868, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x63bd48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x63bd48 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 57 | 0x63bd48 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 58 | 0x63bd48 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x4a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000020a, 8), (const, 0x4a, 8) | inferred |
| 59 | 0x63bd4c | (unique, 0x100003c2, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003c2, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 60 | 0x63bd4c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 61 | 0x63bd4c | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x63bd4c | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x63bd4c | (unique, 0x1000021a, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 64 | 0x63bd4c | (unique, 0x1000022a, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 65 | 0x63bd4c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x1000021a, 8), (const, 0x20, 8) | inferred |
| 66 | 0x63bd4c | (unique, 0x48500, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x28, 8)) | (unique, 0x48500, 8) | (unique, 0x1000022a, 8), (const, 0x28, 8) | inferred |
| 67 | 0x63bd4c | (unique, 0x48400, 8) = cast((unique, 0x100003c2, 8)) | (unique, 0x48400, 8) | (unique, 0x100003c2, 8) | inferred |
| 68 | 0x63bd50 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 69 | 0x63bd50 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x63bd50 | (unique, 0x1000023a, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 71 | 0x63bd50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x4a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000023a, 8), (const, 0x4a, 8) | inferred |
| 72 | 0x63bd54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 73 | 0x63bd54 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 74 | 0x63bd54 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 75 | 0x63bd54 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000024a, 8), (const, 0x4b, 8) | inferred |
| 76 | 0x63bd58 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 77 | 0x63bd58 | (unique, 0x1000014a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x63bd58 | (unique, 0x1000025a, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 79 | 0x63bd58 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000025a, 8), (const, 0x4b, 8) | inferred |
| 80 | 0x63bd5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x63bd5c | (unique, 0x1000015a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 82 | 0x63bd5c | (unique, 0x1000026a, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 83 | 0x63bd5c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026a, 8), (const, 0x28, 8) | inferred |
| 84 | 0x63bd60 | (register, 0x4040, 8) = int_right((unique, 0x100003ca, 8), (const, 0x9, 8)) | (register, 0x4040, 8) | (unique, 0x100003ca, 8), (const, 0x9, 8) | inferred |
| 85 | 0x63bd60 | (unique, 0x100003ca, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003ca, 8) | (register, 0x4040, 8) | inferred |
| 86 | 0x63bd64 | (unique, 0x29400, 8) = int_left((unique, 0x1000007e, 8), (const, 0x9, 8)) | (unique, 0x29400, 8) | (unique, 0x1000007e, 8), (const, 0x9, 8) | inferred |
| 87 | 0x63bd64 | (unique, 0x29800, 8) = int_and((unique, 0x100003d2, 8), (const, 0xfffffffffffffc00, 8)) | (unique, 0x29800, 8) | (unique, 0x100003d2, 8), (const, 0xfffffffffffffc00, 8) | inferred |
| 88 | 0x63bd64 | (unique, 0x29900, 8) = int_or((unique, 0x10000066, 8), (unique, 0x29400, 8)) | (unique, 0x29900, 8) | (unique, 0x10000066, 8), (unique, 0x29400, 8) | inferred |
| 89 | 0x63bd64 | (register, 0x4048, 8) = int_or((unique, 0x29800, 8), (unique, 0x29900, 8)) | (register, 0x4048, 8) | (unique, 0x29800, 8), (unique, 0x29900, 8) | inferred |
| 90 | 0x63bd64 | (unique, 0x10000066, 8) = int_and((unique, 0x100003da, 8), (const, 0x1ff, 8)) | (unique, 0x10000066, 8) | (unique, 0x100003da, 8), (const, 0x1ff, 8) | inferred |
| 91 | 0x63bd64 | (unique, 0x1000007e, 8) = int_and((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1000007e, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 92 | 0x63bd64 | (unique, 0x100003d2, 8) = cast((unique, 0x48700, 8)) | (unique, 0x100003d2, 8) | (unique, 0x48700, 8) | inferred |
| 93 | 0x63bd64 | (unique, 0x100003da, 8) = cast((unique, 0x48700, 8)) | (unique, 0x100003da, 8) | (unique, 0x48700, 8) | inferred |
| 94 | 0x63bd68 | *((unique, 0xc200, 8)) = (unique, 0x100003e2, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003e2, 8) | exact |
| 95 | 0x63bd68 | (unique, 0x1000016a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x63bd68 | (unique, 0x1000027a, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 97 | 0x63bd68 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027a, 8), (const, 0x28, 8) | inferred |
| 98 | 0x63bd68 | (unique, 0x100003e2, 8) = cast((register, 0x4048, 8)) | (unique, 0x100003e2, 8) | (register, 0x4048, 8) | inferred |
| 99 | 0x63bd6c | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 100 | 0x63bd6c | if ((unique, 0x31600, 1)) goto (ram, 0x63bd94, 1) |  | (ram, 0x63bd94, 1), (unique, 0x31600, 1) | inferred |
| 101 | 0x63bd70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000034a, 8) | exact |
| 102 | 0x63bd70 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 103 | 0x63bd70 | (unique, 0x1000028a, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 104 | 0x63bd70 | (unique, 0x1000034a, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (unique, 0x1000028a, 8), (const, 0x0, 8) | inferred |
| 105 | 0x63bd74 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 106 | 0x63bd78 | if ((register, 0x108, 1)) goto (ram, 0x63bd80, 1) |  | (ram, 0x63bd80, 1), (register, 0x108, 1) | inferred |
| 107 | 0x63bd7c | (register, 0x4000, 8) = (ram, 0x31f7b0, 8)((unique, 0x100003ea, 8)) | (register, 0x4000, 8) | (ram, 0x31f7b0, 8), (unique, 0x100003ea, 8) | inferred |
| 108 | 0x63bd7c | (unique, 0x100003ea, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100003ea, 8) | (unique, 0x48400, 8) | inferred |
| 109 | 0x63bd80 | (register, 0x4000, 4) = (ram, 0x32c0a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32c0a0, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x63bd80 | (register, 0x4000, 8) = phi((unique, 0x48400, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x48400, 8), (register, 0x4000, 8) | inferred |
| 111 | 0x63bd84 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 112 | 0x63bd84 | if ((unique, 0x31300, 1)) goto (ram, 0x63bd94, 1) |  | (ram, 0x63bd94, 1), (unique, 0x31300, 1) | inferred |
| 113 | 0x63bd88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x63bd88 | (unique, 0x10000182, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x63bd88 | (unique, 0x10000292, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0x10000182, 8), (const, 0x0, 8) | inferred |
| 116 | 0x63bd88 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000292, 8), (const, 0x28, 8) | inferred |
| 117 | 0x63bd8c | (register, 0x4040, 8) = int_or((unique, 0x100003f2, 8), (const, 0x10000000, 8)) | (register, 0x4040, 8) | (unique, 0x100003f2, 8), (const, 0x10000000, 8) | inferred |
| 118 | 0x63bd8c | (unique, 0x100003f2, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003f2, 8) | (register, 0x4040, 8) | inferred |
| 119 | 0x63bd90 | *((unique, 0xc200, 8)) = (unique, 0x100003fa, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003fa, 8) | exact |
| 120 | 0x63bd90 | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x63bd90 | (unique, 0x100002a2, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (unique, 0x10000192, 8), (const, 0x0, 8) | inferred |
| 122 | 0x63bd90 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a2, 8), (const, 0x28, 8) | inferred |
| 123 | 0x63bd90 | (unique, 0x100003fa, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003fa, 8) | (register, 0x4040, 8) | inferred |
| 124 | 0x63bd9c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x63bcc4\n0x63bcfc"]
    BB1["Block 1\n0x63bd10\n0x63bd14"]
    BB2["Block 2\n0x63bd18\n0x63bd2c"]
    BB3["Block 3\n0x63bd30\n0x63bd34"]
    BB4["Block 4\n0x63bd00\n0x63bd0c"]
    BB5["Block 5\n0x63bd38\n0x63bd6c"]
    BB6["Block 6\n0x63bd70\n0x63bd78"]
    BB7["Block 7\n0x63bd7c\n0x63bd7c"]
    BB8["Block 8\n0x63bd80\n0x63bd84"]
    BB9["Block 9\n0x63bd88\n0x63bd90"]
    BB10["Block 10\n0x63bd94\n0x63bd9c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63bcc4 | 0x63bcfc | 0 | 2 |
| 1 | 0x63bd10 | 0x63bd14 | 1 | 2 |
| 2 | 0x63bd18 | 0x63bd2c | 1 | 1 |
| 3 | 0x63bd30 | 0x63bd34 | 2 | 1 |
| 4 | 0x63bd00 | 0x63bd0c | 1 | 1 |
| 5 | 0x63bd38 | 0x63bd6c | 2 | 2 |
| 6 | 0x63bd70 | 0x63bd78 | 1 | 2 |
| 7 | 0x63bd7c | 0x63bd7c | 1 | 1 |
| 8 | 0x63bd80 | 0x63bd84 | 2 | 2 |
| 9 | 0x63bd88 | 0x63bd90 | 1 | 1 |
| 10 | 0x63bd94 | 0x63bd9c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x63bcc4\n0x63bcff"]
    BB1["Block 1\n0x63bd00\n0x63bd0f"]
    BB2["Block 2\n0x63bd10\n0x63bd17"]
    BB3["Block 3\n0x63bd18\n0x63bd2f"]
    BB4["Block 4\n0x63bd30\n0x63bd37"]
    BB5["Block 5\n0x63bd38\n0x63bd6f"]
    BB6["Block 6\n0x63bd70\n0x63bd7b"]
    BB7["Block 7\n0x63bd7c\n0x63bd7f"]
    BB8["Block 8\n0x63bd80\n0x63bd87"]
    BB9["Block 9\n0x63bd88\n0x63bd93"]
    BB10["Block 10\n0x63bd94\n0x63bd9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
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
| 0 | 0x63bcc4 | 0x63bcff | 15 |
| 1 | 0x63bd00 | 0x63bd0f | 4 |
| 2 | 0x63bd10 | 0x63bd17 | 2 |
| 3 | 0x63bd18 | 0x63bd2f | 6 |
| 4 | 0x63bd30 | 0x63bd37 | 2 |
| 5 | 0x63bd38 | 0x63bd6f | 14 |
| 6 | 0x63bd70 | 0x63bd7b | 3 |
| 7 | 0x63bd7c | 0x63bd7f | 1 |
| 8 | 0x63bd80 | 0x63bd87 | 2 |
| 9 | 0x63bd88 | 0x63bd93 | 3 |
| 10 | 0x63bd94 | 0x63bd9f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 5 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pDummy | CDummyObject * |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c1c0, 8) |
| global_write | addr: (unique, 0x10000362, 8) |
| call_arg | callee: (ram, 0x329d40, 8) |
| call_arg | callee: (ram, 0x32c540, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x31e300, 8) |
| call_arg | callee: (ram, 0x32f3a0, 8) |
| call_arg | callee: (ram, 0x63b868, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31f7b0, 8) |
| call_arg | callee: (ram, 0x32c0a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CObject["CObject"]
    Create_caller["Create"]
    Create_caller --> CObject
    CPhysical_callee["CPhysical"]
    CObject -->|"call"| CPhysical_callee
    SetModelIndexNoCreate_callee["SetModelIndexNoCreate"]
    CObject -->|"call"| SetModelIndexNoCreate_callee
    AttachToRwObject_callee["AttachToRwObject"]
    CObject -->|"call"| AttachToRwObject_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CObject -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CObject -->|"call"| UpdateMatrix_callee
    SetMatrix_callee["SetMatrix"]
    CObject -->|"call"| SetMatrix_callee
    DetachFromRwObject_callee["DetachFromRwObject"]
    CObject -->|"call"| DetachFromRwObject_callee
    Init_callee["Init"]
    CObject -->|"call"| Init_callee
    GetFirstAtomic_callee["GetFirstAtomic"]
    CObject -->|"call"| GetFirstAtomic_callee
    IsCBPCPipelineAttached_callee["IsCBPCPipelineAttached"]
    CObject -->|"call"| IsCBPCPipelineAttached_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Create` | `CObject` | `0x63c4e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CPhysical` | `CPhysical` | `0x32c1c0` | `0x63bcd8` | No | Yes | CPhysical |
| `SetModelIndexNoCreate` | `CEntity` | `0x329d40` | `0x63bcf4` | No | Yes | SetModelIndexNoCreate |
| `AttachToRwObject` | `CEntity` | `0x32c540` | `0x63bd08` | No | Yes | AttachToRwObject |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x63bd1c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x63bd28` | No | Yes | UpdateMatrix |
| `SetMatrix` | `CPlaceable` | `0x31e300` | `0x63bd34` | No | Yes | SetMatrix |
| `DetachFromRwObject` | `CEntity` | `0x32f3a0` | `0x63bd3c` | No | Yes | DetachFromRwObject |
| `Init` | `CObject` | `0x63b868` | `0x63bd44` | No | No |  |
| `GetFirstAtomic` | `—` | `0x31f7b0` | `0x63bd7c` | No | Yes | GetFirstAtomic |
| `IsCBPCPipelineAttached` | `CCustomBuildingRenderer` | `0x32c0a0` | `0x63bd80` | No | Yes | IsCBPCPipelineAttached |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ad20` | — | — | INDIRECTION | No | Yes |
| `0x8d9ef0` | — | — | DATA | No | Yes |
| `0x63c594` | CObject::Create | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c6dc` | CObject::Create | CObject | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CObject::CObject | CObject | WRITE | Yes | Yes |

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
