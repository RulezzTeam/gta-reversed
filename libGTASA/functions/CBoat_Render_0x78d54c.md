# Function: `Render`

> **Qualified Name:** `CBoat::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78d54c` |
| **Signature** | `void Render(CBoat * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBoat` |
| **Class** | `CBoat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 349 |
| **Body Range** | `0x78d54c` .. `0x78dabf` |

## Function Metadata

**Comment:**

boat.cpp:569
DWARF DIE: 110f43a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Render(CBoat * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78d54c
 * Qualified namespace: CBoat
 * Class / struct (namespace): CBoat
 * Signature: void Render(CBoat * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Render @ 0x31bf30 | CVehicle
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: RwIm3DTransform @ 0x319110 | (global)
 * CALLEE: RwIm3DRenderIndexedPrimitive @ 0x3261c0 | (global)
 * CALLEE: RwIm3DEnd @ 0x31cbe0 | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 * TYPE: CBoat * | CBoat
 * TYPE: void * | void
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* boat.cpp:569
   DWARF DIE: 110f43a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Render(CBoat * this) */

void __thiscall CBoat::Render(CBoat *this)

{
  void *pvVar1;
  int iVar2;
  undefined8 uVar3;
  RwMatrix RStack_70;
  
                    /* Unresolved local var: bool bDoSecondPoly@[???] */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
  (this->super_CVehicle).DontUseSmallerRemovalRange = CTimer::m_snTimeInMilliseconds + 3000;
  if (CCheat::m_aCheatsActive[0x22] == '\0') {
    CVehicle::Render(&this->super_CVehicle);
  }
  if ((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex == 0x1cc) {
    return;
  }
  KeepWaterOutIndices[0] = 0;
  KeepWaterOutIndices[1] = 2;
  KeepWaterOutIndices[2] = 1;
  KeepWaterOutIndices[3] = 1;
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
  KeepWaterOutIndices[4] = 2;
  KeepWaterOutIndices[5] = 3;
  KeepWaterOutVertices[0].color.super_RwRGBA_Base.field_0 =
       (RwRGBA_Base)(anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0xffffffff;
                    /* Begin: lexical_block_4
                       Unresolved local var: RwRGBA tempRGBA@[???] */
  KeepWaterOutVertices[1].color.super_RwRGBA_Base.field_0 =
       (RwRGBA_Base)(anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0xffffffff;
                    /* Begin: lexical_block_5
                       Unresolved local var: RwRGBA tempRGBA@[???] */
  KeepWaterOutVertices[2].color.super_RwRGBA_Base.field_0 =
       (RwRGBA_Base)(anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0xffffffff;
                    /* Begin: lexical_block_6
                       Unresolved local var: RwRGBA tempRGBA@[???] */
  KeepWaterOutVertices[3].color.super_RwRGBA_Base.field_0 =
       (RwRGBA_Base)(anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0xffffffff;
  iVar2 = (int)(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
  switch(iVar2) {
  case 0x1ae:
    KeepWaterOutVertices[0].position.x = -1.45;
    KeepWaterOutVertices[0].position.y = 1.9;
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
    KeepWaterOutVertices[0].position.z = 0.96;
    KeepWaterOutVertices[1].position.x = 1.45;
    uVar3 = 0x3f75c28f3ff33333;
    KeepWaterOutVertices[2].position.x = -1.45;
    KeepWaterOutVertices[3].position.y = -3.75;
    KeepWaterOutVertices[3].position.z = 0.96;
    break;
  case 0x1af:
  case 0x1b0:
  case 0x1b1:
  case 0x1b2:
  case 0x1b3:
  case 0x1b4:
  case 0x1b5:
  case 0x1b6:
  case 0x1b7:
  case 0x1b8:
  case 0x1b9:
  case 0x1ba:
  case 0x1bb:
  case 0x1bc:
  case 0x1bd:
  case 0x1bf:
  case 0x1c0:
  case 0x1c1:
  case 0x1c2:
  case 0x1c3:
  case 0x1c7:
  case 0x1c8:
  case 0x1c9:
  case 0x1ca:
  case 0x1cb:
  case 0x1cc:
  case 0x1cd:
  case 0x1ce:
  case 0x1cf:
  case 0x1d0:
  case 0x1d1:
  case 0x1d2:
  case 0x1d3:
  case 0x1d4:
  case 0x1d5:
  case 0x1d6:
  case 0x1d7:
  case 0x1da:
  case 0x1db:
  case 0x1dc:
  case 0x1dd:
  case 0x1de:
  case 0x1df:
  case 0x1e0:
  case 0x1e1:
  case 0x1e2:
  case 0x1e3:
    goto switchD_0078d5fc_caseD_1af;
  case 0x1be:
    KeepWaterOutVertices[0].position.x = -1.222;
    KeepWaterOutVertices[0].position.y = 2.004;
                    /* Begin: lexical_block_11 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
                    /* Begin: lexical_block_12 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
                    /* Begin: lexical_block_13 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
                    /* Begin: lexical_block_14 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
    KeepWaterOutVertices[0].position.z = 1.409;
    KeepWaterOutVertices[1].position.x = 1.222;
    uVar3 = 0x3fb45a1d40004189;
    KeepWaterOutVertices[2].position.x = -1.24;
    KeepWaterOutVertices[3].position.y = -1.367;
    KeepWaterOutVertices[3].position.z = 0.846;
    KeepWaterOutVertices[3].position.x = 1.24;
    goto LAB_0078d8f8;
  case 0x1c4:
    KeepWaterOutVertices[0].position.x = -1.15;
    KeepWaterOutVertices[0].position.y = 3.61;
                    /* Begin: lexical_block_15 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
                    /* Begin: lexical_block_16 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
    KeepWaterOutVertices[0].position.z = 1.03;
    KeepWaterOutVertices[1].position.x = 1.15;
    uVar3 = 0x3f83d70a40670a3d;
    KeepWaterOutVertices[2].position.x = -1.15;
    KeepWaterOutVertices[3].position.y = 0.06;
    KeepWaterOutVertices[3].position.z = 1.03;
    break;
  case 0x1c5:
                    /* Begin: lexical_block_17 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
                    /* Begin: lexical_block_18 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
                    /* Begin: lexical_block_19 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
                    /* Begin: lexical_block_20 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
    KeepWaterOutVertices[2].position.x = -1.9;
    KeepWaterOutVertices[2].position.y = 2.83;
    KeepWaterOutVertices[2].position.z = 1.0;
    KeepWaterOutVertices[3].position.x = 1.9;
    KeepWaterOutVertices[3].position.y = 2.83;
    KeepWaterOutVertices[3].position.z = 1.0;
    KeepWaterOutVertices[0].position.x = -1.66;
    KeepWaterOutVertices[0].position.y = -4.48;
    KeepWaterOutVertices[0].position.z = 0.83;
    KeepWaterOutVertices[1].position.x = 1.66;
    KeepWaterOutVertices[1].position.y = -4.48;
    KeepWaterOutVertices[1].position.z = 0.83;
    goto LAB_0078d918;
  case 0x1c6:
    KeepWaterOutVertices[0].position.x = -1.886;
    KeepWaterOutVertices[0].position.y = -2.347;
                    /* Begin: lexical_block_21 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
                    /* Begin: lexical_block_22 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
    KeepWaterOutVertices[0].position.z = 0.787;
    KeepWaterOutVertices[1].position.x = 1.886;
    uVar3 = 0x3f4978d5c016353f;
    KeepWaterOutVertices[2].position.x = -1.886;
    KeepWaterOutVertices[3].position.y = -4.67;
    KeepWaterOutVertices[3].position.z = 0.842;
    break;
  case 0x1d8:
    KeepWaterOutVertices[0].position.x = -0.663;
    KeepWaterOutVertices[0].position.y = 3.565;
                    /* Begin: lexical_block_23 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
                    /* Begin: lexical_block_24 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
                    /* Begin: lexical_block_25 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
                    /* Begin: lexical_block_26 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
    KeepWaterOutVertices[0].position.z = 0.382;
    KeepWaterOutVertices[1].position.x = 0.663;
    uVar3 = 0x3ec39581406428f6;
    KeepWaterOutVertices[2].position.x = -1.087;
    KeepWaterOutVertices[3].position.y = 0.831;
    KeepWaterOutVertices[3].position.z = 0.381;
    KeepWaterOutVertices[3].position.x = 1.087;
    goto LAB_0078d8f8;
  case 0x1d9:
    KeepWaterOutVertices[0].position.x = -0.797;
    KeepWaterOutVertices[0].position.y = 1.641;
                    /* Begin: lexical_block_27 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
                    /* Begin: lexical_block_28 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
                    /* Begin: lexical_block_29 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
                    /* Begin: lexical_block_30 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
    KeepWaterOutVertices[0].position.z = 0.573;
    KeepWaterOutVertices[1].position.x = 0.797;
    uVar3 = 0x3f12b0213fd20c4a;
    KeepWaterOutVertices[2].position.x = -0.865;
    KeepWaterOutVertices[3].position.y = -1.444;
    KeepWaterOutVertices[3].position.z = 0.509;
    KeepWaterOutVertices[3].position.x = 0.865;
    goto LAB_0078d8f8;
  case 0x1e4:
    KeepWaterOutVertices[0].position.x = -1.246;
    KeepWaterOutVertices[0].position.y = -1.373;
                    /* Begin: lexical_block_31 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
                    /* Begin: lexical_block_32 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
                    /* Begin: lexical_block_33 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
                    /* Begin: lexical_block_34 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
    KeepWaterOutVertices[0].position.z = 0.787;
    KeepWaterOutVertices[1].position.x = 1.246;
    uVar3 = 0x3f4978d5bfafbe77;
    KeepWaterOutVertices[2].position.x = -1.023;
    KeepWaterOutVertices[3].position.y = -5.322;
    KeepWaterOutVertices[3].position.z = 0.787;
    KeepWaterOutVertices[3].position.x = 1.023;
LAB_0078d8f8:
    KeepWaterOutVertices[1].position.y = (RwReal)uVar3;
    KeepWaterOutVertices[1].position.z = (RwReal)((ulong)uVar3 >> 0x20);
    KeepWaterOutVertices[2].position.y = (RwReal)KeepWaterOutVertices[3].position._4_8_;
    KeepWaterOutVertices[2].position.z = SUB84(KeepWaterOutVertices[3].position._4_8_,4);
    goto LAB_0078d918;
  default:
    if (iVar2 != 0x253) {
      KeepWaterOutVertices[0].color = (RwRGBA)0xffffffff;
      KeepWaterOutVertices[1].color = (RwRGBA)0xffffffff;
      KeepWaterOutVertices[2].color = (RwRGBA)0xffffffff;
      KeepWaterOutVertices[3].color = (RwRGBA)0xffffffff;
      KeepWaterOutIndices[0] = 0;
      KeepWaterOutIndices[1] = 2;
      KeepWaterOutIndices[2] = 1;
      KeepWaterOutIndices[3] = 1;
      KeepWaterOutIndices[4] = 2;
      KeepWaterOutIndices[5] = 3;
      return;
    }
    KeepWaterOutVertices[0].position.x = -1.0;
    KeepWaterOutVertices[0].position.y = 2.5;
                    /* Begin: lexical_block_9 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
                    /* Begin: lexical_block_10 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
    KeepWaterOutVertices[0].position.z = 0.3;
    KeepWaterOutVertices[1].position.x = 1.0;
    uVar3 = 0x3e99999a40200000;
    KeepWaterOutVertices[2].position.x = -1.0;
    KeepWaterOutVertices[3].position.y = -5.4;
    KeepWaterOutVertices[3].position.z = 0.3;
  }
  KeepWaterOutVertices[1].position.y = (RwReal)uVar3;
  KeepWaterOutVertices[1].position.z = (RwReal)((ulong)uVar3 >> 0x20);
  KeepWaterOutVertices[2].position.y = (RwReal)KeepWaterOutVertices[3].position._4_8_;
  KeepWaterOutVertices[2].position.z = SUB84(KeepWaterOutVertices[3].position._4_8_,4);
  KeepWaterOutVertices[3].position.x = KeepWaterOutVertices[1].position.x;
LAB_0078d918:
  KeepWaterOutVertices[0].texCoords.u = 0.0;
  KeepWaterOutVertices[0].texCoords.v = 0.0;
  KeepWaterOutVertices[1].texCoords.u = 1.0;
  KeepWaterOutVertices[1].texCoords.v = 0.0;
  KeepWaterOutVertices[2].texCoords.u = 0.0;
  KeepWaterOutVertices[2].texCoords.v = 1.0;
  KeepWaterOutVertices[3].texCoords.u = 1.0;
  KeepWaterOutVertices[3].texCoords.v = 1.0;
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,gpWaterTex->raster);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x2);
  if (CCheat::m_aCheatsActive[0x22] == '\0') {
                    /* Begin: lexical_block_36
                       Unresolved local var: RwMatrix TempMat@[???] */
    CMatrix::UpdateRwMatrix
              ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat,
               &RStack_70);
    pvVar1 = RwIm3DTransform(KeepWaterOutVertices,4,&RStack_70,1);
    if (pvVar1 != (void *)0x0) {
      RwIm3DRenderIndexedPrimitive(rwPRIMTYPETRILIST,KeepWaterOutIndices,6);
      RwIm3DEnd();
    }
  }
  if ((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex == 0x1d8) {
    KeepWaterOutVertices[0].position.x = -1.087;
    KeepWaterOutVertices[0].position.y = 0.831;
                    /* Begin: lexical_block_37
                       Unresolved local var: RwV3d tempV3d@[???] */
    KeepWaterOutVertices[0].position.z = 0.381;
                    /* Begin: lexical_block_38
                       Unresolved local var: RwV3d tempV3d@[???] */
    KeepWaterOutVertices[1].position.z = 0.381;
                    /* Begin: lexical_block_39
                       Unresolved local var: RwV3d tempV3d@[???] */
    KeepWaterOutVertices[2].position.z = 0.381;
                    /* Begin: lexical_block_40 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
    KeepWaterOutVertices[3].position.x = 1.097;
    KeepWaterOutVertices[3].position.y = -2.977;
    KeepWaterOutVertices[3].position.z = 0.381;
    KeepWaterOutVertices[1].position.x = 1.087;
    KeepWaterOutVertices[1].position.y = 0.831;
    KeepWaterOutVertices[0].texCoords.u = 0.0;
    KeepWaterOutVertices[0].texCoords.v = 0.0;
    KeepWaterOutVertices[2].texCoords.u = 0.0;
    KeepWaterOutVertices[2].texCoords.v = 1.0;
    KeepWaterOutVertices[2].position.x = -1.097;
    KeepWaterOutVertices[2].position.y = -2.977;
    KeepWaterOutVertices[1].texCoords.u = 1.0;
    KeepWaterOutVertices[1].texCoords.v = 0.0;
    KeepWaterOutVertices[3].texCoords.u = 1.0;
    KeepWaterOutVertices[3].texCoords.v = 1.0;
    if (CCheat::m_aCheatsActive[0x22] == '\0') {
                    /* Begin: lexical_block_42
                       Unresolved local var: RwMatrix TempMat@[???] */
      CMatrix::UpdateRwMatrix
                ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat,
                 &RStack_70);
      pvVar1 = RwIm3DTransform(KeepWaterOutVertices,4,&RStack_70,1);
      if (pvVar1 != (void *)0x0) {
        RwIm3DRenderIndexedPrimitive(rwPRIMTYPETRILIST,KeepWaterOutIndices,6);
        RwIm3DEnd();
      }
    }
  }
  RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
switchD_0078d5fc_caseD_1af:
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78d54c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x78d54c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x78d54c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x78d54c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x78d574` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb8, 4)` | Integer addition |
| 5 | `0x78d578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 6 | `0x78d578` | **INDIRECT** | `(ram, 0xda2700, 8)` | `(ram, 0xda2700, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x78d578` | **INDIRECT** | `(ram, 0xda2708, 4)` | `(ram, 0xda2708, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x78d578` | **INDIRECT** | `(ram, 0xda2718, 4)` | `(ram, 0xda2718, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x78d578` | **INDIRECT** | `(ram, 0xda271c, 8)` | `(ram, 0xda271c, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x78d578` | **INDIRECT** | `(ram, 0xda2724, 4)` | `(ram, 0xda2724, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x78d578` | **INDIRECT** | `(ram, 0xda2728, 4)` | `(ram, 0xda2728, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x78d578` | **INDIRECT** | `(ram, 0xda272c, 4)` | `(ram, 0xda272c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x78d578` | **INDIRECT** | `(ram, 0xda273c, 4)` | `(ram, 0xda273c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x78d578` | **INDIRECT** | `(ram, 0xda2740, 8)` | `(ram, 0xda2740, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x78d578` | **INDIRECT** | `(ram, 0xda2748, 4)` | `(ram, 0xda2748, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x78d578` | **INDIRECT** | `(ram, 0xda274c, 4)` | `(ram, 0xda274c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x78d578` | **INDIRECT** | `(ram, 0xda2750, 4)` | `(ram, 0xda2750, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x78d578` | **INDIRECT** | `(ram, 0xda2760, 4)` | `(ram, 0xda2760, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x78d578` | **INDIRECT** | `(ram, 0xda2764, 8)` | `(ram, 0xda2764, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x78d578` | **INDIRECT** | `(ram, 0xda276c, 4)` | `(ram, 0xda276c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x78d578` | **INDIRECT** | `(ram, 0xda2770, 8)` | `(ram, 0xda2770, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x78d578` | **INDIRECT** | `(ram, 0xda2784, 4)` | `(ram, 0xda2784, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x78d578` | **INDIRECT** | `(ram, 0xda2788, 8)` | `(ram, 0xda2788, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x78d578` | **INDIRECT** | `(ram, 0xda2790, 8)` | `(ram, 0xda2790, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x78d578` | **INDIRECT** | `(ram, 0xda2798, 4)` | `(ram, 0xda2798, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x78d578` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x78d578` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x78d578` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x78d578` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x78d578` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015b, 8), (const, 0x658, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x78d584` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa76902, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 32 | `0x78d584` | **CBRANCH** | `` | `(ram, 0x78d590, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 33 | `0x78d58c` | **CALL** | `` | `(ram, 0x31bf30, 8), (unique, 0x100002c7, 8)` | Direct function call |
| 34 | `0x78d58c` | **INDIRECT** | `(ram, 0xda2700, 8)` | `(ram, 0xda2700, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x78d58c` | **INDIRECT** | `(ram, 0xda2708, 4)` | `(ram, 0xda2708, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x78d58c` | **INDIRECT** | `(ram, 0xda2718, 4)` | `(ram, 0xda2718, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x78d58c` | **INDIRECT** | `(ram, 0xda271c, 8)` | `(ram, 0xda271c, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x78d58c` | **INDIRECT** | `(ram, 0xda2724, 4)` | `(ram, 0xda2724, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x78d58c` | **INDIRECT** | `(ram, 0xda2728, 4)` | `(ram, 0xda2728, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x78d58c` | **INDIRECT** | `(ram, 0xda272c, 4)` | `(ram, 0xda272c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x78d58c` | **INDIRECT** | `(ram, 0xda273c, 4)` | `(ram, 0xda273c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x78d58c` | **INDIRECT** | `(ram, 0xda2740, 8)` | `(ram, 0xda2740, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x78d58c` | **INDIRECT** | `(ram, 0xda2748, 4)` | `(ram, 0xda2748, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x78d58c` | **INDIRECT** | `(ram, 0xda274c, 4)` | `(ram, 0xda274c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x78d58c` | **INDIRECT** | `(ram, 0xda2750, 4)` | `(ram, 0xda2750, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x78d58c` | **INDIRECT** | `(ram, 0xda2760, 4)` | `(ram, 0xda2760, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x78d58c` | **INDIRECT** | `(ram, 0xda2764, 8)` | `(ram, 0xda2764, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x78d58c` | **INDIRECT** | `(ram, 0xda276c, 4)` | `(ram, 0xda276c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x78d58c` | **INDIRECT** | `(ram, 0xda2770, 8)` | `(ram, 0xda2770, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x78d58c` | **INDIRECT** | `(ram, 0xda2784, 4)` | `(ram, 0xda2784, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x78d58c` | **INDIRECT** | `(ram, 0xda2788, 8)` | `(ram, 0xda2788, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x78d58c` | **INDIRECT** | `(ram, 0xda2790, 8)` | `(ram, 0xda2790, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x78d58c` | **INDIRECT** | `(ram, 0xda2798, 4)` | `(ram, 0xda2798, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x78d58c` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x78d58c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x78d58c` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x78d58c` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x78d590` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 59 | `0x78d590` | **MULTIEQUAL** | `(ram, 0xda2700, 8)` | `(ram, 0xda2700, 8), (ram, 0xda2700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x78d590` | **MULTIEQUAL** | `(ram, 0xda2708, 4)` | `(ram, 0xda2708, 4), (ram, 0xda2708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x78d590` | **MULTIEQUAL** | `(ram, 0xda2718, 4)` | `(ram, 0xda2718, 4), (ram, 0xda2718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x78d590` | **MULTIEQUAL** | `(ram, 0xda271c, 8)` | `(ram, 0xda271c, 8), (ram, 0xda271c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x78d590` | **MULTIEQUAL** | `(ram, 0xda2724, 4)` | `(ram, 0xda2724, 4), (ram, 0xda2724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x78d590` | **MULTIEQUAL** | `(ram, 0xda2728, 4)` | `(ram, 0xda2728, 4), (ram, 0xda2728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x78d590` | **MULTIEQUAL** | `(ram, 0xda272c, 4)` | `(ram, 0xda272c, 4), (ram, 0xda272c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x78d590` | **MULTIEQUAL** | `(ram, 0xda273c, 4)` | `(ram, 0xda273c, 4), (ram, 0xda273c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x78d590` | **MULTIEQUAL** | `(ram, 0xda2740, 8)` | `(ram, 0xda2740, 8), (ram, 0xda2740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x78d590` | **MULTIEQUAL** | `(ram, 0xda2748, 4)` | `(ram, 0xda2748, 4), (ram, 0xda2748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x78d590` | **MULTIEQUAL** | `(ram, 0xda274c, 4)` | `(ram, 0xda274c, 4), (ram, 0xda274c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x78d590` | **MULTIEQUAL** | `(ram, 0xda2750, 4)` | `(ram, 0xda2750, 4), (ram, 0xda2750, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x78d590` | **MULTIEQUAL** | `(ram, 0xda2760, 4)` | `(ram, 0xda2760, 4), (ram, 0xda2760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x78d590` | **MULTIEQUAL** | `(ram, 0xda2764, 8)` | `(ram, 0xda2764, 8), (ram, 0xda2764, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x78d590` | **MULTIEQUAL** | `(ram, 0xda276c, 4)` | `(ram, 0xda276c, 4), (ram, 0xda276c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x78d590` | **MULTIEQUAL** | `(ram, 0xda2770, 8)` | `(ram, 0xda2770, 8), (ram, 0xda2770, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x78d590` | **MULTIEQUAL** | `(ram, 0xda2784, 4)` | `(ram, 0xda2784, 4), (ram, 0xda2784, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x78d590` | **MULTIEQUAL** | `(ram, 0xda2788, 8)` | `(ram, 0xda2788, 8), (ram, 0xda2788, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x78d590` | **MULTIEQUAL** | `(ram, 0xda2790, 8)` | `(ram, 0xda2790, 8), (ram, 0xda2790, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x78d590` | **MULTIEQUAL** | `(ram, 0xda2798, 4)` | `(ram, 0xda2798, 4), (ram, 0xda2798, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x78d590` | **MULTIEQUAL** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (ram, 0xa76902, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x78d590` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x78d590` | **MULTIEQUAL** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (ram, 0xdbd068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x78d590` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x78d590` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x78d590` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x78d590` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000021b, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x78d594` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1cc, 2)` | Integer equality comparison (==) |
| 87 | `0x78d598` | **CBRANCH** | `` | `(ram, 0x78daac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x78d5c4` | **PIECE** | `(ram, 0xda2794, 4)` | `(ram, 0xda2796, 2), (ram, 0xda2794, 2)` | Concatenate two values into a larger one |
| 89 | `0x78d5c4` | **PIECE** | `(ram, 0xda2792, 6)` | `(ram, 0xda2794, 4), (ram, 0xda2792, 2)` | Concatenate two values into a larger one |
| 90 | `0x78d5c4` | **PIECE** | `(ram, 0xda2790, 8)` | `(ram, 0xda2792, 6), (ram, 0xda2790, 2)` | Concatenate two values into a larger one |
| 91 | `0x78d5c4` | **COPY** | `(ram, 0xda2790, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 92 | `0x78d5c4` | **COPY** | `(ram, 0xda2792, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 93 | `0x78d5c4` | **COPY** | `(ram, 0xda2794, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 94 | `0x78d5c4` | **COPY** | `(ram, 0xda2796, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 95 | `0x78d5c8` | **PIECE** | `(ram, 0xda2798, 4)` | `(ram, 0xda279a, 2), (ram, 0xda2798, 2)` | Concatenate two values into a larger one |
| 96 | `0x78d5c8` | **COPY** | `(ram, 0xda2798, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 97 | `0x78d5c8` | **COPY** | `(ram, 0xda279a, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 98 | `0x78d5cc` | **COPY** | `(unique, 0x100002cf, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 99 | `0x78d5cc` | **CAST** | `(ram, 0xda2718, 4)` | `(unique, 0x100002cf, 4)` | Type cast without changing bit representation |
| 100 | `0x78d5d0` | **COPY** | `(unique, 0x100002d3, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 101 | `0x78d5d0` | **CAST** | `(ram, 0xda273c, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| 102 | `0x78d5d4` | **COPY** | `(unique, 0x100002d7, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 103 | `0x78d5d4` | **CAST** | `(ram, 0xda2760, 4)` | `(unique, 0x100002d7, 4)` | Type cast without changing bit representation |
| 104 | `0x78d5d8` | **COPY** | `(unique, 0x100002db, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 105 | `0x78d5d8` | **CAST** | `(ram, 0xda2784, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| 106 | `0x78d5dc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 107 | `0x78d5dc` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x78d5dc` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x78d5dc` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0x100001db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x78d5dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000022b, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x78d5e0` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 112 | `0x78d5fc` | **BRANCHIND** | `` | `(register, 0x4048, 4)` | Indirect (computed) branch; target from register/memory |
| 113 | `0x78d62c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 114 | `0x78d62c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xbfb9999a, 4)` | Direct copy/assignment of a value |
| 115 | `0x78d62c` | **COPY** | `(register, 0x4044, 4)` | `(const, 0x3ff33333, 4)` | Direct copy/assignment of a value |
| 116 | `0x78d630` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3f75c28f, 4)` | Direct copy/assignment of a value |
| 117 | `0x78d634` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x3fb9999a, 4)` | Direct copy/assignment of a value |
| 118 | `0x78d638` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x3f75c28f3ff33333, 8)` | Direct copy/assignment of a value |
| 119 | `0x78d63c` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0xbfb9999a, 4)` | Direct copy/assignment of a value |
| 120 | `0x78d640` | **PIECE** | `(register, 0x4068, 8)` | `(register, 0x406c, 4), (register, 0x4068, 4)` | Concatenate two values into a larger one |
| 121 | `0x78d640` | **COPY** | `(register, 0x4068, 4)` | `(const, 0xc0700000, 4)` | Direct copy/assignment of a value |
| 122 | `0x78d640` | **COPY** | `(register, 0x406c, 4)` | `(const, 0x3f75c28f, 4)` | Direct copy/assignment of a value |
| 123 | `0x78d644` | **BRANCH** | `` | `(ram, 0x78d7e0, 1)` | Unconditional jump to target address |
| 124 | `0x78d648` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x253, 4)` | Integer inequality comparison (!=) |
| 125 | `0x78d64c` | **CBRANCH** | `` | `(ram, 0x78daac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 126 | `0x78d66c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 127 | `0x78d66c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 128 | `0x78d66c` | **COPY** | `(register, 0x4044, 4)` | `(const, 0x40200000, 4)` | Direct copy/assignment of a value |
| 129 | `0x78d670` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 130 | `0x78d674` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 131 | `0x78d678` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x3e99999a40200000, 8)` | Direct copy/assignment of a value |
| 132 | `0x78d67c` | **COPY** | `(register, 0x4060, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 133 | `0x78d680` | **PIECE** | `(register, 0x4068, 8)` | `(register, 0x406c, 4), (register, 0x4068, 4)` | Concatenate two values into a larger one |
| 134 | `0x78d680` | **COPY** | `(register, 0x4068, 4)` | `(const, 0xc0accccd, 4)` | Direct copy/assignment of a value |
| 135 | `0x78d680` | **COPY** | `(register, 0x406c, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 136 | `0x78d684` | **BRANCH** | `` | `(ram, 0x78d7e0, 1)` | Unconditional jump to target address |
| 137 | `0x78d6bc` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 138 | `0x78d6bc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xbf9c6a7f, 4)` | Direct copy/assignment of a value |
| 139 | `0x78d6bc` | **COPY** | `(register, 0x4044, 4)` | `(const, 0x40004189, 4)` | Direct copy/assignment of a value |
| 140 | `0x78d6c0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3fb45a1d, 4)` | Direct copy/assignment of a value |
| 141 | `0x78d6c4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x3f9c6a7f, 4)` | Direct copy/assignment of a value |
| 142 | `0x78d6c8` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x3fb45a1d40004189, 8)` | Direct copy/assignment of a value |
| 143 | `0x78d6cc` | **COPY** | `(register, 0x4060, 4)` | `(const, 0xbf9eb852, 4)` | Direct copy/assignment of a value |
| 144 | `0x78d6d0` | **PIECE** | `(register, 0x4068, 8)` | `(register, 0x406c, 4), (register, 0x4068, 4)` | Concatenate two values into a larger one |
| 145 | `0x78d6d0` | **COPY** | `(register, 0x4068, 4)` | `(const, 0xbfaef9db, 4)` | Direct copy/assignment of a value |
| 146 | `0x78d6d0` | **COPY** | `(register, 0x406c, 4)` | `(const, 0x3f589375, 4)` | Direct copy/assignment of a value |
| 147 | `0x78d6d4` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x3f9eb852, 4)` | Direct copy/assignment of a value |
| 148 | `0x78d6d8` | **BRANCH** | `` | `(ram, 0x78d8f8, 1)` | Unconditional jump to target address |
| 149 | `0x78d70c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 150 | `0x78d70c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xbf933333, 4)` | Direct copy/assignment of a value |
| 151 | `0x78d70c` | **COPY** | `(register, 0x4044, 4)` | `(const, 0x40670a3d, 4)` | Direct copy/assignment of a value |
| 152 | `0x78d710` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x3f83d70a, 4)` | Direct copy/assignment of a value |
| 153 | `0x78d714` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x3f933333, 4)` | Direct copy/assignment of a value |
| 154 | `0x78d718` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x3f83d70a40670a3d, 8)` | Direct copy/assignment of a value |
| 155 | `0x78d71c` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0xbf933333, 4)` | Direct copy/assignment of a value |
| 156 | `0x78d720` | **PIECE** | `(register, 0x4068, 8)` | `(register, 0x406c, 4), (register, 0x4068, 4)` | Concatenate two values into a larger one |
| 157 | `0x78d720` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x3d75c28f, 4)` | Direct copy/assignment of a value |
| 158 | `0x78d720` | **COPY** | `(register, 0x406c, 4)` | `(const, 0x3f83d70a, 4)` | Direct copy/assignment of a value |
| 159 | `0x78d724` | **BRANCH** | `` | `(ram, 0x78d7e0, 1)` | Unconditional jump to target address |
| 160 | `0x78d774` | **COPY** | `(ram, 0xda2748, 4)` | `(const, 0xbff33333, 4)` | Direct copy/assignment of a value |
| 161 | `0x78d778` | **COPY** | `(ram, 0xda274c, 4)` | `(const, 0x40351eb8, 4)` | Direct copy/assignment of a value |
| 162 | `0x78d778` | **COPY** | `(ram, 0xda2750, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 163 | `0x78d77c` | **COPY** | `(ram, 0xda276c, 4)` | `(const, 0x3ff33333, 4)` | Direct copy/assignment of a value |
| 164 | `0x78d780` | **PIECE** | `(ram, 0xda2770, 8)` | `(ram, 0xda2774, 4), (ram, 0xda2770, 4)` | Concatenate two values into a larger one |
| 165 | `0x78d780` | **COPY** | `(ram, 0xda2770, 4)` | `(const, 0x40351eb8, 4)` | Direct copy/assignment of a value |
| 166 | `0x78d780` | **COPY** | `(ram, 0xda2774, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 167 | `0x78d784` | **PIECE** | `(ram, 0xda2700, 8)` | `(ram, 0xda2704, 4), (ram, 0xda2700, 4)` | Concatenate two values into a larger one |
| 168 | `0x78d784` | **COPY** | `(ram, 0xda2700, 4)` | `(const, 0xbfd47ae1, 4)` | Direct copy/assignment of a value |
| 169 | `0x78d784` | **COPY** | `(ram, 0xda2704, 4)` | `(const, 0xc08f5c29, 4)` | Direct copy/assignment of a value |
| 170 | `0x78d788` | **COPY** | `(ram, 0xda2708, 4)` | `(const, 0x3f547ae1, 4)` | Direct copy/assignment of a value |
| 171 | `0x78d78c` | **COPY** | `(ram, 0xda2724, 4)` | `(const, 0x3fd47ae1, 4)` | Direct copy/assignment of a value |
| 172 | `0x78d790` | **COPY** | `(ram, 0xda2728, 4)` | `(const, 0xc08f5c29, 4)` | Direct copy/assignment of a value |
| 173 | `0x78d790` | **COPY** | `(ram, 0xda272c, 4)` | `(const, 0x3f547ae1, 4)` | Direct copy/assignment of a value |
| 174 | `0x78d794` | **BRANCH** | `` | `(ram, 0x78d918, 1)` | Unconditional jump to target address |
| 175 | `0x78d7c8` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 176 | `0x78d7c8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xbff16873, 4)` | Direct copy/assignment of a value |
| 177 | `0x78d7c8` | **COPY** | `(register, 0x4044, 4)` | `(const, 0xc016353f, 4)` | Direct copy/assignment of a value |
| 178 | `0x78d7cc` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x3f4978d5, 4)` | Direct copy/assignment of a value |
| 179 | `0x78d7d0` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x3ff16873, 4)` | Direct copy/assignment of a value |
| 180 | `0x78d7d4` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x3f4978d5c016353f, 8)` | Direct copy/assignment of a value |
| 181 | `0x78d7d8` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0xbff16873, 4)` | Direct copy/assignment of a value |
| 182 | `0x78d7dc` | **PIECE** | `(register, 0x4068, 8)` | `(register, 0x406c, 4), (register, 0x4068, 4)` | Concatenate two values into a larger one |
| 183 | `0x78d7dc` | **COPY** | `(register, 0x4068, 4)` | `(const, 0xc09570a4, 4)` | Direct copy/assignment of a value |
| 184 | `0x78d7dc` | **COPY** | `(register, 0x406c, 4)` | `(const, 0x3f578d50, 4)` | Direct copy/assignment of a value |
| 185 | `0x78d7e0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x78d7e0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x78d7e0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x78d7e0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x53700, 4), (unique, 0x53700, 4), (unique, 0x53700, 4), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x78d7e0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x53700, 4), (unique, 0x53700, 4), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x78d7e0` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x53700, 4), (unique, 0x53700, 4), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x78d7ec` | **SUBPIECE** | `(ram, 0xda2728, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 192 | `0x78d7ec` | **SUBPIECE** | `(ram, 0xda272c, 4)` | `(unique, 0x100002b3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 193 | `0x78d7ec` | **INT_RIGHT** | `(unique, 0x100002b3, 8)` | `(unique, 0x100002e7, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 194 | `0x78d7ec` | **CAST** | `(unique, 0x100002e7, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 195 | `0x78d7f4` | **SUBPIECE** | `(ram, 0xda274c, 4)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 196 | `0x78d7f4` | **SUBPIECE** | `(ram, 0xda2750, 4)` | `(register, 0x4068, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 197 | `0x78d7fc` | **BRANCH** | `` | `(ram, 0x78d914, 1)` | Unconditional jump to target address |
| 198 | `0x78d7fc` | **COPY** | `(unique, 0x100002c3, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 199 | `0x78d834` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 200 | `0x78d834` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xbf29ba5e, 4)` | Direct copy/assignment of a value |
| 201 | `0x78d834` | **COPY** | `(register, 0x4044, 4)` | `(const, 0x406428f6, 4)` | Direct copy/assignment of a value |
| 202 | `0x78d838` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x3ec39581, 4)` | Direct copy/assignment of a value |
| 203 | `0x78d83c` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x3f29ba5e, 4)` | Direct copy/assignment of a value |
| 204 | `0x78d840` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x3ec39581406428f6, 8)` | Direct copy/assignment of a value |
| 205 | `0x78d844` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0xbf8b22d1, 4)` | Direct copy/assignment of a value |
| 206 | `0x78d848` | **PIECE** | `(register, 0x4068, 8)` | `(register, 0x406c, 4), (register, 0x4068, 4)` | Concatenate two values into a larger one |
| 207 | `0x78d848` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x3f54bc6a, 4)` | Direct copy/assignment of a value |
| 208 | `0x78d848` | **COPY** | `(register, 0x406c, 4)` | `(const, 0x3ec3126f, 4)` | Direct copy/assignment of a value |
| 209 | `0x78d84c` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x3f8b22d1, 4)` | Direct copy/assignment of a value |
| 210 | `0x78d850` | **BRANCH** | `` | `(ram, 0x78d8f8, 1)` | Unconditional jump to target address |
| 211 | `0x78d888` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 212 | `0x78d888` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xbf4c0831, 4)` | Direct copy/assignment of a value |
| 213 | `0x78d888` | **COPY** | `(register, 0x4044, 4)` | `(const, 0x3fd20c4a, 4)` | Direct copy/assignment of a value |
| 214 | `0x78d88c` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x3f12b021, 4)` | Direct copy/assignment of a value |
| 215 | `0x78d890` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x3f4c0831, 4)` | Direct copy/assignment of a value |
| 216 | `0x78d894` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x3f12b0213fd20c4a, 8)` | Direct copy/assignment of a value |
| 217 | `0x78d898` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0xbf5d70a4, 4)` | Direct copy/assignment of a value |
| 218 | `0x78d89c` | **PIECE** | `(register, 0x4068, 8)` | `(register, 0x406c, 4), (register, 0x4068, 4)` | Concatenate two values into a larger one |
| 219 | `0x78d89c` | **COPY** | `(register, 0x4068, 4)` | `(const, 0xbfb8d4fe, 4)` | Direct copy/assignment of a value |
| 220 | `0x78d89c` | **COPY** | `(register, 0x406c, 4)` | `(const, 0x3f024dd3, 4)` | Direct copy/assignment of a value |
| 221 | `0x78d8a0` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x3f5d70a4, 4)` | Direct copy/assignment of a value |
| 222 | `0x78d8a4` | **BRANCH** | `` | `(ram, 0x78d8f8, 1)` | Unconditional jump to target address |
| 223 | `0x78d8dc` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 224 | `0x78d8dc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xbf9f7cee, 4)` | Direct copy/assignment of a value |
| 225 | `0x78d8dc` | **COPY** | `(register, 0x4044, 4)` | `(const, 0xbfafbe77, 4)` | Direct copy/assignment of a value |
| 226 | `0x78d8e0` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x3f4978d5, 4)` | Direct copy/assignment of a value |
| 227 | `0x78d8e4` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x3f9f7cee, 4)` | Direct copy/assignment of a value |
| 228 | `0x78d8e8` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x3f4978d5bfafbe77, 8)` | Direct copy/assignment of a value |
| 229 | `0x78d8ec` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0xbf82f1aa, 4)` | Direct copy/assignment of a value |
| 230 | `0x78d8f0` | **PIECE** | `(register, 0x4068, 8)` | `(register, 0x406c, 4), (register, 0x4068, 4)` | Concatenate two values into a larger one |
| 231 | `0x78d8f0` | **COPY** | `(register, 0x4068, 4)` | `(const, 0xc0aa4dd3, 4)` | Direct copy/assignment of a value |
| 232 | `0x78d8f0` | **COPY** | `(register, 0x406c, 4)` | `(const, 0x3f4978d5, 4)` | Direct copy/assignment of a value |
| 233 | `0x78d8f4` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x3f82f1aa, 4)` | Direct copy/assignment of a value |
| 234 | `0x78d8f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x78d8f8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x78d8f8` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x78d8f8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x53700, 4), (unique, 0x53700, 4), (unique, 0x53700, 4), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x78d8f8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x53700, 4), (unique, 0x53700, 4), (unique, 0x53700, 4), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x78d8f8` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x53700, 4), (unique, 0x53700, 4), (unique, 0x53700, 4), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x78d8f8` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x53700, 4), (unique, 0x53700, 4), (unique, 0x53700, 4), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x78d904` | **SUBPIECE** | `(ram, 0xda2728, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 242 | `0x78d904` | **SUBPIECE** | `(ram, 0xda272c, 4)` | `(unique, 0x100002bb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 243 | `0x78d904` | **INT_RIGHT** | `(unique, 0x100002bb, 8)` | `(unique, 0x100002df, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 244 | `0x78d904` | **CAST** | `(unique, 0x100002df, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 245 | `0x78d90c` | **SUBPIECE** | `(ram, 0xda274c, 4)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 246 | `0x78d90c` | **SUBPIECE** | `(ram, 0xda2750, 4)` | `(register, 0x4068, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 247 | `0x78d918` | **MULTIEQUAL** | `(ram, 0xda2700, 8)` | `(ram, 0xda2700, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x78d918` | **MULTIEQUAL** | `(ram, 0xda2708, 4)` | `(ram, 0xda2708, 4), (register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x78d918` | **MULTIEQUAL** | `(ram, 0xda2724, 4)` | `(ram, 0xda2724, 4), (register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x78d918` | **MULTIEQUAL** | `(ram, 0xda2728, 4)` | `(ram, 0xda2728, 4), (ram, 0xda2728, 4), (ram, 0xda2728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x78d918` | **MULTIEQUAL** | `(ram, 0xda272c, 4)` | `(ram, 0xda272c, 4), (ram, 0xda272c, 4), (ram, 0xda272c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x78d918` | **MULTIEQUAL** | `(ram, 0xda2748, 4)` | `(ram, 0xda2748, 4), (register, 0x4060, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x78d918` | **MULTIEQUAL** | `(ram, 0xda274c, 4)` | `(ram, 0xda274c, 4), (ram, 0xda274c, 4), (ram, 0xda274c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x78d918` | **MULTIEQUAL** | `(ram, 0xda2750, 4)` | `(ram, 0xda2750, 4), (ram, 0xda2750, 4), (ram, 0xda2750, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x78d918` | **MULTIEQUAL** | `(ram, 0xda276c, 4)` | `(ram, 0xda276c, 4), (unique, 0x100002c3, 4), (register, 0x4070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x78d918` | **MULTIEQUAL** | `(ram, 0xda2770, 8)` | `(ram, 0xda2770, 8), (register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x78d918` | **PIECE** | `(ram, 0xda271c, 8)` | `(ram, 0xda2720, 4), (ram, 0xda271c, 4)` | Concatenate two values into a larger one |
| 258 | `0x78d918` | **COPY** | `(ram, 0xda271c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 259 | `0x78d918` | **COPY** | `(ram, 0xda2720, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 260 | `0x78d928` | **PIECE** | `(ram, 0xda2740, 8)` | `(ram, 0xda2744, 4), (ram, 0xda2740, 4)` | Concatenate two values into a larger one |
| 261 | `0x78d928` | **COPY** | `(ram, 0xda2740, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 262 | `0x78d928` | **COPY** | `(ram, 0xda2744, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 263 | `0x78d934` | **PIECE** | `(ram, 0xda2764, 8)` | `(ram, 0xda2768, 4), (ram, 0xda2764, 4)` | Concatenate two values into a larger one |
| 264 | `0x78d934` | **COPY** | `(ram, 0xda2764, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 265 | `0x78d934` | **COPY** | `(ram, 0xda2768, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 266 | `0x78d93c` | **PIECE** | `(ram, 0xda2788, 8)` | `(ram, 0xda278c, 4), (ram, 0xda2788, 4)` | Concatenate two values into a larger one |
| 267 | `0x78d93c` | **COPY** | `(ram, 0xda2788, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 268 | `0x78d93c` | **COPY** | `(ram, 0xda278c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 269 | `0x78d940` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018b, 8)` | Load value from memory address |
| 270 | `0x78d940` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(ram, 0xdbd068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x78d948` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 272 | `0x78d948` | **INDIRECT** | `(ram, 0xda2700, 8)` | `(ram, 0xda2700, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x78d948` | **INDIRECT** | `(ram, 0xda2708, 4)` | `(ram, 0xda2708, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x78d948` | **INDIRECT** | `(ram, 0xda2718, 4)` | `(ram, 0xda2718, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x78d948` | **INDIRECT** | `(ram, 0xda271c, 8)` | `(ram, 0xda271c, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x78d948` | **INDIRECT** | `(ram, 0xda2724, 4)` | `(ram, 0xda2724, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x78d948` | **INDIRECT** | `(ram, 0xda2728, 4)` | `(ram, 0xda2728, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x78d948` | **INDIRECT** | `(ram, 0xda272c, 4)` | `(ram, 0xda272c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x78d948` | **INDIRECT** | `(ram, 0xda273c, 4)` | `(ram, 0xda273c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x78d948` | **INDIRECT** | `(ram, 0xda2740, 8)` | `(ram, 0xda2740, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x78d948` | **INDIRECT** | `(ram, 0xda2748, 4)` | `(ram, 0xda2748, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x78d948` | **INDIRECT** | `(ram, 0xda274c, 4)` | `(ram, 0xda274c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x78d948` | **INDIRECT** | `(ram, 0xda2750, 4)` | `(ram, 0xda2750, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x78d948` | **INDIRECT** | `(ram, 0xda2760, 4)` | `(ram, 0xda2760, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x78d948` | **INDIRECT** | `(ram, 0xda2764, 8)` | `(ram, 0xda2764, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x78d948` | **INDIRECT** | `(ram, 0xda276c, 4)` | `(ram, 0xda276c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x78d948` | **INDIRECT** | `(ram, 0xda2770, 8)` | `(ram, 0xda2770, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x78d948` | **INDIRECT** | `(ram, 0xda2784, 4)` | `(ram, 0xda2784, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x78d948` | **INDIRECT** | `(ram, 0xda2788, 8)` | `(ram, 0xda2788, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x78d948` | **INDIRECT** | `(ram, 0xda2790, 8)` | `(ram, 0xda2790, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x78d948` | **INDIRECT** | `(ram, 0xda2798, 4)` | `(ram, 0xda2798, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x78d948` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x78d948` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x78d948` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x78d954` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 296 | `0x78d954` | **INDIRECT** | `(ram, 0xda2700, 8)` | `(ram, 0xda2700, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x78d954` | **INDIRECT** | `(ram, 0xda2708, 4)` | `(ram, 0xda2708, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x78d954` | **INDIRECT** | `(ram, 0xda2718, 4)` | `(ram, 0xda2718, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x78d954` | **INDIRECT** | `(ram, 0xda271c, 8)` | `(ram, 0xda271c, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x78d954` | **INDIRECT** | `(ram, 0xda2724, 4)` | `(ram, 0xda2724, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x78d954` | **INDIRECT** | `(ram, 0xda2728, 4)` | `(ram, 0xda2728, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x78d954` | **INDIRECT** | `(ram, 0xda272c, 4)` | `(ram, 0xda272c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x78d954` | **INDIRECT** | `(ram, 0xda273c, 4)` | `(ram, 0xda273c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x78d954` | **INDIRECT** | `(ram, 0xda2740, 8)` | `(ram, 0xda2740, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x78d954` | **INDIRECT** | `(ram, 0xda2748, 4)` | `(ram, 0xda2748, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x78d954` | **INDIRECT** | `(ram, 0xda274c, 4)` | `(ram, 0xda274c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x78d954` | **INDIRECT** | `(ram, 0xda2750, 4)` | `(ram, 0xda2750, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x78d954` | **INDIRECT** | `(ram, 0xda2760, 4)` | `(ram, 0xda2760, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x78d954` | **INDIRECT** | `(ram, 0xda2764, 8)` | `(ram, 0xda2764, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x78d954` | **INDIRECT** | `(ram, 0xda276c, 4)` | `(ram, 0xda276c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x78d954` | **INDIRECT** | `(ram, 0xda2770, 8)` | `(ram, 0xda2770, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x78d954` | **INDIRECT** | `(ram, 0xda2784, 4)` | `(ram, 0xda2784, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x78d954` | **INDIRECT** | `(ram, 0xda2788, 8)` | `(ram, 0xda2788, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x78d954` | **INDIRECT** | `(ram, 0xda2790, 8)` | `(ram, 0xda2790, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x78d954` | **INDIRECT** | `(ram, 0xda2798, 4)` | `(ram, 0xda2798, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x78d954` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x78d954` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x78d954` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x78d960` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8)` | Direct function call |
| 320 | `0x78d960` | **INDIRECT** | `(ram, 0xda2700, 8)` | `(ram, 0xda2700, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x78d960` | **INDIRECT** | `(ram, 0xda2708, 4)` | `(ram, 0xda2708, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x78d960` | **INDIRECT** | `(ram, 0xda2718, 4)` | `(ram, 0xda2718, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x78d960` | **INDIRECT** | `(ram, 0xda271c, 8)` | `(ram, 0xda271c, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x78d960` | **INDIRECT** | `(ram, 0xda2724, 4)` | `(ram, 0xda2724, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x78d960` | **INDIRECT** | `(ram, 0xda2728, 4)` | `(ram, 0xda2728, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x78d960` | **INDIRECT** | `(ram, 0xda272c, 4)` | `(ram, 0xda272c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x78d960` | **INDIRECT** | `(ram, 0xda273c, 4)` | `(ram, 0xda273c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x78d960` | **INDIRECT** | `(ram, 0xda2740, 8)` | `(ram, 0xda2740, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x78d960` | **INDIRECT** | `(ram, 0xda2748, 4)` | `(ram, 0xda2748, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x78d960` | **INDIRECT** | `(ram, 0xda274c, 4)` | `(ram, 0xda274c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x78d960` | **INDIRECT** | `(ram, 0xda2750, 4)` | `(ram, 0xda2750, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x78d960` | **INDIRECT** | `(ram, 0xda2760, 4)` | `(ram, 0xda2760, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x78d960` | **INDIRECT** | `(ram, 0xda2764, 8)` | `(ram, 0xda2764, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x78d960` | **INDIRECT** | `(ram, 0xda276c, 4)` | `(ram, 0xda276c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x78d960` | **INDIRECT** | `(ram, 0xda2770, 8)` | `(ram, 0xda2770, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x78d960` | **INDIRECT** | `(ram, 0xda2784, 4)` | `(ram, 0xda2784, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x78d960` | **INDIRECT** | `(ram, 0xda2788, 8)` | `(ram, 0xda2788, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x78d960` | **INDIRECT** | `(ram, 0xda2790, 8)` | `(ram, 0xda2790, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x78d960` | **INDIRECT** | `(ram, 0xda2798, 4)` | `(ram, 0xda2798, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x78d960` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x78d960` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x78d960` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x78d96c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x1, 8)` | Direct function call |
| 344 | `0x78d96c` | **INDIRECT** | `(ram, 0xda2700, 8)` | `(ram, 0xda2700, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x78d96c` | **INDIRECT** | `(ram, 0xda2708, 4)` | `(ram, 0xda2708, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x78d96c` | **INDIRECT** | `(ram, 0xda2718, 4)` | `(ram, 0xda2718, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x78d96c` | **INDIRECT** | `(ram, 0xda271c, 8)` | `(ram, 0xda271c, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x78d96c` | **INDIRECT** | `(ram, 0xda2724, 4)` | `(ram, 0xda2724, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x78d96c` | **INDIRECT** | `(ram, 0xda2728, 4)` | `(ram, 0xda2728, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x78d96c` | **INDIRECT** | `(ram, 0xda272c, 4)` | `(ram, 0xda272c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x78d96c` | **INDIRECT** | `(ram, 0xda273c, 4)` | `(ram, 0xda273c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x78d96c` | **INDIRECT** | `(ram, 0xda2740, 8)` | `(ram, 0xda2740, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x78d96c` | **INDIRECT** | `(ram, 0xda2748, 4)` | `(ram, 0xda2748, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x78d96c` | **INDIRECT** | `(ram, 0xda274c, 4)` | `(ram, 0xda274c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x78d96c` | **INDIRECT** | `(ram, 0xda2750, 4)` | `(ram, 0xda2750, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x78d96c` | **INDIRECT** | `(ram, 0xda2760, 4)` | `(ram, 0xda2760, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x78d96c` | **INDIRECT** | `(ram, 0xda2764, 8)` | `(ram, 0xda2764, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x78d96c` | **INDIRECT** | `(ram, 0xda276c, 4)` | `(ram, 0xda276c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x78d96c` | **INDIRECT** | `(ram, 0xda2770, 8)` | `(ram, 0xda2770, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x78d96c` | **INDIRECT** | `(ram, 0xda2784, 4)` | `(ram, 0xda2784, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x78d96c` | **INDIRECT** | `(ram, 0xda2788, 8)` | `(ram, 0xda2788, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x78d96c` | **INDIRECT** | `(ram, 0xda2790, 8)` | `(ram, 0xda2790, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x78d96c` | **INDIRECT** | `(ram, 0xda2798, 4)` | `(ram, 0xda2798, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x78d96c` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x78d96c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x78d96c` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x78d978` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8)` | Direct function call |
| 368 | `0x78d978` | **INDIRECT** | `(ram, 0xda2700, 8)` | `(ram, 0xda2700, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x78d978` | **INDIRECT** | `(ram, 0xda2708, 4)` | `(ram, 0xda2708, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x78d978` | **INDIRECT** | `(ram, 0xda2718, 4)` | `(ram, 0xda2718, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x78d978` | **INDIRECT** | `(ram, 0xda271c, 8)` | `(ram, 0xda271c, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x78d978` | **INDIRECT** | `(ram, 0xda2724, 4)` | `(ram, 0xda2724, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x78d978` | **INDIRECT** | `(ram, 0xda2728, 4)` | `(ram, 0xda2728, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x78d978` | **INDIRECT** | `(ram, 0xda272c, 4)` | `(ram, 0xda272c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x78d978` | **INDIRECT** | `(ram, 0xda273c, 4)` | `(ram, 0xda273c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x78d978` | **INDIRECT** | `(ram, 0xda2740, 8)` | `(ram, 0xda2740, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x78d978` | **INDIRECT** | `(ram, 0xda2748, 4)` | `(ram, 0xda2748, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x78d978` | **INDIRECT** | `(ram, 0xda274c, 4)` | `(ram, 0xda274c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x78d978` | **INDIRECT** | `(ram, 0xda2750, 4)` | `(ram, 0xda2750, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x78d978` | **INDIRECT** | `(ram, 0xda2760, 4)` | `(ram, 0xda2760, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x78d978` | **INDIRECT** | `(ram, 0xda2764, 8)` | `(ram, 0xda2764, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x78d978` | **INDIRECT** | `(ram, 0xda276c, 4)` | `(ram, 0xda276c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x78d978` | **INDIRECT** | `(ram, 0xda2770, 8)` | `(ram, 0xda2770, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x78d978` | **INDIRECT** | `(ram, 0xda2784, 4)` | `(ram, 0xda2784, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x78d978` | **INDIRECT** | `(ram, 0xda2788, 8)` | `(ram, 0xda2788, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x78d978` | **INDIRECT** | `(ram, 0xda2790, 8)` | `(ram, 0xda2790, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x78d978` | **INDIRECT** | `(ram, 0xda2798, 4)` | `(ram, 0xda2798, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x78d978` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x78d978` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x78d978` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x78d980` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa76902, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 392 | `0x78d980` | **CBRANCH** | `` | `(ram, 0x78d9c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 393 | `0x78d984` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 394 | `0x78d984` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x78d984` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x78d984` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(unique, 0x100001eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x78d984` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(unique, 0x1000023b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x78d984` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x78d98c` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 400 | `0x78d98c` | **INDIRECT** | `(ram, 0xda2700, 8)` | `(ram, 0xda2700, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x78d98c` | **INDIRECT** | `(ram, 0xda2708, 4)` | `(ram, 0xda2708, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x78d98c` | **INDIRECT** | `(ram, 0xda2718, 4)` | `(ram, 0xda2718, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x78d98c` | **INDIRECT** | `(ram, 0xda271c, 8)` | `(ram, 0xda271c, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x78d98c` | **INDIRECT** | `(ram, 0xda2724, 4)` | `(ram, 0xda2724, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x78d98c` | **INDIRECT** | `(ram, 0xda2728, 4)` | `(ram, 0xda2728, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x78d98c` | **INDIRECT** | `(ram, 0xda272c, 4)` | `(ram, 0xda272c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x78d98c` | **INDIRECT** | `(ram, 0xda273c, 4)` | `(ram, 0xda273c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x78d98c` | **INDIRECT** | `(ram, 0xda2740, 8)` | `(ram, 0xda2740, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x78d98c` | **INDIRECT** | `(ram, 0xda2748, 4)` | `(ram, 0xda2748, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x78d98c` | **INDIRECT** | `(ram, 0xda274c, 4)` | `(ram, 0xda274c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x78d98c` | **INDIRECT** | `(ram, 0xda2750, 4)` | `(ram, 0xda2750, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x78d98c` | **INDIRECT** | `(ram, 0xda2760, 4)` | `(ram, 0xda2760, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x78d98c` | **INDIRECT** | `(ram, 0xda2764, 8)` | `(ram, 0xda2764, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x78d98c` | **INDIRECT** | `(ram, 0xda276c, 4)` | `(ram, 0xda276c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x78d98c` | **INDIRECT** | `(ram, 0xda2770, 8)` | `(ram, 0xda2770, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x78d98c` | **INDIRECT** | `(ram, 0xda2784, 4)` | `(ram, 0xda2784, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x78d98c` | **INDIRECT** | `(ram, 0xda2788, 8)` | `(ram, 0xda2788, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x78d98c` | **INDIRECT** | `(ram, 0xda2790, 8)` | `(ram, 0xda2790, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x78d98c` | **INDIRECT** | `(ram, 0xda2798, 4)` | `(ram, 0xda2798, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x78d98c` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x78d98c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x78d98c` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x78d9a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x1000011b, 8), (const, 0x4, 4), (regist...` | Direct function call |
| 424 | `0x78d9a4` | **INDIRECT** | `(ram, 0xda2700, 8)` | `(ram, 0xda2700, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x78d9a4` | **INDIRECT** | `(ram, 0xda2708, 4)` | `(ram, 0xda2708, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x78d9a4` | **INDIRECT** | `(ram, 0xda2718, 4)` | `(ram, 0xda2718, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x78d9a4` | **INDIRECT** | `(ram, 0xda271c, 8)` | `(ram, 0xda271c, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x78d9a4` | **INDIRECT** | `(ram, 0xda2724, 4)` | `(ram, 0xda2724, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x78d9a4` | **INDIRECT** | `(ram, 0xda2728, 4)` | `(ram, 0xda2728, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x78d9a4` | **INDIRECT** | `(ram, 0xda272c, 4)` | `(ram, 0xda272c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x78d9a4` | **INDIRECT** | `(ram, 0xda273c, 4)` | `(ram, 0xda273c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x78d9a4` | **INDIRECT** | `(ram, 0xda2740, 8)` | `(ram, 0xda2740, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x78d9a4` | **INDIRECT** | `(ram, 0xda2748, 4)` | `(ram, 0xda2748, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x78d9a4` | **INDIRECT** | `(ram, 0xda274c, 4)` | `(ram, 0xda274c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x78d9a4` | **INDIRECT** | `(ram, 0xda2750, 4)` | `(ram, 0xda2750, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x78d9a4` | **INDIRECT** | `(ram, 0xda2760, 4)` | `(ram, 0xda2760, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x78d9a4` | **INDIRECT** | `(ram, 0xda2764, 8)` | `(ram, 0xda2764, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x78d9a4` | **INDIRECT** | `(ram, 0xda276c, 4)` | `(ram, 0xda276c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x78d9a4` | **INDIRECT** | `(ram, 0xda2770, 8)` | `(ram, 0xda2770, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x78d9a4` | **INDIRECT** | `(ram, 0xda2784, 4)` | `(ram, 0xda2784, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x78d9a4` | **INDIRECT** | `(ram, 0xda2788, 8)` | `(ram, 0xda2788, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x78d9a4` | **INDIRECT** | `(ram, 0xda2790, 8)` | `(ram, 0xda2790, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x78d9a4` | **INDIRECT** | `(ram, 0xda2798, 4)` | `(ram, 0xda2798, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x78d9a4` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x78d9a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x78d9a4` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x78d9a4` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(const, 0x0, 8), (const, 0xda2700, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x78d9a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 449 | `0x78d9a8` | **CBRANCH** | `` | `(ram, 0x78d9c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 450 | `0x78d9bc` | **CALL** | `` | `(ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x1000012b, 8), (const,...` | Direct function call |
| 451 | `0x78d9bc` | **INDIRECT** | `(ram, 0xda2700, 8)` | `(ram, 0xda2700, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x78d9bc` | **INDIRECT** | `(ram, 0xda2708, 4)` | `(ram, 0xda2708, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x78d9bc` | **INDIRECT** | `(ram, 0xda2718, 4)` | `(ram, 0xda2718, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x78d9bc` | **INDIRECT** | `(ram, 0xda271c, 8)` | `(ram, 0xda271c, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x78d9bc` | **INDIRECT** | `(ram, 0xda2724, 4)` | `(ram, 0xda2724, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x78d9bc` | **INDIRECT** | `(ram, 0xda2728, 4)` | `(ram, 0xda2728, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x78d9bc` | **INDIRECT** | `(ram, 0xda272c, 4)` | `(ram, 0xda272c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x78d9bc` | **INDIRECT** | `(ram, 0xda273c, 4)` | `(ram, 0xda273c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x78d9bc` | **INDIRECT** | `(ram, 0xda2740, 8)` | `(ram, 0xda2740, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x78d9bc` | **INDIRECT** | `(ram, 0xda2748, 4)` | `(ram, 0xda2748, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x78d9bc` | **INDIRECT** | `(ram, 0xda274c, 4)` | `(ram, 0xda274c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x78d9bc` | **INDIRECT** | `(ram, 0xda2750, 4)` | `(ram, 0xda2750, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x78d9bc` | **INDIRECT** | `(ram, 0xda2760, 4)` | `(ram, 0xda2760, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x78d9bc` | **INDIRECT** | `(ram, 0xda2764, 8)` | `(ram, 0xda2764, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x78d9bc` | **INDIRECT** | `(ram, 0xda276c, 4)` | `(ram, 0xda276c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x78d9bc` | **INDIRECT** | `(ram, 0xda2770, 8)` | `(ram, 0xda2770, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x78d9bc` | **INDIRECT** | `(ram, 0xda2784, 4)` | `(ram, 0xda2784, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x78d9bc` | **INDIRECT** | `(ram, 0xda2788, 8)` | `(ram, 0xda2788, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x78d9bc` | **INDIRECT** | `(ram, 0xda2790, 8)` | `(ram, 0xda2790, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x78d9bc` | **INDIRECT** | `(ram, 0xda2798, 4)` | `(ram, 0xda2798, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x78d9bc` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x78d9bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x78d9bc` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x78d9bc` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(const, 0x0, 8), (const, 0xda2790, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x78d9c0` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 476 | `0x78d9c0` | **INDIRECT** | `(ram, 0xda2700, 8)` | `(ram, 0xda2700, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x78d9c0` | **INDIRECT** | `(ram, 0xda2708, 4)` | `(ram, 0xda2708, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x78d9c0` | **INDIRECT** | `(ram, 0xda2718, 4)` | `(ram, 0xda2718, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x78d9c0` | **INDIRECT** | `(ram, 0xda271c, 8)` | `(ram, 0xda271c, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x78d9c0` | **INDIRECT** | `(ram, 0xda2724, 4)` | `(ram, 0xda2724, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x78d9c0` | **INDIRECT** | `(ram, 0xda2728, 4)` | `(ram, 0xda2728, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x78d9c0` | **INDIRECT** | `(ram, 0xda272c, 4)` | `(ram, 0xda272c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x78d9c0` | **INDIRECT** | `(ram, 0xda273c, 4)` | `(ram, 0xda273c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x78d9c0` | **INDIRECT** | `(ram, 0xda2740, 8)` | `(ram, 0xda2740, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x78d9c0` | **INDIRECT** | `(ram, 0xda2748, 4)` | `(ram, 0xda2748, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x78d9c0` | **INDIRECT** | `(ram, 0xda274c, 4)` | `(ram, 0xda274c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x78d9c0` | **INDIRECT** | `(ram, 0xda2750, 4)` | `(ram, 0xda2750, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x78d9c0` | **INDIRECT** | `(ram, 0xda2760, 4)` | `(ram, 0xda2760, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x78d9c0` | **INDIRECT** | `(ram, 0xda2764, 8)` | `(ram, 0xda2764, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x78d9c0` | **INDIRECT** | `(ram, 0xda276c, 4)` | `(ram, 0xda276c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x78d9c0` | **INDIRECT** | `(ram, 0xda2770, 8)` | `(ram, 0xda2770, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x78d9c0` | **INDIRECT** | `(ram, 0xda2784, 4)` | `(ram, 0xda2784, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x78d9c0` | **INDIRECT** | `(ram, 0xda2788, 8)` | `(ram, 0xda2788, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x78d9c0` | **INDIRECT** | `(ram, 0xda2790, 8)` | `(ram, 0xda2790, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x78d9c0` | **INDIRECT** | `(ram, 0xda2798, 4)` | `(ram, 0xda2798, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x78d9c0` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x78d9c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x78d9c0` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x78d9c4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 500 | `0x78d9c4` | **MULTIEQUAL** | `(ram, 0xda2700, 8)` | `(ram, 0xda2700, 8), (ram, 0xda2700, 8), (ram, 0xda2700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x78d9c4` | **MULTIEQUAL** | `(ram, 0xda2708, 4)` | `(ram, 0xda2708, 4), (ram, 0xda2708, 4), (ram, 0xda2708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x78d9c4` | **MULTIEQUAL** | `(ram, 0xda2718, 4)` | `(ram, 0xda2718, 4), (ram, 0xda2718, 4), (ram, 0xda2718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x78d9c4` | **MULTIEQUAL** | `(ram, 0xda271c, 8)` | `(ram, 0xda271c, 8), (ram, 0xda271c, 8), (ram, 0xda271c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x78d9c4` | **MULTIEQUAL** | `(ram, 0xda2724, 4)` | `(ram, 0xda2724, 4), (ram, 0xda2724, 4), (ram, 0xda2724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x78d9c4` | **MULTIEQUAL** | `(ram, 0xda2728, 4)` | `(ram, 0xda2728, 4), (ram, 0xda2728, 4), (ram, 0xda2728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x78d9c4` | **MULTIEQUAL** | `(ram, 0xda272c, 4)` | `(ram, 0xda272c, 4), (ram, 0xda272c, 4), (ram, 0xda272c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x78d9c4` | **MULTIEQUAL** | `(ram, 0xda273c, 4)` | `(ram, 0xda273c, 4), (ram, 0xda273c, 4), (ram, 0xda273c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x78d9c4` | **MULTIEQUAL** | `(ram, 0xda2740, 8)` | `(ram, 0xda2740, 8), (ram, 0xda2740, 8), (ram, 0xda2740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x78d9c4` | **MULTIEQUAL** | `(ram, 0xda2748, 4)` | `(ram, 0xda2748, 4), (ram, 0xda2748, 4), (ram, 0xda2748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x78d9c4` | **MULTIEQUAL** | `(ram, 0xda274c, 4)` | `(ram, 0xda274c, 4), (ram, 0xda274c, 4), (ram, 0xda274c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x78d9c4` | **MULTIEQUAL** | `(ram, 0xda2750, 4)` | `(ram, 0xda2750, 4), (ram, 0xda2750, 4), (ram, 0xda2750, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x78d9c4` | **MULTIEQUAL** | `(ram, 0xda2760, 4)` | `(ram, 0xda2760, 4), (ram, 0xda2760, 4), (ram, 0xda2760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x78d9c4` | **MULTIEQUAL** | `(ram, 0xda2764, 8)` | `(ram, 0xda2764, 8), (ram, 0xda2764, 8), (ram, 0xda2764, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x78d9c4` | **MULTIEQUAL** | `(ram, 0xda276c, 4)` | `(ram, 0xda276c, 4), (ram, 0xda276c, 4), (ram, 0xda276c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x78d9c4` | **MULTIEQUAL** | `(ram, 0xda2770, 8)` | `(ram, 0xda2770, 8), (ram, 0xda2770, 8), (ram, 0xda2770, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x78d9c4` | **MULTIEQUAL** | `(ram, 0xda2784, 4)` | `(ram, 0xda2784, 4), (ram, 0xda2784, 4), (ram, 0xda2784, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x78d9c4` | **MULTIEQUAL** | `(ram, 0xda2788, 8)` | `(ram, 0xda2788, 8), (ram, 0xda2788, 8), (ram, 0xda2788, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x78d9c4` | **MULTIEQUAL** | `(ram, 0xda2790, 8)` | `(ram, 0xda2790, 8), (ram, 0xda2790, 8), (ram, 0xda2790, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x78d9c4` | **MULTIEQUAL** | `(ram, 0xda2798, 4)` | `(ram, 0xda2798, 4), (ram, 0xda2798, 4), (ram, 0xda2798, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x78d9c4` | **MULTIEQUAL** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (ram, 0xa76902, 1), (ram, 0xa76902, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x78d9c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x78d9c4` | **MULTIEQUAL** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (ram, 0xdbd068, 8), (ram, 0xdbd068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x78d9c4` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x78d9c4` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x100001a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x78d9c4` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x100001fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x78d9c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000024b, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x78d9c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1d8, 2)` | Integer equality comparison (==) |
| 528 | `0x78d9cc` | **CBRANCH** | `` | `(ram, 0x78da88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 529 | `0x78d9e0` | **PIECE** | `(ram, 0xda2700, 8)` | `(ram, 0xda2704, 4), (ram, 0xda2700, 4)` | Concatenate two values into a larger one |
| 530 | `0x78d9e0` | **COPY** | `(ram, 0xda2700, 4)` | `(const, 0xbf8b22d1, 4)` | Direct copy/assignment of a value |
| 531 | `0x78d9e0` | **COPY** | `(ram, 0xda2704, 4)` | `(const, 0x3f54bc6a, 4)` | Direct copy/assignment of a value |
| 532 | `0x78d9ec` | **COPY** | `(ram, 0xda2708, 4)` | `(const, 0x3ec3126f, 4)` | Direct copy/assignment of a value |
| 533 | `0x78d9f0` | **COPY** | `(ram, 0xda272c, 4)` | `(const, 0x3ec3126f, 4)` | Direct copy/assignment of a value |
| 534 | `0x78d9f4` | **COPY** | `(ram, 0xda2750, 4)` | `(const, 0x3ec3126f, 4)` | Direct copy/assignment of a value |
| 535 | `0x78da00` | **COPY** | `(ram, 0xda276c, 4)` | `(const, 0x3f8c6a7f, 4)` | Direct copy/assignment of a value |
| 536 | `0x78da1c` | **PIECE** | `(ram, 0xda2770, 8)` | `(ram, 0xda2774, 4), (ram, 0xda2770, 4)` | Concatenate two values into a larger one |
| 537 | `0x78da1c` | **COPY** | `(ram, 0xda2770, 4)` | `(const, 0xc03e872b, 4)` | Direct copy/assignment of a value |
| 538 | `0x78da1c` | **COPY** | `(ram, 0xda2774, 4)` | `(const, 0x3ec3126f, 4)` | Direct copy/assignment of a value |
| 539 | `0x78da24` | **COPY** | `(ram, 0xda2724, 4)` | `(const, 0x3f8b22d1, 4)` | Direct copy/assignment of a value |
| 540 | `0x78da24` | **COPY** | `(ram, 0xda2728, 4)` | `(const, 0x3f54bc6a, 4)` | Direct copy/assignment of a value |
| 541 | `0x78da24` | **PIECE** | `(ram, 0xda271c, 8)` | `(ram, 0xda2720, 4), (ram, 0xda271c, 4)` | Concatenate two values into a larger one |
| 542 | `0x78da24` | **COPY** | `(ram, 0xda271c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 543 | `0x78da24` | **COPY** | `(ram, 0xda2720, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 544 | `0x78da34` | **PIECE** | `(ram, 0xda2764, 8)` | `(ram, 0xda2768, 4), (ram, 0xda2764, 4)` | Concatenate two values into a larger one |
| 545 | `0x78da34` | **COPY** | `(ram, 0xda2764, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 546 | `0x78da34` | **COPY** | `(ram, 0xda2768, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 547 | `0x78da3c` | **COPY** | `(ram, 0xda2748, 4)` | `(const, 0xbf8c6a7f, 4)` | Direct copy/assignment of a value |
| 548 | `0x78da3c` | **COPY** | `(ram, 0xda274c, 4)` | `(const, 0xc03e872b, 4)` | Direct copy/assignment of a value |
| 549 | `0x78da3c` | **PIECE** | `(ram, 0xda2740, 8)` | `(ram, 0xda2744, 4), (ram, 0xda2740, 4)` | Concatenate two values into a larger one |
| 550 | `0x78da3c` | **COPY** | `(ram, 0xda2740, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 551 | `0x78da3c` | **COPY** | `(ram, 0xda2744, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 552 | `0x78da40` | **PIECE** | `(ram, 0xda2788, 8)` | `(ram, 0xda278c, 4), (ram, 0xda2788, 4)` | Concatenate two values into a larger one |
| 553 | `0x78da40` | **COPY** | `(ram, 0xda2788, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 554 | `0x78da40` | **COPY** | `(ram, 0xda278c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 555 | `0x78da44` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa76902, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 556 | `0x78da44` | **CBRANCH** | `` | `(ram, 0x78da88, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 557 | `0x78da48` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 558 | `0x78da48` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x78da48` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x78da48` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0x1000020b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x78da48` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(unique, 0x1000025b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x78da48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000293, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x78da50` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 564 | `0x78da50` | **INDIRECT** | `(ram, 0xda2700, 8)` | `(ram, 0xda2700, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x78da50` | **INDIRECT** | `(ram, 0xda2708, 4)` | `(ram, 0xda2708, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x78da50` | **INDIRECT** | `(ram, 0xda2718, 4)` | `(ram, 0xda2718, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x78da50` | **INDIRECT** | `(ram, 0xda271c, 8)` | `(ram, 0xda271c, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x78da50` | **INDIRECT** | `(ram, 0xda2724, 4)` | `(ram, 0xda2724, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x78da50` | **INDIRECT** | `(ram, 0xda2728, 4)` | `(ram, 0xda2728, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x78da50` | **INDIRECT** | `(ram, 0xda272c, 4)` | `(ram, 0xda272c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x78da50` | **INDIRECT** | `(ram, 0xda273c, 4)` | `(ram, 0xda273c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x78da50` | **INDIRECT** | `(ram, 0xda2740, 8)` | `(ram, 0xda2740, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x78da50` | **INDIRECT** | `(ram, 0xda2748, 4)` | `(ram, 0xda2748, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x78da50` | **INDIRECT** | `(ram, 0xda274c, 4)` | `(ram, 0xda274c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x78da50` | **INDIRECT** | `(ram, 0xda2750, 4)` | `(ram, 0xda2750, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x78da50` | **INDIRECT** | `(ram, 0xda2760, 4)` | `(ram, 0xda2760, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x78da50` | **INDIRECT** | `(ram, 0xda2764, 8)` | `(ram, 0xda2764, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x78da50` | **INDIRECT** | `(ram, 0xda276c, 4)` | `(ram, 0xda276c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x78da50` | **INDIRECT** | `(ram, 0xda2770, 8)` | `(ram, 0xda2770, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x78da50` | **INDIRECT** | `(ram, 0xda2784, 4)` | `(ram, 0xda2784, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x78da50` | **INDIRECT** | `(ram, 0xda2788, 8)` | `(ram, 0xda2788, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x78da50` | **INDIRECT** | `(ram, 0xda2790, 8)` | `(ram, 0xda2790, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x78da50` | **INDIRECT** | `(ram, 0xda2798, 4)` | `(ram, 0xda2798, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x78da50` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x78da50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x78da50` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x78da68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x10000123, 8), (const, 0x4, 4), (regist...` | Direct function call |
| 588 | `0x78da68` | **INDIRECT** | `(ram, 0xda2700, 8)` | `(ram, 0xda2700, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x78da68` | **INDIRECT** | `(ram, 0xda2708, 4)` | `(ram, 0xda2708, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x78da68` | **INDIRECT** | `(ram, 0xda2718, 4)` | `(ram, 0xda2718, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x78da68` | **INDIRECT** | `(ram, 0xda271c, 8)` | `(ram, 0xda271c, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x78da68` | **INDIRECT** | `(ram, 0xda2724, 4)` | `(ram, 0xda2724, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x78da68` | **INDIRECT** | `(ram, 0xda2728, 4)` | `(ram, 0xda2728, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x78da68` | **INDIRECT** | `(ram, 0xda272c, 4)` | `(ram, 0xda272c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x78da68` | **INDIRECT** | `(ram, 0xda273c, 4)` | `(ram, 0xda273c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x78da68` | **INDIRECT** | `(ram, 0xda2740, 8)` | `(ram, 0xda2740, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x78da68` | **INDIRECT** | `(ram, 0xda2748, 4)` | `(ram, 0xda2748, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x78da68` | **INDIRECT** | `(ram, 0xda274c, 4)` | `(ram, 0xda274c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x78da68` | **INDIRECT** | `(ram, 0xda2750, 4)` | `(ram, 0xda2750, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x78da68` | **INDIRECT** | `(ram, 0xda2760, 4)` | `(ram, 0xda2760, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x78da68` | **INDIRECT** | `(ram, 0xda2764, 8)` | `(ram, 0xda2764, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x78da68` | **INDIRECT** | `(ram, 0xda276c, 4)` | `(ram, 0xda276c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x78da68` | **INDIRECT** | `(ram, 0xda2770, 8)` | `(ram, 0xda2770, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x78da68` | **INDIRECT** | `(ram, 0xda2784, 4)` | `(ram, 0xda2784, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x78da68` | **INDIRECT** | `(ram, 0xda2788, 8)` | `(ram, 0xda2788, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x78da68` | **INDIRECT** | `(ram, 0xda2790, 8)` | `(ram, 0xda2790, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x78da68` | **INDIRECT** | `(ram, 0xda2798, 4)` | `(ram, 0xda2798, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x78da68` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x78da68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x78da68` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x78da68` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(const, 0x0, 8), (const, 0xda2700, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x78da6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 613 | `0x78da6c` | **CBRANCH** | `` | `(ram, 0x78da88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 614 | `0x78da80` | **CALL** | `` | `(ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x10000133, 8), (const,...` | Direct function call |
| 615 | `0x78da80` | **INDIRECT** | `(ram, 0xda2700, 8)` | `(ram, 0xda2700, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x78da80` | **INDIRECT** | `(ram, 0xda2708, 4)` | `(ram, 0xda2708, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x78da80` | **INDIRECT** | `(ram, 0xda2718, 4)` | `(ram, 0xda2718, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x78da80` | **INDIRECT** | `(ram, 0xda271c, 8)` | `(ram, 0xda271c, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x78da80` | **INDIRECT** | `(ram, 0xda2724, 4)` | `(ram, 0xda2724, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x78da80` | **INDIRECT** | `(ram, 0xda2728, 4)` | `(ram, 0xda2728, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x78da80` | **INDIRECT** | `(ram, 0xda272c, 4)` | `(ram, 0xda272c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x78da80` | **INDIRECT** | `(ram, 0xda273c, 4)` | `(ram, 0xda273c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x78da80` | **INDIRECT** | `(ram, 0xda2740, 8)` | `(ram, 0xda2740, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x78da80` | **INDIRECT** | `(ram, 0xda2748, 4)` | `(ram, 0xda2748, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x78da80` | **INDIRECT** | `(ram, 0xda274c, 4)` | `(ram, 0xda274c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x78da80` | **INDIRECT** | `(ram, 0xda2750, 4)` | `(ram, 0xda2750, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x78da80` | **INDIRECT** | `(ram, 0xda2760, 4)` | `(ram, 0xda2760, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x78da80` | **INDIRECT** | `(ram, 0xda2764, 8)` | `(ram, 0xda2764, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x78da80` | **INDIRECT** | `(ram, 0xda276c, 4)` | `(ram, 0xda276c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x78da80` | **INDIRECT** | `(ram, 0xda2770, 8)` | `(ram, 0xda2770, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x78da80` | **INDIRECT** | `(ram, 0xda2784, 4)` | `(ram, 0xda2784, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x78da80` | **INDIRECT** | `(ram, 0xda2788, 8)` | `(ram, 0xda2788, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x78da80` | **INDIRECT** | `(ram, 0xda2790, 8)` | `(ram, 0xda2790, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x78da80` | **INDIRECT** | `(ram, 0xda2798, 4)` | `(ram, 0xda2798, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x78da80` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x78da80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x78da80` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x78da80` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(const, 0x0, 8), (const, 0xda2790, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x78da84` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 640 | `0x78da84` | **INDIRECT** | `(ram, 0xda2700, 8)` | `(ram, 0xda2700, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x78da84` | **INDIRECT** | `(ram, 0xda2708, 4)` | `(ram, 0xda2708, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x78da84` | **INDIRECT** | `(ram, 0xda2718, 4)` | `(ram, 0xda2718, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x78da84` | **INDIRECT** | `(ram, 0xda271c, 8)` | `(ram, 0xda271c, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x78da84` | **INDIRECT** | `(ram, 0xda2724, 4)` | `(ram, 0xda2724, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x78da84` | **INDIRECT** | `(ram, 0xda2728, 4)` | `(ram, 0xda2728, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x78da84` | **INDIRECT** | `(ram, 0xda272c, 4)` | `(ram, 0xda272c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x78da84` | **INDIRECT** | `(ram, 0xda273c, 4)` | `(ram, 0xda273c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x78da84` | **INDIRECT** | `(ram, 0xda2740, 8)` | `(ram, 0xda2740, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x78da84` | **INDIRECT** | `(ram, 0xda2748, 4)` | `(ram, 0xda2748, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x78da84` | **INDIRECT** | `(ram, 0xda274c, 4)` | `(ram, 0xda274c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x78da84` | **INDIRECT** | `(ram, 0xda2750, 4)` | `(ram, 0xda2750, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x78da84` | **INDIRECT** | `(ram, 0xda2760, 4)` | `(ram, 0xda2760, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x78da84` | **INDIRECT** | `(ram, 0xda2764, 8)` | `(ram, 0xda2764, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x78da84` | **INDIRECT** | `(ram, 0xda276c, 4)` | `(ram, 0xda276c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x78da84` | **INDIRECT** | `(ram, 0xda2770, 8)` | `(ram, 0xda2770, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x78da84` | **INDIRECT** | `(ram, 0xda2784, 4)` | `(ram, 0xda2784, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x78da84` | **INDIRECT** | `(ram, 0xda2788, 8)` | `(ram, 0xda2788, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x78da84` | **INDIRECT** | `(ram, 0xda2790, 8)` | `(ram, 0xda2790, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x78da84` | **INDIRECT** | `(ram, 0xda2798, 4)` | `(ram, 0xda2798, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x78da84` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x78da84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x78da84` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x78da88` | **MULTIEQUAL** | `(ram, 0xda2700, 8)` | `(ram, 0xda2700, 8), (ram, 0xda2700, 8), (ram, 0xda2700, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x78da88` | **MULTIEQUAL** | `(ram, 0xda2708, 4)` | `(ram, 0xda2708, 4), (ram, 0xda2708, 4), (ram, 0xda2708, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x78da88` | **MULTIEQUAL** | `(ram, 0xda2718, 4)` | `(ram, 0xda2718, 4), (ram, 0xda2718, 4), (ram, 0xda2718, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x78da88` | **MULTIEQUAL** | `(ram, 0xda271c, 8)` | `(ram, 0xda271c, 8), (ram, 0xda271c, 8), (ram, 0xda271c, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x78da88` | **MULTIEQUAL** | `(ram, 0xda2724, 4)` | `(ram, 0xda2724, 4), (ram, 0xda2724, 4), (ram, 0xda2724, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x78da88` | **MULTIEQUAL** | `(ram, 0xda2728, 4)` | `(ram, 0xda2728, 4), (ram, 0xda2728, 4), (ram, 0xda2728, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x78da88` | **MULTIEQUAL** | `(ram, 0xda272c, 4)` | `(ram, 0xda272c, 4), (ram, 0xda272c, 4), (ram, 0xda272c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x78da88` | **MULTIEQUAL** | `(ram, 0xda273c, 4)` | `(ram, 0xda273c, 4), (ram, 0xda273c, 4), (ram, 0xda273c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x78da88` | **MULTIEQUAL** | `(ram, 0xda2740, 8)` | `(ram, 0xda2740, 8), (ram, 0xda2740, 8), (ram, 0xda2740, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x78da88` | **MULTIEQUAL** | `(ram, 0xda2748, 4)` | `(ram, 0xda2748, 4), (ram, 0xda2748, 4), (ram, 0xda2748, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x78da88` | **MULTIEQUAL** | `(ram, 0xda274c, 4)` | `(ram, 0xda274c, 4), (ram, 0xda274c, 4), (ram, 0xda274c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x78da88` | **MULTIEQUAL** | `(ram, 0xda2750, 4)` | `(ram, 0xda2750, 4), (ram, 0xda2750, 4), (ram, 0xda2750, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x78da88` | **MULTIEQUAL** | `(ram, 0xda2760, 4)` | `(ram, 0xda2760, 4), (ram, 0xda2760, 4), (ram, 0xda2760, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x78da88` | **MULTIEQUAL** | `(ram, 0xda2764, 8)` | `(ram, 0xda2764, 8), (ram, 0xda2764, 8), (ram, 0xda2764, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x78da88` | **MULTIEQUAL** | `(ram, 0xda276c, 4)` | `(ram, 0xda276c, 4), (ram, 0xda276c, 4), (ram, 0xda276c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x78da88` | **MULTIEQUAL** | `(ram, 0xda2770, 8)` | `(ram, 0xda2770, 8), (ram, 0xda2770, 8), (ram, 0xda2770, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x78da88` | **MULTIEQUAL** | `(ram, 0xda2784, 4)` | `(ram, 0xda2784, 4), (ram, 0xda2784, 4), (ram, 0xda2784, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x78da88` | **MULTIEQUAL** | `(ram, 0xda2788, 8)` | `(ram, 0xda2788, 8), (ram, 0xda2788, 8), (ram, 0xda2788, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x78da88` | **MULTIEQUAL** | `(ram, 0xda2790, 8)` | `(ram, 0xda2790, 8), (ram, 0xda2790, 8), (ram, 0xda2790, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x78da88` | **MULTIEQUAL** | `(ram, 0xda2798, 4)` | `(ram, 0xda2798, 4), (ram, 0xda2798, 4), (ram, 0xda2798, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x78da88` | **MULTIEQUAL** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (ram, 0xa76902, 1), (ram, 0xa76902, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x78da88` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x78da88` | **MULTIEQUAL** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (ram, 0xdbd068, 8), (ram, 0xdbd068, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x78da90` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8)` | Direct function call |
| 687 | `0x78da90` | **INDIRECT** | `(ram, 0xda2700, 8)` | `(ram, 0xda2700, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x78da90` | **INDIRECT** | `(ram, 0xda2708, 4)` | `(ram, 0xda2708, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x78da90` | **INDIRECT** | `(ram, 0xda2718, 4)` | `(ram, 0xda2718, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x78da90` | **INDIRECT** | `(ram, 0xda271c, 8)` | `(ram, 0xda271c, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x78da90` | **INDIRECT** | `(ram, 0xda2724, 4)` | `(ram, 0xda2724, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x78da90` | **INDIRECT** | `(ram, 0xda2728, 4)` | `(ram, 0xda2728, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x78da90` | **INDIRECT** | `(ram, 0xda272c, 4)` | `(ram, 0xda272c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x78da90` | **INDIRECT** | `(ram, 0xda273c, 4)` | `(ram, 0xda273c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x78da90` | **INDIRECT** | `(ram, 0xda2740, 8)` | `(ram, 0xda2740, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x78da90` | **INDIRECT** | `(ram, 0xda2748, 4)` | `(ram, 0xda2748, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x78da90` | **INDIRECT** | `(ram, 0xda274c, 4)` | `(ram, 0xda274c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x78da90` | **INDIRECT** | `(ram, 0xda2750, 4)` | `(ram, 0xda2750, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x78da90` | **INDIRECT** | `(ram, 0xda2760, 4)` | `(ram, 0xda2760, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x78da90` | **INDIRECT** | `(ram, 0xda2764, 8)` | `(ram, 0xda2764, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x78da90` | **INDIRECT** | `(ram, 0xda276c, 4)` | `(ram, 0xda276c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x78da90` | **INDIRECT** | `(ram, 0xda2770, 8)` | `(ram, 0xda2770, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x78da90` | **INDIRECT** | `(ram, 0xda2784, 4)` | `(ram, 0xda2784, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x78da90` | **INDIRECT** | `(ram, 0xda2788, 8)` | `(ram, 0xda2788, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x78da90` | **INDIRECT** | `(ram, 0xda2790, 8)` | `(ram, 0xda2790, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x78da90` | **INDIRECT** | `(ram, 0xda2798, 4)` | `(ram, 0xda2798, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x78da90` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x78da90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x78da90` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x78da9c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 711 | `0x78da9c` | **INDIRECT** | `(ram, 0xda2700, 8)` | `(ram, 0xda2700, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x78da9c` | **INDIRECT** | `(ram, 0xda2708, 4)` | `(ram, 0xda2708, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x78da9c` | **INDIRECT** | `(ram, 0xda2718, 4)` | `(ram, 0xda2718, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x78da9c` | **INDIRECT** | `(ram, 0xda271c, 8)` | `(ram, 0xda271c, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x78da9c` | **INDIRECT** | `(ram, 0xda2724, 4)` | `(ram, 0xda2724, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x78da9c` | **INDIRECT** | `(ram, 0xda2728, 4)` | `(ram, 0xda2728, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x78da9c` | **INDIRECT** | `(ram, 0xda272c, 4)` | `(ram, 0xda272c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x78da9c` | **INDIRECT** | `(ram, 0xda273c, 4)` | `(ram, 0xda273c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x78da9c` | **INDIRECT** | `(ram, 0xda2740, 8)` | `(ram, 0xda2740, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x78da9c` | **INDIRECT** | `(ram, 0xda2748, 4)` | `(ram, 0xda2748, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x78da9c` | **INDIRECT** | `(ram, 0xda274c, 4)` | `(ram, 0xda274c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x78da9c` | **INDIRECT** | `(ram, 0xda2750, 4)` | `(ram, 0xda2750, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x78da9c` | **INDIRECT** | `(ram, 0xda2760, 4)` | `(ram, 0xda2760, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x78da9c` | **INDIRECT** | `(ram, 0xda2764, 8)` | `(ram, 0xda2764, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x78da9c` | **INDIRECT** | `(ram, 0xda276c, 4)` | `(ram, 0xda276c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x78da9c` | **INDIRECT** | `(ram, 0xda2770, 8)` | `(ram, 0xda2770, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x78da9c` | **INDIRECT** | `(ram, 0xda2784, 4)` | `(ram, 0xda2784, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x78da9c` | **INDIRECT** | `(ram, 0xda2788, 8)` | `(ram, 0xda2788, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x78da9c` | **INDIRECT** | `(ram, 0xda2790, 8)` | `(ram, 0xda2790, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x78da9c` | **INDIRECT** | `(ram, 0xda2798, 4)` | `(ram, 0xda2798, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x78da9c` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x78da9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x78da9c` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x78daa8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 735 | `0x78daa8` | **INDIRECT** | `(ram, 0xda2700, 8)` | `(ram, 0xda2700, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x78daa8` | **INDIRECT** | `(ram, 0xda2708, 4)` | `(ram, 0xda2708, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x78daa8` | **INDIRECT** | `(ram, 0xda2718, 4)` | `(ram, 0xda2718, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x78daa8` | **INDIRECT** | `(ram, 0xda271c, 8)` | `(ram, 0xda271c, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x78daa8` | **INDIRECT** | `(ram, 0xda2724, 4)` | `(ram, 0xda2724, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x78daa8` | **INDIRECT** | `(ram, 0xda2728, 4)` | `(ram, 0xda2728, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x78daa8` | **INDIRECT** | `(ram, 0xda272c, 4)` | `(ram, 0xda272c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x78daa8` | **INDIRECT** | `(ram, 0xda273c, 4)` | `(ram, 0xda273c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x78daa8` | **INDIRECT** | `(ram, 0xda2740, 8)` | `(ram, 0xda2740, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x78daa8` | **INDIRECT** | `(ram, 0xda2748, 4)` | `(ram, 0xda2748, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x78daa8` | **INDIRECT** | `(ram, 0xda274c, 4)` | `(ram, 0xda274c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x78daa8` | **INDIRECT** | `(ram, 0xda2750, 4)` | `(ram, 0xda2750, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x78daa8` | **INDIRECT** | `(ram, 0xda2760, 4)` | `(ram, 0xda2760, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x78daa8` | **INDIRECT** | `(ram, 0xda2764, 8)` | `(ram, 0xda2764, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x78daa8` | **INDIRECT** | `(ram, 0xda276c, 4)` | `(ram, 0xda276c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x78daa8` | **INDIRECT** | `(ram, 0xda2770, 8)` | `(ram, 0xda2770, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x78daa8` | **INDIRECT** | `(ram, 0xda2784, 4)` | `(ram, 0xda2784, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x78daa8` | **INDIRECT** | `(ram, 0xda2788, 8)` | `(ram, 0xda2788, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x78daa8` | **INDIRECT** | `(ram, 0xda2790, 8)` | `(ram, 0xda2790, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x78daa8` | **INDIRECT** | `(ram, 0xda2798, 4)` | `(ram, 0xda2798, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x78daa8` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x78daa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x78daa8` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x78daac` | **MULTIEQUAL** | `(ram, 0xda2700, 8)` | `(ram, 0xda2700, 8), (ram, 0xda2700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x78daac` | **MULTIEQUAL** | `(ram, 0xda2708, 4)` | `(ram, 0xda2708, 4), (ram, 0xda2708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x78daac` | **MULTIEQUAL** | `(ram, 0xda2718, 4)` | `(ram, 0xda2718, 4), (ram, 0xda2718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x78daac` | **MULTIEQUAL** | `(ram, 0xda271c, 8)` | `(ram, 0xda271c, 8), (ram, 0xda271c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x78daac` | **MULTIEQUAL** | `(ram, 0xda2724, 4)` | `(ram, 0xda2724, 4), (ram, 0xda2724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x78daac` | **MULTIEQUAL** | `(ram, 0xda2728, 4)` | `(ram, 0xda2728, 4), (ram, 0xda2728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x78daac` | **MULTIEQUAL** | `(ram, 0xda272c, 4)` | `(ram, 0xda272c, 4), (ram, 0xda272c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x78daac` | **MULTIEQUAL** | `(ram, 0xda273c, 4)` | `(ram, 0xda273c, 4), (ram, 0xda273c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x78daac` | **MULTIEQUAL** | `(ram, 0xda2740, 8)` | `(ram, 0xda2740, 8), (ram, 0xda2740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x78daac` | **MULTIEQUAL** | `(ram, 0xda2748, 4)` | `(ram, 0xda2748, 4), (ram, 0xda2748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x78daac` | **MULTIEQUAL** | `(ram, 0xda274c, 4)` | `(ram, 0xda274c, 4), (ram, 0xda274c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x78daac` | **MULTIEQUAL** | `(ram, 0xda2750, 4)` | `(ram, 0xda2750, 4), (ram, 0xda2750, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x78daac` | **MULTIEQUAL** | `(ram, 0xda2760, 4)` | `(ram, 0xda2760, 4), (ram, 0xda2760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x78daac` | **MULTIEQUAL** | `(ram, 0xda2764, 8)` | `(ram, 0xda2764, 8), (ram, 0xda2764, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x78daac` | **MULTIEQUAL** | `(ram, 0xda276c, 4)` | `(ram, 0xda276c, 4), (ram, 0xda276c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x78daac` | **MULTIEQUAL** | `(ram, 0xda2770, 8)` | `(ram, 0xda2770, 8), (ram, 0xda2770, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x78daac` | **MULTIEQUAL** | `(ram, 0xda2784, 4)` | `(ram, 0xda2784, 4), (ram, 0xda2784, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x78daac` | **MULTIEQUAL** | `(ram, 0xda2788, 8)` | `(ram, 0xda2788, 8), (ram, 0xda2788, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x78daac` | **MULTIEQUAL** | `(ram, 0xda2790, 8)` | `(ram, 0xda2790, 8), (ram, 0xda2790, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x78daac` | **MULTIEQUAL** | `(ram, 0xda2798, 4)` | `(ram, 0xda2798, 4), (ram, 0xda2798, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x78daac` | **MULTIEQUAL** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (ram, 0xa76902, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x78daac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x78daac` | **MULTIEQUAL** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (ram, 0xdbd068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x78dabc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 782 | `0x78dabc` | **COPY** | `(ram, 0xda2700, 8)` | `(ram, 0xda2700, 8)` | Direct copy/assignment of a value |
| 783 | `0x78dabc` | **COPY** | `(ram, 0xda2708, 4)` | `(ram, 0xda2708, 4)` | Direct copy/assignment of a value |
| 784 | `0x78dabc` | **COPY** | `(ram, 0xda2718, 4)` | `(ram, 0xda2718, 4)` | Direct copy/assignment of a value |
| 785 | `0x78dabc` | **COPY** | `(ram, 0xda271c, 8)` | `(ram, 0xda271c, 8)` | Direct copy/assignment of a value |
| 786 | `0x78dabc` | **COPY** | `(ram, 0xda2724, 4)` | `(ram, 0xda2724, 4)` | Direct copy/assignment of a value |
| 787 | `0x78dabc` | **COPY** | `(ram, 0xda2728, 4)` | `(ram, 0xda2728, 4)` | Direct copy/assignment of a value |
| 788 | `0x78dabc` | **COPY** | `(ram, 0xda272c, 4)` | `(ram, 0xda272c, 4)` | Direct copy/assignment of a value |
| 789 | `0x78dabc` | **COPY** | `(ram, 0xda273c, 4)` | `(ram, 0xda273c, 4)` | Direct copy/assignment of a value |
| 790 | `0x78dabc` | **COPY** | `(ram, 0xda2740, 8)` | `(ram, 0xda2740, 8)` | Direct copy/assignment of a value |
| 791 | `0x78dabc` | **COPY** | `(ram, 0xda2748, 4)` | `(ram, 0xda2748, 4)` | Direct copy/assignment of a value |
| 792 | `0x78dabc` | **COPY** | `(ram, 0xda274c, 4)` | `(ram, 0xda274c, 4)` | Direct copy/assignment of a value |
| 793 | `0x78dabc` | **COPY** | `(ram, 0xda2750, 4)` | `(ram, 0xda2750, 4)` | Direct copy/assignment of a value |
| 794 | `0x78dabc` | **COPY** | `(ram, 0xda2760, 4)` | `(ram, 0xda2760, 4)` | Direct copy/assignment of a value |
| 795 | `0x78dabc` | **COPY** | `(ram, 0xda2764, 8)` | `(ram, 0xda2764, 8)` | Direct copy/assignment of a value |
| 796 | `0x78dabc` | **COPY** | `(ram, 0xda276c, 4)` | `(ram, 0xda276c, 4)` | Direct copy/assignment of a value |
| 797 | `0x78dabc` | **COPY** | `(ram, 0xda2770, 8)` | `(ram, 0xda2770, 8)` | Direct copy/assignment of a value |
| 798 | `0x78dabc` | **COPY** | `(ram, 0xda2784, 4)` | `(ram, 0xda2784, 4)` | Direct copy/assignment of a value |
| 799 | `0x78dabc` | **COPY** | `(ram, 0xda2788, 8)` | `(ram, 0xda2788, 8)` | Direct copy/assignment of a value |
| 800 | `0x78dabc` | **COPY** | `(ram, 0xda2790, 8)` | `(ram, 0xda2790, 8)` | Direct copy/assignment of a value |
| 801 | `0x78dabc` | **COPY** | `(ram, 0xda2798, 4)` | `(ram, 0xda2798, 4)` | Direct copy/assignment of a value |
| 802 | `0x78dabc` | **COPY** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1)` | Direct copy/assignment of a value |
| 803 | `0x78dabc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 804 | `0x78dabc` | **COPY** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8)` | Direct copy/assignment of a value |
| 805 | `0x78dabc` | **COPY** | `(ram, 0xda2700, 8)` | `(ram, 0xda2700, 8)` | Direct copy/assignment of a value |
| 806 | `0x78dabc` | **COPY** | `(ram, 0xda2708, 4)` | `(ram, 0xda2708, 4)` | Direct copy/assignment of a value |
| 807 | `0x78dabc` | **COPY** | `(ram, 0xda2718, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 808 | `0x78dabc` | **COPY** | `(ram, 0xda271c, 8)` | `(ram, 0xda271c, 8)` | Direct copy/assignment of a value |
| 809 | `0x78dabc` | **COPY** | `(ram, 0xda2724, 4)` | `(ram, 0xda2724, 4)` | Direct copy/assignment of a value |
| 810 | `0x78dabc` | **COPY** | `(ram, 0xda2728, 4)` | `(ram, 0xda2728, 4)` | Direct copy/assignment of a value |
| 811 | `0x78dabc` | **COPY** | `(ram, 0xda272c, 4)` | `(ram, 0xda272c, 4)` | Direct copy/assignment of a value |
| 812 | `0x78dabc` | **COPY** | `(ram, 0xda273c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 813 | `0x78dabc` | **COPY** | `(ram, 0xda2740, 8)` | `(ram, 0xda2740, 8)` | Direct copy/assignment of a value |
| 814 | `0x78dabc` | **COPY** | `(ram, 0xda2748, 4)` | `(ram, 0xda2748, 4)` | Direct copy/assignment of a value |
| 815 | `0x78dabc` | **COPY** | `(ram, 0xda274c, 4)` | `(ram, 0xda274c, 4)` | Direct copy/assignment of a value |
| 816 | `0x78dabc` | **COPY** | `(ram, 0xda2750, 4)` | `(ram, 0xda2750, 4)` | Direct copy/assignment of a value |
| 817 | `0x78dabc` | **COPY** | `(ram, 0xda2760, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 818 | `0x78dabc` | **COPY** | `(ram, 0xda2764, 8)` | `(ram, 0xda2764, 8)` | Direct copy/assignment of a value |
| 819 | `0x78dabc` | **COPY** | `(ram, 0xda276c, 4)` | `(ram, 0xda276c, 4)` | Direct copy/assignment of a value |
| 820 | `0x78dabc` | **COPY** | `(ram, 0xda2770, 8)` | `(ram, 0xda2770, 8)` | Direct copy/assignment of a value |
| 821 | `0x78dabc` | **COPY** | `(ram, 0xda2784, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 822 | `0x78dabc` | **COPY** | `(ram, 0xda2788, 8)` | `(ram, 0xda2788, 8)` | Direct copy/assignment of a value |
| 823 | `0x78dabc` | **COPY** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1)` | Direct copy/assignment of a value |
| 824 | `0x78dabc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 825 | `0x78dabc` | **COPY** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8)` | Direct copy/assignment of a value |
| 826 | `0x78dabc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 827 | `0x78dabc` | **COPY** | `(ram, 0xda2700, 8)` | `(ram, 0xda2700, 8)` | Direct copy/assignment of a value |
| 828 | `0x78dabc` | **COPY** | `(ram, 0xda2708, 4)` | `(ram, 0xda2708, 4)` | Direct copy/assignment of a value |
| 829 | `0x78dabc` | **COPY** | `(ram, 0xda2718, 4)` | `(ram, 0xda2718, 4)` | Direct copy/assignment of a value |
| 830 | `0x78dabc` | **COPY** | `(ram, 0xda271c, 8)` | `(ram, 0xda271c, 8)` | Direct copy/assignment of a value |
| 831 | `0x78dabc` | **COPY** | `(ram, 0xda2724, 4)` | `(ram, 0xda2724, 4)` | Direct copy/assignment of a value |
| 832 | `0x78dabc` | **COPY** | `(ram, 0xda2728, 4)` | `(ram, 0xda2728, 4)` | Direct copy/assignment of a value |
| 833 | `0x78dabc` | **COPY** | `(ram, 0xda272c, 4)` | `(ram, 0xda272c, 4)` | Direct copy/assignment of a value |
| 834 | `0x78dabc` | **COPY** | `(ram, 0xda273c, 4)` | `(ram, 0xda273c, 4)` | Direct copy/assignment of a value |
| 835 | `0x78dabc` | **COPY** | `(ram, 0xda2740, 8)` | `(ram, 0xda2740, 8)` | Direct copy/assignment of a value |
| 836 | `0x78dabc` | **COPY** | `(ram, 0xda2748, 4)` | `(ram, 0xda2748, 4)` | Direct copy/assignment of a value |
| 837 | `0x78dabc` | **COPY** | `(ram, 0xda274c, 4)` | `(ram, 0xda274c, 4)` | Direct copy/assignment of a value |
| 838 | `0x78dabc` | **COPY** | `(ram, 0xda2750, 4)` | `(ram, 0xda2750, 4)` | Direct copy/assignment of a value |
| 839 | `0x78dabc` | **COPY** | `(ram, 0xda2760, 4)` | `(ram, 0xda2760, 4)` | Direct copy/assignment of a value |
| 840 | `0x78dabc` | **COPY** | `(ram, 0xda2764, 8)` | `(ram, 0xda2764, 8)` | Direct copy/assignment of a value |
| 841 | `0x78dabc` | **COPY** | `(ram, 0xda276c, 4)` | `(ram, 0xda276c, 4)` | Direct copy/assignment of a value |
| 842 | `0x78dabc` | **COPY** | `(ram, 0xda2770, 8)` | `(ram, 0xda2770, 8)` | Direct copy/assignment of a value |
| 843 | `0x78dabc` | **COPY** | `(ram, 0xda2784, 4)` | `(ram, 0xda2784, 4)` | Direct copy/assignment of a value |
| 844 | `0x78dabc` | **COPY** | `(ram, 0xda2788, 8)` | `(ram, 0xda2788, 8)` | Direct copy/assignment of a value |
| 845 | `0x78dabc` | **COPY** | `(ram, 0xda2790, 8)` | `(ram, 0xda2790, 8)` | Direct copy/assignment of a value |
| 846 | `0x78dabc` | **COPY** | `(ram, 0xda2798, 4)` | `(ram, 0xda2798, 4)` | Direct copy/assignment of a value |
| 847 | `0x78dabc` | **COPY** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1)` | Direct copy/assignment of a value |
| 848 | `0x78dabc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 849 | `0x78dabc` | **COPY** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8)` | Direct copy/assignment of a value |
| 850 | `0x78dabc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 851 | `0x78dabc` | **COPY** | `(ram, 0xda2790, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 852 | `0x78dabc` | **COPY** | `(ram, 0xda2792, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 853 | `0x78dabc` | **COPY** | `(ram, 0xda2794, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 854 | `0x78dabc` | **COPY** | `(ram, 0xda2796, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 855 | `0x78dabc` | **COPY** | `(ram, 0xda2798, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 856 | `0x78dabc` | **COPY** | `(ram, 0xda279a, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (register, 0x4058, 8) | ? | — | 1428 | 2602 | 1174 |
| uVar3 | (register, 0x4058, 8) | ? | — | 174 | 1428 | 1254 |
| uVar3 | (register, 0x4058, 8) | ? | — | 597 | 1428 | 831 |
| uVar3 | (register, 0x4058, 8) | ? | — | 683 | 1428 | 745 |
| uVar3 | (register, 0x4058, 8) | ? | — | 753 | 1428 | 675 |
| uVar3 | (register, 0x4058, 8) | ? | — | 1426 | 2601 | 1175 |
| uVar3 | (register, 0x4058, 8) | ? | — | 470 | 1426 | 956 |
| uVar3 | (register, 0x4058, 8) | ? | — | 522 | 1426 | 904 |
| uVar3 | (register, 0x4058, 8) | ? | — | 560 | 1426 | 866 |
| uVar3 | (register, 0x4058, 8) | ? | — | 718 | 1426 | 708 |
| iVar2 | (register, 0x4048, 4) | ? | — | 142 | 1323 | 1181 |
| this | (register, 0x4000, 8) | ? | — | 2356 | 2596 | 240 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 267 | 268 | 1 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 382 | 383 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBoat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4058, 8) | 0x78d7e0 | SUBPIECE@0x78d7ec, CAST@0x78d7ec |
| uVar3 | (register, 0x4058, 8) | 0x78d8f8 | SUBPIECE@0x78d904, CAST@0x78d904 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 36

## Decompiler AST

Nodes: 1742 | Edges: 1741

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78d54c | — |
| block_1 | BlockNode | B1 | 0x78d588 | — |
| block_2 | BlockNode | B2 | 0x78d590 | — |
| block_3 | BlockNode | B3 | 0x78daac | — |
| block_4 | BlockNode | B4 | 0x78d59c | — |
| block_5 | BlockNode | B5 | 0x78d648 | — |
| block_6 | BlockNode | B6 | 0x78daac | — |
| block_7 | BlockNode | B7 | 0x78d650 | — |
| block_8 | BlockNode | B8 | 0x78d8a8 | — |
| block_9 | BlockNode | B9 | 0x78d854 | — |
| block_10 | BlockNode | B10 | 0x78d800 | — |
| block_11 | BlockNode | B11 | 0x78d798 | — |
| block_12 | BlockNode | B12 | 0x78d728 | — |
| block_13 | BlockNode | B13 | 0x78d6dc | — |
| block_14 | BlockNode | B14 | 0x78d688 | — |
| block_15 | BlockNode | B15 | 0x78d8f8 | — |
| block_16 | BlockNode | B16 | 0x78d600 | — |
| block_17 | BlockNode | B17 | 0x78d7e0 | — |
| block_18 | BlockNode | B18 | 0x78d918 | — |
| block_19 | BlockNode | B19 | 0x78d984 | — |
| block_20 | BlockNode | B20 | 0x78d9ac | — |
| block_21 | BlockNode | B21 | 0x78d9c4 | — |
| block_22 | BlockNode | B22 | 0x78d9d0 | — |
| block_23 | BlockNode | B23 | 0x78da48 | — |
| block_24 | BlockNode | B24 | 0x78da70 | — |
| block_25 | BlockNode | B25 | 0x78da88 | — |
| block_26 | BlockNode | B26 | 0x78daac | — |
| stmt_0 | StmtNode | assignment | 0x78d54c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x78d54c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x78d54c | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x78d54c | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x78d574 | 4 |
| expr_9 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcdc558, 4), (const, 0xbb8, 4) | — | — |
| stmt_10 | StmtNode | store | 0x78d578 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x78d578 | 6 |
| expr_13 | ExprNode | (ram, 0xda2700, 8) (ram, 0xda2700, 8), (const, 0x26, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x78d578 | 7 |
| expr_15 | ExprNode | (ram, 0xda2708, 4) (ram, 0xda2708, 4), (const, 0x26, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x78d578 | 8 |
| expr_17 | ExprNode | (ram, 0xda2718, 4) (ram, 0xda2718, 4), (const, 0x26, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x78d578 | 9 |
| expr_19 | ExprNode | (ram, 0xda271c, 8) (ram, 0xda271c, 8), (const, 0x26, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x78d578 | 10 |
| expr_21 | ExprNode | (ram, 0xda2724, 4) (ram, 0xda2724, 4), (const, 0x26, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x78d578 | 11 |
| expr_23 | ExprNode | (ram, 0xda2728, 4) (ram, 0xda2728, 4), (const, 0x26, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x78d578 | 12 |
| expr_25 | ExprNode | (ram, 0xda272c, 4) (ram, 0xda272c, 4), (const, 0x26, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x78d578 | 13 |
| expr_27 | ExprNode | (ram, 0xda273c, 4) (ram, 0xda273c, 4), (const, 0x26, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x78d578 | 14 |
| expr_29 | ExprNode | (ram, 0xda2740, 8) (ram, 0xda2740, 8), (const, 0x26, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x78d578 | 15 |
| expr_31 | ExprNode | (ram, 0xda2748, 4) (ram, 0xda2748, 4), (const, 0x26, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x78d578 | 16 |
| expr_33 | ExprNode | (ram, 0xda274c, 4) (ram, 0xda274c, 4), (const, 0x26, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x78d578 | 17 |
| expr_35 | ExprNode | (ram, 0xda2750, 4) (ram, 0xda2750, 4), (const, 0x26, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x78d578 | 18 |
| expr_37 | ExprNode | (ram, 0xda2760, 4) (ram, 0xda2760, 4), (const, 0x26, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x78d578 | 19 |
| expr_39 | ExprNode | (ram, 0xda2764, 8) (ram, 0xda2764, 8), (const, 0x26, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x78d578 | 20 |
| expr_41 | ExprNode | (ram, 0xda276c, 4) (ram, 0xda276c, 4), (const, 0x26, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x78d578 | 21 |
| expr_43 | ExprNode | (ram, 0xda2770, 8) (ram, 0xda2770, 8), (const, 0x26, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x78d578 | 22 |
| expr_45 | ExprNode | (ram, 0xda2784, 4) (ram, 0xda2784, 4), (const, 0x26, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x78d578 | 23 |
| expr_47 | ExprNode | (ram, 0xda2788, 8) (ram, 0xda2788, 8), (const, 0x26, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x78d578 | 24 |
| expr_49 | ExprNode | (ram, 0xda2790, 8) (ram, 0xda2790, 8), (const, 0x26, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x78d578 | 25 |
| expr_51 | ExprNode | (ram, 0xda2798, 4) (ram, 0xda2798, 4), (const, 0x26, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x78d578 | 26 |
| expr_53 | ExprNode | (ram, 0xa76902, 1) (ram, 0xa76902, 1), (const, 0x26, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x78d578 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x26, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x78d578 | 28 |
| expr_57 | ExprNode | (ram, 0xdbd068, 8) (ram, 0xdbd068, 8), (const, 0x26, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x78d578 | 29 |
| expr_59 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x78d578 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015b, 8), (const, 0x658, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x78d584 | 31 |
| expr_63 | ExprNode | (unique, 0x31300, 1) (ram, 0xa76902, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x78d584 | 32 |
| expr_65 | ExprNode | None (ram, 0x78d590, 1), (unique, 0x31300, 1) | — | — |
| stmt_66 | StmtNode | call | 0x78d58c | 33 |
| expr_67 | ExprNode | None (ram, 0x31bf30, 8), (unique, 0x100002c7, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x78d58c | 34 |
| expr_69 | ExprNode | (ram, 0xda2700, 8) (ram, 0xda2700, 8), (const, 0x30, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x78d58c | 35 |
| expr_71 | ExprNode | (ram, 0xda2708, 4) (ram, 0xda2708, 4), (const, 0x30, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x78d58c | 36 |
| expr_73 | ExprNode | (ram, 0xda2718, 4) (ram, 0xda2718, 4), (const, 0x30, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x78d58c | 37 |
| expr_75 | ExprNode | (ram, 0xda271c, 8) (ram, 0xda271c, 8), (const, 0x30, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x78d58c | 38 |
| expr_77 | ExprNode | (ram, 0xda2724, 4) (ram, 0xda2724, 4), (const, 0x30, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x78d58c | 39 |
| expr_79 | ExprNode | (ram, 0xda2728, 4) (ram, 0xda2728, 4), (const, 0x30, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x78d58c | 40 |
| expr_81 | ExprNode | (ram, 0xda272c, 4) (ram, 0xda272c, 4), (const, 0x30, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x78d58c | 41 |
| expr_83 | ExprNode | (ram, 0xda273c, 4) (ram, 0xda273c, 4), (const, 0x30, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x78d58c | 42 |
| expr_85 | ExprNode | (ram, 0xda2740, 8) (ram, 0xda2740, 8), (const, 0x30, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x78d58c | 43 |
| expr_87 | ExprNode | (ram, 0xda2748, 4) (ram, 0xda2748, 4), (const, 0x30, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x78d58c | 44 |
| expr_89 | ExprNode | (ram, 0xda274c, 4) (ram, 0xda274c, 4), (const, 0x30, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x78d58c | 45 |
| expr_91 | ExprNode | (ram, 0xda2750, 4) (ram, 0xda2750, 4), (const, 0x30, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x78d58c | 46 |
| expr_93 | ExprNode | (ram, 0xda2760, 4) (ram, 0xda2760, 4), (const, 0x30, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x78d58c | 47 |
| expr_95 | ExprNode | (ram, 0xda2764, 8) (ram, 0xda2764, 8), (const, 0x30, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x78d58c | 48 |
| expr_97 | ExprNode | (ram, 0xda276c, 4) (ram, 0xda276c, 4), (const, 0x30, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x78d58c | 49 |
| expr_99 | ExprNode | (ram, 0xda2770, 8) (ram, 0xda2770, 8), (const, 0x30, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x78d58c | 50 |
| expr_101 | ExprNode | (ram, 0xda2784, 4) (ram, 0xda2784, 4), (const, 0x30, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x78d58c | 51 |
| expr_103 | ExprNode | (ram, 0xda2788, 8) (ram, 0xda2788, 8), (const, 0x30, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x78d58c | 52 |
| expr_105 | ExprNode | (ram, 0xda2790, 8) (ram, 0xda2790, 8), (const, 0x30, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x78d58c | 53 |
| expr_107 | ExprNode | (ram, 0xda2798, 4) (ram, 0xda2798, 4), (const, 0x30, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x78d58c | 54 |
| expr_109 | ExprNode | (ram, 0xa76902, 1) (ram, 0xa76902, 1), (const, 0x30, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x78d58c | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x30, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x78d58c | 56 |
| expr_113 | ExprNode | (ram, 0xdbd068, 8) (ram, 0xdbd068, 8), (const, 0x30, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x78d58c | 57 |
| expr_115 | ExprNode | (unique, 0x100002c7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | load | 0x78d590 | 58 |
| expr_117 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x78d590 | 59 |
| expr_119 | ExprNode | (ram, 0xda2700, 8) (ram, 0xda2700, 8), (ram, 0xda2700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x78d590 | 60 |
| expr_121 | ExprNode | (ram, 0xda2708, 4) (ram, 0xda2708, 4), (ram, 0xda2708, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x78d590 | 61 |
| expr_123 | ExprNode | (ram, 0xda2718, 4) (ram, 0xda2718, 4), (ram, 0xda2718, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x78d590 | 62 |
| expr_125 | ExprNode | (ram, 0xda271c, 8) (ram, 0xda271c, 8), (ram, 0xda271c, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x78d590 | 63 |
| expr_127 | ExprNode | (ram, 0xda2724, 4) (ram, 0xda2724, 4), (ram, 0xda2724, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x78d590 | 64 |
| expr_129 | ExprNode | (ram, 0xda2728, 4) (ram, 0xda2728, 4), (ram, 0xda2728, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x78d590 | 65 |
| expr_131 | ExprNode | (ram, 0xda272c, 4) (ram, 0xda272c, 4), (ram, 0xda272c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x78d590 | 66 |
| expr_133 | ExprNode | (ram, 0xda273c, 4) (ram, 0xda273c, 4), (ram, 0xda273c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x78d590 | 67 |
| expr_135 | ExprNode | (ram, 0xda2740, 8) (ram, 0xda2740, 8), (ram, 0xda2740, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x78d590 | 68 |
| expr_137 | ExprNode | (ram, 0xda2748, 4) (ram, 0xda2748, 4), (ram, 0xda2748, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x78d590 | 69 |
| expr_139 | ExprNode | (ram, 0xda274c, 4) (ram, 0xda274c, 4), (ram, 0xda274c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x78d590 | 70 |
| expr_141 | ExprNode | (ram, 0xda2750, 4) (ram, 0xda2750, 4), (ram, 0xda2750, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x78d590 | 71 |
| expr_143 | ExprNode | (ram, 0xda2760, 4) (ram, 0xda2760, 4), (ram, 0xda2760, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x78d590 | 72 |
| expr_145 | ExprNode | (ram, 0xda2764, 8) (ram, 0xda2764, 8), (ram, 0xda2764, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x78d590 | 73 |
| expr_147 | ExprNode | (ram, 0xda276c, 4) (ram, 0xda276c, 4), (ram, 0xda276c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x78d590 | 74 |
| expr_149 | ExprNode | (ram, 0xda2770, 8) (ram, 0xda2770, 8), (ram, 0xda2770, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x78d590 | 75 |
| expr_151 | ExprNode | (ram, 0xda2784, 4) (ram, 0xda2784, 4), (ram, 0xda2784, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x78d590 | 76 |
| expr_153 | ExprNode | (ram, 0xda2788, 8) (ram, 0xda2788, 8), (ram, 0xda2788, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x78d590 | 77 |
| expr_155 | ExprNode | (ram, 0xda2790, 8) (ram, 0xda2790, 8), (ram, 0xda2790, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x78d590 | 78 |
| expr_157 | ExprNode | (ram, 0xda2798, 4) (ram, 0xda2798, 4), (ram, 0xda2798, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x78d590 | 79 |
| expr_159 | ExprNode | (ram, 0xa76902, 1) (ram, 0xa76902, 1), (ram, 0xa76902, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x78d590 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x78d590 | 81 |
| expr_163 | ExprNode | (ram, 0xdbd068, 8) (ram, 0xdbd068, 8), (ram, 0xdbd068, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x78d590 | 82 |
| expr_165 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x78d590 | 83 |
| expr_167 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x78d590 | 84 |
| expr_169 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x78d590 | 85 |
| expr_171 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000021b, 8), (const, 0x32, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x78d594 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1cc, 2) | — | — |
| stmt_174 | StmtNode | branch | 0x78d598 | 87 |
| expr_175 | ExprNode | None (ram, 0x78daac, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x78d5c4 | 88 |
| expr_177 | ExprNode | (ram, 0xda2794, 4) (ram, 0xda2796, 2), (ram, 0xda2794, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x78d5c4 | 89 |
| expr_179 | ExprNode | (ram, 0xda2792, 6) (ram, 0xda2794, 4), (ram, 0xda2792, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x78d5c4 | 90 |
| expr_181 | ExprNode | (ram, 0xda2790, 8) (ram, 0xda2792, 6), (ram, 0xda2790, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x78d5c4 | 91 |
| expr_183 | ExprNode | (ram, 0xda2790, 2) (const, 0x0, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x78d5c4 | 92 |
| expr_185 | ExprNode | (ram, 0xda2792, 2) (const, 0x2, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x78d5c4 | 93 |
| expr_187 | ExprNode | (ram, 0xda2794, 2) (const, 0x1, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x78d5c4 | 94 |
| expr_189 | ExprNode | (ram, 0xda2796, 2) (const, 0x1, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x78d5c8 | 95 |
| expr_191 | ExprNode | (ram, 0xda2798, 4) (ram, 0xda279a, 2), (ram, 0xda2798, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x78d5c8 | 96 |
| expr_193 | ExprNode | (ram, 0xda2798, 2) (const, 0x2, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x78d5c8 | 97 |
| expr_195 | ExprNode | (ram, 0xda279a, 2) (const, 0x3, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x78d5cc | 98 |
| expr_197 | ExprNode | (unique, 0x100002cf, 4) (const, 0xffffffff, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x78d5cc | 99 |
| expr_199 | ExprNode | (ram, 0xda2718, 4) (unique, 0x100002cf, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x78d5d0 | 100 |
| expr_201 | ExprNode | (unique, 0x100002d3, 4) (const, 0xffffffff, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x78d5d0 | 101 |
| expr_203 | ExprNode | (ram, 0xda273c, 4) (unique, 0x100002d3, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x78d5d4 | 102 |
| expr_205 | ExprNode | (unique, 0x100002d7, 4) (const, 0xffffffff, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x78d5d4 | 103 |
| expr_207 | ExprNode | (ram, 0xda2760, 4) (unique, 0x100002d7, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x78d5d8 | 104 |
| expr_209 | ExprNode | (unique, 0x100002db, 4) (const, 0xffffffff, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x78d5d8 | 105 |
| expr_211 | ExprNode | (ram, 0xda2784, 4) (unique, 0x100002db, 4) | — | — |
| stmt_212 | StmtNode | load | 0x78d5dc | 106 |
| expr_213 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x78d5dc | 107 |
| expr_215 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x78d5dc | 108 |
| expr_217 | ExprNode | (unique, 0x100001db, 8) (unique, 0x1000017b, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x78d5dc | 109 |
| expr_219 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x100001db, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x78d5dc | 110 |
| expr_221 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000022b, 8), (const, 0x32, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x78d5e0 | 111 |
| expr_223 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_224 | StmtNode | branch | 0x78d5fc | 112 |
| expr_225 | ExprNode | None (register, 0x4048, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x78d62c | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x78d62c | 114 |
| expr_229 | ExprNode | (register, 0x4040, 4) (const, 0xbfb9999a, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x78d62c | 115 |
| expr_231 | ExprNode | (register, 0x4044, 4) (const, 0x3ff33333, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x78d630 | 116 |
| expr_233 | ExprNode | (register, 0x4048, 4) (const, 0x3f75c28f, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x78d634 | 117 |
| expr_235 | ExprNode | (unique, 0x53700, 4) (const, 0x3fb9999a, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x78d638 | 118 |
| expr_237 | ExprNode | (register, 0x4058, 8) (const, 0x3f75c28f3ff33333, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x78d63c | 119 |
| expr_239 | ExprNode | (unique, 0x53700, 4) (const, 0xbfb9999a, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x78d640 | 120 |
| expr_241 | ExprNode | (register, 0x4068, 8) (register, 0x406c, 4), (register, 0x4068, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x78d640 | 121 |
| expr_243 | ExprNode | (register, 0x4068, 4) (const, 0xc0700000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x78d640 | 122 |
| expr_245 | ExprNode | (register, 0x406c, 4) (const, 0x3f75c28f, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x78d644 | 123 |
| expr_247 | ExprNode | None (ram, 0x78d7e0, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x78d648 | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (const, 0x253, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x78d64c | 125 |
| expr_251 | ExprNode | None (ram, 0x78daac, 1), (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x78d66c | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x78d66c | 127 |
| expr_255 | ExprNode | (register, 0x4040, 4) (const, 0xbf800000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x78d66c | 128 |
| expr_257 | ExprNode | (register, 0x4044, 4) (const, 0x40200000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x78d670 | 129 |
| expr_259 | ExprNode | (unique, 0x53700, 4) (const, 0x3e99999a, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x78d674 | 130 |
| expr_261 | ExprNode | (register, 0x4050, 4) (const, 0x3f800000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x78d678 | 131 |
| expr_263 | ExprNode | (register, 0x4058, 8) (const, 0x3e99999a40200000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x78d67c | 132 |
| expr_265 | ExprNode | (register, 0x4060, 4) (const, 0xbf800000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x78d680 | 133 |
| expr_267 | ExprNode | (register, 0x4068, 8) (register, 0x406c, 4), (register, 0x4068, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x78d680 | 134 |
| expr_269 | ExprNode | (register, 0x4068, 4) (const, 0xc0accccd, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x78d680 | 135 |
| expr_271 | ExprNode | (register, 0x406c, 4) (const, 0x3e99999a, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x78d684 | 136 |
| expr_273 | ExprNode | None (ram, 0x78d7e0, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x78d6bc | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x78d6bc | 138 |
| expr_277 | ExprNode | (register, 0x4040, 4) (const, 0xbf9c6a7f, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x78d6bc | 139 |
| expr_279 | ExprNode | (register, 0x4044, 4) (const, 0x40004189, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x78d6c0 | 140 |
| expr_281 | ExprNode | (register, 0x4048, 4) (const, 0x3fb45a1d, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x78d6c4 | 141 |
| expr_283 | ExprNode | (register, 0x4050, 4) (const, 0x3f9c6a7f, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x78d6c8 | 142 |
| expr_285 | ExprNode | (register, 0x4058, 8) (const, 0x3fb45a1d40004189, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x78d6cc | 143 |
| expr_287 | ExprNode | (register, 0x4060, 4) (const, 0xbf9eb852, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x78d6d0 | 144 |
| expr_289 | ExprNode | (register, 0x4068, 8) (register, 0x406c, 4), (register, 0x4068, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x78d6d0 | 145 |
| expr_291 | ExprNode | (register, 0x4068, 4) (const, 0xbfaef9db, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x78d6d0 | 146 |
| expr_293 | ExprNode | (register, 0x406c, 4) (const, 0x3f589375, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x78d6d4 | 147 |
| expr_295 | ExprNode | (register, 0x4070, 4) (const, 0x3f9eb852, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x78d6d8 | 148 |
| expr_297 | ExprNode | None (ram, 0x78d8f8, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x78d70c | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x78d70c | 150 |
| expr_301 | ExprNode | (register, 0x4040, 4) (const, 0xbf933333, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x78d70c | 151 |
| expr_303 | ExprNode | (register, 0x4044, 4) (const, 0x40670a3d, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x78d710 | 152 |
| expr_305 | ExprNode | (unique, 0x53700, 4) (const, 0x3f83d70a, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x78d714 | 153 |
| expr_307 | ExprNode | (unique, 0x53700, 4) (const, 0x3f933333, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x78d718 | 154 |
| expr_309 | ExprNode | (register, 0x4058, 8) (const, 0x3f83d70a40670a3d, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x78d71c | 155 |
| expr_311 | ExprNode | (unique, 0x53700, 4) (const, 0xbf933333, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x78d720 | 156 |
| expr_313 | ExprNode | (register, 0x4068, 8) (register, 0x406c, 4), (register, 0x4068, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x78d720 | 157 |
| expr_315 | ExprNode | (register, 0x4068, 4) (const, 0x3d75c28f, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x78d720 | 158 |
| expr_317 | ExprNode | (register, 0x406c, 4) (const, 0x3f83d70a, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x78d724 | 159 |
| expr_319 | ExprNode | None (ram, 0x78d7e0, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x78d774 | 160 |
| expr_321 | ExprNode | (ram, 0xda2748, 4) (const, 0xbff33333, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x78d778 | 161 |
| expr_323 | ExprNode | (ram, 0xda274c, 4) (const, 0x40351eb8, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x78d778 | 162 |
| expr_325 | ExprNode | (ram, 0xda2750, 4) (const, 0x3f800000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x78d77c | 163 |
| expr_327 | ExprNode | (ram, 0xda276c, 4) (const, 0x3ff33333, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x78d780 | 164 |
| expr_329 | ExprNode | (ram, 0xda2770, 8) (ram, 0xda2774, 4), (ram, 0xda2770, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x78d780 | 165 |
| expr_331 | ExprNode | (ram, 0xda2770, 4) (const, 0x40351eb8, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x78d780 | 166 |
| expr_333 | ExprNode | (ram, 0xda2774, 4) (const, 0x3f800000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x78d784 | 167 |
| expr_335 | ExprNode | (ram, 0xda2700, 8) (ram, 0xda2704, 4), (ram, 0xda2700, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x78d784 | 168 |
| expr_337 | ExprNode | (ram, 0xda2700, 4) (const, 0xbfd47ae1, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x78d784 | 169 |
| expr_339 | ExprNode | (ram, 0xda2704, 4) (const, 0xc08f5c29, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x78d788 | 170 |
| expr_341 | ExprNode | (ram, 0xda2708, 4) (const, 0x3f547ae1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x78d78c | 171 |
| expr_343 | ExprNode | (ram, 0xda2724, 4) (const, 0x3fd47ae1, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x78d790 | 172 |
| expr_345 | ExprNode | (ram, 0xda2728, 4) (const, 0xc08f5c29, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x78d790 | 173 |
| expr_347 | ExprNode | (ram, 0xda272c, 4) (const, 0x3f547ae1, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x78d794 | 174 |
| expr_349 | ExprNode | None (ram, 0x78d918, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x78d7c8 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x78d7c8 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 4) (const, 0xbff16873, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x78d7c8 | 177 |
| expr_355 | ExprNode | (register, 0x4044, 4) (const, 0xc016353f, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x78d7cc | 178 |
| expr_357 | ExprNode | (unique, 0x53700, 4) (const, 0x3f4978d5, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x78d7d0 | 179 |
| expr_359 | ExprNode | (unique, 0x53700, 4) (const, 0x3ff16873, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x78d7d4 | 180 |
| expr_361 | ExprNode | (register, 0x4058, 8) (const, 0x3f4978d5c016353f, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x78d7d8 | 181 |
| expr_363 | ExprNode | (unique, 0x53700, 4) (const, 0xbff16873, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x78d7dc | 182 |
| expr_365 | ExprNode | (register, 0x4068, 8) (register, 0x406c, 4), (register, 0x4068, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x78d7dc | 183 |
| expr_367 | ExprNode | (register, 0x4068, 4) (const, 0xc09570a4, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x78d7dc | 184 |
| expr_369 | ExprNode | (register, 0x406c, 4) (const, 0x3f578d50, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x78d7e0 | 185 |
| expr_371 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_372 | StmtNode | assignment | 0x78d7e0 | 186 |
| expr_373 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8), (register... | — | — |
| stmt_374 | StmtNode | assignment | 0x78d7e0 | 187 |
| expr_375 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4068, 8), (register... | — | — |
| stmt_376 | StmtNode | assignment | 0x78d7e0 | 188 |
| expr_377 | ExprNode | (register, 0x4048, 4) (unique, 0x53700, 4), (unique, 0x53700, 4), (unique, 0x... | — | — |
| stmt_378 | StmtNode | assignment | 0x78d7e0 | 189 |
| expr_379 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x53700, 4), (unique, 0... | — | — |
| stmt_380 | StmtNode | assignment | 0x78d7e0 | 190 |
| expr_381 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (unique, 0x53700, 4), (unique, 0... | — | — |
| stmt_382 | StmtNode | assignment | 0x78d7ec | 191 |
| expr_383 | ExprNode | (ram, 0xda2728, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x78d7ec | 192 |
| expr_385 | ExprNode | (ram, 0xda272c, 4) (unique, 0x100002b3, 8), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x78d7ec | 193 |
| expr_387 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x100002e7, 8), (const, 0x20, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x78d7ec | 194 |
| expr_389 | ExprNode | (unique, 0x100002e7, 8) (register, 0x4058, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x78d7f4 | 195 |
| expr_391 | ExprNode | (ram, 0xda274c, 4) (register, 0x4068, 8), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x78d7f4 | 196 |
| expr_393 | ExprNode | (ram, 0xda2750, 4) (register, 0x4068, 8), (const, 0x4, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x78d7fc | 197 |
| expr_395 | ExprNode | None (ram, 0x78d914, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x78d7fc | 198 |
| expr_397 | ExprNode | (unique, 0x100002c3, 4) (register, 0x4050, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x78d834 | 199 |
| expr_399 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x78d834 | 200 |
| expr_401 | ExprNode | (register, 0x4040, 4) (const, 0xbf29ba5e, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x78d834 | 201 |
| expr_403 | ExprNode | (register, 0x4044, 4) (const, 0x406428f6, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x78d838 | 202 |
| expr_405 | ExprNode | (unique, 0x53700, 4) (const, 0x3ec39581, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x78d83c | 203 |
| expr_407 | ExprNode | (unique, 0x53700, 4) (const, 0x3f29ba5e, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x78d840 | 204 |
| expr_409 | ExprNode | (register, 0x4058, 8) (const, 0x3ec39581406428f6, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x78d844 | 205 |
| expr_411 | ExprNode | (unique, 0x53700, 4) (const, 0xbf8b22d1, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x78d848 | 206 |
| expr_413 | ExprNode | (register, 0x4068, 8) (register, 0x406c, 4), (register, 0x4068, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x78d848 | 207 |
| expr_415 | ExprNode | (register, 0x4068, 4) (const, 0x3f54bc6a, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x78d848 | 208 |
| expr_417 | ExprNode | (register, 0x406c, 4) (const, 0x3ec3126f, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x78d84c | 209 |
| expr_419 | ExprNode | (unique, 0x53700, 4) (const, 0x3f8b22d1, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x78d850 | 210 |
| expr_421 | ExprNode | None (ram, 0x78d8f8, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x78d888 | 211 |
| expr_423 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x78d888 | 212 |
| expr_425 | ExprNode | (register, 0x4040, 4) (const, 0xbf4c0831, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x78d888 | 213 |
| expr_427 | ExprNode | (register, 0x4044, 4) (const, 0x3fd20c4a, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x78d88c | 214 |
| expr_429 | ExprNode | (unique, 0x53700, 4) (const, 0x3f12b021, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x78d890 | 215 |
| expr_431 | ExprNode | (unique, 0x53700, 4) (const, 0x3f4c0831, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x78d894 | 216 |
| expr_433 | ExprNode | (register, 0x4058, 8) (const, 0x3f12b0213fd20c4a, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x78d898 | 217 |
| expr_435 | ExprNode | (unique, 0x53700, 4) (const, 0xbf5d70a4, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x78d89c | 218 |
| expr_437 | ExprNode | (register, 0x4068, 8) (register, 0x406c, 4), (register, 0x4068, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x78d89c | 219 |
| expr_439 | ExprNode | (register, 0x4068, 4) (const, 0xbfb8d4fe, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x78d89c | 220 |
| expr_441 | ExprNode | (register, 0x406c, 4) (const, 0x3f024dd3, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x78d8a0 | 221 |
| expr_443 | ExprNode | (unique, 0x53700, 4) (const, 0x3f5d70a4, 4) | — | — |
| stmt_444 | StmtNode | branch | 0x78d8a4 | 222 |
| expr_445 | ExprNode | None (ram, 0x78d8f8, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x78d8dc | 223 |
| expr_447 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x78d8dc | 224 |
| expr_449 | ExprNode | (register, 0x4040, 4) (const, 0xbf9f7cee, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x78d8dc | 225 |
| expr_451 | ExprNode | (register, 0x4044, 4) (const, 0xbfafbe77, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x78d8e0 | 226 |
| expr_453 | ExprNode | (unique, 0x53700, 4) (const, 0x3f4978d5, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x78d8e4 | 227 |
| expr_455 | ExprNode | (unique, 0x53700, 4) (const, 0x3f9f7cee, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x78d8e8 | 228 |
| expr_457 | ExprNode | (register, 0x4058, 8) (const, 0x3f4978d5bfafbe77, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x78d8ec | 229 |
| expr_459 | ExprNode | (unique, 0x53700, 4) (const, 0xbf82f1aa, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x78d8f0 | 230 |
| expr_461 | ExprNode | (register, 0x4068, 8) (register, 0x406c, 4), (register, 0x4068, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x78d8f0 | 231 |
| expr_463 | ExprNode | (register, 0x4068, 4) (const, 0xc0aa4dd3, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x78d8f0 | 232 |
| expr_465 | ExprNode | (register, 0x406c, 4) (const, 0x3f4978d5, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x78d8f4 | 233 |
| expr_467 | ExprNode | (unique, 0x53700, 4) (const, 0x3f82f1aa, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x78d8f8 | 234 |
| expr_469 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_470 | StmtNode | assignment | 0x78d8f8 | 235 |
| expr_471 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8), (register... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78d54c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x78d54c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x78d54c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 3 | 0x78d54c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 4 | 0x78d574 | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0xbb8, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0xbb8, 4) | exact |
| 5 | 0x78d578 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 6 | 0x78d578 | (ram, 0xda2700, 8) = indirect((ram, 0xda2700, 8), (const, 0x26, 4)) | (ram, 0xda2700, 8) | (ram, 0xda2700, 8), (const, 0x26, 4) | inferred |
| 7 | 0x78d578 | (ram, 0xda2708, 4) = indirect((ram, 0xda2708, 4), (const, 0x26, 4)) | (ram, 0xda2708, 4) | (ram, 0xda2708, 4), (const, 0x26, 4) | inferred |
| 8 | 0x78d578 | (ram, 0xda2718, 4) = indirect((ram, 0xda2718, 4), (const, 0x26, 4)) | (ram, 0xda2718, 4) | (ram, 0xda2718, 4), (const, 0x26, 4) | inferred |
| 9 | 0x78d578 | (ram, 0xda271c, 8) = indirect((ram, 0xda271c, 8), (const, 0x26, 4)) | (ram, 0xda271c, 8) | (ram, 0xda271c, 8), (const, 0x26, 4) | inferred |
| 10 | 0x78d578 | (ram, 0xda2724, 4) = indirect((ram, 0xda2724, 4), (const, 0x26, 4)) | (ram, 0xda2724, 4) | (ram, 0xda2724, 4), (const, 0x26, 4) | inferred |
| 11 | 0x78d578 | (ram, 0xda2728, 4) = indirect((ram, 0xda2728, 4), (const, 0x26, 4)) | (ram, 0xda2728, 4) | (ram, 0xda2728, 4), (const, 0x26, 4) | inferred |
| 12 | 0x78d578 | (ram, 0xda272c, 4) = indirect((ram, 0xda272c, 4), (const, 0x26, 4)) | (ram, 0xda272c, 4) | (ram, 0xda272c, 4), (const, 0x26, 4) | inferred |
| 13 | 0x78d578 | (ram, 0xda273c, 4) = indirect((ram, 0xda273c, 4), (const, 0x26, 4)) | (ram, 0xda273c, 4) | (ram, 0xda273c, 4), (const, 0x26, 4) | inferred |
| 14 | 0x78d578 | (ram, 0xda2740, 8) = indirect((ram, 0xda2740, 8), (const, 0x26, 4)) | (ram, 0xda2740, 8) | (ram, 0xda2740, 8), (const, 0x26, 4) | inferred |
| 15 | 0x78d578 | (ram, 0xda2748, 4) = indirect((ram, 0xda2748, 4), (const, 0x26, 4)) | (ram, 0xda2748, 4) | (ram, 0xda2748, 4), (const, 0x26, 4) | inferred |
| 16 | 0x78d578 | (ram, 0xda274c, 4) = indirect((ram, 0xda274c, 4), (const, 0x26, 4)) | (ram, 0xda274c, 4) | (ram, 0xda274c, 4), (const, 0x26, 4) | inferred |
| 17 | 0x78d578 | (ram, 0xda2750, 4) = indirect((ram, 0xda2750, 4), (const, 0x26, 4)) | (ram, 0xda2750, 4) | (ram, 0xda2750, 4), (const, 0x26, 4) | inferred |
| 18 | 0x78d578 | (ram, 0xda2760, 4) = indirect((ram, 0xda2760, 4), (const, 0x26, 4)) | (ram, 0xda2760, 4) | (ram, 0xda2760, 4), (const, 0x26, 4) | inferred |
| 19 | 0x78d578 | (ram, 0xda2764, 8) = indirect((ram, 0xda2764, 8), (const, 0x26, 4)) | (ram, 0xda2764, 8) | (ram, 0xda2764, 8), (const, 0x26, 4) | inferred |
| 20 | 0x78d578 | (ram, 0xda276c, 4) = indirect((ram, 0xda276c, 4), (const, 0x26, 4)) | (ram, 0xda276c, 4) | (ram, 0xda276c, 4), (const, 0x26, 4) | inferred |
| 21 | 0x78d578 | (ram, 0xda2770, 8) = indirect((ram, 0xda2770, 8), (const, 0x26, 4)) | (ram, 0xda2770, 8) | (ram, 0xda2770, 8), (const, 0x26, 4) | inferred |
| 22 | 0x78d578 | (ram, 0xda2784, 4) = indirect((ram, 0xda2784, 4), (const, 0x26, 4)) | (ram, 0xda2784, 4) | (ram, 0xda2784, 4), (const, 0x26, 4) | inferred |
| 23 | 0x78d578 | (ram, 0xda2788, 8) = indirect((ram, 0xda2788, 8), (const, 0x26, 4)) | (ram, 0xda2788, 8) | (ram, 0xda2788, 8), (const, 0x26, 4) | inferred |
| 24 | 0x78d578 | (ram, 0xda2790, 8) = indirect((ram, 0xda2790, 8), (const, 0x26, 4)) | (ram, 0xda2790, 8) | (ram, 0xda2790, 8), (const, 0x26, 4) | inferred |
| 25 | 0x78d578 | (ram, 0xda2798, 4) = indirect((ram, 0xda2798, 4), (const, 0x26, 4)) | (ram, 0xda2798, 4) | (ram, 0xda2798, 4), (const, 0x26, 4) | inferred |
| 26 | 0x78d578 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x26, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x26, 4) | inferred |
| 27 | 0x78d578 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26, 4) | inferred |
| 28 | 0x78d578 | (ram, 0xdbd068, 8) = indirect((ram, 0xdbd068, 8), (const, 0x26, 4)) | (ram, 0xdbd068, 8) | (ram, 0xdbd068, 8), (const, 0x26, 4) | inferred |
| 29 | 0x78d578 | (unique, 0x1000015b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x78d578 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x658, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015b, 8), (const, 0x658, 8) | inferred |
| 31 | 0x78d584 | (unique, 0x31300, 1) = int_equal((ram, 0xa76902, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa76902, 1), (const, 0x0, 1) | inferred |
| 32 | 0x78d584 | if ((unique, 0x31300, 1)) goto (ram, 0x78d590, 1) |  | (ram, 0x78d590, 1), (unique, 0x31300, 1) | inferred |
| 33 | 0x78d58c | (ram, 0x31bf30, 8)((unique, 0x100002c7, 8)) |  | (ram, 0x31bf30, 8), (unique, 0x100002c7, 8) | inferred |
| 34 | 0x78d58c | (ram, 0xda2700, 8) = indirect((ram, 0xda2700, 8), (const, 0x30, 4)) | (ram, 0xda2700, 8) | (ram, 0xda2700, 8), (const, 0x30, 4) | inferred |
| 35 | 0x78d58c | (ram, 0xda2708, 4) = indirect((ram, 0xda2708, 4), (const, 0x30, 4)) | (ram, 0xda2708, 4) | (ram, 0xda2708, 4), (const, 0x30, 4) | inferred |
| 36 | 0x78d58c | (ram, 0xda2718, 4) = indirect((ram, 0xda2718, 4), (const, 0x30, 4)) | (ram, 0xda2718, 4) | (ram, 0xda2718, 4), (const, 0x30, 4) | inferred |
| 37 | 0x78d58c | (ram, 0xda271c, 8) = indirect((ram, 0xda271c, 8), (const, 0x30, 4)) | (ram, 0xda271c, 8) | (ram, 0xda271c, 8), (const, 0x30, 4) | inferred |
| 38 | 0x78d58c | (ram, 0xda2724, 4) = indirect((ram, 0xda2724, 4), (const, 0x30, 4)) | (ram, 0xda2724, 4) | (ram, 0xda2724, 4), (const, 0x30, 4) | inferred |
| 39 | 0x78d58c | (ram, 0xda2728, 4) = indirect((ram, 0xda2728, 4), (const, 0x30, 4)) | (ram, 0xda2728, 4) | (ram, 0xda2728, 4), (const, 0x30, 4) | inferred |
| 40 | 0x78d58c | (ram, 0xda272c, 4) = indirect((ram, 0xda272c, 4), (const, 0x30, 4)) | (ram, 0xda272c, 4) | (ram, 0xda272c, 4), (const, 0x30, 4) | inferred |
| 41 | 0x78d58c | (ram, 0xda273c, 4) = indirect((ram, 0xda273c, 4), (const, 0x30, 4)) | (ram, 0xda273c, 4) | (ram, 0xda273c, 4), (const, 0x30, 4) | inferred |
| 42 | 0x78d58c | (ram, 0xda2740, 8) = indirect((ram, 0xda2740, 8), (const, 0x30, 4)) | (ram, 0xda2740, 8) | (ram, 0xda2740, 8), (const, 0x30, 4) | inferred |
| 43 | 0x78d58c | (ram, 0xda2748, 4) = indirect((ram, 0xda2748, 4), (const, 0x30, 4)) | (ram, 0xda2748, 4) | (ram, 0xda2748, 4), (const, 0x30, 4) | inferred |
| 44 | 0x78d58c | (ram, 0xda274c, 4) = indirect((ram, 0xda274c, 4), (const, 0x30, 4)) | (ram, 0xda274c, 4) | (ram, 0xda274c, 4), (const, 0x30, 4) | inferred |
| 45 | 0x78d58c | (ram, 0xda2750, 4) = indirect((ram, 0xda2750, 4), (const, 0x30, 4)) | (ram, 0xda2750, 4) | (ram, 0xda2750, 4), (const, 0x30, 4) | inferred |
| 46 | 0x78d58c | (ram, 0xda2760, 4) = indirect((ram, 0xda2760, 4), (const, 0x30, 4)) | (ram, 0xda2760, 4) | (ram, 0xda2760, 4), (const, 0x30, 4) | inferred |
| 47 | 0x78d58c | (ram, 0xda2764, 8) = indirect((ram, 0xda2764, 8), (const, 0x30, 4)) | (ram, 0xda2764, 8) | (ram, 0xda2764, 8), (const, 0x30, 4) | inferred |
| 48 | 0x78d58c | (ram, 0xda276c, 4) = indirect((ram, 0xda276c, 4), (const, 0x30, 4)) | (ram, 0xda276c, 4) | (ram, 0xda276c, 4), (const, 0x30, 4) | inferred |
| 49 | 0x78d58c | (ram, 0xda2770, 8) = indirect((ram, 0xda2770, 8), (const, 0x30, 4)) | (ram, 0xda2770, 8) | (ram, 0xda2770, 8), (const, 0x30, 4) | inferred |
| 50 | 0x78d58c | (ram, 0xda2784, 4) = indirect((ram, 0xda2784, 4), (const, 0x30, 4)) | (ram, 0xda2784, 4) | (ram, 0xda2784, 4), (const, 0x30, 4) | inferred |
| 51 | 0x78d58c | (ram, 0xda2788, 8) = indirect((ram, 0xda2788, 8), (const, 0x30, 4)) | (ram, 0xda2788, 8) | (ram, 0xda2788, 8), (const, 0x30, 4) | inferred |
| 52 | 0x78d58c | (ram, 0xda2790, 8) = indirect((ram, 0xda2790, 8), (const, 0x30, 4)) | (ram, 0xda2790, 8) | (ram, 0xda2790, 8), (const, 0x30, 4) | inferred |
| 53 | 0x78d58c | (ram, 0xda2798, 4) = indirect((ram, 0xda2798, 4), (const, 0x30, 4)) | (ram, 0xda2798, 4) | (ram, 0xda2798, 4), (const, 0x30, 4) | inferred |
| 54 | 0x78d58c | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x30, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x30, 4) | inferred |
| 55 | 0x78d58c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30, 4) | inferred |
| 56 | 0x78d58c | (ram, 0xdbd068, 8) = indirect((ram, 0xdbd068, 8), (const, 0x30, 4)) | (ram, 0xdbd068, 8) | (ram, 0xdbd068, 8), (const, 0x30, 4) | inferred |
| 57 | 0x78d58c | (unique, 0x100002c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002c7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 58 | 0x78d590 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 59 | 0x78d590 | (ram, 0xda2700, 8) = phi((ram, 0xda2700, 8), (ram, 0xda2700, 8)) | (ram, 0xda2700, 8) | (ram, 0xda2700, 8), (ram, 0xda2700, 8) | inferred |
| 60 | 0x78d590 | (ram, 0xda2708, 4) = phi((ram, 0xda2708, 4), (ram, 0xda2708, 4)) | (ram, 0xda2708, 4) | (ram, 0xda2708, 4), (ram, 0xda2708, 4) | inferred |
| 61 | 0x78d590 | (ram, 0xda2718, 4) = phi((ram, 0xda2718, 4), (ram, 0xda2718, 4)) | (ram, 0xda2718, 4) | (ram, 0xda2718, 4), (ram, 0xda2718, 4) | inferred |
| 62 | 0x78d590 | (ram, 0xda271c, 8) = phi((ram, 0xda271c, 8), (ram, 0xda271c, 8)) | (ram, 0xda271c, 8) | (ram, 0xda271c, 8), (ram, 0xda271c, 8) | inferred |
| 63 | 0x78d590 | (ram, 0xda2724, 4) = phi((ram, 0xda2724, 4), (ram, 0xda2724, 4)) | (ram, 0xda2724, 4) | (ram, 0xda2724, 4), (ram, 0xda2724, 4) | inferred |
| 64 | 0x78d590 | (ram, 0xda2728, 4) = phi((ram, 0xda2728, 4), (ram, 0xda2728, 4)) | (ram, 0xda2728, 4) | (ram, 0xda2728, 4), (ram, 0xda2728, 4) | inferred |
| 65 | 0x78d590 | (ram, 0xda272c, 4) = phi((ram, 0xda272c, 4), (ram, 0xda272c, 4)) | (ram, 0xda272c, 4) | (ram, 0xda272c, 4), (ram, 0xda272c, 4) | inferred |
| 66 | 0x78d590 | (ram, 0xda273c, 4) = phi((ram, 0xda273c, 4), (ram, 0xda273c, 4)) | (ram, 0xda273c, 4) | (ram, 0xda273c, 4), (ram, 0xda273c, 4) | inferred |
| 67 | 0x78d590 | (ram, 0xda2740, 8) = phi((ram, 0xda2740, 8), (ram, 0xda2740, 8)) | (ram, 0xda2740, 8) | (ram, 0xda2740, 8), (ram, 0xda2740, 8) | inferred |
| 68 | 0x78d590 | (ram, 0xda2748, 4) = phi((ram, 0xda2748, 4), (ram, 0xda2748, 4)) | (ram, 0xda2748, 4) | (ram, 0xda2748, 4), (ram, 0xda2748, 4) | inferred |
| 69 | 0x78d590 | (ram, 0xda274c, 4) = phi((ram, 0xda274c, 4), (ram, 0xda274c, 4)) | (ram, 0xda274c, 4) | (ram, 0xda274c, 4), (ram, 0xda274c, 4) | inferred |
| 70 | 0x78d590 | (ram, 0xda2750, 4) = phi((ram, 0xda2750, 4), (ram, 0xda2750, 4)) | (ram, 0xda2750, 4) | (ram, 0xda2750, 4), (ram, 0xda2750, 4) | inferred |
| 71 | 0x78d590 | (ram, 0xda2760, 4) = phi((ram, 0xda2760, 4), (ram, 0xda2760, 4)) | (ram, 0xda2760, 4) | (ram, 0xda2760, 4), (ram, 0xda2760, 4) | inferred |
| 72 | 0x78d590 | (ram, 0xda2764, 8) = phi((ram, 0xda2764, 8), (ram, 0xda2764, 8)) | (ram, 0xda2764, 8) | (ram, 0xda2764, 8), (ram, 0xda2764, 8) | inferred |
| 73 | 0x78d590 | (ram, 0xda276c, 4) = phi((ram, 0xda276c, 4), (ram, 0xda276c, 4)) | (ram, 0xda276c, 4) | (ram, 0xda276c, 4), (ram, 0xda276c, 4) | inferred |
| 74 | 0x78d590 | (ram, 0xda2770, 8) = phi((ram, 0xda2770, 8), (ram, 0xda2770, 8)) | (ram, 0xda2770, 8) | (ram, 0xda2770, 8), (ram, 0xda2770, 8) | inferred |
| 75 | 0x78d590 | (ram, 0xda2784, 4) = phi((ram, 0xda2784, 4), (ram, 0xda2784, 4)) | (ram, 0xda2784, 4) | (ram, 0xda2784, 4), (ram, 0xda2784, 4) | inferred |
| 76 | 0x78d590 | (ram, 0xda2788, 8) = phi((ram, 0xda2788, 8), (ram, 0xda2788, 8)) | (ram, 0xda2788, 8) | (ram, 0xda2788, 8), (ram, 0xda2788, 8) | inferred |
| 77 | 0x78d590 | (ram, 0xda2790, 8) = phi((ram, 0xda2790, 8), (ram, 0xda2790, 8)) | (ram, 0xda2790, 8) | (ram, 0xda2790, 8), (ram, 0xda2790, 8) | inferred |
| 78 | 0x78d590 | (ram, 0xda2798, 4) = phi((ram, 0xda2798, 4), (ram, 0xda2798, 4)) | (ram, 0xda2798, 4) | (ram, 0xda2798, 4), (ram, 0xda2798, 4) | inferred |
| 79 | 0x78d590 | (ram, 0xa76902, 1) = phi((ram, 0xa76902, 1), (ram, 0xa76902, 1)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (ram, 0xa76902, 1) | inferred |
| 80 | 0x78d590 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 81 | 0x78d590 | (ram, 0xdbd068, 8) = phi((ram, 0xdbd068, 8), (ram, 0xdbd068, 8)) | (ram, 0xdbd068, 8) | (ram, 0xdbd068, 8), (ram, 0xdbd068, 8) | inferred |
| 82 | 0x78d590 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x78d590 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 84 | 0x78d590 | (unique, 0x1000021b, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 85 | 0x78d590 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000021b, 8), (const, 0x32, 8) | inferred |
| 86 | 0x78d594 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1cc, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1cc, 2) | inferred |
| 87 | 0x78d598 | if ((register, 0x108, 1)) goto (ram, 0x78daac, 1) |  | (ram, 0x78daac, 1), (register, 0x108, 1) | inferred |
| 88 | 0x78d5c4 | (ram, 0xda2794, 4) = piece((ram, 0xda2796, 2), (ram, 0xda2794, 2)) | (ram, 0xda2794, 4) | (ram, 0xda2796, 2), (ram, 0xda2794, 2) | inferred |
| 89 | 0x78d5c4 | (ram, 0xda2792, 6) = piece((ram, 0xda2794, 4), (ram, 0xda2792, 2)) | (ram, 0xda2792, 6) | (ram, 0xda2794, 4), (ram, 0xda2792, 2) | inferred |
| 90 | 0x78d5c4 | (ram, 0xda2790, 8) = piece((ram, 0xda2792, 6), (ram, 0xda2790, 2)) | (ram, 0xda2790, 8) | (ram, 0xda2792, 6), (ram, 0xda2790, 2) | inferred |
| 91 | 0x78d5c4 | (ram, 0xda2790, 2) = copy((const, 0x0, 2)) | (ram, 0xda2790, 2) | (const, 0x0, 2) | inferred |
| 92 | 0x78d5c4 | (ram, 0xda2792, 2) = copy((const, 0x2, 2)) | (ram, 0xda2792, 2) | (const, 0x2, 2) | inferred |
| 93 | 0x78d5c4 | (ram, 0xda2794, 2) = copy((const, 0x1, 2)) | (ram, 0xda2794, 2) | (const, 0x1, 2) | inferred |
| 94 | 0x78d5c4 | (ram, 0xda2796, 2) = copy((const, 0x1, 2)) | (ram, 0xda2796, 2) | (const, 0x1, 2) | inferred |
| 95 | 0x78d5c8 | (ram, 0xda2798, 4) = piece((ram, 0xda279a, 2), (ram, 0xda2798, 2)) | (ram, 0xda2798, 4) | (ram, 0xda279a, 2), (ram, 0xda2798, 2) | inferred |
| 96 | 0x78d5c8 | (ram, 0xda2798, 2) = copy((const, 0x2, 2)) | (ram, 0xda2798, 2) | (const, 0x2, 2) | inferred |
| 97 | 0x78d5c8 | (ram, 0xda279a, 2) = copy((const, 0x3, 2)) | (ram, 0xda279a, 2) | (const, 0x3, 2) | inferred |
| 98 | 0x78d5cc | (unique, 0x100002cf, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x100002cf, 4) | (const, 0xffffffff, 4) | inferred |
| 99 | 0x78d5cc | (ram, 0xda2718, 4) = cast((unique, 0x100002cf, 4)) | (ram, 0xda2718, 4) | (unique, 0x100002cf, 4) | inferred |
| 100 | 0x78d5d0 | (unique, 0x100002d3, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x100002d3, 4) | (const, 0xffffffff, 4) | inferred |
| 101 | 0x78d5d0 | (ram, 0xda273c, 4) = cast((unique, 0x100002d3, 4)) | (ram, 0xda273c, 4) | (unique, 0x100002d3, 4) | inferred |
| 102 | 0x78d5d4 | (unique, 0x100002d7, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x100002d7, 4) | (const, 0xffffffff, 4) | inferred |
| 103 | 0x78d5d4 | (ram, 0xda2760, 4) = cast((unique, 0x100002d7, 4)) | (ram, 0xda2760, 4) | (unique, 0x100002d7, 4) | inferred |
| 104 | 0x78d5d8 | (unique, 0x100002db, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x100002db, 4) | (const, 0xffffffff, 4) | inferred |
| 105 | 0x78d5d8 | (ram, 0xda2784, 4) = cast((unique, 0x100002db, 4)) | (ram, 0xda2784, 4) | (unique, 0x100002db, 4) | inferred |
| 106 | 0x78d5dc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 107 | 0x78d5dc | (unique, 0x1000017b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x78d5dc | (unique, 0x100001db, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0x1000017b, 8), (const, 0x0, 8) | inferred |
| 109 | 0x78d5dc | (unique, 0x1000022b, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (unique, 0x100001db, 8), (const, 0x0, 8) | inferred |
| 110 | 0x78d5dc | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000022b, 8), (const, 0x32, 8) | inferred |
| 111 | 0x78d5e0 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 112 | 0x78d5fc | goto *((register, 0x4048, 4)) |  | (register, 0x4048, 4) | inferred |
| 113 | 0x78d62c | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 114 | 0x78d62c | (register, 0x4040, 4) = copy((const, 0xbfb9999a, 4)) | (register, 0x4040, 4) | (const, 0xbfb9999a, 4) | inferred |
| 115 | 0x78d62c | (register, 0x4044, 4) = copy((const, 0x3ff33333, 4)) | (register, 0x4044, 4) | (const, 0x3ff33333, 4) | inferred |
| 116 | 0x78d630 | (register, 0x4048, 4) = copy((const, 0x3f75c28f, 4)) | (register, 0x4048, 4) | (const, 0x3f75c28f, 4) | inferred |
| 117 | 0x78d634 | (unique, 0x53700, 4) = copy((const, 0x3fb9999a, 4)) | (unique, 0x53700, 4) | (const, 0x3fb9999a, 4) | inferred |
| 118 | 0x78d638 | (register, 0x4058, 8) = copy((const, 0x3f75c28f3ff33333, 8)) | (register, 0x4058, 8) | (const, 0x3f75c28f3ff33333, 8) | inferred |
| 119 | 0x78d63c | (unique, 0x53700, 4) = copy((const, 0xbfb9999a, 4)) | (unique, 0x53700, 4) | (const, 0xbfb9999a, 4) | inferred |
| 120 | 0x78d640 | (register, 0x4068, 8) = piece((register, 0x406c, 4), (register, 0x4068, 4)) | (register, 0x4068, 8) | (register, 0x406c, 4), (register, 0x4068, 4) | inferred |
| 121 | 0x78d640 | (register, 0x4068, 4) = copy((const, 0xc0700000, 4)) | (register, 0x4068, 4) | (const, 0xc0700000, 4) | inferred |
| 122 | 0x78d640 | (register, 0x406c, 4) = copy((const, 0x3f75c28f, 4)) | (register, 0x406c, 4) | (const, 0x3f75c28f, 4) | inferred |
| 123 | 0x78d644 | branch((ram, 0x78d7e0, 1)) |  | (ram, 0x78d7e0, 1) | inferred |
| 124 | 0x78d648 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (const, 0x253, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0x253, 4) | inferred |
| 125 | 0x78d64c | if ((register, 0x108, 1)) goto (ram, 0x78daac, 1) |  | (ram, 0x78daac, 1), (register, 0x108, 1) | inferred |
| 126 | 0x78d66c | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 127 | 0x78d66c | (register, 0x4040, 4) = copy((const, 0xbf800000, 4)) | (register, 0x4040, 4) | (const, 0xbf800000, 4) | inferred |
| 128 | 0x78d66c | (register, 0x4044, 4) = copy((const, 0x40200000, 4)) | (register, 0x4044, 4) | (const, 0x40200000, 4) | inferred |
| 129 | 0x78d670 | (unique, 0x53700, 4) = copy((const, 0x3e99999a, 4)) | (unique, 0x53700, 4) | (const, 0x3e99999a, 4) | inferred |
| 130 | 0x78d674 | (register, 0x4050, 4) = copy((const, 0x3f800000, 4)) | (register, 0x4050, 4) | (const, 0x3f800000, 4) | inferred |
| 131 | 0x78d678 | (register, 0x4058, 8) = copy((const, 0x3e99999a40200000, 8)) | (register, 0x4058, 8) | (const, 0x3e99999a40200000, 8) | inferred |
| 132 | 0x78d67c | (register, 0x4060, 4) = copy((const, 0xbf800000, 4)) | (register, 0x4060, 4) | (const, 0xbf800000, 4) | inferred |
| 133 | 0x78d680 | (register, 0x4068, 8) = piece((register, 0x406c, 4), (register, 0x4068, 4)) | (register, 0x4068, 8) | (register, 0x406c, 4), (register, 0x4068, 4) | inferred |
| 134 | 0x78d680 | (register, 0x4068, 4) = copy((const, 0xc0accccd, 4)) | (register, 0x4068, 4) | (const, 0xc0accccd, 4) | inferred |
| 135 | 0x78d680 | (register, 0x406c, 4) = copy((const, 0x3e99999a, 4)) | (register, 0x406c, 4) | (const, 0x3e99999a, 4) | inferred |
| 136 | 0x78d684 | branch((ram, 0x78d7e0, 1)) |  | (ram, 0x78d7e0, 1) | inferred |
| 137 | 0x78d6bc | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 138 | 0x78d6bc | (register, 0x4040, 4) = copy((const, 0xbf9c6a7f, 4)) | (register, 0x4040, 4) | (const, 0xbf9c6a7f, 4) | inferred |
| 139 | 0x78d6bc | (register, 0x4044, 4) = copy((const, 0x40004189, 4)) | (register, 0x4044, 4) | (const, 0x40004189, 4) | inferred |
| 140 | 0x78d6c0 | (register, 0x4048, 4) = copy((const, 0x3fb45a1d, 4)) | (register, 0x4048, 4) | (const, 0x3fb45a1d, 4) | inferred |
| 141 | 0x78d6c4 | (register, 0x4050, 4) = copy((const, 0x3f9c6a7f, 4)) | (register, 0x4050, 4) | (const, 0x3f9c6a7f, 4) | inferred |
| 142 | 0x78d6c8 | (register, 0x4058, 8) = copy((const, 0x3fb45a1d40004189, 8)) | (register, 0x4058, 8) | (const, 0x3fb45a1d40004189, 8) | inferred |
| 143 | 0x78d6cc | (register, 0x4060, 4) = copy((const, 0xbf9eb852, 4)) | (register, 0x4060, 4) | (const, 0xbf9eb852, 4) | inferred |
| 144 | 0x78d6d0 | (register, 0x4068, 8) = piece((register, 0x406c, 4), (register, 0x4068, 4)) | (register, 0x4068, 8) | (register, 0x406c, 4), (register, 0x4068, 4) | inferred |
| 145 | 0x78d6d0 | (register, 0x4068, 4) = copy((const, 0xbfaef9db, 4)) | (register, 0x4068, 4) | (const, 0xbfaef9db, 4) | inferred |
| 146 | 0x78d6d0 | (register, 0x406c, 4) = copy((const, 0x3f589375, 4)) | (register, 0x406c, 4) | (const, 0x3f589375, 4) | inferred |
| 147 | 0x78d6d4 | (register, 0x4070, 4) = copy((const, 0x3f9eb852, 4)) | (register, 0x4070, 4) | (const, 0x3f9eb852, 4) | inferred |
| 148 | 0x78d6d8 | branch((ram, 0x78d8f8, 1)) |  | (ram, 0x78d8f8, 1) | inferred |
| 149 | 0x78d70c | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 150 | 0x78d70c | (register, 0x4040, 4) = copy((const, 0xbf933333, 4)) | (register, 0x4040, 4) | (const, 0xbf933333, 4) | inferred |
| 151 | 0x78d70c | (register, 0x4044, 4) = copy((const, 0x40670a3d, 4)) | (register, 0x4044, 4) | (const, 0x40670a3d, 4) | inferred |
| 152 | 0x78d710 | (unique, 0x53700, 4) = copy((const, 0x3f83d70a, 4)) | (unique, 0x53700, 4) | (const, 0x3f83d70a, 4) | inferred |
| 153 | 0x78d714 | (unique, 0x53700, 4) = copy((const, 0x3f933333, 4)) | (unique, 0x53700, 4) | (const, 0x3f933333, 4) | inferred |
| 154 | 0x78d718 | (register, 0x4058, 8) = copy((const, 0x3f83d70a40670a3d, 8)) | (register, 0x4058, 8) | (const, 0x3f83d70a40670a3d, 8) | inferred |
| 155 | 0x78d71c | (unique, 0x53700, 4) = copy((const, 0xbf933333, 4)) | (unique, 0x53700, 4) | (const, 0xbf933333, 4) | inferred |
| 156 | 0x78d720 | (register, 0x4068, 8) = piece((register, 0x406c, 4), (register, 0x4068, 4)) | (register, 0x4068, 8) | (register, 0x406c, 4), (register, 0x4068, 4) | inferred |
| 157 | 0x78d720 | (register, 0x4068, 4) = copy((const, 0x3d75c28f, 4)) | (register, 0x4068, 4) | (const, 0x3d75c28f, 4) | inferred |
| 158 | 0x78d720 | (register, 0x406c, 4) = copy((const, 0x3f83d70a, 4)) | (register, 0x406c, 4) | (const, 0x3f83d70a, 4) | inferred |
| 159 | 0x78d724 | branch((ram, 0x78d7e0, 1)) |  | (ram, 0x78d7e0, 1) | inferred |
| 160 | 0x78d774 | (ram, 0xda2748, 4) = copy((const, 0xbff33333, 4)) | (ram, 0xda2748, 4) | (const, 0xbff33333, 4) | inferred |
| 161 | 0x78d778 | (ram, 0xda274c, 4) = copy((const, 0x40351eb8, 4)) | (ram, 0xda274c, 4) | (const, 0x40351eb8, 4) | inferred |
| 162 | 0x78d778 | (ram, 0xda2750, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xda2750, 4) | (const, 0x3f800000, 4) | inferred |
| 163 | 0x78d77c | (ram, 0xda276c, 4) = copy((const, 0x3ff33333, 4)) | (ram, 0xda276c, 4) | (const, 0x3ff33333, 4) | inferred |
| 164 | 0x78d780 | (ram, 0xda2770, 8) = piece((ram, 0xda2774, 4), (ram, 0xda2770, 4)) | (ram, 0xda2770, 8) | (ram, 0xda2774, 4), (ram, 0xda2770, 4) | inferred |
| 165 | 0x78d780 | (ram, 0xda2770, 4) = copy((const, 0x40351eb8, 4)) | (ram, 0xda2770, 4) | (const, 0x40351eb8, 4) | inferred |
| 166 | 0x78d780 | (ram, 0xda2774, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xda2774, 4) | (const, 0x3f800000, 4) | inferred |
| 167 | 0x78d784 | (ram, 0xda2700, 8) = piece((ram, 0xda2704, 4), (ram, 0xda2700, 4)) | (ram, 0xda2700, 8) | (ram, 0xda2704, 4), (ram, 0xda2700, 4) | inferred |
| 168 | 0x78d784 | (ram, 0xda2700, 4) = copy((const, 0xbfd47ae1, 4)) | (ram, 0xda2700, 4) | (const, 0xbfd47ae1, 4) | inferred |
| 169 | 0x78d784 | (ram, 0xda2704, 4) = copy((const, 0xc08f5c29, 4)) | (ram, 0xda2704, 4) | (const, 0xc08f5c29, 4) | inferred |
| 170 | 0x78d788 | (ram, 0xda2708, 4) = copy((const, 0x3f547ae1, 4)) | (ram, 0xda2708, 4) | (const, 0x3f547ae1, 4) | inferred |
| 171 | 0x78d78c | (ram, 0xda2724, 4) = copy((const, 0x3fd47ae1, 4)) | (ram, 0xda2724, 4) | (const, 0x3fd47ae1, 4) | inferred |
| 172 | 0x78d790 | (ram, 0xda2728, 4) = copy((const, 0xc08f5c29, 4)) | (ram, 0xda2728, 4) | (const, 0xc08f5c29, 4) | inferred |
| 173 | 0x78d790 | (ram, 0xda272c, 4) = copy((const, 0x3f547ae1, 4)) | (ram, 0xda272c, 4) | (const, 0x3f547ae1, 4) | inferred |
| 174 | 0x78d794 | branch((ram, 0x78d918, 1)) |  | (ram, 0x78d918, 1) | inferred |
| 175 | 0x78d7c8 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 176 | 0x78d7c8 | (register, 0x4040, 4) = copy((const, 0xbff16873, 4)) | (register, 0x4040, 4) | (const, 0xbff16873, 4) | inferred |
| 177 | 0x78d7c8 | (register, 0x4044, 4) = copy((const, 0xc016353f, 4)) | (register, 0x4044, 4) | (const, 0xc016353f, 4) | inferred |
| 178 | 0x78d7cc | (unique, 0x53700, 4) = copy((const, 0x3f4978d5, 4)) | (unique, 0x53700, 4) | (const, 0x3f4978d5, 4) | inferred |
| 179 | 0x78d7d0 | (unique, 0x53700, 4) = copy((const, 0x3ff16873, 4)) | (unique, 0x53700, 4) | (const, 0x3ff16873, 4) | inferred |
| 180 | 0x78d7d4 | (register, 0x4058, 8) = copy((const, 0x3f4978d5c016353f, 8)) | (register, 0x4058, 8) | (const, 0x3f4978d5c016353f, 8) | inferred |
| 181 | 0x78d7d8 | (unique, 0x53700, 4) = copy((const, 0xbff16873, 4)) | (unique, 0x53700, 4) | (const, 0xbff16873, 4) | inferred |
| 182 | 0x78d7dc | (register, 0x4068, 8) = piece((register, 0x406c, 4), (register, 0x4068, 4)) | (register, 0x4068, 8) | (register, 0x406c, 4), (register, 0x4068, 4) | inferred |
| 183 | 0x78d7dc | (register, 0x4068, 4) = copy((const, 0xc09570a4, 4)) | (register, 0x4068, 4) | (const, 0xc09570a4, 4) | inferred |
| 184 | 0x78d7dc | (register, 0x406c, 4) = copy((const, 0x3f578d50, 4)) | (register, 0x406c, 4) | (const, 0x3f578d50, 4) | inferred |
| 185 | 0x78d7e0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 186 | 0x78d7e0 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)... | inferred |
| 187 | 0x78d7e0 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)... | inferred |
| 188 | 0x78d7e0 | (register, 0x4048, 4) = phi((unique, 0x53700, 4), (unique, 0x53700, 4), (unique, 0x53700, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x53700, 4), (unique, 0x53700, 4), (unique, 0x53700, 4), (... | inferred |
| 189 | 0x78d7e0 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x53700, 4), (unique, 0x53700, 4), (unique, 0x53700, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x53700, 4), (unique, 0x53700, 4), ... | inferred |
| 190 | 0x78d7e0 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x53700, 4), (unique, 0x53700, 4), (unique, 0x53700, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x53700, 4), (unique, 0x53700, 4), ... | inferred |
| 191 | 0x78d7ec | (ram, 0xda2728, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (ram, 0xda2728, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 192 | 0x78d7ec | (ram, 0xda272c, 4) = subpiece((unique, 0x100002b3, 8), (const, 0x0, 4)) | (ram, 0xda272c, 4) | (unique, 0x100002b3, 8), (const, 0x0, 4) | inferred |
| 193 | 0x78d7ec | (unique, 0x100002b3, 8) = int_right((unique, 0x100002e7, 8), (const, 0x20, 4)) | (unique, 0x100002b3, 8) | (unique, 0x100002e7, 8), (const, 0x20, 4) | inferred |
| 194 | 0x78d7ec | (unique, 0x100002e7, 8) = cast((register, 0x4058, 8)) | (unique, 0x100002e7, 8) | (register, 0x4058, 8) | inferred |
| 195 | 0x78d7f4 | (ram, 0xda274c, 4) = subpiece((register, 0x4068, 8), (const, 0x0, 4)) | (ram, 0xda274c, 4) | (register, 0x4068, 8), (const, 0x0, 4) | inferred |
| 196 | 0x78d7f4 | (ram, 0xda2750, 4) = subpiece((register, 0x4068, 8), (const, 0x4, 4)) | (ram, 0xda2750, 4) | (register, 0x4068, 8), (const, 0x4, 4) | inferred |
| 197 | 0x78d7fc | branch((ram, 0x78d914, 1)) |  | (ram, 0x78d914, 1) | inferred |
| 198 | 0x78d7fc | (unique, 0x100002c3, 4) = copy((register, 0x4050, 4)) | (unique, 0x100002c3, 4) | (register, 0x4050, 4) | inferred |
| 199 | 0x78d834 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 200 | 0x78d834 | (register, 0x4040, 4) = copy((const, 0xbf29ba5e, 4)) | (register, 0x4040, 4) | (const, 0xbf29ba5e, 4) | inferred |
| 201 | 0x78d834 | (register, 0x4044, 4) = copy((const, 0x406428f6, 4)) | (register, 0x4044, 4) | (const, 0x406428f6, 4) | inferred |
| 202 | 0x78d838 | (unique, 0x53700, 4) = copy((const, 0x3ec39581, 4)) | (unique, 0x53700, 4) | (const, 0x3ec39581, 4) | inferred |
| 203 | 0x78d83c | (unique, 0x53700, 4) = copy((const, 0x3f29ba5e, 4)) | (unique, 0x53700, 4) | (const, 0x3f29ba5e, 4) | inferred |
| 204 | 0x78d840 | (register, 0x4058, 8) = copy((const, 0x3ec39581406428f6, 8)) | (register, 0x4058, 8) | (const, 0x3ec39581406428f6, 8) | inferred |
| 205 | 0x78d844 | (unique, 0x53700, 4) = copy((const, 0xbf8b22d1, 4)) | (unique, 0x53700, 4) | (const, 0xbf8b22d1, 4) | inferred |
| 206 | 0x78d848 | (register, 0x4068, 8) = piece((register, 0x406c, 4), (register, 0x4068, 4)) | (register, 0x4068, 8) | (register, 0x406c, 4), (register, 0x4068, 4) | inferred |
| 207 | 0x78d848 | (register, 0x4068, 4) = copy((const, 0x3f54bc6a, 4)) | (register, 0x4068, 4) | (const, 0x3f54bc6a, 4) | inferred |
| 208 | 0x78d848 | (register, 0x406c, 4) = copy((const, 0x3ec3126f, 4)) | (register, 0x406c, 4) | (const, 0x3ec3126f, 4) | inferred |
| 209 | 0x78d84c | (unique, 0x53700, 4) = copy((const, 0x3f8b22d1, 4)) | (unique, 0x53700, 4) | (const, 0x3f8b22d1, 4) | inferred |
| 210 | 0x78d850 | branch((ram, 0x78d8f8, 1)) |  | (ram, 0x78d8f8, 1) | inferred |
| 211 | 0x78d888 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 212 | 0x78d888 | (register, 0x4040, 4) = copy((const, 0xbf4c0831, 4)) | (register, 0x4040, 4) | (const, 0xbf4c0831, 4) | inferred |
| 213 | 0x78d888 | (register, 0x4044, 4) = copy((const, 0x3fd20c4a, 4)) | (register, 0x4044, 4) | (const, 0x3fd20c4a, 4) | inferred |
| 214 | 0x78d88c | (unique, 0x53700, 4) = copy((const, 0x3f12b021, 4)) | (unique, 0x53700, 4) | (const, 0x3f12b021, 4) | inferred |
| 215 | 0x78d890 | (unique, 0x53700, 4) = copy((const, 0x3f4c0831, 4)) | (unique, 0x53700, 4) | (const, 0x3f4c0831, 4) | inferred |
| 216 | 0x78d894 | (register, 0x4058, 8) = copy((const, 0x3f12b0213fd20c4a, 8)) | (register, 0x4058, 8) | (const, 0x3f12b0213fd20c4a, 8) | inferred |
| 217 | 0x78d898 | (unique, 0x53700, 4) = copy((const, 0xbf5d70a4, 4)) | (unique, 0x53700, 4) | (const, 0xbf5d70a4, 4) | inferred |
| 218 | 0x78d89c | (register, 0x4068, 8) = piece((register, 0x406c, 4), (register, 0x4068, 4)) | (register, 0x4068, 8) | (register, 0x406c, 4), (register, 0x4068, 4) | inferred |
| 219 | 0x78d89c | (register, 0x4068, 4) = copy((const, 0xbfb8d4fe, 4)) | (register, 0x4068, 4) | (const, 0xbfb8d4fe, 4) | inferred |
| 220 | 0x78d89c | (register, 0x406c, 4) = copy((const, 0x3f024dd3, 4)) | (register, 0x406c, 4) | (const, 0x3f024dd3, 4) | inferred |
| 221 | 0x78d8a0 | (unique, 0x53700, 4) = copy((const, 0x3f5d70a4, 4)) | (unique, 0x53700, 4) | (const, 0x3f5d70a4, 4) | inferred |
| 222 | 0x78d8a4 | branch((ram, 0x78d8f8, 1)) |  | (ram, 0x78d8f8, 1) | inferred |
| 223 | 0x78d8dc | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 224 | 0x78d8dc | (register, 0x4040, 4) = copy((const, 0xbf9f7cee, 4)) | (register, 0x4040, 4) | (const, 0xbf9f7cee, 4) | inferred |
| 225 | 0x78d8dc | (register, 0x4044, 4) = copy((const, 0xbfafbe77, 4)) | (register, 0x4044, 4) | (const, 0xbfafbe77, 4) | inferred |
| 226 | 0x78d8e0 | (unique, 0x53700, 4) = copy((const, 0x3f4978d5, 4)) | (unique, 0x53700, 4) | (const, 0x3f4978d5, 4) | inferred |
| 227 | 0x78d8e4 | (unique, 0x53700, 4) = copy((const, 0x3f9f7cee, 4)) | (unique, 0x53700, 4) | (const, 0x3f9f7cee, 4) | inferred |
| 228 | 0x78d8e8 | (register, 0x4058, 8) = copy((const, 0x3f4978d5bfafbe77, 8)) | (register, 0x4058, 8) | (const, 0x3f4978d5bfafbe77, 8) | inferred |
| 229 | 0x78d8ec | (unique, 0x53700, 4) = copy((const, 0xbf82f1aa, 4)) | (unique, 0x53700, 4) | (const, 0xbf82f1aa, 4) | inferred |
| 230 | 0x78d8f0 | (register, 0x4068, 8) = piece((register, 0x406c, 4), (register, 0x4068, 4)) | (register, 0x4068, 8) | (register, 0x406c, 4), (register, 0x4068, 4) | inferred |
| 231 | 0x78d8f0 | (register, 0x4068, 4) = copy((const, 0xc0aa4dd3, 4)) | (register, 0x4068, 4) | (const, 0xc0aa4dd3, 4) | inferred |
| 232 | 0x78d8f0 | (register, 0x406c, 4) = copy((const, 0x3f4978d5, 4)) | (register, 0x406c, 4) | (const, 0x3f4978d5, 4) | inferred |
| 233 | 0x78d8f4 | (unique, 0x53700, 4) = copy((const, 0x3f82f1aa, 4)) | (unique, 0x53700, 4) | (const, 0x3f82f1aa, 4) | inferred |
| 234 | 0x78d8f8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 235 | 0x78d8f8 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)... | inferred |
| 236 | 0x78d8f8 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)... | inferred |
| 237 | 0x78d8f8 | (register, 0x4048, 4) = phi((unique, 0x53700, 4), (unique, 0x53700, 4), (unique, 0x53700, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x53700, 4), (unique, 0x53700, 4), (unique, 0x53700, 4), (... | inferred |
| 238 | 0x78d8f8 | (register, 0x4050, 4) = phi((unique, 0x53700, 4), (unique, 0x53700, 4), (unique, 0x53700, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x53700, 4), (unique, 0x53700, 4), (unique, 0x53700, 4), (... | inferred |
| 239 | 0x78d8f8 | (register, 0x4060, 4) = phi((unique, 0x53700, 4), (unique, 0x53700, 4), (unique, 0x53700, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (unique, 0x53700, 4), (unique, 0x53700, 4), (unique, 0x53700, 4), (... | inferred |
| 240 | 0x78d8f8 | (register, 0x4070, 4) = phi((unique, 0x53700, 4), (unique, 0x53700, 4), (unique, 0x53700, 4), (register, 0x4070, 4)) | (register, 0x4070, 4) | (unique, 0x53700, 4), (unique, 0x53700, 4), (unique, 0x53700, 4), (... | inferred |
| 241 | 0x78d904 | (ram, 0xda2728, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (ram, 0xda2728, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 242 | 0x78d904 | (ram, 0xda272c, 4) = subpiece((unique, 0x100002bb, 8), (const, 0x0, 4)) | (ram, 0xda272c, 4) | (unique, 0x100002bb, 8), (const, 0x0, 4) | inferred |
| 243 | 0x78d904 | (unique, 0x100002bb, 8) = int_right((unique, 0x100002df, 8), (const, 0x20, 4)) | (unique, 0x100002bb, 8) | (unique, 0x100002df, 8), (const, 0x20, 4) | inferred |
| 244 | 0x78d904 | (unique, 0x100002df, 8) = cast((register, 0x4058, 8)) | (unique, 0x100002df, 8) | (register, 0x4058, 8) | inferred |
| 245 | 0x78d90c | (ram, 0xda274c, 4) = subpiece((register, 0x4068, 8), (const, 0x0, 4)) | (ram, 0xda274c, 4) | (register, 0x4068, 8), (const, 0x0, 4) | inferred |
| 246 | 0x78d90c | (ram, 0xda2750, 4) = subpiece((register, 0x4068, 8), (const, 0x4, 4)) | (ram, 0xda2750, 4) | (register, 0x4068, 8), (const, 0x4, 4) | inferred |
| 247 | 0x78d918 | (ram, 0xda2700, 8) = phi((ram, 0xda2700, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (ram, 0xda2700, 8) | (ram, 0xda2700, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 248 | 0x78d918 | (ram, 0xda2708, 4) = phi((ram, 0xda2708, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (ram, 0xda2708, 4) | (ram, 0xda2708, 4), (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 249 | 0x78d918 | (ram, 0xda2724, 4) = phi((ram, 0xda2724, 4), (register, 0x4050, 4), (register, 0x4050, 4)) | (ram, 0xda2724, 4) | (ram, 0xda2724, 4), (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 250 | 0x78d918 | (ram, 0xda2728, 4) = phi((ram, 0xda2728, 4), (ram, 0xda2728, 4), (ram, 0xda2728, 4)) | (ram, 0xda2728, 4) | (ram, 0xda2728, 4), (ram, 0xda2728, 4), (ram, 0xda2728, 4) | inferred |
| 251 | 0x78d918 | (ram, 0xda272c, 4) = phi((ram, 0xda272c, 4), (ram, 0xda272c, 4), (ram, 0xda272c, 4)) | (ram, 0xda272c, 4) | (ram, 0xda272c, 4), (ram, 0xda272c, 4), (ram, 0xda272c, 4) | inferred |
| 252 | 0x78d918 | (ram, 0xda2748, 4) = phi((ram, 0xda2748, 4), (register, 0x4060, 4), (register, 0x4060, 4)) | (ram, 0xda2748, 4) | (ram, 0xda2748, 4), (register, 0x4060, 4), (register, 0x4060, 4) | inferred |
| 253 | 0x78d918 | (ram, 0xda274c, 4) = phi((ram, 0xda274c, 4), (ram, 0xda274c, 4), (ram, 0xda274c, 4)) | (ram, 0xda274c, 4) | (ram, 0xda274c, 4), (ram, 0xda274c, 4), (ram, 0xda274c, 4) | inferred |
| 254 | 0x78d918 | (ram, 0xda2750, 4) = phi((ram, 0xda2750, 4), (ram, 0xda2750, 4), (ram, 0xda2750, 4)) | (ram, 0xda2750, 4) | (ram, 0xda2750, 4), (ram, 0xda2750, 4), (ram, 0xda2750, 4) | inferred |
| 255 | 0x78d918 | (ram, 0xda276c, 4) = phi((ram, 0xda276c, 4), (unique, 0x100002c3, 4), (register, 0x4070, 4)) | (ram, 0xda276c, 4) | (ram, 0xda276c, 4), (unique, 0x100002c3, 4), (register, 0x4070, 4) | inferred |
| 256 | 0x78d918 | (ram, 0xda2770, 8) = phi((ram, 0xda2770, 8), (register, 0x4068, 8), (register, 0x4068, 8)) | (ram, 0xda2770, 8) | (ram, 0xda2770, 8), (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 257 | 0x78d918 | (ram, 0xda271c, 8) = piece((ram, 0xda2720, 4), (ram, 0xda271c, 4)) | (ram, 0xda271c, 8) | (ram, 0xda2720, 4), (ram, 0xda271c, 4) | inferred |
| 258 | 0x78d918 | (ram, 0xda271c, 4) = copy((const, 0x0, 4)) | (ram, 0xda271c, 4) | (const, 0x0, 4) | inferred |
| 259 | 0x78d918 | (ram, 0xda2720, 4) = copy((const, 0x0, 4)) | (ram, 0xda2720, 4) | (const, 0x0, 4) | inferred |
| 260 | 0x78d928 | (ram, 0xda2740, 8) = piece((ram, 0xda2744, 4), (ram, 0xda2740, 4)) | (ram, 0xda2740, 8) | (ram, 0xda2744, 4), (ram, 0xda2740, 4) | inferred |
| 261 | 0x78d928 | (ram, 0xda2740, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xda2740, 4) | (const, 0x3f800000, 4) | inferred |
| 262 | 0x78d928 | (ram, 0xda2744, 4) = copy((const, 0x0, 4)) | (ram, 0xda2744, 4) | (const, 0x0, 4) | inferred |
| 263 | 0x78d934 | (ram, 0xda2764, 8) = piece((ram, 0xda2768, 4), (ram, 0xda2764, 4)) | (ram, 0xda2764, 8) | (ram, 0xda2768, 4), (ram, 0xda2764, 4) | inferred |
| 264 | 0x78d934 | (ram, 0xda2764, 4) = copy((const, 0x0, 4)) | (ram, 0xda2764, 4) | (const, 0x0, 4) | inferred |
| 265 | 0x78d934 | (ram, 0xda2768, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xda2768, 4) | (const, 0x3f800000, 4) | inferred |
| 266 | 0x78d93c | (ram, 0xda2788, 8) = piece((ram, 0xda278c, 4), (ram, 0xda2788, 4)) | (ram, 0xda2788, 8) | (ram, 0xda278c, 4), (ram, 0xda2788, 4) | inferred |
| 267 | 0x78d93c | (ram, 0xda2788, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xda2788, 4) | (const, 0x3f800000, 4) | inferred |
| 268 | 0x78d93c | (ram, 0xda278c, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xda278c, 4) | (const, 0x3f800000, 4) | inferred |
| 269 | 0x78d940 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000018b, 8) | exact |
| 270 | 0x78d940 | (unique, 0x1000018b, 8) = ptrsub((ram, 0xdbd068, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (ram, 0xdbd068, 8), (const, 0x0, 8) | inferred |
| 271 | 0x78d948 | (ram, 0x321f40, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 272 | 0x78d948 | (ram, 0xda2700, 8) = indirect((ram, 0xda2700, 8), (const, 0xe0, 4)) | (ram, 0xda2700, 8) | (ram, 0xda2700, 8), (const, 0xe0, 4) | inferred |
| 273 | 0x78d948 | (ram, 0xda2708, 4) = indirect((ram, 0xda2708, 4), (const, 0xe0, 4)) | (ram, 0xda2708, 4) | (ram, 0xda2708, 4), (const, 0xe0, 4) | inferred |
| 274 | 0x78d948 | (ram, 0xda2718, 4) = indirect((ram, 0xda2718, 4), (const, 0xe0, 4)) | (ram, 0xda2718, 4) | (ram, 0xda2718, 4), (const, 0xe0, 4) | inferred |
| 275 | 0x78d948 | (ram, 0xda271c, 8) = indirect((ram, 0xda271c, 8), (const, 0xe0, 4)) | (ram, 0xda271c, 8) | (ram, 0xda271c, 8), (const, 0xe0, 4) | inferred |
| 276 | 0x78d948 | (ram, 0xda2724, 4) = indirect((ram, 0xda2724, 4), (const, 0xe0, 4)) | (ram, 0xda2724, 4) | (ram, 0xda2724, 4), (const, 0xe0, 4) | inferred |
| 277 | 0x78d948 | (ram, 0xda2728, 4) = indirect((ram, 0xda2728, 4), (const, 0xe0, 4)) | (ram, 0xda2728, 4) | (ram, 0xda2728, 4), (const, 0xe0, 4) | inferred |
| 278 | 0x78d948 | (ram, 0xda272c, 4) = indirect((ram, 0xda272c, 4), (const, 0xe0, 4)) | (ram, 0xda272c, 4) | (ram, 0xda272c, 4), (const, 0xe0, 4) | inferred |
| 279 | 0x78d948 | (ram, 0xda273c, 4) = indirect((ram, 0xda273c, 4), (const, 0xe0, 4)) | (ram, 0xda273c, 4) | (ram, 0xda273c, 4), (const, 0xe0, 4) | inferred |
| 280 | 0x78d948 | (ram, 0xda2740, 8) = indirect((ram, 0xda2740, 8), (const, 0xe0, 4)) | (ram, 0xda2740, 8) | (ram, 0xda2740, 8), (const, 0xe0, 4) | inferred |
| 281 | 0x78d948 | (ram, 0xda2748, 4) = indirect((ram, 0xda2748, 4), (const, 0xe0, 4)) | (ram, 0xda2748, 4) | (ram, 0xda2748, 4), (const, 0xe0, 4) | inferred |
| 282 | 0x78d948 | (ram, 0xda274c, 4) = indirect((ram, 0xda274c, 4), (const, 0xe0, 4)) | (ram, 0xda274c, 4) | (ram, 0xda274c, 4), (const, 0xe0, 4) | inferred |
| 283 | 0x78d948 | (ram, 0xda2750, 4) = indirect((ram, 0xda2750, 4), (const, 0xe0, 4)) | (ram, 0xda2750, 4) | (ram, 0xda2750, 4), (const, 0xe0, 4) | inferred |
| 284 | 0x78d948 | (ram, 0xda2760, 4) = indirect((ram, 0xda2760, 4), (const, 0xe0, 4)) | (ram, 0xda2760, 4) | (ram, 0xda2760, 4), (const, 0xe0, 4) | inferred |
| 285 | 0x78d948 | (ram, 0xda2764, 8) = indirect((ram, 0xda2764, 8), (const, 0xe0, 4)) | (ram, 0xda2764, 8) | (ram, 0xda2764, 8), (const, 0xe0, 4) | inferred |
| 286 | 0x78d948 | (ram, 0xda276c, 4) = indirect((ram, 0xda276c, 4), (const, 0xe0, 4)) | (ram, 0xda276c, 4) | (ram, 0xda276c, 4), (const, 0xe0, 4) | inferred |
| 287 | 0x78d948 | (ram, 0xda2770, 8) = indirect((ram, 0xda2770, 8), (const, 0xe0, 4)) | (ram, 0xda2770, 8) | (ram, 0xda2770, 8), (const, 0xe0, 4) | inferred |
| 288 | 0x78d948 | (ram, 0xda2784, 4) = indirect((ram, 0xda2784, 4), (const, 0xe0, 4)) | (ram, 0xda2784, 4) | (ram, 0xda2784, 4), (const, 0xe0, 4) | inferred |
| 289 | 0x78d948 | (ram, 0xda2788, 8) = indirect((ram, 0xda2788, 8), (const, 0xe0, 4)) | (ram, 0xda2788, 8) | (ram, 0xda2788, 8), (const, 0xe0, 4) | inferred |
| 290 | 0x78d948 | (ram, 0xda2790, 8) = indirect((ram, 0xda2790, 8), (const, 0xe0, 4)) | (ram, 0xda2790, 8) | (ram, 0xda2790, 8), (const, 0xe0, 4) | inferred |
| 291 | 0x78d948 | (ram, 0xda2798, 4) = indirect((ram, 0xda2798, 4), (const, 0xe0, 4)) | (ram, 0xda2798, 4) | (ram, 0xda2798, 4), (const, 0xe0, 4) | inferred |
| 292 | 0x78d948 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0xe0, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0xe0, 4) | inferred |
| 293 | 0x78d948 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe0, 4) | inferred |
| 294 | 0x78d948 | (ram, 0xdbd068, 8) = indirect((ram, 0xdbd068, 8), (const, 0xe0, 4)) | (ram, 0xdbd068, 8) | (ram, 0xdbd068, 8), (const, 0xe0, 4) | inferred |
| 295 | 0x78d954 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 296 | 0x78d954 | (ram, 0xda2700, 8) = indirect((ram, 0xda2700, 8), (const, 0xe6, 4)) | (ram, 0xda2700, 8) | (ram, 0xda2700, 8), (const, 0xe6, 4) | inferred |
| 297 | 0x78d954 | (ram, 0xda2708, 4) = indirect((ram, 0xda2708, 4), (const, 0xe6, 4)) | (ram, 0xda2708, 4) | (ram, 0xda2708, 4), (const, 0xe6, 4) | inferred |
| 298 | 0x78d954 | (ram, 0xda2718, 4) = indirect((ram, 0xda2718, 4), (const, 0xe6, 4)) | (ram, 0xda2718, 4) | (ram, 0xda2718, 4), (const, 0xe6, 4) | inferred |
| 299 | 0x78d954 | (ram, 0xda271c, 8) = indirect((ram, 0xda271c, 8), (const, 0xe6, 4)) | (ram, 0xda271c, 8) | (ram, 0xda271c, 8), (const, 0xe6, 4) | inferred |
| 300 | 0x78d954 | (ram, 0xda2724, 4) = indirect((ram, 0xda2724, 4), (const, 0xe6, 4)) | (ram, 0xda2724, 4) | (ram, 0xda2724, 4), (const, 0xe6, 4) | inferred |
| 301 | 0x78d954 | (ram, 0xda2728, 4) = indirect((ram, 0xda2728, 4), (const, 0xe6, 4)) | (ram, 0xda2728, 4) | (ram, 0xda2728, 4), (const, 0xe6, 4) | inferred |
| 302 | 0x78d954 | (ram, 0xda272c, 4) = indirect((ram, 0xda272c, 4), (const, 0xe6, 4)) | (ram, 0xda272c, 4) | (ram, 0xda272c, 4), (const, 0xe6, 4) | inferred |
| 303 | 0x78d954 | (ram, 0xda273c, 4) = indirect((ram, 0xda273c, 4), (const, 0xe6, 4)) | (ram, 0xda273c, 4) | (ram, 0xda273c, 4), (const, 0xe6, 4) | inferred |
| 304 | 0x78d954 | (ram, 0xda2740, 8) = indirect((ram, 0xda2740, 8), (const, 0xe6, 4)) | (ram, 0xda2740, 8) | (ram, 0xda2740, 8), (const, 0xe6, 4) | inferred |
| 305 | 0x78d954 | (ram, 0xda2748, 4) = indirect((ram, 0xda2748, 4), (const, 0xe6, 4)) | (ram, 0xda2748, 4) | (ram, 0xda2748, 4), (const, 0xe6, 4) | inferred |
| 306 | 0x78d954 | (ram, 0xda274c, 4) = indirect((ram, 0xda274c, 4), (const, 0xe6, 4)) | (ram, 0xda274c, 4) | (ram, 0xda274c, 4), (const, 0xe6, 4) | inferred |
| 307 | 0x78d954 | (ram, 0xda2750, 4) = indirect((ram, 0xda2750, 4), (const, 0xe6, 4)) | (ram, 0xda2750, 4) | (ram, 0xda2750, 4), (const, 0xe6, 4) | inferred |
| 308 | 0x78d954 | (ram, 0xda2760, 4) = indirect((ram, 0xda2760, 4), (const, 0xe6, 4)) | (ram, 0xda2760, 4) | (ram, 0xda2760, 4), (const, 0xe6, 4) | inferred |
| 309 | 0x78d954 | (ram, 0xda2764, 8) = indirect((ram, 0xda2764, 8), (const, 0xe6, 4)) | (ram, 0xda2764, 8) | (ram, 0xda2764, 8), (const, 0xe6, 4) | inferred |
| 310 | 0x78d954 | (ram, 0xda276c, 4) = indirect((ram, 0xda276c, 4), (const, 0xe6, 4)) | (ram, 0xda276c, 4) | (ram, 0xda276c, 4), (const, 0xe6, 4) | inferred |
| 311 | 0x78d954 | (ram, 0xda2770, 8) = indirect((ram, 0xda2770, 8), (const, 0xe6, 4)) | (ram, 0xda2770, 8) | (ram, 0xda2770, 8), (const, 0xe6, 4) | inferred |
| 312 | 0x78d954 | (ram, 0xda2784, 4) = indirect((ram, 0xda2784, 4), (const, 0xe6, 4)) | (ram, 0xda2784, 4) | (ram, 0xda2784, 4), (const, 0xe6, 4) | inferred |
| 313 | 0x78d954 | (ram, 0xda2788, 8) = indirect((ram, 0xda2788, 8), (const, 0xe6, 4)) | (ram, 0xda2788, 8) | (ram, 0xda2788, 8), (const, 0xe6, 4) | inferred |
| 314 | 0x78d954 | (ram, 0xda2790, 8) = indirect((ram, 0xda2790, 8), (const, 0xe6, 4)) | (ram, 0xda2790, 8) | (ram, 0xda2790, 8), (const, 0xe6, 4) | inferred |
| 315 | 0x78d954 | (ram, 0xda2798, 4) = indirect((ram, 0xda2798, 4), (const, 0xe6, 4)) | (ram, 0xda2798, 4) | (ram, 0xda2798, 4), (const, 0xe6, 4) | inferred |
| 316 | 0x78d954 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0xe6, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0xe6, 4) | inferred |
| 317 | 0x78d954 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe6, 4) | inferred |
| 318 | 0x78d954 | (ram, 0xdbd068, 8) = indirect((ram, 0xdbd068, 8), (const, 0xe6, 4)) | (ram, 0xdbd068, 8) | (ram, 0xdbd068, 8), (const, 0xe6, 4) | inferred |
| 319 | 0x78d960 | (ram, 0x321f40, 8)((const, 0xe, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | inferred |
| 320 | 0x78d960 | (ram, 0xda2700, 8) = indirect((ram, 0xda2700, 8), (const, 0xec, 4)) | (ram, 0xda2700, 8) | (ram, 0xda2700, 8), (const, 0xec, 4) | inferred |
| 321 | 0x78d960 | (ram, 0xda2708, 4) = indirect((ram, 0xda2708, 4), (const, 0xec, 4)) | (ram, 0xda2708, 4) | (ram, 0xda2708, 4), (const, 0xec, 4) | inferred |
| 322 | 0x78d960 | (ram, 0xda2718, 4) = indirect((ram, 0xda2718, 4), (const, 0xec, 4)) | (ram, 0xda2718, 4) | (ram, 0xda2718, 4), (const, 0xec, 4) | inferred |
| 323 | 0x78d960 | (ram, 0xda271c, 8) = indirect((ram, 0xda271c, 8), (const, 0xec, 4)) | (ram, 0xda271c, 8) | (ram, 0xda271c, 8), (const, 0xec, 4) | inferred |
| 324 | 0x78d960 | (ram, 0xda2724, 4) = indirect((ram, 0xda2724, 4), (const, 0xec, 4)) | (ram, 0xda2724, 4) | (ram, 0xda2724, 4), (const, 0xec, 4) | inferred |
| 325 | 0x78d960 | (ram, 0xda2728, 4) = indirect((ram, 0xda2728, 4), (const, 0xec, 4)) | (ram, 0xda2728, 4) | (ram, 0xda2728, 4), (const, 0xec, 4) | inferred |
| 326 | 0x78d960 | (ram, 0xda272c, 4) = indirect((ram, 0xda272c, 4), (const, 0xec, 4)) | (ram, 0xda272c, 4) | (ram, 0xda272c, 4), (const, 0xec, 4) | inferred |
| 327 | 0x78d960 | (ram, 0xda273c, 4) = indirect((ram, 0xda273c, 4), (const, 0xec, 4)) | (ram, 0xda273c, 4) | (ram, 0xda273c, 4), (const, 0xec, 4) | inferred |
| 328 | 0x78d960 | (ram, 0xda2740, 8) = indirect((ram, 0xda2740, 8), (const, 0xec, 4)) | (ram, 0xda2740, 8) | (ram, 0xda2740, 8), (const, 0xec, 4) | inferred |
| 329 | 0x78d960 | (ram, 0xda2748, 4) = indirect((ram, 0xda2748, 4), (const, 0xec, 4)) | (ram, 0xda2748, 4) | (ram, 0xda2748, 4), (const, 0xec, 4) | inferred |
| 330 | 0x78d960 | (ram, 0xda274c, 4) = indirect((ram, 0xda274c, 4), (const, 0xec, 4)) | (ram, 0xda274c, 4) | (ram, 0xda274c, 4), (const, 0xec, 4) | inferred |
| 331 | 0x78d960 | (ram, 0xda2750, 4) = indirect((ram, 0xda2750, 4), (const, 0xec, 4)) | (ram, 0xda2750, 4) | (ram, 0xda2750, 4), (const, 0xec, 4) | inferred |
| 332 | 0x78d960 | (ram, 0xda2760, 4) = indirect((ram, 0xda2760, 4), (const, 0xec, 4)) | (ram, 0xda2760, 4) | (ram, 0xda2760, 4), (const, 0xec, 4) | inferred |
| 333 | 0x78d960 | (ram, 0xda2764, 8) = indirect((ram, 0xda2764, 8), (const, 0xec, 4)) | (ram, 0xda2764, 8) | (ram, 0xda2764, 8), (const, 0xec, 4) | inferred |
| 334 | 0x78d960 | (ram, 0xda276c, 4) = indirect((ram, 0xda276c, 4), (const, 0xec, 4)) | (ram, 0xda276c, 4) | (ram, 0xda276c, 4), (const, 0xec, 4) | inferred |
| 335 | 0x78d960 | (ram, 0xda2770, 8) = indirect((ram, 0xda2770, 8), (const, 0xec, 4)) | (ram, 0xda2770, 8) | (ram, 0xda2770, 8), (const, 0xec, 4) | inferred |
| 336 | 0x78d960 | (ram, 0xda2784, 4) = indirect((ram, 0xda2784, 4), (const, 0xec, 4)) | (ram, 0xda2784, 4) | (ram, 0xda2784, 4), (const, 0xec, 4) | inferred |
| 337 | 0x78d960 | (ram, 0xda2788, 8) = indirect((ram, 0xda2788, 8), (const, 0xec, 4)) | (ram, 0xda2788, 8) | (ram, 0xda2788, 8), (const, 0xec, 4) | inferred |
| 338 | 0x78d960 | (ram, 0xda2790, 8) = indirect((ram, 0xda2790, 8), (const, 0xec, 4)) | (ram, 0xda2790, 8) | (ram, 0xda2790, 8), (const, 0xec, 4) | inferred |
| 339 | 0x78d960 | (ram, 0xda2798, 4) = indirect((ram, 0xda2798, 4), (const, 0xec, 4)) | (ram, 0xda2798, 4) | (ram, 0xda2798, 4), (const, 0xec, 4) | inferred |
| 340 | 0x78d960 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0xec, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0xec, 4) | inferred |
| 341 | 0x78d960 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xec, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xec, 4) | inferred |
| 342 | 0x78d960 | (ram, 0xdbd068, 8) = indirect((ram, 0xdbd068, 8), (const, 0xec, 4)) | (ram, 0xdbd068, 8) | (ram, 0xdbd068, 8), (const, 0xec, 4) | inferred |
| 343 | 0x78d96c | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x1, 8) | inferred |
| 344 | 0x78d96c | (ram, 0xda2700, 8) = indirect((ram, 0xda2700, 8), (const, 0xf0, 4)) | (ram, 0xda2700, 8) | (ram, 0xda2700, 8), (const, 0xf0, 4) | inferred |
| 345 | 0x78d96c | (ram, 0xda2708, 4) = indirect((ram, 0xda2708, 4), (const, 0xf0, 4)) | (ram, 0xda2708, 4) | (ram, 0xda2708, 4), (const, 0xf0, 4) | inferred |
| 346 | 0x78d96c | (ram, 0xda2718, 4) = indirect((ram, 0xda2718, 4), (const, 0xf0, 4)) | (ram, 0xda2718, 4) | (ram, 0xda2718, 4), (const, 0xf0, 4) | inferred |
| 347 | 0x78d96c | (ram, 0xda271c, 8) = indirect((ram, 0xda271c, 8), (const, 0xf0, 4)) | (ram, 0xda271c, 8) | (ram, 0xda271c, 8), (const, 0xf0, 4) | inferred |
| 348 | 0x78d96c | (ram, 0xda2724, 4) = indirect((ram, 0xda2724, 4), (const, 0xf0, 4)) | (ram, 0xda2724, 4) | (ram, 0xda2724, 4), (const, 0xf0, 4) | inferred |
| 349 | 0x78d96c | (ram, 0xda2728, 4) = indirect((ram, 0xda2728, 4), (const, 0xf0, 4)) | (ram, 0xda2728, 4) | (ram, 0xda2728, 4), (const, 0xf0, 4) | inferred |
| 350 | 0x78d96c | (ram, 0xda272c, 4) = indirect((ram, 0xda272c, 4), (const, 0xf0, 4)) | (ram, 0xda272c, 4) | (ram, 0xda272c, 4), (const, 0xf0, 4) | inferred |
| 351 | 0x78d96c | (ram, 0xda273c, 4) = indirect((ram, 0xda273c, 4), (const, 0xf0, 4)) | (ram, 0xda273c, 4) | (ram, 0xda273c, 4), (const, 0xf0, 4) | inferred |
| 352 | 0x78d96c | (ram, 0xda2740, 8) = indirect((ram, 0xda2740, 8), (const, 0xf0, 4)) | (ram, 0xda2740, 8) | (ram, 0xda2740, 8), (const, 0xf0, 4) | inferred |
| 353 | 0x78d96c | (ram, 0xda2748, 4) = indirect((ram, 0xda2748, 4), (const, 0xf0, 4)) | (ram, 0xda2748, 4) | (ram, 0xda2748, 4), (const, 0xf0, 4) | inferred |
| 354 | 0x78d96c | (ram, 0xda274c, 4) = indirect((ram, 0xda274c, 4), (const, 0xf0, 4)) | (ram, 0xda274c, 4) | (ram, 0xda274c, 4), (const, 0xf0, 4) | inferred |
| 355 | 0x78d96c | (ram, 0xda2750, 4) = indirect((ram, 0xda2750, 4), (const, 0xf0, 4)) | (ram, 0xda2750, 4) | (ram, 0xda2750, 4), (const, 0xf0, 4) | inferred |
| 356 | 0x78d96c | (ram, 0xda2760, 4) = indirect((ram, 0xda2760, 4), (const, 0xf0, 4)) | (ram, 0xda2760, 4) | (ram, 0xda2760, 4), (const, 0xf0, 4) | inferred |
| 357 | 0x78d96c | (ram, 0xda2764, 8) = indirect((ram, 0xda2764, 8), (const, 0xf0, 4)) | (ram, 0xda2764, 8) | (ram, 0xda2764, 8), (const, 0xf0, 4) | inferred |
| 358 | 0x78d96c | (ram, 0xda276c, 4) = indirect((ram, 0xda276c, 4), (const, 0xf0, 4)) | (ram, 0xda276c, 4) | (ram, 0xda276c, 4), (const, 0xf0, 4) | inferred |
| 359 | 0x78d96c | (ram, 0xda2770, 8) = indirect((ram, 0xda2770, 8), (const, 0xf0, 4)) | (ram, 0xda2770, 8) | (ram, 0xda2770, 8), (const, 0xf0, 4) | inferred |
| 360 | 0x78d96c | (ram, 0xda2784, 4) = indirect((ram, 0xda2784, 4), (const, 0xf0, 4)) | (ram, 0xda2784, 4) | (ram, 0xda2784, 4), (const, 0xf0, 4) | inferred |
| 361 | 0x78d96c | (ram, 0xda2788, 8) = indirect((ram, 0xda2788, 8), (const, 0xf0, 4)) | (ram, 0xda2788, 8) | (ram, 0xda2788, 8), (const, 0xf0, 4) | inferred |
| 362 | 0x78d96c | (ram, 0xda2790, 8) = indirect((ram, 0xda2790, 8), (const, 0xf0, 4)) | (ram, 0xda2790, 8) | (ram, 0xda2790, 8), (const, 0xf0, 4) | inferred |
| 363 | 0x78d96c | (ram, 0xda2798, 4) = indirect((ram, 0xda2798, 4), (const, 0xf0, 4)) | (ram, 0xda2798, 4) | (ram, 0xda2798, 4), (const, 0xf0, 4) | inferred |
| 364 | 0x78d96c | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0xf0, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0xf0, 4) | inferred |
| 365 | 0x78d96c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf0, 4) | inferred |
| 366 | 0x78d96c | (ram, 0xdbd068, 8) = indirect((ram, 0xdbd068, 8), (const, 0xf0, 4)) | (ram, 0xdbd068, 8) | (ram, 0xdbd068, 8), (const, 0xf0, 4) | inferred |
| 367 | 0x78d978 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | inferred |
| 368 | 0x78d978 | (ram, 0xda2700, 8) = indirect((ram, 0xda2700, 8), (const, 0xf4, 4)) | (ram, 0xda2700, 8) | (ram, 0xda2700, 8), (const, 0xf4, 4) | inferred |
| 369 | 0x78d978 | (ram, 0xda2708, 4) = indirect((ram, 0xda2708, 4), (const, 0xf4, 4)) | (ram, 0xda2708, 4) | (ram, 0xda2708, 4), (const, 0xf4, 4) | inferred |
| 370 | 0x78d978 | (ram, 0xda2718, 4) = indirect((ram, 0xda2718, 4), (const, 0xf4, 4)) | (ram, 0xda2718, 4) | (ram, 0xda2718, 4), (const, 0xf4, 4) | inferred |
| 371 | 0x78d978 | (ram, 0xda271c, 8) = indirect((ram, 0xda271c, 8), (const, 0xf4, 4)) | (ram, 0xda271c, 8) | (ram, 0xda271c, 8), (const, 0xf4, 4) | inferred |
| 372 | 0x78d978 | (ram, 0xda2724, 4) = indirect((ram, 0xda2724, 4), (const, 0xf4, 4)) | (ram, 0xda2724, 4) | (ram, 0xda2724, 4), (const, 0xf4, 4) | inferred |
| 373 | 0x78d978 | (ram, 0xda2728, 4) = indirect((ram, 0xda2728, 4), (const, 0xf4, 4)) | (ram, 0xda2728, 4) | (ram, 0xda2728, 4), (const, 0xf4, 4) | inferred |
| 374 | 0x78d978 | (ram, 0xda272c, 4) = indirect((ram, 0xda272c, 4), (const, 0xf4, 4)) | (ram, 0xda272c, 4) | (ram, 0xda272c, 4), (const, 0xf4, 4) | inferred |
| 375 | 0x78d978 | (ram, 0xda273c, 4) = indirect((ram, 0xda273c, 4), (const, 0xf4, 4)) | (ram, 0xda273c, 4) | (ram, 0xda273c, 4), (const, 0xf4, 4) | inferred |
| 376 | 0x78d978 | (ram, 0xda2740, 8) = indirect((ram, 0xda2740, 8), (const, 0xf4, 4)) | (ram, 0xda2740, 8) | (ram, 0xda2740, 8), (const, 0xf4, 4) | inferred |
| 377 | 0x78d978 | (ram, 0xda2748, 4) = indirect((ram, 0xda2748, 4), (const, 0xf4, 4)) | (ram, 0xda2748, 4) | (ram, 0xda2748, 4), (const, 0xf4, 4) | inferred |
| 378 | 0x78d978 | (ram, 0xda274c, 4) = indirect((ram, 0xda274c, 4), (const, 0xf4, 4)) | (ram, 0xda274c, 4) | (ram, 0xda274c, 4), (const, 0xf4, 4) | inferred |
| 379 | 0x78d978 | (ram, 0xda2750, 4) = indirect((ram, 0xda2750, 4), (const, 0xf4, 4)) | (ram, 0xda2750, 4) | (ram, 0xda2750, 4), (const, 0xf4, 4) | inferred |
| 380 | 0x78d978 | (ram, 0xda2760, 4) = indirect((ram, 0xda2760, 4), (const, 0xf4, 4)) | (ram, 0xda2760, 4) | (ram, 0xda2760, 4), (const, 0xf4, 4) | inferred |
| 381 | 0x78d978 | (ram, 0xda2764, 8) = indirect((ram, 0xda2764, 8), (const, 0xf4, 4)) | (ram, 0xda2764, 8) | (ram, 0xda2764, 8), (const, 0xf4, 4) | inferred |
| 382 | 0x78d978 | (ram, 0xda276c, 4) = indirect((ram, 0xda276c, 4), (const, 0xf4, 4)) | (ram, 0xda276c, 4) | (ram, 0xda276c, 4), (const, 0xf4, 4) | inferred |
| 383 | 0x78d978 | (ram, 0xda2770, 8) = indirect((ram, 0xda2770, 8), (const, 0xf4, 4)) | (ram, 0xda2770, 8) | (ram, 0xda2770, 8), (const, 0xf4, 4) | inferred |
| 384 | 0x78d978 | (ram, 0xda2784, 4) = indirect((ram, 0xda2784, 4), (const, 0xf4, 4)) | (ram, 0xda2784, 4) | (ram, 0xda2784, 4), (const, 0xf4, 4) | inferred |
| 385 | 0x78d978 | (ram, 0xda2788, 8) = indirect((ram, 0xda2788, 8), (const, 0xf4, 4)) | (ram, 0xda2788, 8) | (ram, 0xda2788, 8), (const, 0xf4, 4) | inferred |
| 386 | 0x78d978 | (ram, 0xda2790, 8) = indirect((ram, 0xda2790, 8), (const, 0xf4, 4)) | (ram, 0xda2790, 8) | (ram, 0xda2790, 8), (const, 0xf4, 4) | inferred |
| 387 | 0x78d978 | (ram, 0xda2798, 4) = indirect((ram, 0xda2798, 4), (const, 0xf4, 4)) | (ram, 0xda2798, 4) | (ram, 0xda2798, 4), (const, 0xf4, 4) | inferred |
| 388 | 0x78d978 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0xf4, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0xf4, 4) | inferred |
| 389 | 0x78d978 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf4, 4) | inferred |
| 390 | 0x78d978 | (ram, 0xdbd068, 8) = indirect((ram, 0xdbd068, 8), (const, 0xf4, 4)) | (ram, 0xdbd068, 8) | (ram, 0xdbd068, 8), (const, 0xf4, 4) | inferred |
| 391 | 0x78d980 | (unique, 0x31300, 1) = int_equal((ram, 0xa76902, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa76902, 1), (const, 0x0, 1) | inferred |
| 392 | 0x78d980 | if ((unique, 0x31300, 1)) goto (ram, 0x78d9c4, 1) |  | (ram, 0x78d9c4, 1), (unique, 0x31300, 1) | inferred |
| 393 | 0x78d984 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 394 | 0x78d984 | (unique, 0x10000193, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 395 | 0x78d984 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 396 | 0x78d984 | (unique, 0x1000023b, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (unique, 0x100001eb, 8), (const, 0x0, 8) | inferred |
| 397 | 0x78d984 | (unique, 0x1000027b, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (unique, 0x1000023b, 8), (const, 0x0, 8) | inferred |
| 398 | 0x78d984 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027b, 8), (const, 0x18, 8) | inferred |
| 399 | 0x78d98c | (ram, 0x323af0, 8)((register, 0x4000, 8), (register, 0x8, 8)) |  | (ram, 0x323af0, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 400 | 0x78d98c | (ram, 0xda2700, 8) = indirect((ram, 0xda2700, 8), (const, 0xfe, 4)) | (ram, 0xda2700, 8) | (ram, 0xda2700, 8), (const, 0xfe, 4) | inferred |
| 401 | 0x78d98c | (ram, 0xda2708, 4) = indirect((ram, 0xda2708, 4), (const, 0xfe, 4)) | (ram, 0xda2708, 4) | (ram, 0xda2708, 4), (const, 0xfe, 4) | inferred |
| 402 | 0x78d98c | (ram, 0xda2718, 4) = indirect((ram, 0xda2718, 4), (const, 0xfe, 4)) | (ram, 0xda2718, 4) | (ram, 0xda2718, 4), (const, 0xfe, 4) | inferred |
| 403 | 0x78d98c | (ram, 0xda271c, 8) = indirect((ram, 0xda271c, 8), (const, 0xfe, 4)) | (ram, 0xda271c, 8) | (ram, 0xda271c, 8), (const, 0xfe, 4) | inferred |
| 404 | 0x78d98c | (ram, 0xda2724, 4) = indirect((ram, 0xda2724, 4), (const, 0xfe, 4)) | (ram, 0xda2724, 4) | (ram, 0xda2724, 4), (const, 0xfe, 4) | inferred |
| 405 | 0x78d98c | (ram, 0xda2728, 4) = indirect((ram, 0xda2728, 4), (const, 0xfe, 4)) | (ram, 0xda2728, 4) | (ram, 0xda2728, 4), (const, 0xfe, 4) | inferred |
| 406 | 0x78d98c | (ram, 0xda272c, 4) = indirect((ram, 0xda272c, 4), (const, 0xfe, 4)) | (ram, 0xda272c, 4) | (ram, 0xda272c, 4), (const, 0xfe, 4) | inferred |
| 407 | 0x78d98c | (ram, 0xda273c, 4) = indirect((ram, 0xda273c, 4), (const, 0xfe, 4)) | (ram, 0xda273c, 4) | (ram, 0xda273c, 4), (const, 0xfe, 4) | inferred |
| 408 | 0x78d98c | (ram, 0xda2740, 8) = indirect((ram, 0xda2740, 8), (const, 0xfe, 4)) | (ram, 0xda2740, 8) | (ram, 0xda2740, 8), (const, 0xfe, 4) | inferred |
| 409 | 0x78d98c | (ram, 0xda2748, 4) = indirect((ram, 0xda2748, 4), (const, 0xfe, 4)) | (ram, 0xda2748, 4) | (ram, 0xda2748, 4), (const, 0xfe, 4) | inferred |
| 410 | 0x78d98c | (ram, 0xda274c, 4) = indirect((ram, 0xda274c, 4), (const, 0xfe, 4)) | (ram, 0xda274c, 4) | (ram, 0xda274c, 4), (const, 0xfe, 4) | inferred |
| 411 | 0x78d98c | (ram, 0xda2750, 4) = indirect((ram, 0xda2750, 4), (const, 0xfe, 4)) | (ram, 0xda2750, 4) | (ram, 0xda2750, 4), (const, 0xfe, 4) | inferred |
| 412 | 0x78d98c | (ram, 0xda2760, 4) = indirect((ram, 0xda2760, 4), (const, 0xfe, 4)) | (ram, 0xda2760, 4) | (ram, 0xda2760, 4), (const, 0xfe, 4) | inferred |
| 413 | 0x78d98c | (ram, 0xda2764, 8) = indirect((ram, 0xda2764, 8), (const, 0xfe, 4)) | (ram, 0xda2764, 8) | (ram, 0xda2764, 8), (const, 0xfe, 4) | inferred |
| 414 | 0x78d98c | (ram, 0xda276c, 4) = indirect((ram, 0xda276c, 4), (const, 0xfe, 4)) | (ram, 0xda276c, 4) | (ram, 0xda276c, 4), (const, 0xfe, 4) | inferred |
| 415 | 0x78d98c | (ram, 0xda2770, 8) = indirect((ram, 0xda2770, 8), (const, 0xfe, 4)) | (ram, 0xda2770, 8) | (ram, 0xda2770, 8), (const, 0xfe, 4) | inferred |
| 416 | 0x78d98c | (ram, 0xda2784, 4) = indirect((ram, 0xda2784, 4), (const, 0xfe, 4)) | (ram, 0xda2784, 4) | (ram, 0xda2784, 4), (const, 0xfe, 4) | inferred |
| 417 | 0x78d98c | (ram, 0xda2788, 8) = indirect((ram, 0xda2788, 8), (const, 0xfe, 4)) | (ram, 0xda2788, 8) | (ram, 0xda2788, 8), (const, 0xfe, 4) | inferred |
| 418 | 0x78d98c | (ram, 0xda2790, 8) = indirect((ram, 0xda2790, 8), (const, 0xfe, 4)) | (ram, 0xda2790, 8) | (ram, 0xda2790, 8), (const, 0xfe, 4) | inferred |
| 419 | 0x78d98c | (ram, 0xda2798, 4) = indirect((ram, 0xda2798, 4), (const, 0xfe, 4)) | (ram, 0xda2798, 4) | (ram, 0xda2798, 4), (const, 0xfe, 4) | inferred |
| 420 | 0x78d98c | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0xfe, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0xfe, 4) | inferred |
| 421 | 0x78d98c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfe, 4) | inferred |
| 422 | 0x78d98c | (ram, 0xdbd068, 8) = indirect((ram, 0xdbd068, 8), (const, 0xfe, 4)) | (ram, 0xdbd068, 8) | (ram, 0xdbd068, 8), (const, 0xfe, 4) | inferred |
| 423 | 0x78d9a4 | (register, 0x4000, 8) = (ram, 0x319110, 8)((unique, 0x1000011b, 8), (const, 0x4, 4), (register, 0x8, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x319110, 8), (unique, 0x1000011b, 8), (const, 0x4, 4), (regi... | inferred |
| 424 | 0x78d9a4 | (ram, 0xda2700, 8) = indirect((ram, 0xda2700, 8), (const, 0x10b, 4)) | (ram, 0xda2700, 8) | (ram, 0xda2700, 8), (const, 0x10b, 4) | inferred |
| 425 | 0x78d9a4 | (ram, 0xda2708, 4) = indirect((ram, 0xda2708, 4), (const, 0x10b, 4)) | (ram, 0xda2708, 4) | (ram, 0xda2708, 4), (const, 0x10b, 4) | inferred |
| 426 | 0x78d9a4 | (ram, 0xda2718, 4) = indirect((ram, 0xda2718, 4), (const, 0x10b, 4)) | (ram, 0xda2718, 4) | (ram, 0xda2718, 4), (const, 0x10b, 4) | inferred |
| 427 | 0x78d9a4 | (ram, 0xda271c, 8) = indirect((ram, 0xda271c, 8), (const, 0x10b, 4)) | (ram, 0xda271c, 8) | (ram, 0xda271c, 8), (const, 0x10b, 4) | inferred |
| 428 | 0x78d9a4 | (ram, 0xda2724, 4) = indirect((ram, 0xda2724, 4), (const, 0x10b, 4)) | (ram, 0xda2724, 4) | (ram, 0xda2724, 4), (const, 0x10b, 4) | inferred |
| 429 | 0x78d9a4 | (ram, 0xda2728, 4) = indirect((ram, 0xda2728, 4), (const, 0x10b, 4)) | (ram, 0xda2728, 4) | (ram, 0xda2728, 4), (const, 0x10b, 4) | inferred |
| 430 | 0x78d9a4 | (ram, 0xda272c, 4) = indirect((ram, 0xda272c, 4), (const, 0x10b, 4)) | (ram, 0xda272c, 4) | (ram, 0xda272c, 4), (const, 0x10b, 4) | inferred |
| 431 | 0x78d9a4 | (ram, 0xda273c, 4) = indirect((ram, 0xda273c, 4), (const, 0x10b, 4)) | (ram, 0xda273c, 4) | (ram, 0xda273c, 4), (const, 0x10b, 4) | inferred |
| 432 | 0x78d9a4 | (ram, 0xda2740, 8) = indirect((ram, 0xda2740, 8), (const, 0x10b, 4)) | (ram, 0xda2740, 8) | (ram, 0xda2740, 8), (const, 0x10b, 4) | inferred |
| 433 | 0x78d9a4 | (ram, 0xda2748, 4) = indirect((ram, 0xda2748, 4), (const, 0x10b, 4)) | (ram, 0xda2748, 4) | (ram, 0xda2748, 4), (const, 0x10b, 4) | inferred |
| 434 | 0x78d9a4 | (ram, 0xda274c, 4) = indirect((ram, 0xda274c, 4), (const, 0x10b, 4)) | (ram, 0xda274c, 4) | (ram, 0xda274c, 4), (const, 0x10b, 4) | inferred |
| 435 | 0x78d9a4 | (ram, 0xda2750, 4) = indirect((ram, 0xda2750, 4), (const, 0x10b, 4)) | (ram, 0xda2750, 4) | (ram, 0xda2750, 4), (const, 0x10b, 4) | inferred |
| 436 | 0x78d9a4 | (ram, 0xda2760, 4) = indirect((ram, 0xda2760, 4), (const, 0x10b, 4)) | (ram, 0xda2760, 4) | (ram, 0xda2760, 4), (const, 0x10b, 4) | inferred |
| 437 | 0x78d9a4 | (ram, 0xda2764, 8) = indirect((ram, 0xda2764, 8), (const, 0x10b, 4)) | (ram, 0xda2764, 8) | (ram, 0xda2764, 8), (const, 0x10b, 4) | inferred |
| 438 | 0x78d9a4 | (ram, 0xda276c, 4) = indirect((ram, 0xda276c, 4), (const, 0x10b, 4)) | (ram, 0xda276c, 4) | (ram, 0xda276c, 4), (const, 0x10b, 4) | inferred |
| 439 | 0x78d9a4 | (ram, 0xda2770, 8) = indirect((ram, 0xda2770, 8), (const, 0x10b, 4)) | (ram, 0xda2770, 8) | (ram, 0xda2770, 8), (const, 0x10b, 4) | inferred |
| 440 | 0x78d9a4 | (ram, 0xda2784, 4) = indirect((ram, 0xda2784, 4), (const, 0x10b, 4)) | (ram, 0xda2784, 4) | (ram, 0xda2784, 4), (const, 0x10b, 4) | inferred |
| 441 | 0x78d9a4 | (ram, 0xda2788, 8) = indirect((ram, 0xda2788, 8), (const, 0x10b, 4)) | (ram, 0xda2788, 8) | (ram, 0xda2788, 8), (const, 0x10b, 4) | inferred |
| 442 | 0x78d9a4 | (ram, 0xda2790, 8) = indirect((ram, 0xda2790, 8), (const, 0x10b, 4)) | (ram, 0xda2790, 8) | (ram, 0xda2790, 8), (const, 0x10b, 4) | inferred |
| 443 | 0x78d9a4 | (ram, 0xda2798, 4) = indirect((ram, 0xda2798, 4), (const, 0x10b, 4)) | (ram, 0xda2798, 4) | (ram, 0xda2798, 4), (const, 0x10b, 4) | inferred |
| 444 | 0x78d9a4 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x10b, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x10b, 4) | inferred |
| 445 | 0x78d9a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10b, 4) | inferred |
| 446 | 0x78d9a4 | (ram, 0xdbd068, 8) = indirect((ram, 0xdbd068, 8), (const, 0x10b, 4)) | (ram, 0xdbd068, 8) | (ram, 0xdbd068, 8), (const, 0x10b, 4) | inferred |
| 447 | 0x78d9a4 | (unique, 0x1000011b, 8) = ptrsub((const, 0x0, 8), (const, 0xda2700, 8)) | (unique, 0x1000011b, 8) | (const, 0x0, 8), (const, 0xda2700, 8) | inferred |
| 448 | 0x78d9a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 449 | 0x78d9a8 | if ((unique, 0x31600, 1)) goto (ram, 0x78d9c4, 1) |  | (ram, 0x78d9c4, 1), (unique, 0x31600, 1) | inferred |
| 450 | 0x78d9bc | (ram, 0x3261c0, 8)((const, 0x3, 4), (unique, 0x1000012b, 8), (const, 0x6, 4)) |  | (ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x1000012b, 8), (cons... | inferred |
| 451 | 0x78d9bc | (ram, 0xda2700, 8) = indirect((ram, 0xda2700, 8), (const, 0x11d, 4)) | (ram, 0xda2700, 8) | (ram, 0xda2700, 8), (const, 0x11d, 4) | inferred |
| 452 | 0x78d9bc | (ram, 0xda2708, 4) = indirect((ram, 0xda2708, 4), (const, 0x11d, 4)) | (ram, 0xda2708, 4) | (ram, 0xda2708, 4), (const, 0x11d, 4) | inferred |
| 453 | 0x78d9bc | (ram, 0xda2718, 4) = indirect((ram, 0xda2718, 4), (const, 0x11d, 4)) | (ram, 0xda2718, 4) | (ram, 0xda2718, 4), (const, 0x11d, 4) | inferred |
| 454 | 0x78d9bc | (ram, 0xda271c, 8) = indirect((ram, 0xda271c, 8), (const, 0x11d, 4)) | (ram, 0xda271c, 8) | (ram, 0xda271c, 8), (const, 0x11d, 4) | inferred |
| 455 | 0x78d9bc | (ram, 0xda2724, 4) = indirect((ram, 0xda2724, 4), (const, 0x11d, 4)) | (ram, 0xda2724, 4) | (ram, 0xda2724, 4), (const, 0x11d, 4) | inferred |
| 456 | 0x78d9bc | (ram, 0xda2728, 4) = indirect((ram, 0xda2728, 4), (const, 0x11d, 4)) | (ram, 0xda2728, 4) | (ram, 0xda2728, 4), (const, 0x11d, 4) | inferred |
| 457 | 0x78d9bc | (ram, 0xda272c, 4) = indirect((ram, 0xda272c, 4), (const, 0x11d, 4)) | (ram, 0xda272c, 4) | (ram, 0xda272c, 4), (const, 0x11d, 4) | inferred |
| 458 | 0x78d9bc | (ram, 0xda273c, 4) = indirect((ram, 0xda273c, 4), (const, 0x11d, 4)) | (ram, 0xda273c, 4) | (ram, 0xda273c, 4), (const, 0x11d, 4) | inferred |
| 459 | 0x78d9bc | (ram, 0xda2740, 8) = indirect((ram, 0xda2740, 8), (const, 0x11d, 4)) | (ram, 0xda2740, 8) | (ram, 0xda2740, 8), (const, 0x11d, 4) | inferred |
| 460 | 0x78d9bc | (ram, 0xda2748, 4) = indirect((ram, 0xda2748, 4), (const, 0x11d, 4)) | (ram, 0xda2748, 4) | (ram, 0xda2748, 4), (const, 0x11d, 4) | inferred |
| 461 | 0x78d9bc | (ram, 0xda274c, 4) = indirect((ram, 0xda274c, 4), (const, 0x11d, 4)) | (ram, 0xda274c, 4) | (ram, 0xda274c, 4), (const, 0x11d, 4) | inferred |
| 462 | 0x78d9bc | (ram, 0xda2750, 4) = indirect((ram, 0xda2750, 4), (const, 0x11d, 4)) | (ram, 0xda2750, 4) | (ram, 0xda2750, 4), (const, 0x11d, 4) | inferred |
| 463 | 0x78d9bc | (ram, 0xda2760, 4) = indirect((ram, 0xda2760, 4), (const, 0x11d, 4)) | (ram, 0xda2760, 4) | (ram, 0xda2760, 4), (const, 0x11d, 4) | inferred |
| 464 | 0x78d9bc | (ram, 0xda2764, 8) = indirect((ram, 0xda2764, 8), (const, 0x11d, 4)) | (ram, 0xda2764, 8) | (ram, 0xda2764, 8), (const, 0x11d, 4) | inferred |
| 465 | 0x78d9bc | (ram, 0xda276c, 4) = indirect((ram, 0xda276c, 4), (const, 0x11d, 4)) | (ram, 0xda276c, 4) | (ram, 0xda276c, 4), (const, 0x11d, 4) | inferred |
| 466 | 0x78d9bc | (ram, 0xda2770, 8) = indirect((ram, 0xda2770, 8), (const, 0x11d, 4)) | (ram, 0xda2770, 8) | (ram, 0xda2770, 8), (const, 0x11d, 4) | inferred |
| 467 | 0x78d9bc | (ram, 0xda2784, 4) = indirect((ram, 0xda2784, 4), (const, 0x11d, 4)) | (ram, 0xda2784, 4) | (ram, 0xda2784, 4), (const, 0x11d, 4) | inferred |
| 468 | 0x78d9bc | (ram, 0xda2788, 8) = indirect((ram, 0xda2788, 8), (const, 0x11d, 4)) | (ram, 0xda2788, 8) | (ram, 0xda2788, 8), (const, 0x11d, 4) | inferred |
| 469 | 0x78d9bc | (ram, 0xda2790, 8) = indirect((ram, 0xda2790, 8), (const, 0x11d, 4)) | (ram, 0xda2790, 8) | (ram, 0xda2790, 8), (const, 0x11d, 4) | inferred |
| 470 | 0x78d9bc | (ram, 0xda2798, 4) = indirect((ram, 0xda2798, 4), (const, 0x11d, 4)) | (ram, 0xda2798, 4) | (ram, 0xda2798, 4), (const, 0x11d, 4) | inferred |
| 471 | 0x78d9bc | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x11d, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x11d, 4) | inferred |
| 472 | 0x78d9bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11d, 4) | inferred |
| 473 | 0x78d9bc | (ram, 0xdbd068, 8) = indirect((ram, 0xdbd068, 8), (const, 0x11d, 4)) | (ram, 0xdbd068, 8) | (ram, 0xdbd068, 8), (const, 0x11d, 4) | inferred |
| 474 | 0x78d9bc | (unique, 0x1000012b, 8) = ptrsub((const, 0x0, 8), (const, 0xda2790, 8)) | (unique, 0x1000012b, 8) | (const, 0x0, 8), (const, 0xda2790, 8) | inferred |
| 475 | 0x78d9c0 | (ram, 0x31cbe0, 8)() |  | (ram, 0x31cbe0, 8) | inferred |
| 476 | 0x78d9c0 | (ram, 0xda2700, 8) = indirect((ram, 0xda2700, 8), (const, 0x11f, 4)) | (ram, 0xda2700, 8) | (ram, 0xda2700, 8), (const, 0x11f, 4) | inferred |
| 477 | 0x78d9c0 | (ram, 0xda2708, 4) = indirect((ram, 0xda2708, 4), (const, 0x11f, 4)) | (ram, 0xda2708, 4) | (ram, 0xda2708, 4), (const, 0x11f, 4) | inferred |
| 478 | 0x78d9c0 | (ram, 0xda2718, 4) = indirect((ram, 0xda2718, 4), (const, 0x11f, 4)) | (ram, 0xda2718, 4) | (ram, 0xda2718, 4), (const, 0x11f, 4) | inferred |
| 479 | 0x78d9c0 | (ram, 0xda271c, 8) = indirect((ram, 0xda271c, 8), (const, 0x11f, 4)) | (ram, 0xda271c, 8) | (ram, 0xda271c, 8), (const, 0x11f, 4) | inferred |
| 480 | 0x78d9c0 | (ram, 0xda2724, 4) = indirect((ram, 0xda2724, 4), (const, 0x11f, 4)) | (ram, 0xda2724, 4) | (ram, 0xda2724, 4), (const, 0x11f, 4) | inferred |
| 481 | 0x78d9c0 | (ram, 0xda2728, 4) = indirect((ram, 0xda2728, 4), (const, 0x11f, 4)) | (ram, 0xda2728, 4) | (ram, 0xda2728, 4), (const, 0x11f, 4) | inferred |
| 482 | 0x78d9c0 | (ram, 0xda272c, 4) = indirect((ram, 0xda272c, 4), (const, 0x11f, 4)) | (ram, 0xda272c, 4) | (ram, 0xda272c, 4), (const, 0x11f, 4) | inferred |
| 483 | 0x78d9c0 | (ram, 0xda273c, 4) = indirect((ram, 0xda273c, 4), (const, 0x11f, 4)) | (ram, 0xda273c, 4) | (ram, 0xda273c, 4), (const, 0x11f, 4) | inferred |
| 484 | 0x78d9c0 | (ram, 0xda2740, 8) = indirect((ram, 0xda2740, 8), (const, 0x11f, 4)) | (ram, 0xda2740, 8) | (ram, 0xda2740, 8), (const, 0x11f, 4) | inferred |
| 485 | 0x78d9c0 | (ram, 0xda2748, 4) = indirect((ram, 0xda2748, 4), (const, 0x11f, 4)) | (ram, 0xda2748, 4) | (ram, 0xda2748, 4), (const, 0x11f, 4) | inferred |
| 486 | 0x78d9c0 | (ram, 0xda274c, 4) = indirect((ram, 0xda274c, 4), (const, 0x11f, 4)) | (ram, 0xda274c, 4) | (ram, 0xda274c, 4), (const, 0x11f, 4) | inferred |
| 487 | 0x78d9c0 | (ram, 0xda2750, 4) = indirect((ram, 0xda2750, 4), (const, 0x11f, 4)) | (ram, 0xda2750, 4) | (ram, 0xda2750, 4), (const, 0x11f, 4) | inferred |
| 488 | 0x78d9c0 | (ram, 0xda2760, 4) = indirect((ram, 0xda2760, 4), (const, 0x11f, 4)) | (ram, 0xda2760, 4) | (ram, 0xda2760, 4), (const, 0x11f, 4) | inferred |
| 489 | 0x78d9c0 | (ram, 0xda2764, 8) = indirect((ram, 0xda2764, 8), (const, 0x11f, 4)) | (ram, 0xda2764, 8) | (ram, 0xda2764, 8), (const, 0x11f, 4) | inferred |
| 490 | 0x78d9c0 | (ram, 0xda276c, 4) = indirect((ram, 0xda276c, 4), (const, 0x11f, 4)) | (ram, 0xda276c, 4) | (ram, 0xda276c, 4), (const, 0x11f, 4) | inferred |
| 491 | 0x78d9c0 | (ram, 0xda2770, 8) = indirect((ram, 0xda2770, 8), (const, 0x11f, 4)) | (ram, 0xda2770, 8) | (ram, 0xda2770, 8), (const, 0x11f, 4) | inferred |
| 492 | 0x78d9c0 | (ram, 0xda2784, 4) = indirect((ram, 0xda2784, 4), (const, 0x11f, 4)) | (ram, 0xda2784, 4) | (ram, 0xda2784, 4), (const, 0x11f, 4) | inferred |
| 493 | 0x78d9c0 | (ram, 0xda2788, 8) = indirect((ram, 0xda2788, 8), (const, 0x11f, 4)) | (ram, 0xda2788, 8) | (ram, 0xda2788, 8), (const, 0x11f, 4) | inferred |
| 494 | 0x78d9c0 | (ram, 0xda2790, 8) = indirect((ram, 0xda2790, 8), (const, 0x11f, 4)) | (ram, 0xda2790, 8) | (ram, 0xda2790, 8), (const, 0x11f, 4) | inferred |
| 495 | 0x78d9c0 | (ram, 0xda2798, 4) = indirect((ram, 0xda2798, 4), (const, 0x11f, 4)) | (ram, 0xda2798, 4) | (ram, 0xda2798, 4), (const, 0x11f, 4) | inferred |
| 496 | 0x78d9c0 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x11f, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x11f, 4) | inferred |
| 497 | 0x78d9c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11f, 4) | inferred |
| 498 | 0x78d9c0 | (ram, 0xdbd068, 8) = indirect((ram, 0xdbd068, 8), (const, 0x11f, 4)) | (ram, 0xdbd068, 8) | (ram, 0xdbd068, 8), (const, 0x11f, 4) | inferred |
| 499 | 0x78d9c4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x78d54c\n0x78d584"]
    BB1["Block 1\n0x78d588\n0x78d58c"]
    BB2["Block 2\n0x78d590\n0x78d598"]
    BB3["Block 3\n0x78daac\n0x78dabc"]
    BB4["Block 4\n0x78d59c\n0x78d5fc"]
    BB5["Block 5\n0x78d648\n0x78d64c"]
    BB6["Block 6\n0x78daac\n0x78dabc"]
    BB7["Block 7\n0x78d650\n0x78d684"]
    BB8["Block 8\n0x78d8a8\n0x78d8f4"]
    BB9["Block 9\n0x78d854\n0x78d8a4"]
    BB10["Block 10\n0x78d800\n0x78d850"]
    BB11["Block 11\n0x78d798\n0x78d7dc"]
    BB12["Block 12\n0x78d728\n0x78d794"]
    BB13["Block 13\n0x78d6dc\n0x78d724"]
    BB14["Block 14\n0x78d688\n0x78d6d8"]
    BB15["Block 15\n0x78d8f8\n0x78d910"]
    BB16["Block 16\n0x78d600\n0x78d644"]
    BB17["Block 17\n0x78d7e0\n0x78d7fc"]
    BB18["Block 18\n0x78d918\n0x78d980"]
    BB19["Block 19\n0x78d984\n0x78d9a8"]
    BB20["Block 20\n0x78d9ac\n0x78d9c0"]
    BB21["Block 21\n0x78d9c4\n0x78d9cc"]
    BB22["Block 22\n0x78d9d0\n0x78da44"]
    BB23["Block 23\n0x78da48\n0x78da6c"]
    BB24["Block 24\n0x78da70\n0x78da84"]
    BB25["Block 25\n0x78da88\n0x78daa8"]
    BB26["Block 26\n0x78daac\n0x78dabc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB26
    BB4 -->|"switch case"| BB16
    BB4 -->|"switch case"| BB26
    BB4 -->|"switch case"| BB14
    BB4 -->|"switch case"| BB13
    BB4 -->|"switch case"| BB12
    BB4 -->|"switch case"| BB11
    BB4 -->|"switch case"| BB10
    BB4 -->|"switch case"| BB9
    BB4 -->|"switch case"| BB8
    BB4 -->|"switch case"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB26
    BB7 -->|"fallthrough"| BB17
    BB8 -->|"fallthrough"| BB15
    BB9 -->|"fallthrough"| BB15
    BB10 -->|"fallthrough"| BB15
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"fallthrough"| BB18
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78d54c | 0x78d584 | 0 | 2 |
| 1 | 0x78d588 | 0x78d58c | 1 | 1 |
| 2 | 0x78d590 | 0x78d598 | 2 | 2 |
| 3 | 0x78daac | 0x78dabc | 1 | 0 |
| 4 | 0x78d59c | 0x78d5fc | 1 | 10 |
| 5 | 0x78d648 | 0x78d64c | 1 | 2 |
| 6 | 0x78daac | 0x78dabc | 1 | 0 |
| 7 | 0x78d650 | 0x78d684 | 1 | 1 |
| 8 | 0x78d8a8 | 0x78d8f4 | 1 | 1 |
| 9 | 0x78d854 | 0x78d8a4 | 1 | 1 |
| 10 | 0x78d800 | 0x78d850 | 1 | 1 |
| 11 | 0x78d798 | 0x78d7dc | 1 | 1 |
| 12 | 0x78d728 | 0x78d794 | 1 | 1 |
| 13 | 0x78d6dc | 0x78d724 | 1 | 1 |
| 14 | 0x78d688 | 0x78d6d8 | 1 | 1 |
| 15 | 0x78d8f8 | 0x78d910 | 4 | 1 |
| 16 | 0x78d600 | 0x78d644 | 1 | 1 |
| 17 | 0x78d7e0 | 0x78d7fc | 4 | 1 |
| 18 | 0x78d918 | 0x78d980 | 3 | 2 |
| 19 | 0x78d984 | 0x78d9a8 | 1 | 2 |
| 20 | 0x78d9ac | 0x78d9c0 | 1 | 1 |
| 21 | 0x78d9c4 | 0x78d9cc | 3 | 2 |
| 22 | 0x78d9d0 | 0x78da44 | 1 | 2 |
| 23 | 0x78da48 | 0x78da6c | 1 | 2 |
| 24 | 0x78da70 | 0x78da84 | 1 | 1 |
| 25 | 0x78da88 | 0x78daa8 | 4 | 1 |
| 26 | 0x78daac | 0x78dabc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x78d54c\n0x78d587"]
    BB1["Block 1\n0x78d588\n0x78d58f"]
    BB2["Block 2\n0x78d590\n0x78d59b"]
    BB3["Block 3\n0x78d59c\n0x78d5eb"]
    BB4["Block 4\n0x78d5ec\n0x78d5fb"]
    BB5["Block 5\n0x78d5fc\n0x78d5ff"]
    BB6["Block 6\n0x78d600\n0x78d647"]
    BB7["Block 7\n0x78d648\n0x78d64f"]
    BB8["Block 8\n0x78d650\n0x78d687"]
    BB9["Block 9\n0x78d688\n0x78d6db"]
    BB10["Block 10\n0x78d6dc\n0x78d727"]
    BB11["Block 11\n0x78d728\n0x78d797"]
    BB12["Block 12\n0x78d798\n0x78d7df"]
    BB13["Block 13\n0x78d7e0\n0x78d7ff"]
    BB14["Block 14\n0x78d800\n0x78d853"]
    BB15["Block 15\n0x78d854\n0x78d8a7"]
    BB16["Block 16\n0x78d8a8\n0x78d8f7"]
    BB17["Block 17\n0x78d8f8\n0x78d913"]
    BB18["Block 18\n0x78d914\n0x78d917"]
    BB19["Block 19\n0x78d918\n0x78d983"]
    BB20["Block 20\n0x78d984\n0x78d9ab"]
    BB21["Block 21\n0x78d9ac\n0x78d9c3"]
    BB22["Block 22\n0x78d9c4\n0x78d9cf"]
    BB23["Block 23\n0x78d9d0\n0x78da47"]
    BB24["Block 24\n0x78da48\n0x78da6f"]
    BB25["Block 25\n0x78da70\n0x78da87"]
    BB26["Block 26\n0x78da88\n0x78daab"]
    BB27["Block 27\n0x78daac\n0x78dabf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB27
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"COMPUTED JUMP"| BB6
    BB5 -->|"COMPUTED JUMP"| BB27
    BB5 -->|"COMPUTED JUMP"| BB9
    BB5 -->|"COMPUTED JUMP"| BB10
    BB5 -->|"COMPUTED JUMP"| BB11
    BB5 -->|"COMPUTED JUMP"| BB12
    BB5 -->|"COMPUTED JUMP"| BB14
    BB5 -->|"COMPUTED JUMP"| BB15
    BB5 -->|"COMPUTED JUMP"| BB16
    BB6 -->|"UNCONDITIONAL JUMP"| BB13
    BB7 -->|"CONDITIONAL JUMP"| BB27
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB9 -->|"UNCONDITIONAL JUMP"| BB17
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"UNCONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB18
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78d54c | 0x78d587 | 15 |
| 1 | 0x78d588 | 0x78d58f | 2 |
| 2 | 0x78d590 | 0x78d59b | 3 |
| 3 | 0x78d59c | 0x78d5eb | 20 |
| 4 | 0x78d5ec | 0x78d5fb | 4 |
| 5 | 0x78d5fc | 0x78d5ff | 1 |
| 6 | 0x78d600 | 0x78d647 | 18 |
| 7 | 0x78d648 | 0x78d64f | 2 |
| 8 | 0x78d650 | 0x78d687 | 14 |
| 9 | 0x78d688 | 0x78d6db | 21 |
| 10 | 0x78d6dc | 0x78d727 | 19 |
| 11 | 0x78d728 | 0x78d797 | 28 |
| 12 | 0x78d798 | 0x78d7df | 18 |
| 13 | 0x78d7e0 | 0x78d7ff | 8 |
| 14 | 0x78d800 | 0x78d853 | 21 |
| 15 | 0x78d854 | 0x78d8a7 | 21 |
| 16 | 0x78d8a8 | 0x78d8f7 | 20 |
| 17 | 0x78d8f8 | 0x78d913 | 7 |
| 18 | 0x78d914 | 0x78d917 | 1 |
| 19 | 0x78d918 | 0x78d983 | 27 |
| 20 | 0x78d984 | 0x78d9ab | 10 |
| 21 | 0x78d9ac | 0x78d9c3 | 6 |
| 22 | 0x78d9c4 | 0x78d9cf | 3 |
| 23 | 0x78d9d0 | 0x78da47 | 30 |
| 24 | 0x78da48 | 0x78da6f | 10 |
| 25 | 0x78da70 | 0x78da87 | 6 |
| 26 | 0x78da88 | 0x78daab | 9 |
| 27 | 0x78daac | 0x78dabf | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 5 | 7 |
| 4 | 8 |
| 4 | 9 |
| 4 | 10 |
| 4 | 11 |
| 4 | 12 |
| 4 | 13 |
| 4 | 14 |
| 4 | 15 |
| 4 | 16 |
| 4 | 17 |
| 4 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 21 | 25 |
| 2 | 26 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 4 | — | 10 | 0..9 | 16, 26, 14, 13, 12, 11, 10, 9, 8, 5 | out_edges=10 |
| jump_table_candidate | 4 | 0x78d5fc | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBoat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31bf30, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x323af0, 8) |
| call_arg | callee: (ram, 0x319110, 8) |
| call_arg | callee: (ram, 0x3261c0, 8) |
| call_arg | callee: (ram, 0x31cbe0, 8) |
| call_arg | callee: (ram, 0x323af0, 8) |
| call_arg | callee: (ram, 0x319110, 8) |
| call_arg | callee: (ram, 0x3261c0, 8) |
| call_arg | callee: (ram, 0x31cbe0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Render_callee["Render"]
    Render -->|"call"| Render_callee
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
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    Render -->|"call"| UpdateRwMatrix_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    Render -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderIndexedPrimitive_callee["RwIm3DRenderIndexedPrimitive"]
    Render -->|"call"| RwIm3DRenderIndexedPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    Render -->|"call"| RwIm3DEnd_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    Render -->|"call"| UpdateRwMatrix_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    Render -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderIndexedPrimitive_callee["RwIm3DRenderIndexedPrimitive"]
    Render -->|"call"| RwIm3DRenderIndexedPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    Render -->|"call"| RwIm3DEnd_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Render` | `CVehicle` | `0x31bf30` | `0x78d58c` | No | Yes | Render |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x78d948` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x78d954` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x78d960` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x78d96c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x78d978` | No | Yes | RwRenderStateSet |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x78d98c` | No | Yes | UpdateRwMatrix |
| `RwIm3DTransform` | `—` | `0x319110` | `0x78d9a4` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderIndexedPrimitive` | `—` | `0x3261c0` | `0x78d9bc` | No | Yes | RwIm3DRenderIndexedPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x78d9c0` | No | Yes | RwIm3DEnd |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x78da50` | No | Yes | UpdateRwMatrix |
| `RwIm3DTransform` | `—` | `0x319110` | `0x78da68` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderIndexedPrimitive` | `—` | `0x3261c0` | `0x78da80` | No | Yes | RwIm3DRenderIndexedPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x78da84` | No | Yes | RwIm3DEnd |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x78da90` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x78da9c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x78daa8` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884ed8` | — | — | INDIRECTION | No | Yes |
| `0x904368` | — | — | DATA | No | Yes |
| `0x93c338` | — | — | DATA | No | Yes |

## Class Context: `CBoat`

```mermaid
classDiagram
    class CBoat {
        CVehicle super_CVehicle
        float m_fScan
        float m_fEngineSpeed
        float m_fPropellerAngle
        CBoatFlags m_nBoatFlags
        AddWakePoint()
        CBoat()
        FillBoatList()
        CBoat()
        virtual ~CBoat()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c290`
