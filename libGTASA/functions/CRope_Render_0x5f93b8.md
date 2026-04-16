# Function: `Render`

> **Qualified Name:** `CRope::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f93b8` |
| **Signature** | `void Render(CRope * this)` |
| **Return Type** | `void` |
| **Namespace** | `CRope` |
| **Class** | `CRope` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 107 |
| **Body Range** | `0x5f93b8` .. `0x5f9563` |

## Function Metadata

**Comment:**

Ropes.cpp:1038
DWARF DIE: a8fd33
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Render(CRope * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f93b8
 * Qualified namespace: CRope
 * Class / struct (namespace): CRope
 * Signature: void Render(CRope * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSphereVisible @ 0x326280 | CCamera
 * CALLEE: DefinedState @ 0x31d4e0 | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm3DTransform @ 0x319110 | (global)
 * CALLEE: RwIm3DRenderIndexedPrimitive @ 0x3261c0 | (global)
 * CALLEE: RwIm3DEnd @ 0x31cbe0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: CRope * | CRope
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: RwReal * | RwReal
 * TYPE: VertexBuffer * | VertexBuffer
 * TYPE: void * | void
 * TYPE: bool | bool
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ropes.cpp:1038
   DWARF DIE: a8fd33
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Render(CRope * this) */

void __thiscall CRope::Render(CRope *this)

{
  RwReal *pRVar1;
  CSimpleTransform *pCVar2;
  RwReal RVar3;
  RwReal RVar4;
  bool bVar5;
  void *pvVar6;
  VertexBuffer *pVVar7;
  long lVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
                    /* Unresolved local var: Int32 C@[???] */
  bVar5 = CCamera::IsSphereVisible(&TheCamera,this->aCoors + 0x10,20.0);
  if (bVar5) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float Dist@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar9 = this->aCoors[0].super_RwV3d.x;
    uVar10 = this->aCoors[0].super_RwV3d.y;
    pCVar2 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    uVar11 = (pCVar2->m_translate).super_RwV3d.x;
    uVar12 = (pCVar2->m_translate).super_RwV3d.y;
                    /* Begin: inline float Magnitude2D(CVector * this) */
    if (SQRT(((float)uVar11 - (float)uVar9) * ((float)uVar11 - (float)uVar9) +
             ((float)uVar12 - (float)uVar10) * ((float)uVar12 - (float)uVar10)) < 120.0) {
                    /* Begin: lexical_block_0_2
                       Unresolved local var: UInt32 Alpha@[???] */
      DefinedState();
      pVVar7 = &TempVertexBuffer;
      lVar8 = 8;
      do {
                    /* Begin: lexical_block_0_2_0
                       Unresolved local var: RwRGBA tempRGBA@[???] */
        pVVar7->m_3d[0].color.super_RwRGBA_Base.field_0 =
             (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x80000000;
                    /* Begin: lexical_block_0_2_1 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
        pRVar1 = (RwReal *)((long)&this->aCoors[0].super_RwV3d.x + lVar8);
        RVar4 = pRVar1[-1];
        RVar3 = *pRVar1;
        lVar8 = lVar8 + 0xc;
        pVVar7->m_3d[0].position.x = pRVar1[-2];
        pVVar7->m_3d[0].position.y = RVar4;
        pVVar7->m_3d[0].position.z = RVar3;
        pVVar7 = (VertexBuffer *)(pVVar7->m_3d + 1);
      } while (lVar8 != 0x188);
      RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
      RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
      RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
      RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
      RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)0x2);
      RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
      pvVar6 = RwIm3DTransform(TempVertexBuffer.m_3d,0x20,(RwMatrix *)0x0,0);
      if (pvVar6 != (void *)0x0) {
        RwIm3DRenderIndexedPrimitive(rwPRIMTYPELINELIST,RopeIndices,0x3e);
        RwIm3DEnd();
      }
      if (this->RopeType == '\x06') {
                    /* Begin: lexical_block_0_2_2
                       Unresolved local var: RwRGBA tempRGBA@[???] */
        TempVertexBuffer.m_3d[0].color.super_RwRGBA_Base.field_0 =
             (RwRGBA_Base)(anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x80000000;
                    /* Begin: lexical_block_0_2_3 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
        TempVertexBuffer.m_3d[0].position.x = this->aCoors[0].super_RwV3d.x;
        TempVertexBuffer.m_3d[0].position.y = this->aCoors[0].super_RwV3d.y;
        TempVertexBuffer.m_3d[0].position.z = this->aCoors[0].super_RwV3d.z;
                    /* Begin: lexical_block_0_2_4 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
                    /* Begin: lexical_block_0_2_5
                       Unresolved local var: RwRGBA tempRGBA@[???] */
        TempVertexBuffer.m_3d[1].color.super_RwRGBA_Base.field_0 =
             (RwRGBA_Base)(anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x80000000;
        TempVertexBuffer.m_3d[1].position.x = 709.32;
        TempVertexBuffer.m_3d[1].position.y = 916.2;
        TempVertexBuffer.m_3d[1].position.z = 53.0;
        pvVar6 = RwIm3DTransform(TempVertexBuffer.m_3d,2,(RwMatrix *)0x0,0);
        if (pvVar6 != (void *)0x0) {
          RwIm3DRenderIndexedPrimitive(rwPRIMTYPELINELIST,RopeIndices,2);
          RwIm3DEnd();
          return;
        }
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f93d0` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5f93d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000ce, 8), (const, 0x10, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x5f93dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326280, 8), (unique, 0x100000ae, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 3 | `0x5f93dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5f93dc` | **INDIRECT** | `(ram, 0xdfe6f8, 8)` | `(ram, 0xdfe6f8, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5f93dc` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5f93dc` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5f93dc` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5f93dc` | **INDIRECT** | `(ram, 0xdfe720, 8)` | `(ram, 0xdfe720, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5f93dc` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5f93dc` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5f93e0` | **CBRANCH** | `` | `(ram, 0x5f9558, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5f93e8` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5f93e8` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5f93e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5f93ec` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5f93ec` | **PTRADD** | `(unique, 0x1000022e, 8)` | `(unique, 0x10000226, 8), (const, 0x0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x5f93ec` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x1000022e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5f93ec` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x10000236, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5f93ec` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5f93ec` | **PTRADD** | `(unique, 0x1000024e, 8)` | `(unique, 0x10000246, 8), (const, 0x0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5f93ec` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x1000024e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5f93ec` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(unique, 0x10000256, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5f93ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023e, 8)` | Load value from memory address |
| 24 | `0x5f93ec` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025e, 8)` | Load value from memory address |
| 25 | `0x5f93f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5f93f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x5f93f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5f93f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000032e, 8), (unique, 0x10000336, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x5f93f8` | **COPY** | `(unique, 0x1000032e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 30 | `0x5f93f8` | **COPY** | `(unique, 0x10000336, 8)` | `(unique, 0x1000033e, 8)` | Direct copy/assignment of a value |
| 31 | `0x5f93f8` | **CAST** | `(unique, 0x1000033e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 32 | `0x5f93fc` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5f93fc` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0x10000266, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5f93fc` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x1000026e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5f93fc` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5f93fc` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0x1000027e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5f93fc` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0x10000286, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5f93fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000276, 8)` | Load value from memory address |
| 39 | `0x5f93fc` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000028e, 8)` | Load value from memory address |
| 40 | `0x5f9404` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000346, 4), (unique, 0x1000034a, 4)` | Floating-point subtraction |
| 41 | `0x5f9404` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x1000034e, 4), (unique, 0x10000352, 4)` | Floating-point subtraction |
| 42 | `0x5f9404` | **CAST** | `(unique, 0x10000346, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 43 | `0x5f9404` | **CAST** | `(unique, 0x1000034a, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 44 | `0x5f9404` | **CAST** | `(unique, 0x1000034e, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 45 | `0x5f9404` | **CAST** | `(unique, 0x10000352, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 46 | `0x5f940c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 47 | `0x5f940c` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 48 | `0x5f9410` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 49 | `0x5f9414` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 50 | `0x5f9418` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42f00000, 4)` | Floating-point less-than |
| 51 | `0x5f941c` | **CBRANCH** | `` | `(ram, 0x5f9558, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 52 | `0x5f9420` | **CALL** | `` | `(ram, 0x31d4e0, 8)` | Direct function call |
| 53 | `0x5f9420` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5f9420` | **INDIRECT** | `(ram, 0xdfe6f8, 8)` | `(ram, 0xdfe6f8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5f9420` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5f9420` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5f9420` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5f9420` | **INDIRECT** | `(ram, 0xdfe720, 8)` | `(ram, 0xdfe720, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5f9420` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5f9428` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5f942c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 62 | `0x5f9434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d6, 8), (const, 0x80000000, 4)` | Store value to memory address |
| 63 | `0x5f9434` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5f9434` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x5f9434` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5f9434` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5f9434` | **INDIRECT** | `(ram, 0xdfe6f8, 8)` | `(ram, 0xdfe6f8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5f9434` | **MULTIEQUAL** | `(ram, 0xdfe6f8, 8)` | `(ram, 0xdfe6f8, 8), (ram, 0xdfe6f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x5f9434` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5f9434` | **MULTIEQUAL** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (ram, 0xdfe700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5f9434` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5f9434` | **MULTIEQUAL** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (ram, 0xdfe710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5f9434` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5f9434` | **MULTIEQUAL** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x5f9434` | **INDIRECT** | `(ram, 0xdfe720, 8)` | `(ram, 0xdfe720, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5f9434` | **MULTIEQUAL** | `(ram, 0xdfe720, 8)` | `(ram, 0xdfe720, 8), (ram, 0xdfe720, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5f9434` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5f9434` | **MULTIEQUAL** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (ram, 0xdfe734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x5f9434` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5f9434` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5f9434` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5f9434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5f9438` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5f9438` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5f9438` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5f9438` | **INT_ADD** | `(unique, 0x1000035e, 8)` | `(unique, 0x10000356, 8), (register, 0x4048, 8)` | Integer addition |
| 87 | `0x5f9438` | **CAST** | `(unique, 0x10000356, 8)` | `(unique, 0x100001e6, 8)` | Type cast without changing bit representation |
| 88 | `0x5f9438` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000035e, 8)` | Type cast without changing bit representation |
| 89 | `0x5f943c` | **PTRADD** | `(unique, 0x10000296, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x5f943c` | **PTRADD** | `(unique, 0x1000029e, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x5f943c` | **LOAD** | `(unique, 0x100002a6, 4)` | `(const, 0x1b1, 4), (unique, 0x10000296, 8)` | Load value from memory address |
| 92 | `0x5f943c` | **LOAD** | `(unique, 0x100002aa, 4)` | `(const, 0x1b1, 4), (unique, 0x1000029e, 8)` | Load value from memory address |
| 93 | `0x5f9440` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 94 | `0x5f9444` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Integer addition |
| 95 | `0x5f9448` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x188, 8)` | Integer inequality comparison (!=) |
| 96 | `0x5f944c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c6, 8), (unique, 0x100002a6, 4)` | Store value to memory address |
| 97 | `0x5f944c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5f944c` | **INDIRECT** | `(ram, 0xdfe6f8, 8)` | `(ram, 0xdfe6f8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5f944c` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5f944c` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5f944c` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5f944c` | **INDIRECT** | `(ram, 0xdfe720, 8)` | `(ram, 0xdfe720, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5f944c` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5f944c` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5f944c` | **PTRADD** | `(unique, 0x100002b6, 8)` | `(unique, 0x100002ae, 8), (const, 0x0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x5f944c` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(unique, 0x100002b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5f944c` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(unique, 0x100002be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5f944c` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5f944c` | **PTRADD** | `(unique, 0x100002d6, 8)` | `(unique, 0x100002ce, 8), (const, 0x0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x5f944c` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(unique, 0x100002d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5f944c` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x100002de, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5f944c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e6, 8), (unique, 0x100002aa, 4)` | Store value to memory address |
| 113 | `0x5f9450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 114 | `0x5f9450` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5f9450` | **INDIRECT** | `(ram, 0xdfe6f8, 8)` | `(ram, 0xdfe6f8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5f9450` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5f9450` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5f9450` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5f9450` | **INDIRECT** | `(ram, 0xdfe720, 8)` | `(ram, 0xdfe720, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5f9450` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5f9450` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5f9450` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0x10000196, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x5f9450` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5f9454` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5f9454` | **PTRADD** | `(unique, 0x10000366, 8)` | `(unique, 0x100001a6, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x5f9454` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000366, 8)` | Type cast without changing bit representation |
| 127 | `0x5f9458` | **CBRANCH** | `` | `(ram, 0x5f9434, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x5f9464` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8)` | Direct function call |
| 129 | `0x5f9464` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5f9464` | **INDIRECT** | `(ram, 0xdfe6f8, 8)` | `(ram, 0xdfe6f8, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5f9464` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5f9464` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5f9464` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5f9464` | **INDIRECT** | `(ram, 0xdfe720, 8)` | `(ram, 0xdfe720, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5f9464` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5f9470` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 137 | `0x5f9470` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5f9470` | **INDIRECT** | `(ram, 0xdfe6f8, 8)` | `(ram, 0xdfe6f8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5f9470` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5f9470` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5f9470` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5f9470` | **INDIRECT** | `(ram, 0xdfe720, 8)` | `(ram, 0xdfe720, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5f9470` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5f947c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 145 | `0x5f947c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5f947c` | **INDIRECT** | `(ram, 0xdfe6f8, 8)` | `(ram, 0xdfe6f8, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5f947c` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5f947c` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5f947c` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5f947c` | **INDIRECT** | `(ram, 0xdfe720, 8)` | `(ram, 0xdfe720, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5f947c` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5f9488` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 153 | `0x5f9488` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5f9488` | **INDIRECT** | `(ram, 0xdfe6f8, 8)` | `(ram, 0xdfe6f8, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5f9488` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5f9488` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5f9488` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5f9488` | **INDIRECT** | `(ram, 0xdfe720, 8)` | `(ram, 0xdfe720, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5f9488` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5f9494` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8)` | Direct function call |
| 161 | `0x5f9494` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5f9494` | **INDIRECT** | `(ram, 0xdfe6f8, 8)` | `(ram, 0xdfe6f8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5f9494` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5f9494` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5f9494` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5f9494` | **INDIRECT** | `(ram, 0xdfe720, 8)` | `(ram, 0xdfe720, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5f9494` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5f94a0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 169 | `0x5f94a0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5f94a0` | **INDIRECT** | `(ram, 0xdfe6f8, 8)` | `(ram, 0xdfe6f8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5f94a0` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5f94a0` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5f94a0` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5f94a0` | **INDIRECT** | `(ram, 0xdfe720, 8)` | `(ram, 0xdfe720, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5f94a0` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5f94bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x1000036e, 8), (const, 0x20, 4), (const...` | Direct function call |
| 177 | `0x5f94bc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5f94bc` | **INDIRECT** | `(ram, 0xdfe6f8, 8)` | `(ram, 0xdfe6f8, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5f94bc` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5f94bc` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5f94bc` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5f94bc` | **INDIRECT** | `(ram, 0xdfe720, 8)` | `(ram, 0xdfe720, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5f94bc` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5f94bc` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5f94bc` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 186 | `0x5f94c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 187 | `0x5f94c0` | **CBRANCH** | `` | `(ram, 0x5f94dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 188 | `0x5f94d4` | **CALL** | `` | `(ram, 0x3261c0, 8), (const, 0x1, 4), (unique, 0x1000009e, 8), (const,...` | Direct function call |
| 189 | `0x5f94d4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5f94d4` | **INDIRECT** | `(ram, 0xdfe6f8, 8)` | `(ram, 0xdfe6f8, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5f94d4` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5f94d4` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5f94d4` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5f94d4` | **INDIRECT** | `(ram, 0xdfe720, 8)` | `(ram, 0xdfe720, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5f94d4` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5f94d4` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(const, 0x0, 8), (const, 0x986370, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x5f94d8` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 198 | `0x5f94d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5f94d8` | **INDIRECT** | `(ram, 0xdfe6f8, 8)` | `(ram, 0xdfe6f8, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5f94d8` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5f94d8` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5f94d8` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5f94d8` | **INDIRECT** | `(ram, 0xdfe720, 8)` | `(ram, 0xdfe720, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5f94d8` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5f94dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 206 | `0x5f94dc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x5f94dc` | **MULTIEQUAL** | `(ram, 0xdfe6f8, 8)` | `(ram, 0xdfe6f8, 8), (ram, 0xdfe6f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x5f94dc` | **MULTIEQUAL** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (ram, 0xdfe700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x5f94dc` | **MULTIEQUAL** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (ram, 0xdfe710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x5f94dc` | **MULTIEQUAL** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x5f94dc` | **MULTIEQUAL** | `(ram, 0xdfe720, 8)` | `(ram, 0xdfe720, 8), (ram, 0xdfe720, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x5f94dc` | **MULTIEQUAL** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (ram, 0xdfe734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x5f94dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x339, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x5f94e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 215 | `0x5f94e4` | **CBRANCH** | `` | `(ram, 0x5f9558, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 216 | `0x5f94ec` | **COPY** | `(unique, 0x10000376, 4)` | `(const, 0x80000000, 4)` | Direct copy/assignment of a value |
| 217 | `0x5f94ec` | **CAST** | `(ram, 0xdfe710, 4)` | `(unique, 0x10000376, 4)` | Type cast without changing bit representation |
| 218 | `0x5f94f0` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x5f94f0` | **PTRADD** | `(unique, 0x100002f6, 8)` | `(unique, 0x100002ee, 8), (const, 0x0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x5f94f0` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(unique, 0x100002f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x5f94f0` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0x100002fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x5f94f0` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5f94f0` | **PTRADD** | `(unique, 0x10000316, 8)` | `(unique, 0x1000030e, 8), (const, 0x0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x5f94f0` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(unique, 0x10000316, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x5f94f0` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0x1000031e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5f94f0` | **PIECE** | `(register, 0x4058, 8)` | `(register, 0x405c, 4), (register, 0x4058, 4)` | Concatenate two values into a larger one |
| 227 | `0x5f94f0` | **LOAD** | `(register, 0x4058, 4)` | `(const, 0x1b1, 4), (unique, 0x10000306, 8)` | Load value from memory address |
| 228 | `0x5f94f0` | **LOAD** | `(register, 0x405c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000326, 8)` | Load value from memory address |
| 229 | `0x5f94f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 230 | `0x5f94f4` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x5f94f4` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x5f94f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x5f951c` | **COPY** | `(unique, 0x1000037a, 4)` | `(const, 0x80000000, 4)` | Direct copy/assignment of a value |
| 234 | `0x5f951c` | **CAST** | `(ram, 0xdfe734, 4)` | `(unique, 0x1000037a, 4)` | Type cast without changing bit representation |
| 235 | `0x5f9520` | **COPY** | `(ram, 0xdfe71c, 4)` | `(const, 0x4431547b, 4)` | Direct copy/assignment of a value |
| 236 | `0x5f952c` | **PIECE** | `(ram, 0xdfe720, 8)` | `(ram, 0xdfe724, 4), (ram, 0xdfe720, 4)` | Concatenate two values into a larger one |
| 237 | `0x5f952c` | **COPY** | `(ram, 0xdfe720, 4)` | `(const, 0x44650ccd, 4)` | Direct copy/assignment of a value |
| 238 | `0x5f952c` | **COPY** | `(ram, 0xdfe724, 4)` | `(const, 0x42540000, 4)` | Direct copy/assignment of a value |
| 239 | `0x5f9530` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x1000037e, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 240 | `0x5f9530` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5f9530` | **INDIRECT** | `(ram, 0xdfe6f8, 8)` | `(register, 0x4058, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5f9530` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(unique, 0x48f00, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5f9530` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5f9530` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5f9530` | **INDIRECT** | `(ram, 0xdfe720, 8)` | `(ram, 0xdfe720, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5f9530` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5f9530` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x5f9530` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 249 | `0x5f9534` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 250 | `0x5f9534` | **CBRANCH** | `` | `(ram, 0x5f9558, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 251 | `0x5f9548` | **CALL** | `` | `(ram, 0x3261c0, 8), (const, 0x1, 4), (unique, 0x100000a6, 8), (const,...` | Direct function call |
| 252 | `0x5f9548` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5f9548` | **INDIRECT** | `(ram, 0xdfe6f8, 8)` | `(ram, 0xdfe6f8, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5f9548` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5f9548` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5f9548` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5f9548` | **INDIRECT** | `(ram, 0xdfe720, 8)` | `(ram, 0xdfe720, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5f9548` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5f9548` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(const, 0x0, 8), (const, 0x986370, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x5f9554` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 261 | `0x5f9554` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 262 | `0x5f9554` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5f9554` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 264 | `0x5f9554` | **INDIRECT** | `(ram, 0xdfe6f8, 8)` | `(ram, 0xdfe6f8, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5f9554` | **COPY** | `(ram, 0xdfe6f8, 8)` | `(ram, 0xdfe6f8, 8)` | Direct copy/assignment of a value |
| 266 | `0x5f9554` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5f9554` | **COPY** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4)` | Direct copy/assignment of a value |
| 268 | `0x5f9554` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5f9554` | **COPY** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4)` | Direct copy/assignment of a value |
| 270 | `0x5f9554` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5f9554` | **COPY** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4)` | Direct copy/assignment of a value |
| 272 | `0x5f9554` | **INDIRECT** | `(ram, 0xdfe720, 8)` | `(ram, 0xdfe720, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5f9554` | **COPY** | `(ram, 0xdfe720, 8)` | `(ram, 0xdfe720, 8)` | Direct copy/assignment of a value |
| 274 | `0x5f9554` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5f9554` | **COPY** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4)` | Direct copy/assignment of a value |
| 276 | `0x5f9558` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x5f9558` | **MULTIEQUAL** | `(ram, 0xdfe6f8, 8)` | `(ram, 0xdfe6f8, 8), (ram, 0xdfe6f8, 8), (ram, 0xdfe6f8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x5f9558` | **MULTIEQUAL** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (ram, 0xdfe700, 4), (ram, 0xdfe700, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x5f9558` | **MULTIEQUAL** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (ram, 0xdfe710, 4), (ram, 0xdfe710, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x5f9558` | **MULTIEQUAL** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x5f9558` | **MULTIEQUAL** | `(ram, 0xdfe720, 8)` | `(ram, 0xdfe720, 8), (ram, 0xdfe720, 8), (ram, 0xdfe720, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x5f9558` | **MULTIEQUAL** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (ram, 0xdfe734, 4), (ram, 0xdfe734, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x5f9560` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 284 | `0x5f9560` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 285 | `0x5f9560` | **COPY** | `(ram, 0xdfe6f8, 8)` | `(ram, 0xdfe6f8, 8)` | Direct copy/assignment of a value |
| 286 | `0x5f9560` | **COPY** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4)` | Direct copy/assignment of a value |
| 287 | `0x5f9560` | **COPY** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4)` | Direct copy/assignment of a value |
| 288 | `0x5f9560` | **COPY** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4)` | Direct copy/assignment of a value |
| 289 | `0x5f9560` | **COPY** | `(ram, 0xdfe720, 8)` | `(ram, 0xdfe720, 8)` | Direct copy/assignment of a value |
| 290 | `0x5f9560` | **COPY** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar12 | (register, 0x5024, 4) | ? | — | 1248 | 1281 | 33 |
| this | (register, 0x4000, 8) | ? | — | 1186 | 1266 | 80 |
| RVar3 | (unique, 0x48f00, 4) | ? | — | 143 | 165 | 22 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 388 | 1243 | 855 |
| pCVar2 | (unique, 0x1000032e, 8) | ? | — | 388 | 1276 | 888 |
| pCVar2 | (unique, 0x10000336, 8) | ? | — | 388 | 1277 | 889 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 143 | 1284 | 1141 |
| pVVar7 | (unique, 0x23700, 8) | ? | — | 683 | 1285 | 602 |
| pVVar7 | (register, 0x4040, 8) | ? | — | 683 | 1257 | 574 |
| pVVar7 | (register, 0x4040, 8) | ? | — | 128 | 683 | 555 |
| pvVar6 | (register, 0x4000, 8) | ? | — | 212 | 213 | 1 |
| pvVar6 | (register, 0x4000, 8) | ? | — | 274 | 275 | 1 |
| bVar5 | (register, 0x4000, 1) | ? | — | 37 | 42 | 5 |
| RVar4 | (unique, 0x100002aa, 4) | ? | — | 1252 | 1261 | 9 |
| uVar11 | (register, 0x5020, 4) | ? | — | 1247 | 1279 | 32 |
| uVar10 | (register, 0x5004, 4) | ? | — | 1239 | 1282 | 43 |
| uVar9 | (register, 0x5000, 4) | ? | — | 1238 | 1280 | 42 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 148 | 702 | 554 |
| lVar8 | (register, 0x4048, 8) | ? | — | 148 | 1222 | 1074 |
| lVar8 | (register, 0x4048, 8) | ? | — | 129 | 702 | 573 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRope * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x5f93f8 | PTRSUB@0x5f93fc, PTRSUB@0x5f93fc |
| pVVar7 | (register, 0x4040, 8) | 0x5f9434 | PTRSUB@0x5f9434, PTRSUB@0x5f944c, PTRSUB@0x5f944c, PTRSUB@0x5f9450, PTRSUB@0x5f9454 |
| lVar8 | (register, 0x4048, 8) | 0x5f9434 | INT_ADD@0x5f9438, INT_ADD@0x5f9444 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 55

## Decompiler AST

Nodes: 595 | Edges: 594

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f93b8 | — |
| block_1 | BlockNode | B1 | 0x5f93e4 | — |
| block_2 | BlockNode | B2 | 0x5f93f8 | — |
| block_3 | BlockNode | B3 | 0x5f93f8 | — |
| block_4 | BlockNode | B4 | 0x5f9420 | — |
| block_5 | BlockNode | B5 | 0x5f9434 | — |
| block_6 | BlockNode | B6 | 0x5f945c | — |
| block_7 | BlockNode | B7 | 0x5f94c4 | — |
| block_8 | BlockNode | B8 | 0x5f94dc | — |
| block_9 | BlockNode | B9 | 0x5f94e8 | — |
| block_10 | BlockNode | B10 | 0x5f9538 | — |
| block_11 | BlockNode | B11 | 0x5f9558 | — |
| stmt_0 | StmtNode | assignment | 0x5f93d0 | 0 |
| expr_1 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f93d0 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ce, 8), (const, 0x10, 8), (const, 0xc, 8) | — | — |
| stmt_4 | StmtNode | call | 0x5f93dc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x326280, 8), (unique, 0x100000ae, 8), (unique, 0... | — | — |
| stmt_6 | StmtNode | assignment | 0x5f93dc | 3 |
| expr_7 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x25, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f93dc | 4 |
| expr_9 | ExprNode | (ram, 0xdfe6f8, 8) (ram, 0xdfe6f8, 8), (const, 0x25, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f93dc | 5 |
| expr_11 | ExprNode | (ram, 0xdfe700, 4) (ram, 0xdfe700, 4), (const, 0x25, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f93dc | 6 |
| expr_13 | ExprNode | (ram, 0xdfe710, 4) (ram, 0xdfe710, 4), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f93dc | 7 |
| expr_15 | ExprNode | (ram, 0xdfe71c, 4) (ram, 0xdfe71c, 4), (const, 0x25, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f93dc | 8 |
| expr_17 | ExprNode | (ram, 0xdfe720, 8) (ram, 0xdfe720, 8), (const, 0x25, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f93dc | 9 |
| expr_19 | ExprNode | (ram, 0xdfe734, 4) (ram, 0xdfe734, 4), (const, 0x25, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f93dc | 10 |
| expr_21 | ExprNode | (unique, 0x100000ae, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x5f93e0 | 11 |
| expr_23 | ExprNode | None (ram, 0x5f9558, 1), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f93e8 | 12 |
| expr_25 | ExprNode | (unique, 0x100000b6, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f93e8 | 13 |
| expr_27 | ExprNode | (unique, 0x100000de, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f93e8 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000de, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f93ec | 15 |
| expr_31 | ExprNode | (unique, 0x10000226, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f93ec | 16 |
| expr_33 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x10000226, 8), (const, 0x0, 8), (const, 0xc... | — | — |
| stmt_34 | StmtNode | assignment | 0x5f93ec | 17 |
| expr_35 | ExprNode | (unique, 0x10000236, 8) (unique, 0x1000022e, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f93ec | 18 |
| expr_37 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x10000236, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f93ec | 19 |
| expr_39 | ExprNode | (unique, 0x10000246, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f93ec | 20 |
| expr_41 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x10000246, 8), (const, 0x0, 8), (const, 0xc... | — | — |
| stmt_42 | StmtNode | assignment | 0x5f93ec | 21 |
| expr_43 | ExprNode | (unique, 0x10000256, 8) (unique, 0x1000024e, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f93ec | 22 |
| expr_45 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x10000256, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | load | 0x5f93ec | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000023e, 8) | — | — |
| stmt_48 | StmtNode | load | 0x5f93ec | 24 |
| expr_49 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x1000025e, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f93f0 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f93f4 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x5f93f8 | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f93f8 | 28 |
| expr_57 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000032e, 8), (unique, 0x10000336, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f93f8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f93f8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000336, 8) (unique, 0x1000033e, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f93f8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f93fc | 32 |
| expr_65 | ExprNode | (unique, 0x10000266, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f93fc | 33 |
| expr_67 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x10000266, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f93fc | 34 |
| expr_69 | ExprNode | (unique, 0x10000276, 8) (unique, 0x1000026e, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f93fc | 35 |
| expr_71 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f93fc | 36 |
| expr_73 | ExprNode | (unique, 0x10000286, 8) (unique, 0x1000027e, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f93fc | 37 |
| expr_75 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x10000286, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | load | 0x5f93fc | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000276, 8) | — | — |
| stmt_78 | StmtNode | load | 0x5f93fc | 39 |
| expr_79 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x1000028e, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f9404 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (unique, 0x10000346, 4), (unique, 0x1000034a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f9404 | 41 |
| expr_83 | ExprNode | (register, 0x5004, 4) (unique, 0x1000034e, 4), (unique, 0x10000352, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f9404 | 42 |
| expr_85 | ExprNode | (unique, 0x10000346, 4) (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f9404 | 43 |
| expr_87 | ExprNode | (unique, 0x1000034a, 4) (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f9404 | 44 |
| expr_89 | ExprNode | (unique, 0x1000034e, 4) (register, 0x5024, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f9404 | 45 |
| expr_91 | ExprNode | (unique, 0x10000352, 4) (register, 0x5004, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f940c | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f940c | 47 |
| expr_95 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f9410 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f9414 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f9418 | 50 |
| expr_101 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x42f00000, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x5f941c | 51 |
| expr_103 | ExprNode | None (ram, 0x5f9558, 1), (register, 0x100, 1) | — | — |
| stmt_104 | StmtNode | call | 0x5f9420 | 52 |
| expr_105 | ExprNode | None (ram, 0x31d4e0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f9420 | 53 |
| expr_107 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x7d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f9420 | 54 |
| expr_109 | ExprNode | (ram, 0xdfe6f8, 8) (ram, 0xdfe6f8, 8), (const, 0x7d, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f9420 | 55 |
| expr_111 | ExprNode | (ram, 0xdfe700, 4) (ram, 0xdfe700, 4), (const, 0x7d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f9420 | 56 |
| expr_113 | ExprNode | (ram, 0xdfe710, 4) (ram, 0xdfe710, 4), (const, 0x7d, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f9420 | 57 |
| expr_115 | ExprNode | (ram, 0xdfe71c, 4) (ram, 0xdfe71c, 4), (const, 0x7d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f9420 | 58 |
| expr_117 | ExprNode | (ram, 0xdfe720, 8) (ram, 0xdfe720, 8), (const, 0x7d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f9420 | 59 |
| expr_119 | ExprNode | (ram, 0xdfe734, 4) (ram, 0xdfe734, 4), (const, 0x7d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f9428 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f942c | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | store | 0x5f9434 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d6, 8), (const, 0x80000000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f9434 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f9434 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f9434 | 65 |
| expr_131 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x84, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f9434 | 66 |
| expr_133 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f9434 | 67 |
| expr_135 | ExprNode | (ram, 0xdfe6f8, 8) (ram, 0xdfe6f8, 8), (const, 0x84, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5f9434 | 68 |
| expr_137 | ExprNode | (ram, 0xdfe6f8, 8) (ram, 0xdfe6f8, 8), (ram, 0xdfe6f8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f9434 | 69 |
| expr_139 | ExprNode | (ram, 0xdfe700, 4) (ram, 0xdfe700, 4), (const, 0x84, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f9434 | 70 |
| expr_141 | ExprNode | (ram, 0xdfe700, 4) (ram, 0xdfe700, 4), (ram, 0xdfe700, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f9434 | 71 |
| expr_143 | ExprNode | (ram, 0xdfe710, 4) (ram, 0xdfe710, 4), (const, 0x84, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5f9434 | 72 |
| expr_145 | ExprNode | (ram, 0xdfe710, 4) (ram, 0xdfe710, 4), (ram, 0xdfe710, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5f9434 | 73 |
| expr_147 | ExprNode | (ram, 0xdfe71c, 4) (ram, 0xdfe71c, 4), (const, 0x84, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5f9434 | 74 |
| expr_149 | ExprNode | (ram, 0xdfe71c, 4) (ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5f9434 | 75 |
| expr_151 | ExprNode | (ram, 0xdfe720, 8) (ram, 0xdfe720, 8), (const, 0x84, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f9434 | 76 |
| expr_153 | ExprNode | (ram, 0xdfe720, 8) (ram, 0xdfe720, 8), (ram, 0xdfe720, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5f9434 | 77 |
| expr_155 | ExprNode | (ram, 0xdfe734, 4) (ram, 0xdfe734, 4), (const, 0x84, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5f9434 | 78 |
| expr_157 | ExprNode | (ram, 0xdfe734, 4) (ram, 0xdfe734, 4), (ram, 0xdfe734, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5f9434 | 79 |
| expr_159 | ExprNode | (unique, 0x10000166, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5f9434 | 80 |
| expr_161 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5f9434 | 81 |
| expr_163 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5f9434 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016e, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5f9438 | 83 |
| expr_167 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5f9438 | 84 |
| expr_169 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5f9438 | 85 |
| expr_171 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5f9438 | 86 |
| expr_173 | ExprNode | (unique, 0x1000035e, 8) (unique, 0x10000356, 8), (register, 0x4048, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5f9438 | 87 |
| expr_175 | ExprNode | (unique, 0x10000356, 8) (unique, 0x100001e6, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5f9438 | 88 |
| expr_177 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000035e, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5f943c | 89 |
| expr_179 | ExprNode | (unique, 0x10000296, 8) (unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8),... | — | — |
| stmt_180 | StmtNode | assignment | 0x5f943c | 90 |
| expr_181 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8),... | — | — |
| stmt_182 | StmtNode | load | 0x5f943c | 91 |
| expr_183 | ExprNode | (unique, 0x100002a6, 4) (const, 0x1b1, 4), (unique, 0x10000296, 8) | — | — |
| stmt_184 | StmtNode | load | 0x5f943c | 92 |
| expr_185 | ExprNode | (unique, 0x100002aa, 4) (const, 0x1b1, 4), (unique, 0x1000029e, 8) | — | — |
| stmt_186 | StmtNode | load | 0x5f9440 | 93 |
| expr_187 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5f9444 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0xc, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5f9448 | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x188, 8) | — | — |
| stmt_192 | StmtNode | store | 0x5f944c | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c6, 8), (unique, 0x100002a6, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5f944c | 97 |
| expr_195 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xa3, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5f944c | 98 |
| expr_197 | ExprNode | (ram, 0xdfe6f8, 8) (ram, 0xdfe6f8, 8), (const, 0xa3, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5f944c | 99 |
| expr_199 | ExprNode | (ram, 0xdfe700, 4) (ram, 0xdfe700, 4), (const, 0xa3, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5f944c | 100 |
| expr_201 | ExprNode | (ram, 0xdfe710, 4) (ram, 0xdfe710, 4), (const, 0xa3, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5f944c | 101 |
| expr_203 | ExprNode | (ram, 0xdfe71c, 4) (ram, 0xdfe71c, 4), (const, 0xa3, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5f944c | 102 |
| expr_205 | ExprNode | (ram, 0xdfe720, 8) (ram, 0xdfe720, 8), (const, 0xa3, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5f944c | 103 |
| expr_207 | ExprNode | (ram, 0xdfe734, 4) (ram, 0xdfe734, 4), (const, 0xa3, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5f944c | 104 |
| expr_209 | ExprNode | (unique, 0x100002ae, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5f944c | 105 |
| expr_211 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x100002ae, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_212 | StmtNode | assignment | 0x5f944c | 106 |
| expr_213 | ExprNode | (unique, 0x100002be, 8) (unique, 0x100002b6, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5f944c | 107 |
| expr_215 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x100002be, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5f944c | 108 |
| expr_217 | ExprNode | (unique, 0x100002ce, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5f944c | 109 |
| expr_219 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x100002ce, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_220 | StmtNode | assignment | 0x5f944c | 110 |
| expr_221 | ExprNode | (unique, 0x100002de, 8) (unique, 0x100002d6, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5f944c | 111 |
| expr_223 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x100002de, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | store | 0x5f944c | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e6, 8), (unique, 0x100002aa, 4) | — | — |
| stmt_226 | StmtNode | store | 0x5f9450 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5f9450 | 114 |
| expr_229 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xa5, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5f9450 | 115 |
| expr_231 | ExprNode | (ram, 0xdfe6f8, 8) (ram, 0xdfe6f8, 8), (const, 0xa5, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5f9450 | 116 |
| expr_233 | ExprNode | (ram, 0xdfe700, 4) (ram, 0xdfe700, 4), (const, 0xa5, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5f9450 | 117 |
| expr_235 | ExprNode | (ram, 0xdfe710, 4) (ram, 0xdfe710, 4), (const, 0xa5, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5f9450 | 118 |
| expr_237 | ExprNode | (ram, 0xdfe71c, 4) (ram, 0xdfe71c, 4), (const, 0xa5, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5f9450 | 119 |
| expr_239 | ExprNode | (ram, 0xdfe720, 8) (ram, 0xdfe720, 8), (const, 0xa5, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5f9450 | 120 |
| expr_241 | ExprNode | (ram, 0xdfe734, 4) (ram, 0xdfe734, 4), (const, 0xa5, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5f9450 | 121 |
| expr_243 | ExprNode | (unique, 0x10000196, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5f9450 | 122 |
| expr_245 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x10000196, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5f9450 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fe, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5f9454 | 124 |
| expr_249 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5f9454 | 125 |
| expr_251 | ExprNode | (unique, 0x10000366, 8) (unique, 0x100001a6, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_252 | StmtNode | assignment | 0x5f9454 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000366, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x5f9458 | 127 |
| expr_255 | ExprNode | None (ram, 0x5f9434, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | call | 0x5f9464 | 128 |
| expr_257 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5f9464 | 129 |
| expr_259 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xb2, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5f9464 | 130 |
| expr_261 | ExprNode | (ram, 0xdfe6f8, 8) (ram, 0xdfe6f8, 8), (const, 0xb2, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5f9464 | 131 |
| expr_263 | ExprNode | (ram, 0xdfe700, 4) (ram, 0xdfe700, 4), (const, 0xb2, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5f9464 | 132 |
| expr_265 | ExprNode | (ram, 0xdfe710, 4) (ram, 0xdfe710, 4), (const, 0xb2, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5f9464 | 133 |
| expr_267 | ExprNode | (ram, 0xdfe71c, 4) (ram, 0xdfe71c, 4), (const, 0xb2, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5f9464 | 134 |
| expr_269 | ExprNode | (ram, 0xdfe720, 8) (ram, 0xdfe720, 8), (const, 0xb2, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5f9464 | 135 |
| expr_271 | ExprNode | (ram, 0xdfe734, 4) (ram, 0xdfe734, 4), (const, 0xb2, 4) | — | — |
| stmt_272 | StmtNode | call | 0x5f9470 | 136 |
| expr_273 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5f9470 | 137 |
| expr_275 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xb8, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5f9470 | 138 |
| expr_277 | ExprNode | (ram, 0xdfe6f8, 8) (ram, 0xdfe6f8, 8), (const, 0xb8, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5f9470 | 139 |
| expr_279 | ExprNode | (ram, 0xdfe700, 4) (ram, 0xdfe700, 4), (const, 0xb8, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5f9470 | 140 |
| expr_281 | ExprNode | (ram, 0xdfe710, 4) (ram, 0xdfe710, 4), (const, 0xb8, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5f9470 | 141 |
| expr_283 | ExprNode | (ram, 0xdfe71c, 4) (ram, 0xdfe71c, 4), (const, 0xb8, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5f9470 | 142 |
| expr_285 | ExprNode | (ram, 0xdfe720, 8) (ram, 0xdfe720, 8), (const, 0xb8, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5f9470 | 143 |
| expr_287 | ExprNode | (ram, 0xdfe734, 4) (ram, 0xdfe734, 4), (const, 0xb8, 4) | — | — |
| stmt_288 | StmtNode | call | 0x5f947c | 144 |
| expr_289 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5f947c | 145 |
| expr_291 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xbc, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5f947c | 146 |
| expr_293 | ExprNode | (ram, 0xdfe6f8, 8) (ram, 0xdfe6f8, 8), (const, 0xbc, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5f947c | 147 |
| expr_295 | ExprNode | (ram, 0xdfe700, 4) (ram, 0xdfe700, 4), (const, 0xbc, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5f947c | 148 |
| expr_297 | ExprNode | (ram, 0xdfe710, 4) (ram, 0xdfe710, 4), (const, 0xbc, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5f947c | 149 |
| expr_299 | ExprNode | (ram, 0xdfe71c, 4) (ram, 0xdfe71c, 4), (const, 0xbc, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5f947c | 150 |
| expr_301 | ExprNode | (ram, 0xdfe720, 8) (ram, 0xdfe720, 8), (const, 0xbc, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5f947c | 151 |
| expr_303 | ExprNode | (ram, 0xdfe734, 4) (ram, 0xdfe734, 4), (const, 0xbc, 4) | — | — |
| stmt_304 | StmtNode | call | 0x5f9488 | 152 |
| expr_305 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5f9488 | 153 |
| expr_307 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xc2, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5f9488 | 154 |
| expr_309 | ExprNode | (ram, 0xdfe6f8, 8) (ram, 0xdfe6f8, 8), (const, 0xc2, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5f9488 | 155 |
| expr_311 | ExprNode | (ram, 0xdfe700, 4) (ram, 0xdfe700, 4), (const, 0xc2, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5f9488 | 156 |
| expr_313 | ExprNode | (ram, 0xdfe710, 4) (ram, 0xdfe710, 4), (const, 0xc2, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5f9488 | 157 |
| expr_315 | ExprNode | (ram, 0xdfe71c, 4) (ram, 0xdfe71c, 4), (const, 0xc2, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5f9488 | 158 |
| expr_317 | ExprNode | (ram, 0xdfe720, 8) (ram, 0xdfe720, 8), (const, 0xc2, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5f9488 | 159 |
| expr_319 | ExprNode | (ram, 0xdfe734, 4) (ram, 0xdfe734, 4), (const, 0xc2, 4) | — | — |
| stmt_320 | StmtNode | call | 0x5f9494 | 160 |
| expr_321 | ExprNode | None (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5f9494 | 161 |
| expr_323 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xc6, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5f9494 | 162 |
| expr_325 | ExprNode | (ram, 0xdfe6f8, 8) (ram, 0xdfe6f8, 8), (const, 0xc6, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5f9494 | 163 |
| expr_327 | ExprNode | (ram, 0xdfe700, 4) (ram, 0xdfe700, 4), (const, 0xc6, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5f9494 | 164 |
| expr_329 | ExprNode | (ram, 0xdfe710, 4) (ram, 0xdfe710, 4), (const, 0xc6, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5f9494 | 165 |
| expr_331 | ExprNode | (ram, 0xdfe71c, 4) (ram, 0xdfe71c, 4), (const, 0xc6, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5f9494 | 166 |
| expr_333 | ExprNode | (ram, 0xdfe720, 8) (ram, 0xdfe720, 8), (const, 0xc6, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5f9494 | 167 |
| expr_335 | ExprNode | (ram, 0xdfe734, 4) (ram, 0xdfe734, 4), (const, 0xc6, 4) | — | — |
| stmt_336 | StmtNode | call | 0x5f94a0 | 168 |
| expr_337 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5f94a0 | 169 |
| expr_339 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xca, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5f94a0 | 170 |
| expr_341 | ExprNode | (ram, 0xdfe6f8, 8) (ram, 0xdfe6f8, 8), (const, 0xca, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5f94a0 | 171 |
| expr_343 | ExprNode | (ram, 0xdfe700, 4) (ram, 0xdfe700, 4), (const, 0xca, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5f94a0 | 172 |
| expr_345 | ExprNode | (ram, 0xdfe710, 4) (ram, 0xdfe710, 4), (const, 0xca, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5f94a0 | 173 |
| expr_347 | ExprNode | (ram, 0xdfe71c, 4) (ram, 0xdfe71c, 4), (const, 0xca, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5f94a0 | 174 |
| expr_349 | ExprNode | (ram, 0xdfe720, 8) (ram, 0xdfe720, 8), (const, 0xca, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5f94a0 | 175 |
| expr_351 | ExprNode | (ram, 0xdfe734, 4) (ram, 0xdfe734, 4), (const, 0xca, 4) | — | — |
| stmt_352 | StmtNode | call | 0x5f94bc | 176 |
| expr_353 | ExprNode | (register, 0x4000, 8) (ram, 0x319110, 8), (unique, 0x1000036e, 8), (const, 0x... | — | — |
| stmt_354 | StmtNode | assignment | 0x5f94bc | 177 |
| expr_355 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xd4, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5f94bc | 178 |
| expr_357 | ExprNode | (ram, 0xdfe6f8, 8) (ram, 0xdfe6f8, 8), (const, 0xd4, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5f94bc | 179 |
| expr_359 | ExprNode | (ram, 0xdfe700, 4) (ram, 0xdfe700, 4), (const, 0xd4, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5f94bc | 180 |
| expr_361 | ExprNode | (ram, 0xdfe710, 4) (ram, 0xdfe710, 4), (const, 0xd4, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5f94bc | 181 |
| expr_363 | ExprNode | (ram, 0xdfe71c, 4) (ram, 0xdfe71c, 4), (const, 0xd4, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5f94bc | 182 |
| expr_365 | ExprNode | (ram, 0xdfe720, 8) (ram, 0xdfe720, 8), (const, 0xd4, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5f94bc | 183 |
| expr_367 | ExprNode | (ram, 0xdfe734, 4) (ram, 0xdfe734, 4), (const, 0xd4, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5f94bc | 184 |
| expr_369 | ExprNode | (unique, 0x100000be, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5f94bc | 185 |
| expr_371 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x100000be, 8), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5f94c0 | 186 |
| expr_373 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | branch | 0x5f94c0 | 187 |
| expr_375 | ExprNode | None (ram, 0x5f94dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_376 | StmtNode | call | 0x5f94d4 | 188 |
| expr_377 | ExprNode | None (ram, 0x3261c0, 8), (const, 0x1, 4), (unique, 0x1000009e, 8), (const, 0x... | — | — |
| stmt_378 | StmtNode | assignment | 0x5f94d4 | 189 |
| expr_379 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xdf, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5f94d4 | 190 |
| expr_381 | ExprNode | (ram, 0xdfe6f8, 8) (ram, 0xdfe6f8, 8), (const, 0xdf, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5f94d4 | 191 |
| expr_383 | ExprNode | (ram, 0xdfe700, 4) (ram, 0xdfe700, 4), (const, 0xdf, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5f94d4 | 192 |
| expr_385 | ExprNode | (ram, 0xdfe710, 4) (ram, 0xdfe710, 4), (const, 0xdf, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5f94d4 | 193 |
| expr_387 | ExprNode | (ram, 0xdfe71c, 4) (ram, 0xdfe71c, 4), (const, 0xdf, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5f94d4 | 194 |
| expr_389 | ExprNode | (ram, 0xdfe720, 8) (ram, 0xdfe720, 8), (const, 0xdf, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5f94d4 | 195 |
| expr_391 | ExprNode | (ram, 0xdfe734, 4) (ram, 0xdfe734, 4), (const, 0xdf, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5f94d4 | 196 |
| expr_393 | ExprNode | (unique, 0x1000009e, 8) (const, 0x0, 8), (const, 0x986370, 8) | — | — |
| stmt_394 | StmtNode | call | 0x5f94d8 | 197 |
| expr_395 | ExprNode | None (ram, 0x31cbe0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5f94d8 | 198 |
| expr_397 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xe1, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5f94d8 | 199 |
| expr_399 | ExprNode | (ram, 0xdfe6f8, 8) (ram, 0xdfe6f8, 8), (const, 0xe1, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5f94d8 | 200 |
| expr_401 | ExprNode | (ram, 0xdfe700, 4) (ram, 0xdfe700, 4), (const, 0xe1, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5f94d8 | 201 |
| expr_403 | ExprNode | (ram, 0xdfe710, 4) (ram, 0xdfe710, 4), (const, 0xe1, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5f94d8 | 202 |
| expr_405 | ExprNode | (ram, 0xdfe71c, 4) (ram, 0xdfe71c, 4), (const, 0xe1, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5f94d8 | 203 |
| expr_407 | ExprNode | (ram, 0xdfe720, 8) (ram, 0xdfe720, 8), (const, 0xe1, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5f94d8 | 204 |
| expr_409 | ExprNode | (ram, 0xdfe734, 4) (ram, 0xdfe734, 4), (const, 0xe1, 4) | — | — |
| stmt_410 | StmtNode | load | 0x5f94dc | 205 |
| expr_411 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x5f94dc | 206 |
| expr_413 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5f94dc | 207 |
| expr_415 | ExprNode | (ram, 0xdfe6f8, 8) (ram, 0xdfe6f8, 8), (ram, 0xdfe6f8, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x5f94dc | 208 |
| expr_417 | ExprNode | (ram, 0xdfe700, 4) (ram, 0xdfe700, 4), (ram, 0xdfe700, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5f94dc | 209 |
| expr_419 | ExprNode | (ram, 0xdfe710, 4) (ram, 0xdfe710, 4), (ram, 0xdfe710, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5f94dc | 210 |
| expr_421 | ExprNode | (ram, 0xdfe71c, 4) (ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5f94dc | 211 |
| expr_423 | ExprNode | (ram, 0xdfe720, 8) (ram, 0xdfe720, 8), (ram, 0xdfe720, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5f94dc | 212 |
| expr_425 | ExprNode | (ram, 0xdfe734, 4) (ram, 0xdfe734, 4), (ram, 0xdfe734, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5f94dc | 213 |
| expr_427 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x339, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x5f94e0 | 214 |
| expr_429 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_430 | StmtNode | branch | 0x5f94e4 | 215 |
| expr_431 | ExprNode | None (ram, 0x5f9558, 1), (register, 0x108, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x5f94ec | 216 |
| expr_433 | ExprNode | (unique, 0x10000376, 4) (const, 0x80000000, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5f94ec | 217 |
| expr_435 | ExprNode | (ram, 0xdfe710, 4) (unique, 0x10000376, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5f94f0 | 218 |
| expr_437 | ExprNode | (unique, 0x100002ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x5f94f0 | 219 |
| expr_439 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x100002ee, 8), (const, 0x0, 8), (const, 0xc... | — | — |
| stmt_440 | StmtNode | assignment | 0x5f94f0 | 220 |
| expr_441 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x100002f6, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x5f94f0 | 221 |
| expr_443 | ExprNode | (unique, 0x10000306, 8) (unique, 0x100002fe, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5f94f0 | 222 |
| expr_445 | ExprNode | (unique, 0x1000030e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x5f94f0 | 223 |
| expr_447 | ExprNode | (unique, 0x10000316, 8) (unique, 0x1000030e, 8), (const, 0x0, 8), (const, 0xc... | — | — |
| stmt_448 | StmtNode | assignment | 0x5f94f0 | 224 |
| expr_449 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x10000316, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5f94f0 | 225 |
| expr_451 | ExprNode | (unique, 0x10000326, 8) (unique, 0x1000031e, 8), (const, 0x4, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5f94f0 | 226 |
| expr_453 | ExprNode | (register, 0x4058, 8) (register, 0x405c, 4), (register, 0x4058, 4) | — | — |
| stmt_454 | StmtNode | load | 0x5f94f0 | 227 |
| expr_455 | ExprNode | (register, 0x4058, 4) (const, 0x1b1, 4), (unique, 0x10000306, 8) | — | — |
| stmt_456 | StmtNode | load | 0x5f94f0 | 228 |
| expr_457 | ExprNode | (register, 0x405c, 4) (const, 0x1b1, 4), (unique, 0x10000326, 8) | — | — |
| stmt_458 | StmtNode | load | 0x5f94f4 | 229 |
| expr_459 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x5f94f4 | 230 |
| expr_461 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x5f94f4 | 231 |
| expr_463 | ExprNode | (unique, 0x100001be, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x5f94f4 | 232 |
| expr_465 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001be, 8), (const, 0x8, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x5f951c | 233 |
| expr_467 | ExprNode | (unique, 0x1000037a, 4) (const, 0x80000000, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x5f951c | 234 |
| expr_469 | ExprNode | (ram, 0xdfe734, 4) (unique, 0x1000037a, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x5f9520 | 235 |
| expr_471 | ExprNode | (ram, 0xdfe71c, 4) (const, 0x4431547b, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x5f952c | 236 |
| expr_473 | ExprNode | (ram, 0xdfe720, 8) (ram, 0xdfe724, 4), (ram, 0xdfe720, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x5f952c | 237 |
| expr_475 | ExprNode | (ram, 0xdfe720, 4) (const, 0x44650ccd, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x5f952c | 238 |
| expr_477 | ExprNode | (ram, 0xdfe724, 4) (const, 0x42540000, 4) | — | — |
| stmt_478 | StmtNode | call | 0x5f9530 | 239 |
| expr_479 | ExprNode | (register, 0x4000, 8) (ram, 0x319110, 8), (unique, 0x1000037e, 8), (const, 0x... | — | — |
| stmt_480 | StmtNode | assignment | 0x5f9530 | 240 |
| expr_481 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x112, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x5f9530 | 241 |
| expr_483 | ExprNode | (ram, 0xdfe6f8, 8) (register, 0x4058, 8), (const, 0x112, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x5f9530 | 242 |
| expr_485 | ExprNode | (ram, 0xdfe700, 4) (unique, 0x48f00, 4), (const, 0x112, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x5f9530 | 243 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f93d0 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x5f93d0 | (unique, 0x23700, 8) = ptradd((unique, 0x100000ce, 8), (const, 0x10, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ce, 8), (const, 0x10, 8), (const, 0xc, 8) | inferred |
| 2 | 0x5f93dc | (register, 0x4000, 1) = (ram, 0x326280, 8)((unique, 0x100000ae, 8), (unique, 0x23700, 8), (const, 0x41a00000, 4)) | (register, 0x4000, 1) | (ram, 0x326280, 8), (unique, 0x100000ae, 8), (unique, 0x23700, 8), ... | inferred |
| 3 | 0x5f93dc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x25, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x25, 4) | inferred |
| 4 | 0x5f93dc | (ram, 0xdfe6f8, 8) = indirect((ram, 0xdfe6f8, 8), (const, 0x25, 4)) | (ram, 0xdfe6f8, 8) | (ram, 0xdfe6f8, 8), (const, 0x25, 4) | inferred |
| 5 | 0x5f93dc | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x25, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x25, 4) | inferred |
| 6 | 0x5f93dc | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x25, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x25, 4) | inferred |
| 7 | 0x5f93dc | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x25, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x25, 4) | inferred |
| 8 | 0x5f93dc | (ram, 0xdfe720, 8) = indirect((ram, 0xdfe720, 8), (const, 0x25, 4)) | (ram, 0xdfe720, 8) | (ram, 0xdfe720, 8), (const, 0x25, 4) | inferred |
| 9 | 0x5f93dc | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x25, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x25, 4) | inferred |
| 10 | 0x5f93dc | (unique, 0x100000ae, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000ae, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 11 | 0x5f93e0 | if ((register, 0x4000, 1)) goto (ram, 0x5f9558, 1) |  | (ram, 0x5f9558, 1), (register, 0x4000, 1) | inferred |
| 12 | 0x5f93e8 | (unique, 0x100000b6, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000b6, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 13 | 0x5f93e8 | (unique, 0x100000de, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5f93e8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000de, 8), (const, 0x8, 8) | inferred |
| 15 | 0x5f93ec | (unique, 0x10000226, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5f93ec | (unique, 0x1000022e, 8) = ptradd((unique, 0x10000226, 8), (const, 0x0, 8), (const, 0xc, 8)) | (unique, 0x1000022e, 8) | (unique, 0x10000226, 8), (const, 0x0, 8), (const, 0xc, 8) | inferred |
| 17 | 0x5f93ec | (unique, 0x10000236, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (unique, 0x1000022e, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5f93ec | (unique, 0x1000023e, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (unique, 0x10000236, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5f93ec | (unique, 0x10000246, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5f93ec | (unique, 0x1000024e, 8) = ptradd((unique, 0x10000246, 8), (const, 0x0, 8), (const, 0xc, 8)) | (unique, 0x1000024e, 8) | (unique, 0x10000246, 8), (const, 0x0, 8), (const, 0xc, 8) | inferred |
| 21 | 0x5f93ec | (unique, 0x10000256, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (unique, 0x1000024e, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5f93ec | (unique, 0x1000025e, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x4, 8)) | (unique, 0x1000025e, 8) | (unique, 0x10000256, 8), (const, 0x4, 8) | inferred |
| 23 | 0x5f93ec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000023e, 8) | exact |
| 24 | 0x5f93ec | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000025e, 8) | exact |
| 25 | 0x5f93f0 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 26 | 0x5f93f4 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5f93f8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 28 | 0x5f93f8 | (unique, 0x3b500, 8) = phi((unique, 0x1000032e, 8), (unique, 0x10000336, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000032e, 8), (unique, 0x10000336, 8) | inferred |
| 29 | 0x5f93f8 | (unique, 0x1000032e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000032e, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x5f93f8 | (unique, 0x10000336, 8) = copy((unique, 0x1000033e, 8)) | (unique, 0x10000336, 8) | (unique, 0x1000033e, 8) | inferred |
| 31 | 0x5f93f8 | (unique, 0x1000033e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000033e, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x5f93fc | (unique, 0x10000266, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5f93fc | (unique, 0x1000026e, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (unique, 0x10000266, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5f93fc | (unique, 0x10000276, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0x1000026e, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5f93fc | (unique, 0x1000027e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5f93fc | (unique, 0x10000286, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (unique, 0x1000027e, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5f93fc | (unique, 0x1000028e, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x4, 8)) | (unique, 0x1000028e, 8) | (unique, 0x10000286, 8), (const, 0x4, 8) | inferred |
| 38 | 0x5f93fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000276, 8) | exact |
| 39 | 0x5f93fc | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x1000028e, 8) | exact |
| 40 | 0x5f9404 | (register, 0x5000, 4) = float_sub((unique, 0x10000346, 4), (unique, 0x1000034a, 4)) | (register, 0x5000, 4) | (unique, 0x10000346, 4), (unique, 0x1000034a, 4) | inferred |
| 41 | 0x5f9404 | (register, 0x5004, 4) = float_sub((unique, 0x1000034e, 4), (unique, 0x10000352, 4)) | (register, 0x5004, 4) | (unique, 0x1000034e, 4), (unique, 0x10000352, 4) | inferred |
| 42 | 0x5f9404 | (unique, 0x10000346, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000346, 4) | (register, 0x5020, 4) | inferred |
| 43 | 0x5f9404 | (unique, 0x1000034a, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000034a, 4) | (register, 0x5000, 4) | inferred |
| 44 | 0x5f9404 | (unique, 0x1000034e, 4) = cast((register, 0x5024, 4)) | (unique, 0x1000034e, 4) | (register, 0x5024, 4) | inferred |
| 45 | 0x5f9404 | (unique, 0x10000352, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000352, 4) | (register, 0x5004, 4) | inferred |
| 46 | 0x5f940c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 47 | 0x5f940c | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 48 | 0x5f9410 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 49 | 0x5f9414 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 50 | 0x5f9418 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x42f00000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x42f00000, 4) | inferred |
| 51 | 0x5f941c | if ((register, 0x100, 1)) goto (ram, 0x5f9558, 1) |  | (ram, 0x5f9558, 1), (register, 0x100, 1) | inferred |
| 52 | 0x5f9420 | (ram, 0x31d4e0, 8)() |  | (ram, 0x31d4e0, 8) | inferred |
| 53 | 0x5f9420 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x7d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x7d, 4) | inferred |
| 54 | 0x5f9420 | (ram, 0xdfe6f8, 8) = indirect((ram, 0xdfe6f8, 8), (const, 0x7d, 4)) | (ram, 0xdfe6f8, 8) | (ram, 0xdfe6f8, 8), (const, 0x7d, 4) | inferred |
| 55 | 0x5f9420 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x7d, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x7d, 4) | inferred |
| 56 | 0x5f9420 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x7d, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x7d, 4) | inferred |
| 57 | 0x5f9420 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x7d, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x7d, 4) | inferred |
| 58 | 0x5f9420 | (ram, 0xdfe720, 8) = indirect((ram, 0xdfe720, 8), (const, 0x7d, 4)) | (ram, 0xdfe720, 8) | (ram, 0xdfe720, 8), (const, 0x7d, 4) | inferred |
| 59 | 0x5f9420 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x7d, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x7d, 4) | inferred |
| 60 | 0x5f9428 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 61 | 0x5f942c | (register, 0x4048, 8) = copy((const, 0x8, 8)) | (register, 0x4048, 8) | (const, 0x8, 8) | inferred |
| 62 | 0x5f9434 | *((unique, 0x100001d6, 8)) = (const, 0x80000000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d6, 8), (const, 0x80000000, 4) | exact |
| 63 | 0x5f9434 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 64 | 0x5f9434 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 65 | 0x5f9434 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x84, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x84, 4) | inferred |
| 66 | 0x5f9434 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 67 | 0x5f9434 | (ram, 0xdfe6f8, 8) = indirect((ram, 0xdfe6f8, 8), (const, 0x84, 4)) | (ram, 0xdfe6f8, 8) | (ram, 0xdfe6f8, 8), (const, 0x84, 4) | inferred |
| 68 | 0x5f9434 | (ram, 0xdfe6f8, 8) = phi((ram, 0xdfe6f8, 8), (ram, 0xdfe6f8, 8)) | (ram, 0xdfe6f8, 8) | (ram, 0xdfe6f8, 8), (ram, 0xdfe6f8, 8) | inferred |
| 69 | 0x5f9434 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x84, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x84, 4) | inferred |
| 70 | 0x5f9434 | (ram, 0xdfe700, 4) = phi((ram, 0xdfe700, 4), (ram, 0xdfe700, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (ram, 0xdfe700, 4) | inferred |
| 71 | 0x5f9434 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x84, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x84, 4) | inferred |
| 72 | 0x5f9434 | (ram, 0xdfe710, 4) = phi((ram, 0xdfe710, 4), (ram, 0xdfe710, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (ram, 0xdfe710, 4) | inferred |
| 73 | 0x5f9434 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x84, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x84, 4) | inferred |
| 74 | 0x5f9434 | (ram, 0xdfe71c, 4) = phi((ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4) | inferred |
| 75 | 0x5f9434 | (ram, 0xdfe720, 8) = indirect((ram, 0xdfe720, 8), (const, 0x84, 4)) | (ram, 0xdfe720, 8) | (ram, 0xdfe720, 8), (const, 0x84, 4) | inferred |
| 76 | 0x5f9434 | (ram, 0xdfe720, 8) = phi((ram, 0xdfe720, 8), (ram, 0xdfe720, 8)) | (ram, 0xdfe720, 8) | (ram, 0xdfe720, 8), (ram, 0xdfe720, 8) | inferred |
| 77 | 0x5f9434 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x84, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x84, 4) | inferred |
| 78 | 0x5f9434 | (ram, 0xdfe734, 4) = phi((ram, 0xdfe734, 4), (ram, 0xdfe734, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (ram, 0xdfe734, 4) | inferred |
| 79 | 0x5f9434 | (unique, 0x10000166, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5f9434 | (unique, 0x1000016e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 81 | 0x5f9434 | (unique, 0x100001d6, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 82 | 0x5f9434 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016e, 8), (const, 0x18, 8) | inferred |
| 83 | 0x5f9438 | (unique, 0x10000106, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x5f9438 | (unique, 0x1000017e, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 85 | 0x5f9438 | (unique, 0x100001e6, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 86 | 0x5f9438 | (unique, 0x1000035e, 8) = (unique, 0x10000356, 8) + (register, 0x4048, 8) | (unique, 0x1000035e, 8) | (unique, 0x10000356, 8), (register, 0x4048, 8) | exact |
| 87 | 0x5f9438 | (unique, 0x10000356, 8) = cast((unique, 0x100001e6, 8)) | (unique, 0x10000356, 8) | (unique, 0x100001e6, 8) | inferred |
| 88 | 0x5f9438 | (unique, 0x24100, 8) = cast((unique, 0x1000035e, 8)) | (unique, 0x24100, 8) | (unique, 0x1000035e, 8) | inferred |
| 89 | 0x5f943c | (unique, 0x10000296, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x10000296, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 90 | 0x5f943c | (unique, 0x1000029e, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1000029e, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 91 | 0x5f943c | (unique, 0x100002a6, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002a6, 4) | (const, 0x1b1, 4), (unique, 0x10000296, 8) | exact |
| 92 | 0x5f943c | (unique, 0x100002aa, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002aa, 4) | (const, 0x1b1, 4), (unique, 0x1000029e, 8) | exact |
| 93 | 0x5f9440 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 94 | 0x5f9444 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0xc, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0xc, 8) | exact |
| 95 | 0x5f9448 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x188, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x188, 8) | inferred |
| 96 | 0x5f944c | *((unique, 0x100002c6, 8)) = (unique, 0x100002a6, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c6, 8), (unique, 0x100002a6, 4) | exact |
| 97 | 0x5f944c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xa3, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xa3, 4) | inferred |
| 98 | 0x5f944c | (ram, 0xdfe6f8, 8) = indirect((ram, 0xdfe6f8, 8), (const, 0xa3, 4)) | (ram, 0xdfe6f8, 8) | (ram, 0xdfe6f8, 8), (const, 0xa3, 4) | inferred |
| 99 | 0x5f944c | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0xa3, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0xa3, 4) | inferred |
| 100 | 0x5f944c | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0xa3, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0xa3, 4) | inferred |
| 101 | 0x5f944c | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0xa3, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0xa3, 4) | inferred |
| 102 | 0x5f944c | (ram, 0xdfe720, 8) = indirect((ram, 0xdfe720, 8), (const, 0xa3, 4)) | (ram, 0xdfe720, 8) | (ram, 0xdfe720, 8), (const, 0xa3, 4) | inferred |
| 103 | 0x5f944c | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0xa3, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0xa3, 4) | inferred |
| 104 | 0x5f944c | (unique, 0x100002ae, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 105 | 0x5f944c | (unique, 0x100002b6, 8) = ptradd((unique, 0x100002ae, 8), (const, 0x0, 8), (const, 0x24, 8)) | (unique, 0x100002b6, 8) | (unique, 0x100002ae, 8), (const, 0x0, 8), (const, 0x24, 8) | inferred |
| 106 | 0x5f944c | (unique, 0x100002be, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (unique, 0x100002b6, 8), (const, 0x0, 8) | inferred |
| 107 | 0x5f944c | (unique, 0x100002c6, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (unique, 0x100002be, 8), (const, 0x0, 8) | inferred |
| 108 | 0x5f944c | (unique, 0x100002ce, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 109 | 0x5f944c | (unique, 0x100002d6, 8) = ptradd((unique, 0x100002ce, 8), (const, 0x0, 8), (const, 0x24, 8)) | (unique, 0x100002d6, 8) | (unique, 0x100002ce, 8), (const, 0x0, 8), (const, 0x24, 8) | inferred |
| 110 | 0x5f944c | (unique, 0x100002de, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (unique, 0x100002d6, 8), (const, 0x0, 8) | inferred |
| 111 | 0x5f944c | (unique, 0x100002e6, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x4, 8)) | (unique, 0x100002e6, 8) | (unique, 0x100002de, 8), (const, 0x4, 8) | inferred |
| 112 | 0x5f944c | *((unique, 0x100002e6, 8)) = (unique, 0x100002aa, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e6, 8), (unique, 0x100002aa, 4) | exact |
| 113 | 0x5f9450 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 114 | 0x5f9450 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xa5, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xa5, 4) | inferred |
| 115 | 0x5f9450 | (ram, 0xdfe6f8, 8) = indirect((ram, 0xdfe6f8, 8), (const, 0xa5, 4)) | (ram, 0xdfe6f8, 8) | (ram, 0xdfe6f8, 8), (const, 0xa5, 4) | inferred |
| 116 | 0x5f9450 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0xa5, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0xa5, 4) | inferred |
| 117 | 0x5f9450 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0xa5, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0xa5, 4) | inferred |
| 118 | 0x5f9450 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0xa5, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0xa5, 4) | inferred |
| 119 | 0x5f9450 | (ram, 0xdfe720, 8) = indirect((ram, 0xdfe720, 8), (const, 0xa5, 4)) | (ram, 0xdfe720, 8) | (ram, 0xdfe720, 8), (const, 0xa5, 4) | inferred |
| 120 | 0x5f9450 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0xa5, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0xa5, 4) | inferred |
| 121 | 0x5f9450 | (unique, 0x10000196, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 122 | 0x5f9450 | (unique, 0x100001fe, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (unique, 0x10000196, 8), (const, 0x0, 8) | inferred |
| 123 | 0x5f9450 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fe, 8), (const, 0x8, 8) | inferred |
| 124 | 0x5f9454 | (unique, 0x100001a6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 125 | 0x5f9454 | (unique, 0x10000366, 8) = ptradd((unique, 0x100001a6, 8), (const, 0x1, 8), (const, 0x24, 8)) | (unique, 0x10000366, 8) | (unique, 0x100001a6, 8), (const, 0x1, 8), (const, 0x24, 8) | inferred |
| 126 | 0x5f9454 | (unique, 0x23700, 8) = cast((unique, 0x10000366, 8)) | (unique, 0x23700, 8) | (unique, 0x10000366, 8) | inferred |
| 127 | 0x5f9458 | if ((register, 0x108, 1)) goto (ram, 0x5f9434, 1) |  | (ram, 0x5f9434, 1), (register, 0x108, 1) | inferred |
| 128 | 0x5f9464 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8) | inferred |
| 129 | 0x5f9464 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xb2, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xb2, 4) | inferred |
| 130 | 0x5f9464 | (ram, 0xdfe6f8, 8) = indirect((ram, 0xdfe6f8, 8), (const, 0xb2, 4)) | (ram, 0xdfe6f8, 8) | (ram, 0xdfe6f8, 8), (const, 0xb2, 4) | inferred |
| 131 | 0x5f9464 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0xb2, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0xb2, 4) | inferred |
| 132 | 0x5f9464 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0xb2, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0xb2, 4) | inferred |
| 133 | 0x5f9464 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0xb2, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0xb2, 4) | inferred |
| 134 | 0x5f9464 | (ram, 0xdfe720, 8) = indirect((ram, 0xdfe720, 8), (const, 0xb2, 4)) | (ram, 0xdfe720, 8) | (ram, 0xdfe720, 8), (const, 0xb2, 4) | inferred |
| 135 | 0x5f9464 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0xb2, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0xb2, 4) | inferred |
| 136 | 0x5f9470 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 137 | 0x5f9470 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xb8, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xb8, 4) | inferred |
| 138 | 0x5f9470 | (ram, 0xdfe6f8, 8) = indirect((ram, 0xdfe6f8, 8), (const, 0xb8, 4)) | (ram, 0xdfe6f8, 8) | (ram, 0xdfe6f8, 8), (const, 0xb8, 4) | inferred |
| 139 | 0x5f9470 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0xb8, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0xb8, 4) | inferred |
| 140 | 0x5f9470 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0xb8, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0xb8, 4) | inferred |
| 141 | 0x5f9470 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0xb8, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0xb8, 4) | inferred |
| 142 | 0x5f9470 | (ram, 0xdfe720, 8) = indirect((ram, 0xdfe720, 8), (const, 0xb8, 4)) | (ram, 0xdfe720, 8) | (ram, 0xdfe720, 8), (const, 0xb8, 4) | inferred |
| 143 | 0x5f9470 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0xb8, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0xb8, 4) | inferred |
| 144 | 0x5f947c | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 145 | 0x5f947c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xbc, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xbc, 4) | inferred |
| 146 | 0x5f947c | (ram, 0xdfe6f8, 8) = indirect((ram, 0xdfe6f8, 8), (const, 0xbc, 4)) | (ram, 0xdfe6f8, 8) | (ram, 0xdfe6f8, 8), (const, 0xbc, 4) | inferred |
| 147 | 0x5f947c | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0xbc, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0xbc, 4) | inferred |
| 148 | 0x5f947c | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0xbc, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0xbc, 4) | inferred |
| 149 | 0x5f947c | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0xbc, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0xbc, 4) | inferred |
| 150 | 0x5f947c | (ram, 0xdfe720, 8) = indirect((ram, 0xdfe720, 8), (const, 0xbc, 4)) | (ram, 0xdfe720, 8) | (ram, 0xdfe720, 8), (const, 0xbc, 4) | inferred |
| 151 | 0x5f947c | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0xbc, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0xbc, 4) | inferred |
| 152 | 0x5f9488 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 153 | 0x5f9488 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xc2, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xc2, 4) | inferred |
| 154 | 0x5f9488 | (ram, 0xdfe6f8, 8) = indirect((ram, 0xdfe6f8, 8), (const, 0xc2, 4)) | (ram, 0xdfe6f8, 8) | (ram, 0xdfe6f8, 8), (const, 0xc2, 4) | inferred |
| 155 | 0x5f9488 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0xc2, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0xc2, 4) | inferred |
| 156 | 0x5f9488 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0xc2, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0xc2, 4) | inferred |
| 157 | 0x5f9488 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0xc2, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0xc2, 4) | inferred |
| 158 | 0x5f9488 | (ram, 0xdfe720, 8) = indirect((ram, 0xdfe720, 8), (const, 0xc2, 4)) | (ram, 0xdfe720, 8) | (ram, 0xdfe720, 8), (const, 0xc2, 4) | inferred |
| 159 | 0x5f9488 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0xc2, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0xc2, 4) | inferred |
| 160 | 0x5f9494 | (ram, 0x321f40, 8)((const, 0x9, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | inferred |
| 161 | 0x5f9494 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xc6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xc6, 4) | inferred |
| 162 | 0x5f9494 | (ram, 0xdfe6f8, 8) = indirect((ram, 0xdfe6f8, 8), (const, 0xc6, 4)) | (ram, 0xdfe6f8, 8) | (ram, 0xdfe6f8, 8), (const, 0xc6, 4) | inferred |
| 163 | 0x5f9494 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0xc6, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0xc6, 4) | inferred |
| 164 | 0x5f9494 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0xc6, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0xc6, 4) | inferred |
| 165 | 0x5f9494 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0xc6, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0xc6, 4) | inferred |
| 166 | 0x5f9494 | (ram, 0xdfe720, 8) = indirect((ram, 0xdfe720, 8), (const, 0xc6, 4)) | (ram, 0xdfe720, 8) | (ram, 0xdfe720, 8), (const, 0xc6, 4) | inferred |
| 167 | 0x5f9494 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0xc6, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0xc6, 4) | inferred |
| 168 | 0x5f94a0 | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 169 | 0x5f94a0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xca, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xca, 4) | inferred |
| 170 | 0x5f94a0 | (ram, 0xdfe6f8, 8) = indirect((ram, 0xdfe6f8, 8), (const, 0xca, 4)) | (ram, 0xdfe6f8, 8) | (ram, 0xdfe6f8, 8), (const, 0xca, 4) | inferred |
| 171 | 0x5f94a0 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0xca, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0xca, 4) | inferred |
| 172 | 0x5f94a0 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0xca, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0xca, 4) | inferred |
| 173 | 0x5f94a0 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0xca, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0xca, 4) | inferred |
| 174 | 0x5f94a0 | (ram, 0xdfe720, 8) = indirect((ram, 0xdfe720, 8), (const, 0xca, 4)) | (ram, 0xdfe720, 8) | (ram, 0xdfe720, 8), (const, 0xca, 4) | inferred |
| 175 | 0x5f94a0 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0xca, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0xca, 4) | inferred |
| 176 | 0x5f94bc | (register, 0x4000, 8) = (ram, 0x319110, 8)((unique, 0x1000036e, 8), (const, 0x20, 4), (const, 0x0, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x319110, 8), (unique, 0x1000036e, 8), (const, 0x20, 4), (con... | inferred |
| 177 | 0x5f94bc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xd4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xd4, 4) | inferred |
| 178 | 0x5f94bc | (ram, 0xdfe6f8, 8) = indirect((ram, 0xdfe6f8, 8), (const, 0xd4, 4)) | (ram, 0xdfe6f8, 8) | (ram, 0xdfe6f8, 8), (const, 0xd4, 4) | inferred |
| 179 | 0x5f94bc | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0xd4, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0xd4, 4) | inferred |
| 180 | 0x5f94bc | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0xd4, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0xd4, 4) | inferred |
| 181 | 0x5f94bc | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0xd4, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0xd4, 4) | inferred |
| 182 | 0x5f94bc | (ram, 0xdfe720, 8) = indirect((ram, 0xdfe720, 8), (const, 0xd4, 4)) | (ram, 0xdfe720, 8) | (ram, 0xdfe720, 8), (const, 0xd4, 4) | inferred |
| 183 | 0x5f94bc | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0xd4, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0xd4, 4) | inferred |
| 184 | 0x5f94bc | (unique, 0x100000be, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000be, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 185 | 0x5f94bc | (unique, 0x1000036e, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 4)) | (unique, 0x1000036e, 8) | (unique, 0x100000be, 8), (const, 0x0, 4) | inferred |
| 186 | 0x5f94c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 187 | 0x5f94c0 | if ((unique, 0x31600, 1)) goto (ram, 0x5f94dc, 1) |  | (ram, 0x5f94dc, 1), (unique, 0x31600, 1) | inferred |
| 188 | 0x5f94d4 | (ram, 0x3261c0, 8)((const, 0x1, 4), (unique, 0x1000009e, 8), (const, 0x3e, 4)) |  | (ram, 0x3261c0, 8), (const, 0x1, 4), (unique, 0x1000009e, 8), (cons... | inferred |
| 189 | 0x5f94d4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xdf, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xdf, 4) | inferred |
| 190 | 0x5f94d4 | (ram, 0xdfe6f8, 8) = indirect((ram, 0xdfe6f8, 8), (const, 0xdf, 4)) | (ram, 0xdfe6f8, 8) | (ram, 0xdfe6f8, 8), (const, 0xdf, 4) | inferred |
| 191 | 0x5f94d4 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0xdf, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0xdf, 4) | inferred |
| 192 | 0x5f94d4 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0xdf, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0xdf, 4) | inferred |
| 193 | 0x5f94d4 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0xdf, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0xdf, 4) | inferred |
| 194 | 0x5f94d4 | (ram, 0xdfe720, 8) = indirect((ram, 0xdfe720, 8), (const, 0xdf, 4)) | (ram, 0xdfe720, 8) | (ram, 0xdfe720, 8), (const, 0xdf, 4) | inferred |
| 195 | 0x5f94d4 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0xdf, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0xdf, 4) | inferred |
| 196 | 0x5f94d4 | (unique, 0x1000009e, 8) = ptrsub((const, 0x0, 8), (const, 0x986370, 8)) | (unique, 0x1000009e, 8) | (const, 0x0, 8), (const, 0x986370, 8) | inferred |
| 197 | 0x5f94d8 | (ram, 0x31cbe0, 8)() |  | (ram, 0x31cbe0, 8) | inferred |
| 198 | 0x5f94d8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xe1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xe1, 4) | inferred |
| 199 | 0x5f94d8 | (ram, 0xdfe6f8, 8) = indirect((ram, 0xdfe6f8, 8), (const, 0xe1, 4)) | (ram, 0xdfe6f8, 8) | (ram, 0xdfe6f8, 8), (const, 0xe1, 4) | inferred |
| 200 | 0x5f94d8 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0xe1, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0xe1, 4) | inferred |
| 201 | 0x5f94d8 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0xe1, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0xe1, 4) | inferred |
| 202 | 0x5f94d8 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0xe1, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0xe1, 4) | inferred |
| 203 | 0x5f94d8 | (ram, 0xdfe720, 8) = indirect((ram, 0xdfe720, 8), (const, 0xe1, 4)) | (ram, 0xdfe720, 8) | (ram, 0xdfe720, 8), (const, 0xe1, 4) | inferred |
| 204 | 0x5f94d8 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0xe1, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0xe1, 4) | inferred |
| 205 | 0x5f94dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 206 | 0x5f94dc | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 207 | 0x5f94dc | (ram, 0xdfe6f8, 8) = phi((ram, 0xdfe6f8, 8), (ram, 0xdfe6f8, 8)) | (ram, 0xdfe6f8, 8) | (ram, 0xdfe6f8, 8), (ram, 0xdfe6f8, 8) | inferred |
| 208 | 0x5f94dc | (ram, 0xdfe700, 4) = phi((ram, 0xdfe700, 4), (ram, 0xdfe700, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (ram, 0xdfe700, 4) | inferred |
| 209 | 0x5f94dc | (ram, 0xdfe710, 4) = phi((ram, 0xdfe710, 4), (ram, 0xdfe710, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (ram, 0xdfe710, 4) | inferred |
| 210 | 0x5f94dc | (ram, 0xdfe71c, 4) = phi((ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4) | inferred |
| 211 | 0x5f94dc | (ram, 0xdfe720, 8) = phi((ram, 0xdfe720, 8), (ram, 0xdfe720, 8)) | (ram, 0xdfe720, 8) | (ram, 0xdfe720, 8), (ram, 0xdfe720, 8) | inferred |
| 212 | 0x5f94dc | (ram, 0xdfe734, 4) = phi((ram, 0xdfe734, 4), (ram, 0xdfe734, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (ram, 0xdfe734, 4) | inferred |
| 213 | 0x5f94dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x339, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x339, 8) | inferred |
| 214 | 0x5f94e0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 215 | 0x5f94e4 | if ((register, 0x108, 1)) goto (ram, 0x5f9558, 1) |  | (ram, 0x5f9558, 1), (register, 0x108, 1) | inferred |
| 216 | 0x5f94ec | (unique, 0x10000376, 4) = copy((const, 0x80000000, 4)) | (unique, 0x10000376, 4) | (const, 0x80000000, 4) | inferred |
| 217 | 0x5f94ec | (ram, 0xdfe710, 4) = cast((unique, 0x10000376, 4)) | (ram, 0xdfe710, 4) | (unique, 0x10000376, 4) | inferred |
| 218 | 0x5f94f0 | (unique, 0x100002ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x5f94f0 | (unique, 0x100002f6, 8) = ptradd((unique, 0x100002ee, 8), (const, 0x0, 8), (const, 0xc, 8)) | (unique, 0x100002f6, 8) | (unique, 0x100002ee, 8), (const, 0x0, 8), (const, 0xc, 8) | inferred |
| 220 | 0x5f94f0 | (unique, 0x100002fe, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (unique, 0x100002f6, 8), (const, 0x0, 8) | inferred |
| 221 | 0x5f94f0 | (unique, 0x10000306, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (unique, 0x100002fe, 8), (const, 0x0, 8) | inferred |
| 222 | 0x5f94f0 | (unique, 0x1000030e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 223 | 0x5f94f0 | (unique, 0x10000316, 8) = ptradd((unique, 0x1000030e, 8), (const, 0x0, 8), (const, 0xc, 8)) | (unique, 0x10000316, 8) | (unique, 0x1000030e, 8), (const, 0x0, 8), (const, 0xc, 8) | inferred |
| 224 | 0x5f94f0 | (unique, 0x1000031e, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x0, 8)) | (unique, 0x1000031e, 8) | (unique, 0x10000316, 8), (const, 0x0, 8) | inferred |
| 225 | 0x5f94f0 | (unique, 0x10000326, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x4, 8)) | (unique, 0x10000326, 8) | (unique, 0x1000031e, 8), (const, 0x4, 8) | inferred |
| 226 | 0x5f94f0 | (register, 0x4058, 8) = piece((register, 0x405c, 4), (register, 0x4058, 4)) | (register, 0x4058, 8) | (register, 0x405c, 4), (register, 0x4058, 4) | inferred |
| 227 | 0x5f94f0 | (register, 0x4058, 4) = *((const, 0x1b1, 4)) | (register, 0x4058, 4) | (const, 0x1b1, 4), (unique, 0x10000306, 8) | exact |
| 228 | 0x5f94f0 | (register, 0x405c, 4) = *((const, 0x1b1, 4)) | (register, 0x405c, 4) | (const, 0x1b1, 4), (unique, 0x10000326, 8) | exact |
| 229 | 0x5f94f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 230 | 0x5f94f4 | (unique, 0x10000136, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 231 | 0x5f94f4 | (unique, 0x100001be, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 232 | 0x5f94f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001be, 8), (const, 0x8, 8) | inferred |
| 233 | 0x5f951c | (unique, 0x1000037a, 4) = copy((const, 0x80000000, 4)) | (unique, 0x1000037a, 4) | (const, 0x80000000, 4) | inferred |
| 234 | 0x5f951c | (ram, 0xdfe734, 4) = cast((unique, 0x1000037a, 4)) | (ram, 0xdfe734, 4) | (unique, 0x1000037a, 4) | inferred |
| 235 | 0x5f9520 | (ram, 0xdfe71c, 4) = copy((const, 0x4431547b, 4)) | (ram, 0xdfe71c, 4) | (const, 0x4431547b, 4) | inferred |
| 236 | 0x5f952c | (ram, 0xdfe720, 8) = piece((ram, 0xdfe724, 4), (ram, 0xdfe720, 4)) | (ram, 0xdfe720, 8) | (ram, 0xdfe724, 4), (ram, 0xdfe720, 4) | inferred |
| 237 | 0x5f952c | (ram, 0xdfe720, 4) = copy((const, 0x44650ccd, 4)) | (ram, 0xdfe720, 4) | (const, 0x44650ccd, 4) | inferred |
| 238 | 0x5f952c | (ram, 0xdfe724, 4) = copy((const, 0x42540000, 4)) | (ram, 0xdfe724, 4) | (const, 0x42540000, 4) | inferred |
| 239 | 0x5f9530 | (register, 0x4000, 8) = (ram, 0x319110, 8)((unique, 0x1000037e, 8), (const, 0x2, 4), (const, 0x0, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x319110, 8), (unique, 0x1000037e, 8), (const, 0x2, 4), (cons... | inferred |
| 240 | 0x5f9530 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x112, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x112, 4) | inferred |
| 241 | 0x5f9530 | (ram, 0xdfe6f8, 8) = indirect((register, 0x4058, 8), (const, 0x112, 4)) | (ram, 0xdfe6f8, 8) | (register, 0x4058, 8), (const, 0x112, 4) | inferred |
| 242 | 0x5f9530 | (ram, 0xdfe700, 4) = indirect((unique, 0x48f00, 4), (const, 0x112, 4)) | (ram, 0xdfe700, 4) | (unique, 0x48f00, 4), (const, 0x112, 4) | inferred |
| 243 | 0x5f9530 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x112, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x112, 4) | inferred |
| 244 | 0x5f9530 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x112, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x112, 4) | inferred |
| 245 | 0x5f9530 | (ram, 0xdfe720, 8) = indirect((ram, 0xdfe720, 8), (const, 0x112, 4)) | (ram, 0xdfe720, 8) | (ram, 0xdfe720, 8), (const, 0x112, 4) | inferred |
| 246 | 0x5f9530 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x112, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x112, 4) | inferred |
| 247 | 0x5f9530 | (unique, 0x100000c6, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000c6, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 248 | 0x5f9530 | (unique, 0x1000037e, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 4)) | (unique, 0x1000037e, 8) | (unique, 0x100000c6, 8), (const, 0x0, 4) | inferred |
| 249 | 0x5f9534 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 250 | 0x5f9534 | if ((unique, 0x31600, 1)) goto (ram, 0x5f9558, 1) |  | (ram, 0x5f9558, 1), (unique, 0x31600, 1) | inferred |
| 251 | 0x5f9548 | (ram, 0x3261c0, 8)((const, 0x1, 4), (unique, 0x100000a6, 8), (const, 0x2, 4)) |  | (ram, 0x3261c0, 8), (const, 0x1, 4), (unique, 0x100000a6, 8), (cons... | inferred |
| 252 | 0x5f9548 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x11b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x11b, 4) | inferred |
| 253 | 0x5f9548 | (ram, 0xdfe6f8, 8) = indirect((ram, 0xdfe6f8, 8), (const, 0x11b, 4)) | (ram, 0xdfe6f8, 8) | (ram, 0xdfe6f8, 8), (const, 0x11b, 4) | inferred |
| 254 | 0x5f9548 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x11b, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x11b, 4) | inferred |
| 255 | 0x5f9548 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x11b, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x11b, 4) | inferred |
| 256 | 0x5f9548 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x11b, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x11b, 4) | inferred |
| 257 | 0x5f9548 | (ram, 0xdfe720, 8) = indirect((ram, 0xdfe720, 8), (const, 0x11b, 4)) | (ram, 0xdfe720, 8) | (ram, 0xdfe720, 8), (const, 0x11b, 4) | inferred |
| 258 | 0x5f9548 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x11b, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x11b, 4) | inferred |
| 259 | 0x5f9548 | (unique, 0x100000a6, 8) = ptrsub((const, 0x0, 8), (const, 0x986370, 8)) | (unique, 0x100000a6, 8) | (const, 0x0, 8), (const, 0x986370, 8) | inferred |
| 260 | 0x5f9554 | (ram, 0x31cbe0, 8)() |  | (ram, 0x31cbe0, 8) | inferred |
| 261 | 0x5f9554 | return  |  | (const, 0x0, 8) | inferred |
| 262 | 0x5f9554 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x129, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x129, 4) | inferred |
| 263 | 0x5f9554 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 264 | 0x5f9554 | (ram, 0xdfe6f8, 8) = indirect((ram, 0xdfe6f8, 8), (const, 0x129, 4)) | (ram, 0xdfe6f8, 8) | (ram, 0xdfe6f8, 8), (const, 0x129, 4) | inferred |
| 265 | 0x5f9554 | (ram, 0xdfe6f8, 8) = copy((ram, 0xdfe6f8, 8)) | (ram, 0xdfe6f8, 8) | (ram, 0xdfe6f8, 8) | inferred |
| 266 | 0x5f9554 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x129, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x129, 4) | inferred |
| 267 | 0x5f9554 | (ram, 0xdfe700, 4) = copy((ram, 0xdfe700, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4) | inferred |
| 268 | 0x5f9554 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x129, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x129, 4) | inferred |
| 269 | 0x5f9554 | (ram, 0xdfe710, 4) = copy((ram, 0xdfe710, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4) | inferred |
| 270 | 0x5f9554 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x129, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x129, 4) | inferred |
| 271 | 0x5f9554 | (ram, 0xdfe71c, 4) = copy((ram, 0xdfe71c, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4) | inferred |
| 272 | 0x5f9554 | (ram, 0xdfe720, 8) = indirect((ram, 0xdfe720, 8), (const, 0x129, 4)) | (ram, 0xdfe720, 8) | (ram, 0xdfe720, 8), (const, 0x129, 4) | inferred |
| 273 | 0x5f9554 | (ram, 0xdfe720, 8) = copy((ram, 0xdfe720, 8)) | (ram, 0xdfe720, 8) | (ram, 0xdfe720, 8) | inferred |
| 274 | 0x5f9554 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x129, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x129, 4) | inferred |
| 275 | 0x5f9554 | (ram, 0xdfe734, 4) = copy((ram, 0xdfe734, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4) | inferred |
| 276 | 0x5f9558 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 277 | 0x5f9558 | (ram, 0xdfe6f8, 8) = phi((ram, 0xdfe6f8, 8), (ram, 0xdfe6f8, 8), (ram, 0xdfe6f8, 8), (ram, 0xdfe6f8, 8)) | (ram, 0xdfe6f8, 8) | (ram, 0xdfe6f8, 8), (ram, 0xdfe6f8, 8), (ram, 0xdfe6f8, 8), (ram, 0... | inferred |
| 278 | 0x5f9558 | (ram, 0xdfe700, 4) = phi((ram, 0xdfe700, 4), (ram, 0xdfe700, 4), (ram, 0xdfe700, 4), (ram, 0xdfe700, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (ram, 0xdfe700, 4), (ram, 0xdfe700, 4), (ram, 0... | inferred |
| 279 | 0x5f9558 | (ram, 0xdfe710, 4) = phi((ram, 0xdfe710, 4), (ram, 0xdfe710, 4), (ram, 0xdfe710, 4), (ram, 0xdfe710, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (ram, 0xdfe710, 4), (ram, 0xdfe710, 4), (ram, 0... | inferred |
| 280 | 0x5f9558 | (ram, 0xdfe71c, 4) = phi((ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4), (ram, 0... | inferred |
| 281 | 0x5f9558 | (ram, 0xdfe720, 8) = phi((ram, 0xdfe720, 8), (ram, 0xdfe720, 8), (ram, 0xdfe720, 8), (ram, 0xdfe720, 8)) | (ram, 0xdfe720, 8) | (ram, 0xdfe720, 8), (ram, 0xdfe720, 8), (ram, 0xdfe720, 8), (ram, 0... | inferred |
| 282 | 0x5f9558 | (ram, 0xdfe734, 4) = phi((ram, 0xdfe734, 4), (ram, 0xdfe734, 4), (ram, 0xdfe734, 4), (ram, 0xdfe734, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (ram, 0xdfe734, 4), (ram, 0xdfe734, 4), (ram, 0... | inferred |
| 283 | 0x5f9560 | return  |  | (const, 0x0, 8) | inferred |
| 284 | 0x5f9560 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 285 | 0x5f9560 | (ram, 0xdfe6f8, 8) = copy((ram, 0xdfe6f8, 8)) | (ram, 0xdfe6f8, 8) | (ram, 0xdfe6f8, 8) | inferred |
| 286 | 0x5f9560 | (ram, 0xdfe700, 4) = copy((ram, 0xdfe700, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4) | inferred |
| 287 | 0x5f9560 | (ram, 0xdfe710, 4) = copy((ram, 0xdfe710, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4) | inferred |
| 288 | 0x5f9560 | (ram, 0xdfe71c, 4) = copy((ram, 0xdfe71c, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4) | inferred |
| 289 | 0x5f9560 | (ram, 0xdfe720, 8) = copy((ram, 0xdfe720, 8)) | (ram, 0xdfe720, 8) | (ram, 0xdfe720, 8) | inferred |
| 290 | 0x5f9560 | (ram, 0xdfe734, 4) = copy((ram, 0xdfe734, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5f93b8\n0x5f93e0"]
    BB1["Block 1\n0x5f93e4\n0x5f93f8"]
    BB2["Block 2\n0x5f93f8\n0x5f93f8"]
    BB3["Block 3\n0x5f93f8\n0x5f941c"]
    BB4["Block 4\n0x5f9420\n0x5f9430"]
    BB5["Block 5\n0x5f9434\n0x5f9458"]
    BB6["Block 6\n0x5f945c\n0x5f94c0"]
    BB7["Block 7\n0x5f94c4\n0x5f94d8"]
    BB8["Block 8\n0x5f94dc\n0x5f94e4"]
    BB9["Block 9\n0x5f94e8\n0x5f9534"]
    BB10["Block 10\n0x5f9538\n0x5f9554"]
    BB11["Block 11\n0x5f9558\n0x5f9560"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f93b8 | 0x5f93e0 | 0 | 2 |
| 1 | 0x5f93e4 | 0x5f93f8 | 1 | 2 |
| 2 | 0x5f93f8 | 0x5f93f8 | 1 | 1 |
| 3 | 0x5f93f8 | 0x5f941c | 2 | 2 |
| 4 | 0x5f9420 | 0x5f9430 | 1 | 1 |
| 5 | 0x5f9434 | 0x5f9458 | 2 | 2 |
| 6 | 0x5f945c | 0x5f94c0 | 1 | 2 |
| 7 | 0x5f94c4 | 0x5f94d8 | 1 | 1 |
| 8 | 0x5f94dc | 0x5f94e4 | 2 | 2 |
| 9 | 0x5f94e8 | 0x5f9534 | 1 | 2 |
| 10 | 0x5f9538 | 0x5f9554 | 1 | 0 |
| 11 | 0x5f9558 | 0x5f9560 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5f93b8\n0x5f93e3"]
    BB1["Block 1\n0x5f93e4\n0x5f941f"]
    BB2["Block 2\n0x5f9420\n0x5f9433"]
    BB3["Block 3\n0x5f9434\n0x5f945b"]
    BB4["Block 4\n0x5f945c\n0x5f94c3"]
    BB5["Block 5\n0x5f94c4\n0x5f94db"]
    BB6["Block 6\n0x5f94dc\n0x5f94e7"]
    BB7["Block 7\n0x5f94e8\n0x5f9537"]
    BB8["Block 8\n0x5f9538\n0x5f9557"]
    BB9["Block 9\n0x5f9558\n0x5f9563"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f93b8 | 0x5f93e3 | 11 |
| 1 | 0x5f93e4 | 0x5f941f | 15 |
| 2 | 0x5f9420 | 0x5f9433 | 5 |
| 3 | 0x5f9434 | 0x5f945b | 10 |
| 4 | 0x5f945c | 0x5f94c3 | 26 |
| 5 | 0x5f94c4 | 0x5f94db | 6 |
| 6 | 0x5f94dc | 0x5f94e7 | 3 |
| 7 | 0x5f94e8 | 0x5f9537 | 20 |
| 8 | 0x5f9538 | 0x5f9557 | 8 |
| 9 | 0x5f9558 | 0x5f9563 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRope * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326280, 8) |
| call_arg | callee: (ram, 0x31d4e0, 8) |
| global_write | addr: (unique, 0x100001d6, 8) |
| global_write | addr: (unique, 0x100002c6, 8) |
| global_write | addr: (unique, 0x100002e6, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x319110, 8) |
| call_arg | callee: (ram, 0x3261c0, 8) |
| call_arg | callee: (ram, 0x31cbe0, 8) |
| call_arg | callee: (ram, 0x319110, 8) |
| call_arg | callee: (ram, 0x3261c0, 8) |
| call_arg | callee: (ram, 0x31cbe0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Render_caller["Render"]
    Render_caller --> Render
    IsSphereVisible_callee["IsSphereVisible"]
    Render -->|"call"| IsSphereVisible_callee
    DefinedState_callee["DefinedState"]
    Render -->|"call"| DefinedState_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    Render -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderIndexedPrimitive_callee["RwIm3DRenderIndexedPrimitive"]
    Render -->|"call"| RwIm3DRenderIndexedPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    Render -->|"call"| RwIm3DEnd_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    Render -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderIndexedPrimitive_callee["RwIm3DRenderIndexedPrimitive"]
    Render -->|"call"| RwIm3DRenderIndexedPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    Render -->|"call"| RwIm3DEnd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CRopes` | `0x5f92f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSphereVisible` | `CCamera` | `0x326280` | `0x5f93dc` | No | Yes | IsSphereVisible |
| `DefinedState` | `—` | `0x31d4e0` | `0x5f9420` | No | Yes | DefinedState |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f9464` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f9470` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f947c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f9488` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f9494` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f94a0` | No | Yes | RwRenderStateSet |
| `RwIm3DTransform` | `—` | `0x319110` | `0x5f94bc` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderIndexedPrimitive` | `—` | `0x3261c0` | `0x5f94d4` | No | Yes | RwIm3DRenderIndexedPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x5f94d8` | No | Yes | RwIm3DEnd |
| `RwIm3DTransform` | `—` | `0x319110` | `0x5f9530` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderIndexedPrimitive` | `—` | `0x3261c0` | `0x5f9548` | No | Yes | RwIm3DRenderIndexedPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x5f9554` | No | Yes | RwIm3DEnd |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879558` | — | — | INDIRECTION | No | Yes |
| `0x8d3838` | — | — | DATA | No | Yes |
| `0x5f9314` | CRopes::Render | CRopes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9324` | CRopes::Render | CRopes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9334` | CRopes::Render | CRopes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9344` | CRopes::Render | CRopes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9358` | CRopes::Render | CRopes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9370` | CRopes::Render | CRopes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9388` | CRopes::Render | CRopes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f93a8` | CRopes::Render | CRopes | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CRope::Render | CRope | WRITE | Yes | Yes |

## Class Context: `CRope`

```mermaid
classDiagram
    class CRope {
        CVector[32] aCoors
        CVector[32] aSpeeds
        u_native ID
        float GroundHeight
        float m_RopeLength
        ReleasePickedUpObject()
        Remove()
        PickUpObject()
        Update()
        Render()
    }
    note "No inheritance relations found"
```

