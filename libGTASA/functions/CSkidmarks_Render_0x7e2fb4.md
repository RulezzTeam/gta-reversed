# Function: `Render`

> **Qualified Name:** `CSkidmarks::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e2fb4` |
| **Signature** | `void Render(void)` |
| **Return Type** | `void` |
| **Namespace** | `CSkidmarks` |
| **Class** | `CSkidmarks` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 220 |
| **Body Range** | `0x7e2fb4` .. `0x7e3323` |

## Function Metadata

**Comment:**

skidmarks.cpp:280
DWARF DIE: 1284f7b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e2fb4
 * Qualified namespace: CSkidmarks
 * Class / struct (namespace): CSkidmarks
 * Signature: void Render(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: LittleTest @ 0x31e480 | (global)
 * CALLEE: RwIm3DTransform @ 0x319110 | (global)
 * CALLEE: RwIm3DRenderIndexedPrimitive @ 0x3261c0 | (global)
 * CALLEE: RwIm3DEnd @ 0x31cbe0 | (global)
 * TYPE: float | float
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2] | anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: RwReal * | RwReal
 * TYPE: short | short
 * TYPE: RwIm3DVertex * | RwIm3DVertex
 * TYPE: long | long
 * TYPE: eSkidmarkType | eSkidmarkType
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: Int16 * | Int16
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: uint | uint
 */

/* skidmarks.cpp:280
   DWARF DIE: 1284f7b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CSkidmarks::Render(void)

{
  Int16 *pIVar1;
  Int16 IVar2;
  eSkidmarkType eVar3;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  void *pvVar10;
  UInt8 UVar11;
  ulong uVar12;
  short sVar13;
  RwIm3DVertex *pRVar14;
  RwReal *pRVar15;
  float *pfVar16;
  long lVar17;
  float *pfVar18;
  RwReal *pRVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_88 [2];
  
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
  RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,gpSkidTex->raster);
  lVar17 = 0;
  pfVar18 = aSkidmarks[0].SidesY;
  pRVar19 = &aSkidmarks[0].aPoints[0].super_RwV3d.z;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 C@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: CActiveSkidmark * pSkidmark@[???] */
    if ((aSkidmarks[lVar17].Status != '\0') && (0 < aSkidmarks[lVar17].NumPoints)) {
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: CRGBA skidColor@[???]
                       Unresolved local var: float dayNightLightingMult@[???]
                       Unresolved local var: float colMult@[???]
                       Unresolved local var: int32 numPoints@[???]
                       Unresolved local var: int16 OverAllI@[???] */
      CRGBA::CRGBA((CRGBA *)&local_88[0].field_0,'\0','\0','\0',0xff);
      eVar3 = aSkidmarks[lVar17].Type;
      if (eVar3 < 4) {
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
        local_88[0]._0_1_ = *(&PTR_SKID_COLOR_DEFAULT_0093d4a0)[(int)eVar3];
        local_88[0]._1_1_ =
             *(&PTR_SKID_COLOR_DEFAULT_super_RwRGBA_super_RwRGBA_Base_field_0_1_0093d4c0)
              [(int)eVar3];
        local_88[0]._2_1_ =
             *(&PTR_SKID_COLOR_DEFAULT_super_RwRGBA_super_RwRGBA_Base_field_0_2_0093d4e0)
              [(int)eVar3];
        local_88[0]._3_1_ =
             *(&PTR_SKID_COLOR_DEFAULT_super_RwRGBA_super_RwRGBA_Base_field_0_3_0093d500)
              [(int)eVar3];
      }
      uVar6 = (uint)(byte)local_88[0]._0_1_;
      UVar11 = aSkidmarks[lVar17].Status;
      uVar7 = (uint)(byte)local_88[0]._1_1_;
      uVar8 = (uint)(byte)local_88[0]._2_1_;
      fVar20 = (1.0 - CCustomBuildingDNPipeline::m_fDNBalanceParam) * 0.6 + 0.4;
      pIVar1 = &aSkidmarks[lVar17].NumPoints;
      local_88[0]._0_1_ = (undefined1)(int)(fVar20 * (float)uVar6);
      local_88[0]._1_1_ = (undefined1)(int)(fVar20 * (float)uVar7);
      local_88[0]._2_1_ = (undefined1)(int)(fVar20 * (float)uVar8);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      if ((UVar11 == '\x01') || (CTimer::m_snTimeInMilliseconds < aSkidmarks[lVar17].FadeOutTime)) {
        sVar13 = 0xff;
        IVar2 = *pIVar1;
      }
      else {
        uVar5 = aSkidmarks[lVar17].RemoveTime - aSkidmarks[lVar17].FadeOutTime;
        sVar13 = 0;
        if (uVar5 != 0) {
          sVar13 = (short)(((aSkidmarks[lVar17].RemoveTime - CTimer::m_snTimeInMilliseconds) * 0xff)
                          / uVar5);
        }
        IVar2 = *pIVar1;
      }
                    /* Begin: lexical_block_0_0_0_3 - Disjoint
                       Unresolved local var: int32 Point@[???] */
      if (-1 < IVar2) {
        uVar12 = 0;
        pRVar14 = TempVertexBuffer.m_3d + 1;
        pRVar15 = pRVar19;
        pfVar16 = pfVar18;
        do {
                    /* Begin: lexical_block_0_0_0_3_0 - Disjoint
                       Unresolved local var: int16 Brightness@[???]
                       Unresolved local var: RwIm3DVertex * vert@[???] */
          if (uVar12 == 0) {
LAB_007e3208:
            iVar9 = 0;
          }
          else {
            iVar9 = 0x80;
            if (((long)IVar2 == uVar12) && (UVar11 == '\x02')) {
              UVar11 = '\x02';
              goto LAB_007e3208;
            }
          }
                    /* Begin: lexical_block_0_0_0_3_0_0 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
          fVar21 = pfVar16[-0x10];
          fVar22 = ((RwV3d *)(pRVar15 + -2))->x;
          fVar23 = pRVar15[-1];
          fVar24 = *pfVar16;
          fVar25 = *pRVar15;
                    /* Begin: lexical_block_0_0_0_3_0_1 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
          fVar26 = (float)(int)uVar12 * 5.01;
          uVar12 = uVar12 + 1;
          ((VertexBuffer *)(pRVar14 + -1))->m_3d[0].texCoords.v = fVar26;
          (pRVar14->texCoords).v = fVar26;
          aVar4 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
                  ((int)(fVar20 * (float)uVar6) & 0xffffffU | ((uint)(iVar9 * sVar13) >> 8) << 0x18
                   | (int)(fVar20 * (float)uVar7) << 8 | (int)(fVar20 * (float)uVar8) << 0x10);
                    /* Begin: lexical_block_0_0_0_3_0_2 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
          ((VertexBuffer *)(pRVar14 + -1))->m_3d[0].position.x = fVar22 + fVar21;
          ((VertexBuffer *)(pRVar14 + -1))->m_3d[0].position.y = fVar23 + fVar24;
          ((VertexBuffer *)(pRVar14 + -1))->m_3d[0].position.z = fVar25 + 0.1;
          ((VertexBuffer *)(pRVar14 + -1))->m_3d[0].color.super_RwRGBA_Base.field_0 = aVar4;
          ((VertexBuffer *)(pRVar14 + -1))->m_3d[0].texCoords.u = 0.0;
          (pRVar14->position).x = fVar22 - fVar21;
          (pRVar14->position).y = fVar23 - fVar24;
          (pRVar14->position).z = fVar25 + 0.1;
                    /* Begin: lexical_block_0_0_0_3_0_3
                       Unresolved local var: RwRGBA tempRGBA@[???] */
          (pRVar14->color).super_RwRGBA_Base.field_0 = aVar4;
          (pRVar14->texCoords).u = 1.0;
          pRVar14 = pRVar14 + 2;
          pRVar15 = pRVar15 + 3;
          pfVar16 = pfVar16 + 1;
        } while ((int)IVar2 + 1 != uVar12);
      }
      LittleTest();
      pvVar10 = RwIm3DTransform(TempVertexBuffer.m_3d,*pIVar1 * 2 + 2,(RwMatrix *)0x0,1);
      if (pvVar10 != (void *)0x0) {
        RwIm3DRenderIndexedPrimitive(rwPRIMTYPETRILIST,SkidmarkIndexList,*pIVar1 * 6);
        RwIm3DEnd();
      }
    }
    lVar17 = lVar17 + 1;
    pfVar18 = pfVar18 + 0x56;
    pRVar19 = pRVar19 + 0x56;
    if (lVar17 == 0x20) {
      RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x0);
      RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
      RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e2fe4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 1 | `0x7e2fe4` | **INDIRECT** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7e2fe4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7e2fe4` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7e2fe4` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7e2fe4` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7e2fe4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7e2fe4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7e2ff0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 9 | `0x7e2ff0` | **INDIRECT** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7e2ff0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7e2ff0` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7e2ff0` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7e2ff0` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7e2ff0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7e2ff0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7e2ffc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 17 | `0x7e2ffc` | **INDIRECT** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7e2ffc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7e2ffc` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7e2ffc` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7e2ffc` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7e2ffc` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7e2ffc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7e3008` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 25 | `0x7e3008` | **INDIRECT** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7e3008` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7e3008` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7e3008` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7e3008` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7e3008` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7e3008` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7e3014` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8)` | Direct function call |
| 33 | `0x7e3014` | **INDIRECT** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7e3014` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7e3014` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7e3014` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7e3014` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7e3014` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7e3014` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7e3024` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019f, 8)` | Load value from memory address |
| 41 | `0x7e3024` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(ram, 0xdfa428, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7e3028` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 43 | `0x7e3028` | **INDIRECT** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7e3028` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7e3028` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7e3028` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7e3028` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7e3028` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7e3028` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7e3064` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 51 | `0x7e3070` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(const, 0x0, 8), (const, 0xdf7918, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7e3070` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000010f, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7e3074` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(const, 0x0, 8), (const, 0xdf7918, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7e3074` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7e3074` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(unique, 0x100001af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7e3074` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000033d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7e307c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x7e307c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7e307c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x7e307c` | **MULTIEQUAL** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (ram, 0xdfa428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x7e307c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x7e307c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x7e307c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x7e307c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x7e307c` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x7e307c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7e3080` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 68 | `0x7e3080` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(const, 0x0, 8), (const, 0xdf7918, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7e3080` | **PTRADD** | `(unique, 0x100002c7, 8)` | `(unique, 0x10000167, 8), (register, 0x40a8, 8), (const, 0x158, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x7e3080` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002c7, 8), (const, 0x156, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7e3084` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 72 | `0x7e3084` | **CBRANCH** | `` | `(ram, 0x7e32c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 73 | `0x7e308c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 74 | `0x7e308c` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(const, 0x0, 8), (const, 0xdf7918, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7e308c` | **PTRADD** | `(unique, 0x100002d7, 8)` | `(unique, 0x10000147, 8), (register, 0x40a8, 8), (const, 0x158, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x7e308c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002d7, 8), (const, 0x154, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7e3094` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 78 | `0x7e3094` | **CBRANCH** | `` | `(ram, 0x7e32c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 79 | `0x7e3098` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7e30ac` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(const, 0x0, 8), (const, 0xdf7918, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7e30ac` | **PTRADD** | `(unique, 0x100002e7, 8)` | `(unique, 0x10000177, 8), (register, 0x40a8, 8), (const, 0x158, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x7e30ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002e7, 8), (const, 0x156, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7e30b0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000555, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 84 | `0x7e30b0` | **INDIRECT** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7e30b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7e30b0` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7e30b0` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7e30b0` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7e30b0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7e30b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7e30b0` | **PTRSUB** | `(unique, 0x1000054d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x7e30b0` | **CAST** | `(unique, 0x10000555, 8)` | `(unique, 0x1000054d, 8)` | Type cast without changing bit representation |
| 93 | `0x7e30b8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x7e30b8` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(const, 0x0, 8), (const, 0xdf7918, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7e30b8` | **PTRADD** | `(unique, 0x100002f7, 8)` | `(unique, 0x10000137, 8), (register, 0x40a8, 8), (const, 0x158, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x7e30b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f7, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7e30b8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000055d, 4)` | Sign-extend integer to a larger bit-width |
| 98 | `0x7e30b8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000561, 4)` | Sign-extend integer to a larger bit-width |
| 99 | `0x7e30b8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000565, 4)` | Sign-extend integer to a larger bit-width |
| 100 | `0x7e30b8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000569, 4)` | Sign-extend integer to a larger bit-width |
| 101 | `0x7e30b8` | **CAST** | `(unique, 0x1000055d, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 102 | `0x7e30b8` | **CAST** | `(unique, 0x10000561, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 103 | `0x7e30b8` | **CAST** | `(unique, 0x10000565, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 104 | `0x7e30b8` | **CAST** | `(unique, 0x10000569, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 105 | `0x7e30bc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4cd00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 106 | `0x7e30c0` | **CBRANCH** | `` | `(ram, 0x7e311c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 107 | `0x7e30d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 108 | `0x7e30d0` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(const, 0x0, 8), (const, 0x93d4a0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7e30d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e7, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x7e30dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 111 | `0x7e30dc` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(const, 0x0, 8), (const, 0x93d4c0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7e30dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ef, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x7e30e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 114 | `0x7e30ec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 115 | `0x7e30ec` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(const, 0x0, 8), (const, 0x93d4e0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7e30ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f7, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x7e30f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 118 | `0x7e3100` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 119 | `0x7e3100` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(const, 0x0, 8), (const, 0x93d500, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7e3100` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ff, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x7e3108` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 122 | `0x7e3110` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 123 | `0x7e3118` | **BRANCH** | `` | `(ram, 0x7e3128, 1)` | Unconditional jump to target address |
| 124 | `0x7e3128` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (stack, 0xffffffffffffff78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x7e3128` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (stack, 0xffffffffffffff79, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x7e3128` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (stack, 0xffffffffffffff7a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x7e3128` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(unique, 0x4a100, 1), (stack, 0xffffffffffffff7b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x7e312c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100000d4, 4)` | P-code operation |
| 129 | `0x7e312c` | **INT_ZEXT** | `(unique, 0x100000d4, 4)` | `(unique, 0x1000056d, 1)` | Zero-extend integer to a larger bit-width |
| 130 | `0x7e312c` | **CAST** | `(unique, 0x1000056d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 131 | `0x7e3130` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 132 | `0x7e3134` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x100000d8, 4)` | P-code operation |
| 133 | `0x7e3134` | **INT_ZEXT** | `(unique, 0x100000d8, 4)` | `(unique, 0x1000056e, 1)` | Zero-extend integer to a larger bit-width |
| 134 | `0x7e3134` | **CAST** | `(unique, 0x1000056e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 135 | `0x7e3138` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (ram, 0x95ebbc, 4)` | Floating-point subtraction |
| 136 | `0x7e313c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x100000dc, 4)` | P-code operation |
| 137 | `0x7e313c` | **INT_ZEXT** | `(unique, 0x100000dc, 4)` | `(unique, 0x1000056f, 1)` | Zero-extend integer to a larger bit-width |
| 138 | `0x7e313c` | **CAST** | `(unique, 0x1000056f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 139 | `0x7e3140` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 140 | `0x7e3140` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3ecccccd, 4)` | Floating-point addition |
| 141 | `0x7e3144` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 142 | `0x7e3148` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 143 | `0x7e314c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 144 | `0x7e3150` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 145 | `0x7e3154` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(const, 0x0, 8), (const, 0xdf7918, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7e3154` | **PTRADD** | `(unique, 0x10000307, 8)` | `(unique, 0x10000157, 8), (register, 0x40a8, 8), (const, 0x158, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x7e3154` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000307, 8), (const, 0x154, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7e3158` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 149 | `0x7e315c` | **TRUNC** | `(register, 0x4070, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 150 | `0x7e3160` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 151 | `0x7e3164` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 152 | `0x7e3168` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 153 | `0x7e316c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 154 | `0x7e3170` | **CBRANCH** | `` | `(ram, 0x7e3194, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 155 | `0x7e3188` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x7e3188` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(const, 0x0, 8), (const, 0xdf7918, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7e3188` | **PTRADD** | `(unique, 0x10000317, 8)` | `(unique, 0x10000117, 8), (register, 0x40a8, 8), (const, 0x158, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x7e3188` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000317, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7e318c` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 160 | `0x7e3190` | **CBRANCH** | `` | `(ram, 0x7e31a4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 161 | `0x7e3194` | **COPY** | `(register, 0x4060, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 162 | `0x7e3198` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 163 | `0x7e3198` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000337, 2)` | Sign-extend integer to a larger bit-width |
| 164 | `0x7e319c` | **INT_SLESS** | `(unique, 0x10000339, 1)` | `(const, 0xffff, 2), (unique, 0x10000337, 2)` | Signed integer less-than (<) |
| 165 | `0x7e319c` | **CBRANCH** | `` | `(ram, 0x7e31c8, 1), (unique, 0x10000339, 1)` | Conditional branch based on boolean condition |
| 166 | `0x7e319c` | **MULTIEQUAL** | `(unique, 0x10000337, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x7e319c` | **MULTIEQUAL** | `(unique, 0x1000033a, 2)` | `(register, 0x4060, 2), (unique, 0x82b00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x7e31a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 169 | `0x7e31a8` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(const, 0x0, 8), (const, 0xdf7918, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7e31a8` | **PTRADD** | `(unique, 0x10000327, 8)` | `(unique, 0x10000127, 8), (register, 0x40a8, 8), (const, 0x158, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x7e31a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000327, 8), (const, 0x14c, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7e31ac` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Integer subtraction |
| 173 | `0x7e31b4` | **INT_MULT** | `(unique, 0x100000c6, 4)` | `(unique, 0x79a00, 4), (const, 0xff, 4)` | Integer multiplication |
| 174 | `0x7e31b8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 175 | `0x7e31bc` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 176 | `0x7e31bc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 177 | `0x7e31bc` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x100000c6, 4), (unique, 0x79a00, 4)` | Unsigned integer division |
| 178 | `0x7e31bc` | **COPY** | `(unique, 0x82b00, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 179 | `0x7e31bc` | **SUBPIECE** | `(unique, 0x82b00, 2)` | `(unique, 0x82b00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 180 | `0x7e31bc` | **MULTIEQUAL** | `(unique, 0x82b00, 2)` | `(unique, 0x82b00, 2), (unique, 0x82b00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x7e31c0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 182 | `0x7e31c8` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 183 | `0x7e31cc` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x1000033a, 2)` | Sign-extend integer to a larger bit-width |
| 184 | `0x7e31d0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4068, 4), (const, 0x10, 4)` | Left bit shift |
| 185 | `0x7e31d4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4070, 4), (const, 0x8, 4)` | Left bit shift |
| 186 | `0x7e31d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 187 | `0x7e31d8` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 188 | `0x7e31d8` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x10000337, 2)` | Sign-extend integer to a larger bit-width |
| 189 | `0x7e31dc` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7e31dc` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x10000197, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7e31dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000021f, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x7e31e4` | **COPY** | `(unique, 0x1000052d, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 193 | `0x7e31e4` | **COPY** | `(unique, 0x1000053d, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 194 | `0x7e31e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 195 | `0x7e31e8` | **CBRANCH** | `` | `(ram, 0x7e3208, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 196 | `0x7e31e8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x7e31e8` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x7e31e8` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x1000052d, 8), (unique, 0x10000535, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x7e31e8` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x1000053d, 8), (unique, 0x10000545, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x7e31e8` | **MULTIEQUAL** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (ram, 0xdfa428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x7e31e8` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x7e31e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x7e31e8` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x7e31ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer equality comparison (==) |
| 205 | `0x7e31f0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| 206 | `0x7e31f4` | **CBRANCH** | `` | `(ram, 0x7e320c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 207 | `0x7e31fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 208 | `0x7e3200` | **CBRANCH** | `` | `(ram, 0x7e320c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 209 | `0x7e3204` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 210 | `0x7e3208` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 211 | `0x7e3208` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x7e320c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4000, 4), (unique, 0x7cb00, 4)` | Integer multiplication |
| 213 | `0x7e320c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x7e320c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x7e3210` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 216 | `0x7e3210` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4090, 8), (const, 0xfffffffffffffff0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x7e3214` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000355, 8)` | Load value from memory address |
| 218 | `0x7e3214` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 219 | `0x7e3214` | **PTRADD** | `(unique, 0x10000570, 8)` | `(register, 0x4088, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x7e3214` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x7e3214` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7e3214` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000570, 8)` | Type cast without changing bit representation |
| 223 | `0x7e3218` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4090, 8)` | Load value from memory address |
| 224 | `0x7e3218` | **PTRADD** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x7e321c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 226 | `0x7e321c` | **PTRADD** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x7e3224` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000578, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 228 | `0x7e3224` | **CAST** | `(unique, 0x10000578, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 229 | `0x7e3228` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x4058, 4)` | P-code operation |
| 230 | `0x7e3228` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 231 | `0x7e322c` | **INT_AND** | `(unique, 0x27d00, 4)` | `(register, 0x4048, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 232 | `0x7e322c` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x27d00, 4), (unique, 0x100000a6, 4)` | Bitwise OR |
| 233 | `0x7e322c` | **INT_LEFT** | `(unique, 0x100000a6, 4)` | `(unique, 0x50c00, 4), (const, 0x18, 4)` | Left bit shift |
| 234 | `0x7e3230` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x40a051ec, 4)` | Floating-point multiplication |
| 235 | `0x7e3234` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x28400, 4), (unique, 0x4fd00, 4)` | Bitwise OR |
| 236 | `0x7e3238` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 237 | `0x7e323c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000365, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 238 | `0x7e323c` | **INDIRECT** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7e323c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7e323c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7e323c` | **PTRADD** | `(unique, 0x1000057c, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x7e323c` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(unique, 0x1000035d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x7e323c` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(unique, 0x10000455, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x7e323c` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0x100004e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7e323c` | **CAST** | `(unique, 0x1000035d, 8)` | `(unique, 0x1000057c, 8)` | Type cast without changing bit representation |
| 246 | `0x7e3240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 247 | `0x7e3240` | **INDIRECT** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7e3240` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7e3240` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7e3240` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(register, 0x4080, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x7e3240` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000375, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x7e3244` | **INT_OR** | `(unique, 0x10000584, 4)` | `(unique, 0x5a100, 4), (unique, 0x4fd00, 4)` | Bitwise OR |
| 253 | `0x7e3244` | **CAST** | `(unique, 0x5a100, 4)` | `(unique, 0x10000584, 4)` | Type cast without changing bit representation |
| 254 | `0x7e3248` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 255 | `0x7e324c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 256 | `0x7e3250` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| 257 | `0x7e3254` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 258 | `0x7e3258` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 259 | `0x7e325c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 260 | `0x7e3260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f5, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 261 | `0x7e3260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 262 | `0x7e3260` | **INDIRECT** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7e3260` | **INDIRECT** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7e3260` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7e3260` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7e3260` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7e3260` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7e3260` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x7e3260` | **PTRADD** | `(unique, 0x10000588, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x7e3260` | **PTRADD** | `(unique, 0x10000590, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x7e3260` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x10000395, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x7e3260` | **PTRSUB** | `(unique, 0x1000046d, 8)` | `(unique, 0x10000385, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x7e3260` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(unique, 0x1000039d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x7e3260` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(unique, 0x1000046d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x7e3260` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000475, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x7e3260` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000588, 8)` | Type cast without changing bit representation |
| 277 | `0x7e3260` | **CAST** | `(unique, 0x10000395, 8)` | `(unique, 0x10000590, 8)` | Type cast without changing bit representation |
| 278 | `0x7e3264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5080, 4)` | Store value to memory address |
| 279 | `0x7e3264` | **INDIRECT** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7e3264` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7e3264` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7e3264` | **PTRADD** | `(unique, 0x10000598, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x7e3264` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(unique, 0x100003ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x7e3264` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(unique, 0x100003b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x7e3264` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000485, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x7e3264` | **CAST** | `(unique, 0x100003ad, 8)` | `(unique, 0x10000598, 8)` | Type cast without changing bit representation |
| 287 | `0x7e3268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000050d, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 288 | `0x7e3268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000049d, 8), (const, 0x0, 4)` | Store value to memory address |
| 289 | `0x7e3268` | **INDIRECT** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7e3268` | **INDIRECT** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7e3268` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7e3268` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7e3268` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7e3268` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7e3268` | **PTRADD** | `(unique, 0x100005a0, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x7e3268` | **PTRADD** | `(unique, 0x100005a8, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x7e3268` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x7e3268` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x7e3268` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(unique, 0x100003d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x7e3268` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(unique, 0x100003e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x7e3268` | **PTRSUB** | `(unique, 0x1000050d, 8)` | `(unique, 0x10000495, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x7e3268` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100004a5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x7e3268` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100004b5, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x7e3268` | **CAST** | `(unique, 0x100003d5, 8)` | `(unique, 0x100005a0, 8)` | Type cast without changing bit representation |
| 305 | `0x7e3268` | **CAST** | `(unique, 0x100003e5, 8)` | `(unique, 0x100005a8, 8)` | Type cast without changing bit representation |
| 306 | `0x7e326c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c5, 8), (register, 0x5000, 4)` | Store value to memory address |
| 307 | `0x7e326c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 308 | `0x7e326c` | **INDIRECT** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7e326c` | **INDIRECT** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7e326c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7e326c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7e326c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7e326c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7e326c` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x7e326c` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x7e326c` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(unique, 0x100003f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x7e326c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100003fd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x7e3270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 319 | `0x7e3270` | **INDIRECT** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7e3270` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7e3270` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7e3270` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x7e3270` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000040d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x7e3274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004dd, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 325 | `0x7e3274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000425, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 326 | `0x7e3274` | **INDIRECT** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7e3274` | **INDIRECT** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7e3274` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7e3274` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7e3274` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7e3274` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7e3274` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x7e3274` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x7e3274` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x7e3274` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4080, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x7e3274` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(unique, 0x1000041d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x7e3278` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x2, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x7e327c` | **CBRANCH** | `` | `(ram, 0x7e31e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 339 | `0x7e327c` | **COPY** | `(unique, 0x10000535, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 340 | `0x7e327c` | **COPY** | `(unique, 0x10000545, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 341 | `0x7e3280` | **CALL** | `` | `(ram, 0x31e480, 8)` | Direct function call |
| 342 | `0x7e3280` | **INDIRECT** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7e3280` | **MULTIEQUAL** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (ram, 0xdfa428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x7e3280` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(unique, 0x74700, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7e3280` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(unique, 0x74700, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7e3280` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(unique, 0x74700, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7e3280` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7e3280` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7e3280` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x7e3280` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7e3280` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x7e3284` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 353 | `0x7e3294` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer multiplication |
| 354 | `0x7e3294` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 355 | `0x7e3298` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x2, 4)` | Integer addition |
| 356 | `0x7e329c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x100005b0, 8), (unique, 0x22f00, 4), (c...` | Direct function call |
| 357 | `0x7e329c` | **INDIRECT** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7e329c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7e329c` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7e329c` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7e329c` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7e329c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7e329c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7e329c` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x7e329c` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(unique, 0x1000018f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 366 | `0x7e32a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 367 | `0x7e32a0` | **CBRANCH** | `` | `(ram, 0x7e32c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 368 | `0x7e32a4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 369 | `0x7e32b4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 370 | `0x7e32b8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x6, 4)` | Integer multiplication |
| 371 | `0x7e32bc` | **CALL** | `` | `(ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x10000187, 8), (unique...` | Direct function call |
| 372 | `0x7e32bc` | **INDIRECT** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7e32bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7e32bc` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7e32bc` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7e32bc` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7e32bc` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7e32bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7e32bc` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(const, 0x0, 8), (const, 0xdfa430, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x7e32c0` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 381 | `0x7e32c0` | **INDIRECT** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7e32c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7e32c0` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7e32c0` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7e32c0` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7e32c0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7e32c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7e32c4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 389 | `0x7e32c4` | **MULTIEQUAL** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (ram, 0xdfa428, 8), (ram, 0xdfa428, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x7e32c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x7e32c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x7e32c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x7e32c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x7e32c4` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x7e32c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x7e32c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x56, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 397 | `0x7e32cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x20, 8)` | Integer equality comparison (==) |
| 398 | `0x7e32d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x56, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 399 | `0x7e32d4` | **CBRANCH** | `` | `(ram, 0x7e307c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 400 | `0x7e32e0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8)` | Direct function call |
| 401 | `0x7e32e0` | **INDIRECT** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7e32e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7e32e0` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7e32e0` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7e32e0` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7e32e0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7e32e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7e32ec` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8)` | Direct function call |
| 409 | `0x7e32ec` | **INDIRECT** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7e32ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7e32ec` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7e32ec` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7e32ec` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7e32ec` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7e32ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7e32f8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 417 | `0x7e32f8` | **INDIRECT** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7e32f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7e32f8` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7e32f8` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7e32f8` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7e32f8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7e32f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7e3320` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 425 | `0x7e3320` | **COPY** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8)` | Direct copy/assignment of a value |
| 426 | `0x7e3320` | **COPY** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4)` | Direct copy/assignment of a value |
| 427 | `0x7e3320` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar25 | (register, 0x5080, 4) | ? | — | 652 | 712 | 60 |
| fVar26 | (register, 0x50a0, 4) | ? | — | 682 | 699 | 17 |
| local_88 | (unique, 0x4a100, 1) | ? | — | 2699 | 3378 | 679 |
| local_88 | (unique, 0x4a100, 1) | ? | — | 241 | 2699 | 2458 |
| local_88 | (unique, 0x74700, 1) | ? | — | 1107 | 2819 | 1712 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 2812 | 2812 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 2812 | 2813 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 2813 | 2814 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 2814 | 2815 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 2815 | 2816 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 2816 | 2817 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 2817 | 2828 | 11 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 2818 | 2828 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 2699 | 2818 | 119 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 2819 | 2820 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 2820 | 2826 | 6 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 2821 | 2822 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 2822 | 2826 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 2823 | 2828 | 5 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 2823 | 2824 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 2824 | 2825 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 2825 | 2825 | 0 |
| UVar11 | (unique, 0x4a100, 1) | ? | — | 304 | 3220 | 2916 |
| UVar11 | (register, 0x4040, 1) | ? | — | 3221 | 3223 | 2 |
| UVar11 | (register, 0x4040, 1) | ? | — | 613 | 3223 | 2610 |
| UVar11 | (register, 0x4040, 1) | ? | — | 3220 | 3223 | 3 |
| UVar11 | (register, 0x4040, 1) | ? | — | 3221 | 3222 | 1 |
| uVar12 | (unique, 0x23700, 8) | ? | — | 692 | 1618 | 926 |
| uVar12 | (register, 0x4058, 8) | ? | — | 592 | 1618 | 1026 |
| uVar12 | (register, 0x4058, 8) | ? | — | 568 | 1618 | 1050 |
| iVar9 | (register, 0x4000, 4) | ? | — | 623 | 2735 | 2112 |
| iVar9 | (register, 0x4000, 4) | ? | — | 2735 | 2736 | 1 |
| iVar9 | (register, 0x4000, 4) | ? | — | 2734 | 2735 | 1 |
| pvVar10 | (register, 0x4000, 8) | ? | — | 424 | 425 | 1 |
| pRVar15 | (unique, 0x1000052d, 8) | ? | — | 1747 | 3368 | 1621 |
| pRVar15 | (unique, 0x10000535, 8) | ? | — | 1747 | 3369 | 1622 |
| pRVar15 | (register, 0x4088, 8) | ? | — | 652 | 3269 | 2617 |
| pfVar16 | (unique, 0x1000053d, 8) | ? | — | 1765 | 3370 | 1605 |
| pfVar16 | (unique, 0x10000545, 8) | ? | — | 1765 | 3371 | 1606 |
| pfVar16 | (register, 0x4090, 8) | ? | — | 645 | 3268 | 2623 |
| sVar13 | (unique, 0x82b00, 2) | ? | — | 3156 | 3300 | 144 |
| sVar13 | (unique, 0x82b00, 2) | ? | — | 3154 | 3156 | 2 |
| sVar13 | (unique, 0x82b00, 2) | ? | — | 3155 | 3156 | 1 |
| sVar13 | (unique, 0x1000033a, 2) | ? | — | 570 | 3300 | 2730 |
| sVar13 | (register, 0x4060, 2) | ? | — | 3147 | 3300 | 153 |
| pRVar14 | (unique, 0x23700, 8) | ? | — | 1729 | 3304 | 1575 |
| pRVar14 | (unique, 0x23700, 8) | ? | — | 1729 | 3334 | 1605 |
| pRVar14 | (register, 0x4080, 8) | ? | — | 1729 | 3334 | 1605 |
| pRVar19 | (unique, 0x23700, 8) | ? | — | 1772 | 3335 | 1563 |
| pRVar19 | (unique, 0x23700, 8) | ? | — | 1772 | 3283 | 1511 |
| pRVar19 | (register, 0x40c8, 8) | ? | — | 1772 | 3368 | 1596 |
| fVar20 | (register, 0x5000, 4) | ? | — | 324 | 335 | 11 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 458 | 1770 | 1312 |
| lVar17 | (register, 0x40a8, 8) | ? | — | 458 | 3296 | 2838 |
| lVar17 | (register, 0x40a8, 8) | ? | — | 124 | 1770 | 1646 |
| pfVar18 | (unique, 0x23700, 8) | ? | — | 1771 | 3248 | 1477 |
| pfVar18 | (unique, 0x23700, 8) | ? | — | 1771 | 3282 | 1511 |
| pfVar18 | (register, 0x40c0, 8) | ? | — | 1771 | 3370 | 1599 |
| fVar23 | (register, 0x5040, 4) | ? | — | 638 | 722 | 84 |
| fVar24 | (register, 0x5060, 4) | ? | — | 645 | 722 | 77 |
| fVar21 | (register, 0x5000, 4) | ? | — | 626 | 717 | 91 |
| fVar22 | (register, 0x5020, 4) | ? | — | 632 | 717 | 85 |
| eVar3 | (unique, 0x4cd00, 4) | ? | — | 200 | 3377 | 3177 |
| aVar4 | (unique, 0x5a100, 4) | ? | — | 746 | 3384 | 2638 |
| pIVar1 | (unique, 0x23700, 8) | ? | — | 398 | 3293 | 2895 |
| IVar2 | (unique, 0x4bb00, 2) | ? | — | 398 | 3298 | 2900 |
| IVar2 | (unique, 0x4bb00, 2) | ? | — | 789 | 3298 | 2509 |
| IVar2 | (unique, 0x10000337, 2) | ? | — | 399 | 3298 | 2899 |
| uVar7 | (unique, 0x100000d8, 4) | ? | — | 307 | 3141 | 2834 |
| uVar8 | (unique, 0x100000dc, 4) | ? | — | 318 | 3143 | 2825 |
| uVar5 | (unique, 0x79a00, 4) | ? | — | 781 | 786 | 5 |
| uVar6 | (unique, 0x100000d4, 4) | ? | — | 298 | 3139 | 2841 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_88 | (unique, 0x4a100, 1) | 0x7e3128 | CAST@0x7e312c |
| local_88 | (stack, 0xffffffffffffff78, 1) | 0x7e307c | INDIRECT@0x7e30b0, MULTIEQUAL@0x7e32c4, MULTIEQUAL@0x7e32c4 |
| local_88 | (stack, 0xffffffffffffff78, 1) | 0x7e32c4 | MULTIEQUAL@0x7e307c, INDIRECT@0x7e32e0 |
| UVar11 | (register, 0x4040, 1) | 0x7e3208 | MULTIEQUAL@0x7e320c |
| UVar11 | (register, 0x4040, 1) | 0x7e31e8 | INT_EQUAL@0x7e31fc, MULTIEQUAL@0x7e3208, MULTIEQUAL@0x7e320c, MULTIEQUAL@0x7e320c |
| UVar11 | (register, 0x4040, 1) | 0x7e320c | MULTIEQUAL@0x7e31e8 |
| uVar12 | (register, 0x4058, 8) | 0x7e31e8 | INT_EQUAL@0x7e31e8, INT_EQUAL@0x7e31ec, SUBPIECE@0x7e3228, INT_ADD@0x7e3238 |
| iVar9 | (register, 0x4000, 4) | 0x7e320c | INT_MULT@0x7e320c |
| pRVar15 | (register, 0x4088, 8) | 0x7e31e8 | PTRADD@0x7e3214, PTRADD@0x7e3214, PTRADD@0x7e321c, LOAD@0x7e321c |
| pfVar16 | (register, 0x4090, 8) | 0x7e31e8 | PTRADD@0x7e3210, PTRADD@0x7e3218, LOAD@0x7e3218 |
| sVar13 | (unique, 0x82b00, 2) | 0x7e31bc | MULTIEQUAL@0x7e319c |
| sVar13 | (unique, 0x1000033a, 2) | 0x7e319c | INT_SEXT@0x7e31cc |
| pRVar14 | (register, 0x4080, 8) | 0x7e31e8 | PTRADD@0x7e323c, PTRSUB@0x7e3240, PTRADD@0x7e3260, PTRADD@0x7e3260, PTRADD@0x7e3264, PT... |
| pRVar19 | (register, 0x40c8, 8) | 0x7e307c | COPY@0x7e31e4, PTRADD@0x7e32d0 |
| lVar17 | (register, 0x40a8, 8) | 0x7e307c | PTRADD@0x7e3080, PTRADD@0x7e308c, PTRADD@0x7e30ac, PTRADD@0x7e30b8, PTRADD@0x7e3154, PT... |
| pfVar18 | (register, 0x40c0, 8) | 0x7e307c | COPY@0x7e31e4, PTRADD@0x7e32c8 |
| IVar2 | (unique, 0x10000337, 2) | 0x7e319c | INT_SLESS@0x7e319c, INT_SEXT@0x7e3198, INT_SEXT@0x7e31d8 |

### SSA Def-Use Graph

Nodes: 72 | Edges: 200

## Decompiler AST

Nodes: 880 | Edges: 879

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e2fb4 | — |
| block_1 | BlockNode | B1 | 0x7e307c | — |
| block_2 | BlockNode | B2 | 0x7e3088 | — |
| block_3 | BlockNode | B3 | 0x7e3098 | — |
| block_4 | BlockNode | B4 | 0x7e30c4 | — |
| block_5 | BlockNode | B5 | 0x7e3128 | — |
| block_6 | BlockNode | B6 | 0x7e3174 | — |
| block_7 | BlockNode | B7 | 0x7e3194 | — |
| block_8 | BlockNode | B8 | 0x7e31a4 | — |
| block_9 | BlockNode | B9 | 0x7e31bc | — |
| block_10 | BlockNode | B10 | 0x7e31bc | — |
| block_11 | BlockNode | B11 | 0x7e319c | — |
| block_12 | BlockNode | B12 | 0x7e31c8 | — |
| block_13 | BlockNode | B13 | 0x7e31e8 | — |
| block_14 | BlockNode | B14 | 0x7e31ec | — |
| block_15 | BlockNode | B15 | 0x7e31f8 | — |
| block_16 | BlockNode | B16 | 0x7e3204 | — |
| block_17 | BlockNode | B17 | 0x7e3208 | — |
| block_18 | BlockNode | B18 | 0x7e320c | — |
| block_19 | BlockNode | B19 | 0x7e3280 | — |
| block_20 | BlockNode | B20 | 0x7e32a4 | — |
| block_21 | BlockNode | B21 | 0x7e32c4 | — |
| block_22 | BlockNode | B22 | 0x7e32d8 | — |
| stmt_0 | StmtNode | call | 0x7e2fe4 | 0 |
| expr_1 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e2fe4 | 1 |
| expr_3 | ExprNode | (ram, 0xdfa428, 8) (ram, 0xdfa428, 8), (const, 0x38, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e2fe4 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff78, 1) (stack, 0xffffffffffffff78, 1), (const, 0x38, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e2fe4 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff79, 1) (stack, 0xffffffffffffff79, 1), (const, 0x38, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e2fe4 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff7a, 1) (stack, 0xffffffffffffff7a, 1), (const, 0x38, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e2fe4 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff7b, 1) (stack, 0xffffffffffffff7b, 1), (const, 0x38, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e2fe4 | 6 |
| expr_13 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x38, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e2fe4 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x38, 4) | — | — |
| stmt_16 | StmtNode | call | 0x7e2ff0 | 8 |
| expr_17 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e2ff0 | 9 |
| expr_19 | ExprNode | (ram, 0xdfa428, 8) (ram, 0xdfa428, 8), (const, 0x3e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e2ff0 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff78, 1) (stack, 0xffffffffffffff78, 1), (const, 0x3e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e2ff0 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff79, 1) (stack, 0xffffffffffffff79, 1), (const, 0x3e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e2ff0 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff7a, 1) (stack, 0xffffffffffffff7a, 1), (const, 0x3e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e2ff0 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff7b, 1) (stack, 0xffffffffffffff7b, 1), (const, 0x3e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e2ff0 | 14 |
| expr_29 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x3e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e2ff0 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3e, 4) | — | — |
| stmt_32 | StmtNode | call | 0x7e2ffc | 16 |
| expr_33 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e2ffc | 17 |
| expr_35 | ExprNode | (ram, 0xdfa428, 8) (ram, 0xdfa428, 8), (const, 0x42, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e2ffc | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff78, 1) (stack, 0xffffffffffffff78, 1), (const, 0x42, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e2ffc | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff79, 1) (stack, 0xffffffffffffff79, 1), (const, 0x42, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e2ffc | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff7a, 1) (stack, 0xffffffffffffff7a, 1), (const, 0x42, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e2ffc | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff7b, 1) (stack, 0xffffffffffffff7b, 1), (const, 0x42, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e2ffc | 22 |
| expr_45 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x42, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e2ffc | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x42, 4) | — | — |
| stmt_48 | StmtNode | call | 0x7e3008 | 24 |
| expr_49 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7e3008 | 25 |
| expr_51 | ExprNode | (ram, 0xdfa428, 8) (ram, 0xdfa428, 8), (const, 0x48, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e3008 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff78, 1) (stack, 0xffffffffffffff78, 1), (const, 0x48, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e3008 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff79, 1) (stack, 0xffffffffffffff79, 1), (const, 0x48, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e3008 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff7a, 1) (stack, 0xffffffffffffff7a, 1), (const, 0x48, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e3008 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff7b, 1) (stack, 0xffffffffffffff7b, 1), (const, 0x48, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e3008 | 30 |
| expr_61 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x48, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e3008 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x48, 4) | — | — |
| stmt_64 | StmtNode | call | 0x7e3014 | 32 |
| expr_65 | ExprNode | None (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e3014 | 33 |
| expr_67 | ExprNode | (ram, 0xdfa428, 8) (ram, 0xdfa428, 8), (const, 0x4e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e3014 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff78, 1) (stack, 0xffffffffffffff78, 1), (const, 0x4e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e3014 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff79, 1) (stack, 0xffffffffffffff79, 1), (const, 0x4e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e3014 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff7a, 1) (stack, 0xffffffffffffff7a, 1), (const, 0x4e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e3014 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff7b, 1) (stack, 0xffffffffffffff7b, 1), (const, 0x4e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7e3014 | 38 |
| expr_77 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x4e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7e3014 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e, 4) | — | — |
| stmt_80 | StmtNode | load | 0x7e3024 | 40 |
| expr_81 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000019f, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e3024 | 41 |
| expr_83 | ExprNode | (unique, 0x1000019f, 8) (ram, 0xdfa428, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | call | 0x7e3028 | 42 |
| expr_85 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e3028 | 43 |
| expr_87 | ExprNode | (ram, 0xdfa428, 8) (ram, 0xdfa428, 8), (const, 0x56, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e3028 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff78, 1) (stack, 0xffffffffffffff78, 1), (const, 0x56, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e3028 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff79, 1) (stack, 0xffffffffffffff79, 1), (const, 0x56, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7e3028 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff7a, 1) (stack, 0xffffffffffffff7a, 1), (const, 0x56, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e3028 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff7b, 1) (stack, 0xffffffffffffff7b, 1), (const, 0x56, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e3028 | 48 |
| expr_97 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x56, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7e3028 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x56, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7e3064 | 50 |
| expr_101 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7e3070 | 51 |
| expr_103 | ExprNode | (unique, 0x1000010f, 8) (const, 0x0, 8), (const, 0xdf7918, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e3070 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000010f, 8), (const, 0x100, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7e3074 | 53 |
| expr_107 | ExprNode | (unique, 0x10000107, 8) (const, 0x0, 8), (const, 0xdf7918, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7e3074 | 54 |
| expr_109 | ExprNode | (unique, 0x100001af, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7e3074 | 55 |
| expr_111 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x100001af, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7e3074 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000033d, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7e307c | 57 |
| expr_115 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e307c | 58 |
| expr_117 | ExprNode | (register, 0x40c0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7e307c | 59 |
| expr_119 | ExprNode | (register, 0x40c8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e307c | 60 |
| expr_121 | ExprNode | (ram, 0xdfa428, 8) (ram, 0xdfa428, 8), (ram, 0xdfa428, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7e307c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff78, 1) (stack, 0xffffffffffffff78, 1), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x7e307c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff79, 1) (stack, 0xffffffffffffff79, 1), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x7e307c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff7a, 1) (stack, 0xffffffffffffff7a, 1), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x7e307c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff7b, 1) (stack, 0xffffffffffffff7b, 1), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x7e307c | 65 |
| expr_131 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7e307c | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_134 | StmtNode | load | 0x7e3080 | 67 |
| expr_135 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7e3080 | 68 |
| expr_137 | ExprNode | (unique, 0x10000167, 8) (const, 0x0, 8), (const, 0xdf7918, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7e3080 | 69 |
| expr_139 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x10000167, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_140 | StmtNode | assignment | 0x7e3080 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002c7, 8), (const, 0x156, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7e3084 | 71 |
| expr_143 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x7e3084 | 72 |
| expr_145 | ExprNode | None (ram, 0x7e32c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_146 | StmtNode | load | 0x7e308c | 73 |
| expr_147 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7e308c | 74 |
| expr_149 | ExprNode | (unique, 0x10000147, 8) (const, 0x0, 8), (const, 0xdf7918, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7e308c | 75 |
| expr_151 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x10000147, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_152 | StmtNode | assignment | 0x7e308c | 76 |
| expr_153 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002d7, 8), (const, 0x154, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7e3094 | 77 |
| expr_155 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_156 | StmtNode | branch | 0x7e3094 | 78 |
| expr_157 | ExprNode | None (ram, 0x7e32c4, 1), (unique, 0x2400, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7e3098 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7e30ac | 80 |
| expr_161 | ExprNode | (unique, 0x10000177, 8) (const, 0x0, 8), (const, 0xdf7918, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7e30ac | 81 |
| expr_163 | ExprNode | (unique, 0x100002e7, 8) (unique, 0x10000177, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_164 | StmtNode | assignment | 0x7e30ac | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002e7, 8), (const, 0x156, 8) | — | — |
| stmt_166 | StmtNode | call | 0x7e30b0 | 83 |
| expr_167 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000555, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_168 | StmtNode | assignment | 0x7e30b0 | 84 |
| expr_169 | ExprNode | (ram, 0xdfa428, 8) (ram, 0xdfa428, 8), (const, 0xc4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7e30b0 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff78, 1) (stack, 0xffffffffffffff78, 1), (const, 0xc4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7e30b0 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff79, 1) (stack, 0xffffffffffffff79, 1), (const, 0xc4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7e30b0 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff7a, 1) (stack, 0xffffffffffffff7a, 1), (const, 0xc4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7e30b0 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff7b, 1) (stack, 0xffffffffffffff7b, 1), (const, 0xc4, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7e30b0 | 89 |
| expr_179 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0xc4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7e30b0 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc4, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7e30b0 | 91 |
| expr_183 | ExprNode | (unique, 0x1000054d, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7e30b0 | 92 |
| expr_185 | ExprNode | (unique, 0x10000555, 8) (unique, 0x1000054d, 8) | — | — |
| stmt_186 | StmtNode | load | 0x7e30b8 | 93 |
| expr_187 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7e30b8 | 94 |
| expr_189 | ExprNode | (unique, 0x10000137, 8) (const, 0x0, 8), (const, 0xdf7918, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7e30b8 | 95 |
| expr_191 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x10000137, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_192 | StmtNode | assignment | 0x7e30b8 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f7, 8), (const, 0x150, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7e30b8 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (unique, 0x1000055d, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7e30b8 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (unique, 0x10000561, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7e30b8 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (unique, 0x10000565, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7e30b8 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (unique, 0x10000569, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7e30b8 | 101 |
| expr_203 | ExprNode | (unique, 0x1000055d, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7e30b8 | 102 |
| expr_205 | ExprNode | (unique, 0x10000561, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7e30b8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000565, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7e30b8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000569, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7e30bc | 105 |
| expr_211 | ExprNode | (register, 0x105, 1) (unique, 0x4cd00, 4), (const, 0x4, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x7e30c0 | 106 |
| expr_213 | ExprNode | None (ram, 0x7e311c, 1), (register, 0x105, 1) | — | — |
| stmt_214 | StmtNode | load | 0x7e30d0 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7e30d0 | 108 |
| expr_217 | ExprNode | (unique, 0x100000e7, 8) (const, 0x0, 8), (const, 0x93d4a0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7e30d0 | 109 |
| expr_219 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e7, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_220 | StmtNode | load | 0x7e30dc | 110 |
| expr_221 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7e30dc | 111 |
| expr_223 | ExprNode | (unique, 0x100000ef, 8) (const, 0x0, 8), (const, 0x93d4c0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7e30dc | 112 |
| expr_225 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ef, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_226 | StmtNode | load | 0x7e30e0 | 113 |
| expr_227 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_228 | StmtNode | load | 0x7e30ec | 114 |
| expr_229 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7e30ec | 115 |
| expr_231 | ExprNode | (unique, 0x100000f7, 8) (const, 0x0, 8), (const, 0x93d4e0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7e30ec | 116 |
| expr_233 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f7, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_234 | StmtNode | load | 0x7e30f4 | 117 |
| expr_235 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_236 | StmtNode | load | 0x7e3100 | 118 |
| expr_237 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7e3100 | 119 |
| expr_239 | ExprNode | (unique, 0x100000ff, 8) (const, 0x0, 8), (const, 0x93d500, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7e3100 | 120 |
| expr_241 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ff, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_242 | StmtNode | load | 0x7e3108 | 121 |
| expr_243 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_244 | StmtNode | load | 0x7e3110 | 122 |
| expr_245 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x7e3118 | 123 |
| expr_247 | ExprNode | None (ram, 0x7e3128, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x7e3128 | 124 |
| expr_249 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (stack, 0xffffffffffffff78, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x7e3128 | 125 |
| expr_251 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (stack, 0xffffffffffffff79, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x7e3128 | 126 |
| expr_253 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (stack, 0xffffffffffffff7a, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x7e3128 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff7b, 1) (unique, 0x4a100, 1), (stack, 0xffffffffffffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x7e312c | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (unique, 0x100000d4, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7e312c | 129 |
| expr_259 | ExprNode | (unique, 0x100000d4, 4) (unique, 0x1000056d, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x7e312c | 130 |
| expr_261 | ExprNode | (unique, 0x1000056d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_262 | StmtNode | load | 0x7e3130 | 131 |
| expr_263 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7e3134 | 132 |
| expr_265 | ExprNode | (register, 0x5040, 4) (unique, 0x100000d8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7e3134 | 133 |
| expr_267 | ExprNode | (unique, 0x100000d8, 4) (unique, 0x1000056e, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x7e3134 | 134 |
| expr_269 | ExprNode | (unique, 0x1000056e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x7e3138 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7e313c | 136 |
| expr_273 | ExprNode | (register, 0x5060, 4) (unique, 0x100000dc, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7e313c | 137 |
| expr_275 | ExprNode | (unique, 0x100000dc, 4) (unique, 0x1000056f, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x7e313c | 138 |
| expr_277 | ExprNode | (unique, 0x1000056f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x7e3140 | 139 |
| expr_279 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f19999a, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7e3140 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7e3144 | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7e3148 | 142 |
| expr_285 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7e314c | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7e3150 | 144 |
| expr_289 | ExprNode | (register, 0x4048, 4) (register, 0x5020, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7e3154 | 145 |
| expr_291 | ExprNode | (unique, 0x10000157, 8) (const, 0x0, 8), (const, 0xdf7918, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7e3154 | 146 |
| expr_293 | ExprNode | (unique, 0x10000307, 8) (unique, 0x10000157, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_294 | StmtNode | assignment | 0x7e3154 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000307, 8), (const, 0x154, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7e3158 | 148 |
| expr_297 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x7e315c | 149 |
| expr_299 | ExprNode | (register, 0x4070, 4) (register, 0x5040, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7e3160 | 150 |
| expr_301 | ExprNode | (register, 0x4068, 4) (register, 0x5000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7e3164 | 151 |
| expr_303 | ExprNode | (unique, 0x74700, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7e3168 | 152 |
| expr_305 | ExprNode | (unique, 0x74700, 1) (register, 0x4070, 4), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7e316c | 153 |
| expr_307 | ExprNode | (unique, 0x74700, 1) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x7e3170 | 154 |
| expr_309 | ExprNode | None (ram, 0x7e3194, 1), (register, 0x108, 1) | — | — |
| stmt_310 | StmtNode | load | 0x7e3188 | 155 |
| expr_311 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7e3188 | 156 |
| expr_313 | ExprNode | (unique, 0x10000117, 8) (const, 0x0, 8), (const, 0xdf7918, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7e3188 | 157 |
| expr_315 | ExprNode | (unique, 0x10000317, 8) (unique, 0x10000117, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_316 | StmtNode | assignment | 0x7e3188 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000317, 8), (const, 0x148, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7e318c | 159 |
| expr_319 | ExprNode | (register, 0x105, 1) (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x7e3190 | 160 |
| expr_321 | ExprNode | None (ram, 0x7e31a4, 1), (register, 0x105, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x7e3194 | 161 |
| expr_323 | ExprNode | (register, 0x4060, 2) (const, 0xff, 2) | — | — |
| stmt_324 | StmtNode | load | 0x7e3198 | 162 |
| expr_325 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7e3198 | 163 |
| expr_327 | ExprNode | (register, 0x4050, 8) (unique, 0x10000337, 2) | — | — |
| stmt_328 | StmtNode | assignment | 0x7e319c | 164 |
| expr_329 | ExprNode | (unique, 0x10000339, 1) (const, 0xffff, 2), (unique, 0x10000337, 2) | — | — |
| stmt_330 | StmtNode | branch | 0x7e319c | 165 |
| expr_331 | ExprNode | None (ram, 0x7e31c8, 1), (unique, 0x10000339, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x7e319c | 166 |
| expr_333 | ExprNode | (unique, 0x10000337, 2) (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_334 | StmtNode | assignment | 0x7e319c | 167 |
| expr_335 | ExprNode | (unique, 0x1000033a, 2) (register, 0x4060, 2), (unique, 0x82b00, 2) | — | — |
| stmt_336 | StmtNode | load | 0x7e31a8 | 168 |
| expr_337 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7e31a8 | 169 |
| expr_339 | ExprNode | (unique, 0x10000127, 8) (const, 0x0, 8), (const, 0xdf7918, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7e31a8 | 170 |
| expr_341 | ExprNode | (unique, 0x10000327, 8) (unique, 0x10000127, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_342 | StmtNode | assignment | 0x7e31a8 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000327, 8), (const, 0x14c, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7e31ac | 172 |
| expr_345 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7e31b4 | 173 |
| expr_347 | ExprNode | (unique, 0x100000c6, 4) (unique, 0x79a00, 4), (const, 0xff, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7e31b8 | 174 |
| expr_349 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7e31bc | 175 |
| expr_351 | ExprNode | (unique, 0x82c00, 1) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x7e31bc | 176 |
| expr_353 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x7e31bc | 177 |
| expr_355 | ExprNode | (unique, 0x82b00, 4) (unique, 0x100000c6, 4), (unique, 0x79a00, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7e31bc | 178 |
| expr_357 | ExprNode | (unique, 0x82b00, 2) (const, 0x0, 2) | — | — |
| stmt_358 | StmtNode | assignment | 0x7e31bc | 179 |
| expr_359 | ExprNode | (unique, 0x82b00, 2) (unique, 0x82b00, 4), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7e31bc | 180 |
| expr_361 | ExprNode | (unique, 0x82b00, 2) (unique, 0x82b00, 2), (unique, 0x82b00, 2) | — | — |
| stmt_362 | StmtNode | load | 0x7e31c0 | 181 |
| expr_363 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7e31c8 | 182 |
| expr_365 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7e31cc | 183 |
| expr_367 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x1000033a, 2) | — | — |
| stmt_368 | StmtNode | assignment | 0x7e31d0 | 184 |
| expr_369 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4068, 4), (const, 0x10, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7e31d4 | 185 |
| expr_371 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4070, 4), (const, 0x8, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7e31d8 | 186 |
| expr_373 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7e31d8 | 187 |
| expr_375 | ExprNode | (register, 0x4078, 8) (unique, 0x22f00, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7e31d8 | 188 |
| expr_377 | ExprNode | (register, 0x4050, 4) (unique, 0x10000337, 2) | — | — |
| stmt_378 | StmtNode | assignment | 0x7e31dc | 189 |
| expr_379 | ExprNode | (unique, 0x10000197, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7e31dc | 190 |
| expr_381 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x10000197, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7e31dc | 191 |
| expr_383 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000021f, 8), (const, 0x1, 8), (const, 0x24, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7e31e4 | 192 |
| expr_385 | ExprNode | (unique, 0x1000052d, 8) (register, 0x40c8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7e31e4 | 193 |
| expr_387 | ExprNode | (unique, 0x1000053d, 8) (register, 0x40c0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7e31e8 | 194 |
| expr_389 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | branch | 0x7e31e8 | 195 |
| expr_391 | ExprNode | None (ram, 0x7e3208, 1), (unique, 0x31600, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x7e31e8 | 196 |
| expr_393 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7e31e8 | 197 |
| expr_395 | ExprNode | (register, 0x4080, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7e31e8 | 198 |
| expr_397 | ExprNode | (register, 0x4088, 8) (unique, 0x1000052d, 8), (unique, 0x10000535, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7e31e8 | 199 |
| expr_399 | ExprNode | (register, 0x4090, 8) (unique, 0x1000053d, 8), (unique, 0x10000545, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7e31e8 | 200 |
| expr_401 | ExprNode | (ram, 0xdfa428, 8) (ram, 0xdfa428, 8), (ram, 0xdfa428, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7e31e8 | 201 |
| expr_403 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7e31e8 | 202 |
| expr_405 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7e31e8 | 203 |
| expr_407 | ExprNode | (register, 0x4040, 1) (unique, 0x4a100, 1), (register, 0x4040, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x7e31ec | 204 |
| expr_409 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4058, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7e31f0 | 205 |
| expr_411 | ExprNode | (register, 0x4000, 4) (const, 0x80, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x7e31f4 | 206 |
| expr_413 | ExprNode | None (ram, 0x7e320c, 1), (register, 0x108, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x7e31fc | 207 |
| expr_415 | ExprNode | (register, 0x108, 1) (register, 0x4040, 1), (const, 0x2, 1) | — | — |
| stmt_416 | StmtNode | branch | 0x7e3200 | 208 |
| expr_417 | ExprNode | None (ram, 0x7e320c, 1), (register, 0x108, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x7e3204 | 209 |
| expr_419 | ExprNode | (register, 0x4040, 1) (const, 0x2, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x7e3208 | 210 |
| expr_421 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7e3208 | 211 |
| expr_423 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x7e320c | 212 |
| expr_425 | ExprNode | (unique, 0x55e00, 4) (register, 0x4000, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7e320c | 213 |
| expr_427 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_428 | StmtNode | assignment | 0x7e320c | 214 |
| expr_429 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1), (register... | — | — |
| stmt_430 | StmtNode | load | 0x7e3210 | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7e3210 | 216 |
| expr_433 | ExprNode | (unique, 0xcb00, 8) (register, 0x4090, 8), (const, 0xfffffffffffffff0, 8), (c... | — | — |
| stmt_434 | StmtNode | load | 0x7e3214 | 217 |
| expr_435 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000355, 8) | — | — |
| stmt_436 | StmtNode | load | 0x7e3214 | 218 |
| expr_437 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7e3214 | 219 |
| expr_439 | ExprNode | (unique, 0x10000570, 8) (register, 0x4088, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_440 | StmtNode | assignment | 0x7e3214 | 220 |
| expr_441 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4088, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_442 | StmtNode | assignment | 0x7e3214 | 221 |
| expr_443 | ExprNode | (unique, 0x10000355, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7e3214 | 222 |
| expr_445 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000570, 8) | — | — |
| stmt_446 | StmtNode | load | 0x7e3218 | 223 |
| expr_447 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (register, 0x4090, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7e3218 | 224 |
| expr_449 | ExprNode | (register, 0x4090, 8) (register, 0x4090, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_450 | StmtNode | load | 0x7e321c | 225 |
| expr_451 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (register, 0x4088, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7e321c | 226 |
| expr_453 | ExprNode | (register, 0x4088, 8) (register, 0x4088, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7e3224 | 227 |
| expr_455 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000578, 4), (const, 0x8, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7e3224 | 228 |
| expr_457 | ExprNode | (unique, 0x10000578, 4) (unique, 0x55e00, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7e3228 | 229 |
| expr_459 | ExprNode | (register, 0x50a0, 4) (register, 0x4058, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7e3228 | 230 |
| expr_461 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7e322c | 231 |
| expr_463 | ExprNode | (unique, 0x27d00, 4) (register, 0x4048, 4), (const, 0xffffff, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7e322c | 232 |
| expr_465 | ExprNode | (unique, 0x28400, 4) (unique, 0x27d00, 4), (unique, 0x100000a6, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7e322c | 233 |
| expr_467 | ExprNode | (unique, 0x100000a6, 4) (unique, 0x50c00, 4), (const, 0x18, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7e3230 | 234 |
| expr_469 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x40a051ec, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7e3234 | 235 |
| expr_471 | ExprNode | (unique, 0x5a100, 4) (unique, 0x28400, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7e3238 | 236 |
| expr_473 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_474 | StmtNode | store | 0x7e323c | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000365, 8), (register, 0x50a0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e2fe4 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 1 | 0x7e2fe4 | (ram, 0xdfa428, 8) = indirect((ram, 0xdfa428, 8), (const, 0x38, 4)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (const, 0x38, 4) | inferred |
| 2 | 0x7e2fe4 | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x38, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x38, 4) | inferred |
| 3 | 0x7e2fe4 | (stack, 0xffffffffffffff79, 1) = indirect((stack, 0xffffffffffffff79, 1), (const, 0x38, 4)) | (stack, 0xffffffffffffff79, 1) | (stack, 0xffffffffffffff79, 1), (const, 0x38, 4) | inferred |
| 4 | 0x7e2fe4 | (stack, 0xffffffffffffff7a, 1) = indirect((stack, 0xffffffffffffff7a, 1), (const, 0x38, 4)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (const, 0x38, 4) | inferred |
| 5 | 0x7e2fe4 | (stack, 0xffffffffffffff7b, 1) = indirect((stack, 0xffffffffffffff7b, 1), (const, 0x38, 4)) | (stack, 0xffffffffffffff7b, 1) | (stack, 0xffffffffffffff7b, 1), (const, 0x38, 4) | inferred |
| 6 | 0x7e2fe4 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x38, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x38, 4) | inferred |
| 7 | 0x7e2fe4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38, 4) | inferred |
| 8 | 0x7e2ff0 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 9 | 0x7e2ff0 | (ram, 0xdfa428, 8) = indirect((ram, 0xdfa428, 8), (const, 0x3e, 4)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (const, 0x3e, 4) | inferred |
| 10 | 0x7e2ff0 | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x3e, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x3e, 4) | inferred |
| 11 | 0x7e2ff0 | (stack, 0xffffffffffffff79, 1) = indirect((stack, 0xffffffffffffff79, 1), (const, 0x3e, 4)) | (stack, 0xffffffffffffff79, 1) | (stack, 0xffffffffffffff79, 1), (const, 0x3e, 4) | inferred |
| 12 | 0x7e2ff0 | (stack, 0xffffffffffffff7a, 1) = indirect((stack, 0xffffffffffffff7a, 1), (const, 0x3e, 4)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (const, 0x3e, 4) | inferred |
| 13 | 0x7e2ff0 | (stack, 0xffffffffffffff7b, 1) = indirect((stack, 0xffffffffffffff7b, 1), (const, 0x3e, 4)) | (stack, 0xffffffffffffff7b, 1) | (stack, 0xffffffffffffff7b, 1), (const, 0x3e, 4) | inferred |
| 14 | 0x7e2ff0 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x3e, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x3e, 4) | inferred |
| 15 | 0x7e2ff0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e, 4) | inferred |
| 16 | 0x7e2ffc | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 17 | 0x7e2ffc | (ram, 0xdfa428, 8) = indirect((ram, 0xdfa428, 8), (const, 0x42, 4)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (const, 0x42, 4) | inferred |
| 18 | 0x7e2ffc | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x42, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x42, 4) | inferred |
| 19 | 0x7e2ffc | (stack, 0xffffffffffffff79, 1) = indirect((stack, 0xffffffffffffff79, 1), (const, 0x42, 4)) | (stack, 0xffffffffffffff79, 1) | (stack, 0xffffffffffffff79, 1), (const, 0x42, 4) | inferred |
| 20 | 0x7e2ffc | (stack, 0xffffffffffffff7a, 1) = indirect((stack, 0xffffffffffffff7a, 1), (const, 0x42, 4)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (const, 0x42, 4) | inferred |
| 21 | 0x7e2ffc | (stack, 0xffffffffffffff7b, 1) = indirect((stack, 0xffffffffffffff7b, 1), (const, 0x42, 4)) | (stack, 0xffffffffffffff7b, 1) | (stack, 0xffffffffffffff7b, 1), (const, 0x42, 4) | inferred |
| 22 | 0x7e2ffc | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x42, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x42, 4) | inferred |
| 23 | 0x7e2ffc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x42, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x42, 4) | inferred |
| 24 | 0x7e3008 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 25 | 0x7e3008 | (ram, 0xdfa428, 8) = indirect((ram, 0xdfa428, 8), (const, 0x48, 4)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (const, 0x48, 4) | inferred |
| 26 | 0x7e3008 | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x48, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x48, 4) | inferred |
| 27 | 0x7e3008 | (stack, 0xffffffffffffff79, 1) = indirect((stack, 0xffffffffffffff79, 1), (const, 0x48, 4)) | (stack, 0xffffffffffffff79, 1) | (stack, 0xffffffffffffff79, 1), (const, 0x48, 4) | inferred |
| 28 | 0x7e3008 | (stack, 0xffffffffffffff7a, 1) = indirect((stack, 0xffffffffffffff7a, 1), (const, 0x48, 4)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (const, 0x48, 4) | inferred |
| 29 | 0x7e3008 | (stack, 0xffffffffffffff7b, 1) = indirect((stack, 0xffffffffffffff7b, 1), (const, 0x48, 4)) | (stack, 0xffffffffffffff7b, 1) | (stack, 0xffffffffffffff7b, 1), (const, 0x48, 4) | inferred |
| 30 | 0x7e3008 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x48, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x48, 4) | inferred |
| 31 | 0x7e3008 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x48, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x48, 4) | inferred |
| 32 | 0x7e3014 | (ram, 0x321f40, 8)((const, 0xe, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8) | inferred |
| 33 | 0x7e3014 | (ram, 0xdfa428, 8) = indirect((ram, 0xdfa428, 8), (const, 0x4e, 4)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (const, 0x4e, 4) | inferred |
| 34 | 0x7e3014 | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x4e, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x4e, 4) | inferred |
| 35 | 0x7e3014 | (stack, 0xffffffffffffff79, 1) = indirect((stack, 0xffffffffffffff79, 1), (const, 0x4e, 4)) | (stack, 0xffffffffffffff79, 1) | (stack, 0xffffffffffffff79, 1), (const, 0x4e, 4) | inferred |
| 36 | 0x7e3014 | (stack, 0xffffffffffffff7a, 1) = indirect((stack, 0xffffffffffffff7a, 1), (const, 0x4e, 4)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (const, 0x4e, 4) | inferred |
| 37 | 0x7e3014 | (stack, 0xffffffffffffff7b, 1) = indirect((stack, 0xffffffffffffff7b, 1), (const, 0x4e, 4)) | (stack, 0xffffffffffffff7b, 1) | (stack, 0xffffffffffffff7b, 1), (const, 0x4e, 4) | inferred |
| 38 | 0x7e3014 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x4e, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x4e, 4) | inferred |
| 39 | 0x7e3014 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e, 4) | inferred |
| 40 | 0x7e3024 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000019f, 8) | exact |
| 41 | 0x7e3024 | (unique, 0x1000019f, 8) = ptrsub((ram, 0xdfa428, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (ram, 0xdfa428, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7e3028 | (ram, 0x321f40, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 43 | 0x7e3028 | (ram, 0xdfa428, 8) = indirect((ram, 0xdfa428, 8), (const, 0x56, 4)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (const, 0x56, 4) | inferred |
| 44 | 0x7e3028 | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x56, 4) | inferred |
| 45 | 0x7e3028 | (stack, 0xffffffffffffff79, 1) = indirect((stack, 0xffffffffffffff79, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffff79, 1) | (stack, 0xffffffffffffff79, 1), (const, 0x56, 4) | inferred |
| 46 | 0x7e3028 | (stack, 0xffffffffffffff7a, 1) = indirect((stack, 0xffffffffffffff7a, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (const, 0x56, 4) | inferred |
| 47 | 0x7e3028 | (stack, 0xffffffffffffff7b, 1) = indirect((stack, 0xffffffffffffff7b, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffff7b, 1) | (stack, 0xffffffffffffff7b, 1), (const, 0x56, 4) | inferred |
| 48 | 0x7e3028 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x56, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x56, 4) | inferred |
| 49 | 0x7e3028 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x56, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x56, 4) | inferred |
| 50 | 0x7e3064 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 51 | 0x7e3070 | (unique, 0x1000010f, 8) = ptrsub((const, 0x0, 8), (const, 0xdf7918, 8)) | (unique, 0x1000010f, 8) | (const, 0x0, 8), (const, 0xdf7918, 8) | inferred |
| 52 | 0x7e3070 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x100, 8)) | (unique, 0x23700, 8) | (unique, 0x1000010f, 8), (const, 0x100, 8) | inferred |
| 53 | 0x7e3074 | (unique, 0x10000107, 8) = ptrsub((const, 0x0, 8), (const, 0xdf7918, 8)) | (unique, 0x10000107, 8) | (const, 0x0, 8), (const, 0xdf7918, 8) | inferred |
| 54 | 0x7e3074 | (unique, 0x100001af, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7e3074 | (unique, 0x1000033d, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x0, 8)) | (unique, 0x1000033d, 8) | (unique, 0x100001af, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7e3074 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000033d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000033d, 8), (const, 0x8, 8) | inferred |
| 57 | 0x7e307c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 58 | 0x7e307c | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 59 | 0x7e307c | (register, 0x40c8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 60 | 0x7e307c | (ram, 0xdfa428, 8) = phi((ram, 0xdfa428, 8), (ram, 0xdfa428, 8)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (ram, 0xdfa428, 8) | inferred |
| 61 | 0x7e307c | (stack, 0xffffffffffffff78, 1) = phi((stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1) | inferred |
| 62 | 0x7e307c | (stack, 0xffffffffffffff79, 1) = phi((stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1)) | (stack, 0xffffffffffffff79, 1) | (stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1) | inferred |
| 63 | 0x7e307c | (stack, 0xffffffffffffff7a, 1) = phi((stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1) | inferred |
| 64 | 0x7e307c | (stack, 0xffffffffffffff7b, 1) = phi((stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)) | (stack, 0xffffffffffffff7b, 1) | (stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1) | inferred |
| 65 | 0x7e307c | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 66 | 0x7e307c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 67 | 0x7e3080 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 68 | 0x7e3080 | (unique, 0x10000167, 8) = ptrsub((const, 0x0, 8), (const, 0xdf7918, 8)) | (unique, 0x10000167, 8) | (const, 0x0, 8), (const, 0xdf7918, 8) | inferred |
| 69 | 0x7e3080 | (unique, 0x100002c7, 8) = ptradd((unique, 0x10000167, 8), (register, 0x40a8, 8), (const, 0x158, 8)) | (unique, 0x100002c7, 8) | (unique, 0x10000167, 8), (register, 0x40a8, 8), (const, 0x158, 8) | inferred |
| 70 | 0x7e3080 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x156, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002c7, 8), (const, 0x156, 8) | inferred |
| 71 | 0x7e3084 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 72 | 0x7e3084 | if ((unique, 0x31500, 1)) goto (ram, 0x7e32c4, 1) |  | (ram, 0x7e32c4, 1), (unique, 0x31500, 1) | inferred |
| 73 | 0x7e308c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 74 | 0x7e308c | (unique, 0x10000147, 8) = ptrsub((const, 0x0, 8), (const, 0xdf7918, 8)) | (unique, 0x10000147, 8) | (const, 0x0, 8), (const, 0xdf7918, 8) | inferred |
| 75 | 0x7e308c | (unique, 0x100002d7, 8) = ptradd((unique, 0x10000147, 8), (register, 0x40a8, 8), (const, 0x158, 8)) | (unique, 0x100002d7, 8) | (unique, 0x10000147, 8), (register, 0x40a8, 8), (const, 0x158, 8) | inferred |
| 76 | 0x7e308c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x154, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002d7, 8), (const, 0x154, 8) | inferred |
| 77 | 0x7e3094 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 78 | 0x7e3094 | if ((unique, 0x2400, 1)) goto (ram, 0x7e32c4, 1) |  | (ram, 0x7e32c4, 1), (unique, 0x2400, 1) | inferred |
| 79 | 0x7e3098 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 80 | 0x7e30ac | (unique, 0x10000177, 8) = ptrsub((const, 0x0, 8), (const, 0xdf7918, 8)) | (unique, 0x10000177, 8) | (const, 0x0, 8), (const, 0xdf7918, 8) | inferred |
| 81 | 0x7e30ac | (unique, 0x100002e7, 8) = ptradd((unique, 0x10000177, 8), (register, 0x40a8, 8), (const, 0x158, 8)) | (unique, 0x100002e7, 8) | (unique, 0x10000177, 8), (register, 0x40a8, 8), (const, 0x158, 8) | inferred |
| 82 | 0x7e30ac | (unique, 0x23700, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0x156, 8)) | (unique, 0x23700, 8) | (unique, 0x100002e7, 8), (const, 0x156, 8) | inferred |
| 83 | 0x7e30b0 | (ram, 0x327980, 8)((unique, 0x10000555, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000555, 8), (const, 0x0, 1), (cons... | inferred |
| 84 | 0x7e30b0 | (ram, 0xdfa428, 8) = indirect((ram, 0xdfa428, 8), (const, 0xc4, 4)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (const, 0xc4, 4) | inferred |
| 85 | 0x7e30b0 | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0xc4, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0xc4, 4) | inferred |
| 86 | 0x7e30b0 | (stack, 0xffffffffffffff79, 1) = indirect((stack, 0xffffffffffffff79, 1), (const, 0xc4, 4)) | (stack, 0xffffffffffffff79, 1) | (stack, 0xffffffffffffff79, 1), (const, 0xc4, 4) | inferred |
| 87 | 0x7e30b0 | (stack, 0xffffffffffffff7a, 1) = indirect((stack, 0xffffffffffffff7a, 1), (const, 0xc4, 4)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (const, 0xc4, 4) | inferred |
| 88 | 0x7e30b0 | (stack, 0xffffffffffffff7b, 1) = indirect((stack, 0xffffffffffffff7b, 1), (const, 0xc4, 4)) | (stack, 0xffffffffffffff7b, 1) | (stack, 0xffffffffffffff7b, 1), (const, 0xc4, 4) | inferred |
| 89 | 0x7e30b0 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0xc4, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0xc4, 4) | inferred |
| 90 | 0x7e30b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc4, 4) | inferred |
| 91 | 0x7e30b0 | (unique, 0x1000054d, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000054d, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 92 | 0x7e30b0 | (unique, 0x10000555, 8) = cast((unique, 0x1000054d, 8)) | (unique, 0x10000555, 8) | (unique, 0x1000054d, 8) | inferred |
| 93 | 0x7e30b8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x7e30b8 | (unique, 0x10000137, 8) = ptrsub((const, 0x0, 8), (const, 0xdf7918, 8)) | (unique, 0x10000137, 8) | (const, 0x0, 8), (const, 0xdf7918, 8) | inferred |
| 95 | 0x7e30b8 | (unique, 0x100002f7, 8) = ptradd((unique, 0x10000137, 8), (register, 0x40a8, 8), (const, 0x158, 8)) | (unique, 0x100002f7, 8) | (unique, 0x10000137, 8), (register, 0x40a8, 8), (const, 0x158, 8) | inferred |
| 96 | 0x7e30b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x150, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f7, 8), (const, 0x150, 8) | inferred |
| 97 | 0x7e30b8 | (register, 0x4040, 8) = int_sext((unique, 0x1000055d, 4)) | (register, 0x4040, 8) | (unique, 0x1000055d, 4) | inferred |
| 98 | 0x7e30b8 | (register, 0x4040, 8) = int_sext((unique, 0x10000561, 4)) | (register, 0x4040, 8) | (unique, 0x10000561, 4) | inferred |
| 99 | 0x7e30b8 | (register, 0x4040, 8) = int_sext((unique, 0x10000565, 4)) | (register, 0x4040, 8) | (unique, 0x10000565, 4) | inferred |
| 100 | 0x7e30b8 | (register, 0x4040, 8) = int_sext((unique, 0x10000569, 4)) | (register, 0x4040, 8) | (unique, 0x10000569, 4) | inferred |
| 101 | 0x7e30b8 | (unique, 0x1000055d, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000055d, 4) | (unique, 0x4cd00, 4) | inferred |
| 102 | 0x7e30b8 | (unique, 0x10000561, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000561, 4) | (unique, 0x4cd00, 4) | inferred |
| 103 | 0x7e30b8 | (unique, 0x10000565, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000565, 4) | (unique, 0x4cd00, 4) | inferred |
| 104 | 0x7e30b8 | (unique, 0x10000569, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000569, 4) | (unique, 0x4cd00, 4) | inferred |
| 105 | 0x7e30bc | (register, 0x105, 1) = int_less((unique, 0x4cd00, 4), (const, 0x4, 4)) | (register, 0x105, 1) | (unique, 0x4cd00, 4), (const, 0x4, 4) | inferred |
| 106 | 0x7e30c0 | if ((register, 0x105, 1)) goto (ram, 0x7e311c, 1) |  | (ram, 0x7e311c, 1), (register, 0x105, 1) | inferred |
| 107 | 0x7e30d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 108 | 0x7e30d0 | (unique, 0x100000e7, 8) = ptrsub((const, 0x0, 8), (const, 0x93d4a0, 8)) | (unique, 0x100000e7, 8) | (const, 0x0, 8), (const, 0x93d4a0, 8) | inferred |
| 109 | 0x7e30d0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000e7, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e7, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 110 | 0x7e30dc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 111 | 0x7e30dc | (unique, 0x100000ef, 8) = ptrsub((const, 0x0, 8), (const, 0x93d4c0, 8)) | (unique, 0x100000ef, 8) | (const, 0x0, 8), (const, 0x93d4c0, 8) | inferred |
| 112 | 0x7e30dc | (unique, 0xe300, 8) = ptradd((unique, 0x100000ef, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ef, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 113 | 0x7e30e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 114 | 0x7e30ec | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 115 | 0x7e30ec | (unique, 0x100000f7, 8) = ptrsub((const, 0x0, 8), (const, 0x93d4e0, 8)) | (unique, 0x100000f7, 8) | (const, 0x0, 8), (const, 0x93d4e0, 8) | inferred |
| 116 | 0x7e30ec | (unique, 0xe300, 8) = ptradd((unique, 0x100000f7, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f7, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 117 | 0x7e30f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 118 | 0x7e3100 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 119 | 0x7e3100 | (unique, 0x100000ff, 8) = ptrsub((const, 0x0, 8), (const, 0x93d500, 8)) | (unique, 0x100000ff, 8) | (const, 0x0, 8), (const, 0x93d500, 8) | inferred |
| 120 | 0x7e3100 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ff, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ff, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 121 | 0x7e3108 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 122 | 0x7e3110 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 123 | 0x7e3118 | branch((ram, 0x7e3128, 1)) |  | (ram, 0x7e3128, 1) | inferred |
| 124 | 0x7e3128 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (stack, 0xffffffffffffff78, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (stack, 0xffffffffffffff78, 1) | inferred |
| 125 | 0x7e3128 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (stack, 0xffffffffffffff79, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (stack, 0xffffffffffffff79, 1) | inferred |
| 126 | 0x7e3128 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (stack, 0xffffffffffffff7a, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (stack, 0xffffffffffffff7a, 1) | inferred |
| 127 | 0x7e3128 | (stack, 0xffffffffffffff7b, 1) = phi((unique, 0x4a100, 1), (stack, 0xffffffffffffff7b, 1)) | (stack, 0xffffffffffffff7b, 1) | (unique, 0x4a100, 1), (stack, 0xffffffffffffff7b, 1) | inferred |
| 128 | 0x7e312c | (register, 0x5020, 4) = int2float((unique, 0x100000d4, 4)) | (register, 0x5020, 4) | (unique, 0x100000d4, 4) | inferred |
| 129 | 0x7e312c | (unique, 0x100000d4, 4) = int_zext((unique, 0x1000056d, 1)) | (unique, 0x100000d4, 4) | (unique, 0x1000056d, 1) | inferred |
| 130 | 0x7e312c | (unique, 0x1000056d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000056d, 1) | (unique, 0x4a100, 1) | inferred |
| 131 | 0x7e3130 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 132 | 0x7e3134 | (register, 0x5040, 4) = int2float((unique, 0x100000d8, 4)) | (register, 0x5040, 4) | (unique, 0x100000d8, 4) | inferred |
| 133 | 0x7e3134 | (unique, 0x100000d8, 4) = int_zext((unique, 0x1000056e, 1)) | (unique, 0x100000d8, 4) | (unique, 0x1000056e, 1) | inferred |
| 134 | 0x7e3134 | (unique, 0x1000056e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000056e, 1) | (unique, 0x4a100, 1) | inferred |
| 135 | 0x7e3138 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (ram, 0x95ebbc, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (ram, 0x95ebbc, 4) | inferred |
| 136 | 0x7e313c | (register, 0x5060, 4) = int2float((unique, 0x100000dc, 4)) | (register, 0x5060, 4) | (unique, 0x100000dc, 4) | inferred |
| 137 | 0x7e313c | (unique, 0x100000dc, 4) = int_zext((unique, 0x1000056f, 1)) | (unique, 0x100000dc, 4) | (unique, 0x1000056f, 1) | inferred |
| 138 | 0x7e313c | (unique, 0x1000056f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000056f, 1) | (unique, 0x4a100, 1) | inferred |
| 139 | 0x7e3140 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f19999a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f19999a, 4) | inferred |
| 140 | 0x7e3140 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3ecccccd, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3ecccccd, 4) | inferred |
| 141 | 0x7e3144 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 142 | 0x7e3148 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 143 | 0x7e314c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 144 | 0x7e3150 | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 145 | 0x7e3154 | (unique, 0x10000157, 8) = ptrsub((const, 0x0, 8), (const, 0xdf7918, 8)) | (unique, 0x10000157, 8) | (const, 0x0, 8), (const, 0xdf7918, 8) | inferred |
| 146 | 0x7e3154 | (unique, 0x10000307, 8) = ptradd((unique, 0x10000157, 8), (register, 0x40a8, 8), (const, 0x158, 8)) | (unique, 0x10000307, 8) | (unique, 0x10000157, 8), (register, 0x40a8, 8), (const, 0x158, 8) | inferred |
| 147 | 0x7e3154 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x154, 8)) | (unique, 0x23700, 8) | (unique, 0x10000307, 8), (const, 0x154, 8) | inferred |
| 148 | 0x7e3158 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 149 | 0x7e315c | (register, 0x4070, 4) = trunc((register, 0x5040, 4)) | (register, 0x4070, 4) | (register, 0x5040, 4) | inferred |
| 150 | 0x7e3160 | (register, 0x4068, 4) = trunc((register, 0x5000, 4)) | (register, 0x4068, 4) | (register, 0x5000, 4) | inferred |
| 151 | 0x7e3164 | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 152 | 0x7e3168 | (unique, 0x74700, 1) = subpiece((register, 0x4070, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4070, 4), (const, 0x0, 4) | inferred |
| 153 | 0x7e316c | (unique, 0x74700, 1) = subpiece((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 154 | 0x7e3170 | if ((register, 0x108, 1)) goto (ram, 0x7e3194, 1) |  | (ram, 0x7e3194, 1), (register, 0x108, 1) | inferred |
| 155 | 0x7e3188 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x7e3188 | (unique, 0x10000117, 8) = ptrsub((const, 0x0, 8), (const, 0xdf7918, 8)) | (unique, 0x10000117, 8) | (const, 0x0, 8), (const, 0xdf7918, 8) | inferred |
| 157 | 0x7e3188 | (unique, 0x10000317, 8) = ptradd((unique, 0x10000117, 8), (register, 0x40a8, 8), (const, 0x158, 8)) | (unique, 0x10000317, 8) | (unique, 0x10000117, 8), (register, 0x40a8, 8), (const, 0x158, 8) | inferred |
| 158 | 0x7e3188 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000317, 8), (const, 0x148, 8)) | (unique, 0xc000, 8) | (unique, 0x10000317, 8), (const, 0x148, 8) | inferred |
| 159 | 0x7e318c | (register, 0x105, 1) = int_less((ram, 0xcdc558, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | inferred |
| 160 | 0x7e3190 | if ((register, 0x105, 1)) goto (ram, 0x7e31a4, 1) |  | (ram, 0x7e31a4, 1), (register, 0x105, 1) | inferred |
| 161 | 0x7e3194 | (register, 0x4060, 2) = copy((const, 0xff, 2)) | (register, 0x4060, 2) | (const, 0xff, 2) | inferred |
| 162 | 0x7e3198 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 163 | 0x7e3198 | (register, 0x4050, 8) = int_sext((unique, 0x10000337, 2)) | (register, 0x4050, 8) | (unique, 0x10000337, 2) | inferred |
| 164 | 0x7e319c | (unique, 0x10000339, 1) = int_sless((const, 0xffff, 2), (unique, 0x10000337, 2)) | (unique, 0x10000339, 1) | (const, 0xffff, 2), (unique, 0x10000337, 2) | inferred |
| 165 | 0x7e319c | if ((unique, 0x10000339, 1)) goto (ram, 0x7e31c8, 1) |  | (ram, 0x7e31c8, 1), (unique, 0x10000339, 1) | inferred |
| 166 | 0x7e319c | (unique, 0x10000337, 2) = phi((unique, 0x4bb00, 2), (unique, 0x4bb00, 2)) | (unique, 0x10000337, 2) | (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | inferred |
| 167 | 0x7e319c | (unique, 0x1000033a, 2) = phi((register, 0x4060, 2), (unique, 0x82b00, 2)) | (unique, 0x1000033a, 2) | (register, 0x4060, 2), (unique, 0x82b00, 2) | inferred |
| 168 | 0x7e31a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 169 | 0x7e31a8 | (unique, 0x10000127, 8) = ptrsub((const, 0x0, 8), (const, 0xdf7918, 8)) | (unique, 0x10000127, 8) | (const, 0x0, 8), (const, 0xdf7918, 8) | inferred |
| 170 | 0x7e31a8 | (unique, 0x10000327, 8) = ptradd((unique, 0x10000127, 8), (register, 0x40a8, 8), (const, 0x158, 8)) | (unique, 0x10000327, 8) | (unique, 0x10000127, 8), (register, 0x40a8, 8), (const, 0x158, 8) | inferred |
| 171 | 0x7e31a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x14c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000327, 8), (const, 0x14c, 8) | inferred |
| 172 | 0x7e31ac | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (ram, 0xcdc558, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | exact |
| 173 | 0x7e31b4 | (unique, 0x100000c6, 4) = int_mult((unique, 0x79a00, 4), (const, 0xff, 4)) | (unique, 0x100000c6, 4) | (unique, 0x79a00, 4), (const, 0xff, 4) | inferred |
| 174 | 0x7e31b8 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 175 | 0x7e31bc | (unique, 0x82c00, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 176 | 0x7e31bc | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 177 | 0x7e31bc | (unique, 0x82b00, 4) = int_div((unique, 0x100000c6, 4), (unique, 0x79a00, 4)) | (unique, 0x82b00, 4) | (unique, 0x100000c6, 4), (unique, 0x79a00, 4) | inferred |
| 178 | 0x7e31bc | (unique, 0x82b00, 2) = copy((const, 0x0, 2)) | (unique, 0x82b00, 2) | (const, 0x0, 2) | inferred |
| 179 | 0x7e31bc | (unique, 0x82b00, 2) = subpiece((unique, 0x82b00, 4), (const, 0x0, 4)) | (unique, 0x82b00, 2) | (unique, 0x82b00, 4), (const, 0x0, 4) | inferred |
| 180 | 0x7e31bc | (unique, 0x82b00, 2) = phi((unique, 0x82b00, 2), (unique, 0x82b00, 2)) | (unique, 0x82b00, 2) | (unique, 0x82b00, 2), (unique, 0x82b00, 2) | inferred |
| 181 | 0x7e31c0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 182 | 0x7e31c8 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 183 | 0x7e31cc | (unique, 0x7cb00, 4) = int_sext((unique, 0x1000033a, 2)) | (unique, 0x7cb00, 4) | (unique, 0x1000033a, 2) | inferred |
| 184 | 0x7e31d0 | (unique, 0x4fd00, 4) = int_left((register, 0x4068, 4), (const, 0x10, 4)) | (unique, 0x4fd00, 4) | (register, 0x4068, 4), (const, 0x10, 4) | inferred |
| 185 | 0x7e31d4 | (unique, 0x4fd00, 4) = int_left((register, 0x4070, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (register, 0x4070, 4), (const, 0x8, 4) | inferred |
| 186 | 0x7e31d8 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 187 | 0x7e31d8 | (register, 0x4078, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4078, 8) | (unique, 0x22f00, 4) | inferred |
| 188 | 0x7e31d8 | (register, 0x4050, 4) = int_sext((unique, 0x10000337, 2)) | (register, 0x4050, 4) | (unique, 0x10000337, 2) | inferred |
| 189 | 0x7e31dc | (unique, 0x10000197, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000197, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 190 | 0x7e31dc | (unique, 0x1000021f, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (unique, 0x10000197, 8), (const, 0x0, 8) | inferred |
| 191 | 0x7e31dc | (unique, 0x23700, 8) = ptradd((unique, 0x1000021f, 8), (const, 0x1, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (unique, 0x1000021f, 8), (const, 0x1, 8), (const, 0x24, 8) | inferred |
| 192 | 0x7e31e4 | (unique, 0x1000052d, 8) = copy((register, 0x40c8, 8)) | (unique, 0x1000052d, 8) | (register, 0x40c8, 8) | inferred |
| 193 | 0x7e31e4 | (unique, 0x1000053d, 8) = copy((register, 0x40c0, 8)) | (unique, 0x1000053d, 8) | (register, 0x40c0, 8) | inferred |
| 194 | 0x7e31e8 | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 195 | 0x7e31e8 | if ((unique, 0x31600, 1)) goto (ram, 0x7e3208, 1) |  | (ram, 0x7e3208, 1), (unique, 0x31600, 1) | inferred |
| 196 | 0x7e31e8 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 197 | 0x7e31e8 | (register, 0x4080, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4080, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 198 | 0x7e31e8 | (register, 0x4088, 8) = phi((unique, 0x1000052d, 8), (unique, 0x10000535, 8)) | (register, 0x4088, 8) | (unique, 0x1000052d, 8), (unique, 0x10000535, 8) | inferred |
| 199 | 0x7e31e8 | (register, 0x4090, 8) = phi((unique, 0x1000053d, 8), (unique, 0x10000545, 8)) | (register, 0x4090, 8) | (unique, 0x1000053d, 8), (unique, 0x10000545, 8) | inferred |
| 200 | 0x7e31e8 | (ram, 0xdfa428, 8) = phi((ram, 0xdfa428, 8), (ram, 0xdfa428, 8)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (ram, 0xdfa428, 8) | inferred |
| 201 | 0x7e31e8 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 202 | 0x7e31e8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 203 | 0x7e31e8 | (register, 0x4040, 1) = phi((unique, 0x4a100, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (unique, 0x4a100, 1), (register, 0x4040, 1) | inferred |
| 204 | 0x7e31ec | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4058, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4058, 8) | inferred |
| 205 | 0x7e31f0 | (register, 0x4000, 4) = copy((const, 0x80, 4)) | (register, 0x4000, 4) | (const, 0x80, 4) | inferred |
| 206 | 0x7e31f4 | if ((register, 0x108, 1)) goto (ram, 0x7e320c, 1) |  | (ram, 0x7e320c, 1), (register, 0x108, 1) | inferred |
| 207 | 0x7e31fc | (register, 0x108, 1) = int_equal((register, 0x4040, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (register, 0x4040, 1), (const, 0x2, 1) | inferred |
| 208 | 0x7e3200 | if ((register, 0x108, 1)) goto (ram, 0x7e320c, 1) |  | (ram, 0x7e320c, 1), (register, 0x108, 1) | inferred |
| 209 | 0x7e3204 | (register, 0x4040, 1) = copy((const, 0x2, 1)) | (register, 0x4040, 1) | (const, 0x2, 1) | inferred |
| 210 | 0x7e3208 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 211 | 0x7e3208 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 212 | 0x7e320c | (unique, 0x55e00, 4) = int_mult((register, 0x4000, 4), (unique, 0x7cb00, 4)) | (unique, 0x55e00, 4) | (register, 0x4000, 4), (unique, 0x7cb00, 4) | inferred |
| 213 | 0x7e320c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 214 | 0x7e320c | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 215 | 0x7e3210 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 216 | 0x7e3210 | (unique, 0xcb00, 8) = ptradd((register, 0x4090, 8), (const, 0xfffffffffffffff0, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4090, 8), (const, 0xfffffffffffffff0, 8), (const, 0x4, 8) | inferred |
| 217 | 0x7e3214 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000355, 8) | exact |
| 218 | 0x7e3214 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 219 | 0x7e3214 | (unique, 0x10000570, 8) = ptradd((register, 0x4088, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x10000570, 8) | (register, 0x4088, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 220 | 0x7e3214 | (unique, 0x1a2300, 8) = ptradd((register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 221 | 0x7e3214 | (unique, 0x10000355, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000355, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 222 | 0x7e3214 | (unique, 0xef00, 8) = cast((unique, 0x10000570, 8)) | (unique, 0xef00, 8) | (unique, 0x10000570, 8) | inferred |
| 223 | 0x7e3218 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4090, 8) | exact |
| 224 | 0x7e3218 | (register, 0x4090, 8) = ptradd((register, 0x4090, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4090, 8) | (register, 0x4090, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 225 | 0x7e321c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x4088, 8) | exact |
| 226 | 0x7e321c | (register, 0x4088, 8) = ptradd((register, 0x4088, 8), (const, 0x3, 8), (const, 0x4, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 227 | 0x7e3224 | (unique, 0x50c00, 4) = int_right((unique, 0x10000578, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000578, 4), (const, 0x8, 4) | inferred |
| 228 | 0x7e3224 | (unique, 0x10000578, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x10000578, 4) | (unique, 0x55e00, 4) | inferred |
| 229 | 0x7e3228 | (register, 0x50a0, 4) = int2float((register, 0x4058, 4)) | (register, 0x50a0, 4) | (register, 0x4058, 4) | inferred |
| 230 | 0x7e3228 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 231 | 0x7e322c | (unique, 0x27d00, 4) = int_and((register, 0x4048, 4), (const, 0xffffff, 4)) | (unique, 0x27d00, 4) | (register, 0x4048, 4), (const, 0xffffff, 4) | inferred |
| 232 | 0x7e322c | (unique, 0x28400, 4) = int_or((unique, 0x27d00, 4), (unique, 0x100000a6, 4)) | (unique, 0x28400, 4) | (unique, 0x27d00, 4), (unique, 0x100000a6, 4) | inferred |
| 233 | 0x7e322c | (unique, 0x100000a6, 4) = int_left((unique, 0x50c00, 4), (const, 0x18, 4)) | (unique, 0x100000a6, 4) | (unique, 0x50c00, 4), (const, 0x18, 4) | inferred |
| 234 | 0x7e3230 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (const, 0x40a051ec, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x40a051ec, 4) | inferred |
| 235 | 0x7e3234 | (unique, 0x5a100, 4) = int_or((unique, 0x28400, 4), (unique, 0x4fd00, 4)) | (unique, 0x5a100, 4) | (unique, 0x28400, 4), (unique, 0x4fd00, 4) | inferred |
| 236 | 0x7e3238 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 237 | 0x7e323c | *((unique, 0x10000365, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000365, 8), (register, 0x50a0, 4) | exact |
| 238 | 0x7e323c | (ram, 0xdfa428, 8) = indirect((ram, 0xdfa428, 8), (const, 0x2b9, 4)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (const, 0x2b9, 4) | inferred |
| 239 | 0x7e323c | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x2b9, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x2b9, 4) | inferred |
| 240 | 0x7e323c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b9, 4) | inferred |
| 241 | 0x7e323c | (unique, 0x1000057c, 8) = ptradd((register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x24, 8)) | (unique, 0x1000057c, 8) | (register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x24... | inferred |
| 242 | 0x7e323c | (unique, 0x10000455, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x0, 8)) | (unique, 0x10000455, 8) | (unique, 0x1000035d, 8), (const, 0x0, 8) | inferred |
| 243 | 0x7e323c | (unique, 0x100004e5, 8) = ptrsub((unique, 0x10000455, 8), (const, 0x1c, 8)) | (unique, 0x100004e5, 8) | (unique, 0x10000455, 8), (const, 0x1c, 8) | inferred |
| 244 | 0x7e323c | (unique, 0x10000365, 8) = ptrsub((unique, 0x100004e5, 8), (const, 0x4, 8)) | (unique, 0x10000365, 8) | (unique, 0x100004e5, 8), (const, 0x4, 8) | inferred |
| 245 | 0x7e323c | (unique, 0x1000035d, 8) = cast((unique, 0x1000057c, 8)) | (unique, 0x1000035d, 8) | (unique, 0x1000057c, 8) | inferred |
| 246 | 0x7e3240 | *((unique, 0xc000, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | exact |
| 247 | 0x7e3240 | (ram, 0xdfa428, 8) = indirect((ram, 0xdfa428, 8), (const, 0x2bb, 4)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (const, 0x2bb, 4) | inferred |
| 248 | 0x7e3240 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x2bb, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x2bb, 4) | inferred |
| 249 | 0x7e3240 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2bb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2bb, 4) | inferred |
| 250 | 0x7e3240 | (unique, 0x10000375, 8) = ptrsub((register, 0x4080, 8), (const, 0x1c, 8)) | (unique, 0x10000375, 8) | (register, 0x4080, 8), (const, 0x1c, 8) | inferred |
| 251 | 0x7e3240 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000375, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000375, 8), (const, 0x4, 8) | inferred |
| 252 | 0x7e3244 | (unique, 0x10000584, 4) = int_or((unique, 0x5a100, 4), (unique, 0x4fd00, 4)) | (unique, 0x10000584, 4) | (unique, 0x5a100, 4), (unique, 0x4fd00, 4) | inferred |
| 253 | 0x7e3244 | (unique, 0x5a100, 4) = cast((unique, 0x10000584, 4)) | (unique, 0x5a100, 4) | (unique, 0x10000584, 4) | inferred |
| 254 | 0x7e3248 | (register, 0x50a0, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 255 | 0x7e324c | (register, 0x50c0, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 256 | 0x7e3250 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0x3dcccccd, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3dcccccd, 4) | inferred |
| 257 | 0x7e3254 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 258 | 0x7e3258 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 259 | 0x7e325c | (register, 0x108, 1) = int_notequal((register, 0x4078, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (unique, 0x23700, 8) | inferred |
| 260 | 0x7e3260 | *((unique, 0x100004f5, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004f5, 8), (register, 0x50a0, 4) | exact |
| 261 | 0x7e3260 | *((unique, 0x282500, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4) | exact |
| 262 | 0x7e3260 | (ram, 0xdfa428, 8) = indirect((ram, 0xdfa428, 8), (const, 0x2e1, 4)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (const, 0x2e1, 4) | inferred |
| 263 | 0x7e3260 | (ram, 0xdfa428, 8) = indirect((ram, 0xdfa428, 8), (const, 0x2e3, 4)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (const, 0x2e3, 4) | inferred |
| 264 | 0x7e3260 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x2e1, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x2e1, 4) | inferred |
| 265 | 0x7e3260 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x2e3, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x2e3, 4) | inferred |
| 266 | 0x7e3260 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e1, 4) | inferred |
| 267 | 0x7e3260 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e3, 4) | inferred |
| 268 | 0x7e3260 | (unique, 0x10000385, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 269 | 0x7e3260 | (unique, 0x10000588, 8) = ptradd((register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x24, 8)) | (unique, 0x10000588, 8) | (register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x24... | inferred |
| 270 | 0x7e3260 | (unique, 0x10000590, 8) = ptradd((register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x24, 8)) | (unique, 0x10000590, 8) | (register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x24... | inferred |
| 271 | 0x7e3260 | (unique, 0x1000039d, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (unique, 0x10000395, 8), (const, 0x0, 8) | inferred |
| 272 | 0x7e3260 | (unique, 0x1000046d, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x0, 8)) | (unique, 0x1000046d, 8) | (unique, 0x10000385, 8), (const, 0x0, 8) | inferred |
| 273 | 0x7e3260 | (unique, 0x10000475, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x0, 8)) | (unique, 0x10000475, 8) | (unique, 0x1000039d, 8), (const, 0x0, 8) | inferred |
| 274 | 0x7e3260 | (unique, 0x100004f5, 8) = ptrsub((unique, 0x1000046d, 8), (const, 0x0, 8)) | (unique, 0x100004f5, 8) | (unique, 0x1000046d, 8), (const, 0x0, 8) | inferred |
| 275 | 0x7e3260 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000475, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000475, 8), (const, 0x4, 8) | inferred |
| 276 | 0x7e3260 | (unique, 0xef00, 8) = cast((unique, 0x10000588, 8)) | (unique, 0xef00, 8) | (unique, 0x10000588, 8) | inferred |
| 277 | 0x7e3260 | (unique, 0x10000395, 8) = cast((unique, 0x10000590, 8)) | (unique, 0x10000395, 8) | (unique, 0x10000590, 8) | inferred |
| 278 | 0x7e3264 | *((unique, 0xcb00, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5080, 4) | exact |
| 279 | 0x7e3264 | (ram, 0xdfa428, 8) = indirect((ram, 0xdfa428, 8), (const, 0x2e5, 4)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (const, 0x2e5, 4) | inferred |
| 280 | 0x7e3264 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x2e5, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x2e5, 4) | inferred |
| 281 | 0x7e3264 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e5, 4) | inferred |
| 282 | 0x7e3264 | (unique, 0x10000598, 8) = ptradd((register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x24, 8)) | (unique, 0x10000598, 8) | (register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x24... | inferred |
| 283 | 0x7e3264 | (unique, 0x100003b5, 8) = ptrsub((unique, 0x100003ad, 8), (const, 0x0, 8)) | (unique, 0x100003b5, 8) | (unique, 0x100003ad, 8), (const, 0x0, 8) | inferred |
| 284 | 0x7e3264 | (unique, 0x10000485, 8) = ptrsub((unique, 0x100003b5, 8), (const, 0x0, 8)) | (unique, 0x10000485, 8) | (unique, 0x100003b5, 8), (const, 0x0, 8) | inferred |
| 285 | 0x7e3264 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000485, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000485, 8), (const, 0x8, 8) | inferred |
| 286 | 0x7e3264 | (unique, 0x100003ad, 8) = cast((unique, 0x10000598, 8)) | (unique, 0x100003ad, 8) | (unique, 0x10000598, 8) | inferred |
| 287 | 0x7e3268 | *((unique, 0x1000050d, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0x1000050d, 8), (unique, 0x5a100, 4) | exact |
| 288 | 0x7e3268 | *((unique, 0x1000049d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000049d, 8), (const, 0x0, 4) | exact |
| 289 | 0x7e3268 | (ram, 0xdfa428, 8) = indirect((ram, 0xdfa428, 8), (const, 0x2ea, 4)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (const, 0x2ea, 4) | inferred |
| 290 | 0x7e3268 | (ram, 0xdfa428, 8) = indirect((ram, 0xdfa428, 8), (const, 0x2ec, 4)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (const, 0x2ec, 4) | inferred |
| 291 | 0x7e3268 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x2ea, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x2ea, 4) | inferred |
| 292 | 0x7e3268 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x2ec, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x2ec, 4) | inferred |
| 293 | 0x7e3268 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ea, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ea, 4) | inferred |
| 294 | 0x7e3268 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ec, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ec, 4) | inferred |
| 295 | 0x7e3268 | (unique, 0x100005a0, 8) = ptradd((register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x24, 8)) | (unique, 0x100005a0, 8) | (register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x24... | inferred |
| 296 | 0x7e3268 | (unique, 0x100005a8, 8) = ptradd((register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x24, 8)) | (unique, 0x100005a8, 8) | (register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x24... | inferred |
| 297 | 0x7e3268 | (unique, 0x10000495, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000495, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 298 | 0x7e3268 | (unique, 0x1000049d, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x1000049d, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 299 | 0x7e3268 | (unique, 0x100004a5, 8) = ptrsub((unique, 0x100003d5, 8), (const, 0x0, 8)) | (unique, 0x100004a5, 8) | (unique, 0x100003d5, 8), (const, 0x0, 8) | inferred |
| 300 | 0x7e3268 | (unique, 0x100004b5, 8) = ptrsub((unique, 0x100003e5, 8), (const, 0x0, 8)) | (unique, 0x100004b5, 8) | (unique, 0x100003e5, 8), (const, 0x0, 8) | inferred |
| 301 | 0x7e3268 | (unique, 0x1000050d, 8) = ptrsub((unique, 0x10000495, 8), (const, 0x0, 8)) | (unique, 0x1000050d, 8) | (unique, 0x10000495, 8), (const, 0x0, 8) | inferred |
| 302 | 0x7e3268 | (unique, 0xef00, 8) = ptrsub((unique, 0x100004a5, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x100004a5, 8), (const, 0x18, 8) | inferred |
| 303 | 0x7e3268 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100004b5, 8), (const, 0x1c, 8)) | (unique, 0x73e00, 8) | (unique, 0x100004b5, 8), (const, 0x1c, 8) | inferred |
| 304 | 0x7e3268 | (unique, 0x100003d5, 8) = cast((unique, 0x100005a0, 8)) | (unique, 0x100003d5, 8) | (unique, 0x100005a0, 8) | inferred |
| 305 | 0x7e3268 | (unique, 0x100003e5, 8) = cast((unique, 0x100005a8, 8)) | (unique, 0x100003e5, 8) | (unique, 0x100005a8, 8) | inferred |
| 306 | 0x7e326c | *((unique, 0x100004c5, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100004c5, 8), (register, 0x5000, 4) | exact |
| 307 | 0x7e326c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 308 | 0x7e326c | (ram, 0xdfa428, 8) = indirect((ram, 0xdfa428, 8), (const, 0x2ee, 4)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (const, 0x2ee, 4) | inferred |
| 309 | 0x7e326c | (ram, 0xdfa428, 8) = indirect((ram, 0xdfa428, 8), (const, 0x2f0, 4)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (const, 0x2f0, 4) | inferred |
| 310 | 0x7e326c | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x2ee, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x2ee, 4) | inferred |
| 311 | 0x7e326c | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x2f0, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x2f0, 4) | inferred |
| 312 | 0x7e326c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ee, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ee, 4) | inferred |
| 313 | 0x7e326c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f0, 4) | inferred |
| 314 | 0x7e326c | (unique, 0x100003f5, 8) = ptrsub((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x100003f5, 8) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 315 | 0x7e326c | (unique, 0x100003fd, 8) = ptrsub((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x100003fd, 8) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 316 | 0x7e326c | (unique, 0x100004c5, 8) = ptrsub((unique, 0x100003f5, 8), (const, 0x0, 8)) | (unique, 0x100004c5, 8) | (unique, 0x100003f5, 8), (const, 0x0, 8) | inferred |
| 317 | 0x7e326c | (unique, 0x282500, 8) = ptrsub((unique, 0x100003fd, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100003fd, 8), (const, 0x4, 8) | inferred |
| 318 | 0x7e3270 | *((unique, 0xc000, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | exact |
| 319 | 0x7e3270 | (ram, 0xdfa428, 8) = indirect((ram, 0xdfa428, 8), (const, 0x2f2, 4)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (const, 0x2f2, 4) | inferred |
| 320 | 0x7e3270 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x2f2, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x2f2, 4) | inferred |
| 321 | 0x7e3270 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f2, 4) | inferred |
| 322 | 0x7e3270 | (unique, 0x1000040d, 8) = ptrsub((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x1000040d, 8) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 323 | 0x7e3270 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000040d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000040d, 8), (const, 0x8, 8) | inferred |
| 324 | 0x7e3274 | *((unique, 0x100004dd, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0x100004dd, 8), (unique, 0x5a100, 4) | exact |
| 325 | 0x7e3274 | *((unique, 0x10000425, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000425, 8), (const, 0x3f800000, 4) | exact |
| 326 | 0x7e3274 | (ram, 0xdfa428, 8) = indirect((ram, 0xdfa428, 8), (const, 0x2f6, 4)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (const, 0x2f6, 4) | inferred |
| 327 | 0x7e3274 | (ram, 0xdfa428, 8) = indirect((ram, 0xdfa428, 8), (const, 0x2f8, 4)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (const, 0x2f8, 4) | inferred |
| 328 | 0x7e3274 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x2f6, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x2f6, 4) | inferred |
| 329 | 0x7e3274 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x2f8, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x2f8, 4) | inferred |
| 330 | 0x7e3274 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f6, 4) | inferred |
| 331 | 0x7e3274 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f8, 4) | inferred |
| 332 | 0x7e3274 | (unique, 0x1000041d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000041d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 333 | 0x7e3274 | (unique, 0x10000425, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x10000425, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 334 | 0x7e3274 | (unique, 0xef00, 8) = ptrsub((register, 0x4080, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4080, 8), (const, 0x18, 8) | inferred |
| 335 | 0x7e3274 | (unique, 0x73e00, 8) = ptrsub((register, 0x4080, 8), (const, 0x1c, 8)) | (unique, 0x73e00, 8) | (register, 0x4080, 8), (const, 0x1c, 8) | inferred |
| 336 | 0x7e3274 | (unique, 0x100004dd, 8) = ptrsub((unique, 0x1000041d, 8), (const, 0x0, 8)) | (unique, 0x100004dd, 8) | (unique, 0x1000041d, 8), (const, 0x0, 8) | inferred |
| 337 | 0x7e3278 | (unique, 0x23700, 8) = ptradd((register, 0x4080, 8), (const, 0x2, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x2, 8), (const, 0x24, 8) | inferred |
| 338 | 0x7e327c | if ((register, 0x108, 1)) goto (ram, 0x7e31e8, 1) |  | (ram, 0x7e31e8, 1), (register, 0x108, 1) | inferred |
| 339 | 0x7e327c | (unique, 0x10000535, 8) = copy((register, 0x4088, 8)) | (unique, 0x10000535, 8) | (register, 0x4088, 8) | inferred |
| 340 | 0x7e327c | (unique, 0x10000545, 8) = copy((register, 0x4090, 8)) | (unique, 0x10000545, 8) | (register, 0x4090, 8) | inferred |
| 341 | 0x7e3280 | (ram, 0x31e480, 8)() |  | (ram, 0x31e480, 8) | inferred |
| 342 | 0x7e3280 | (ram, 0xdfa428, 8) = indirect((ram, 0xdfa428, 8), (const, 0x197, 4)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (const, 0x197, 4) | inferred |
| 343 | 0x7e3280 | (ram, 0xdfa428, 8) = phi((ram, 0xdfa428, 8), (ram, 0xdfa428, 8)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (ram, 0xdfa428, 8) | inferred |
| 344 | 0x7e3280 | (stack, 0xffffffffffffff78, 1) = indirect((unique, 0x74700, 1), (const, 0x197, 4)) | (stack, 0xffffffffffffff78, 1) | (unique, 0x74700, 1), (const, 0x197, 4) | inferred |
| 345 | 0x7e3280 | (stack, 0xffffffffffffff79, 1) = indirect((unique, 0x74700, 1), (const, 0x197, 4)) | (stack, 0xffffffffffffff79, 1) | (unique, 0x74700, 1), (const, 0x197, 4) | inferred |
| 346 | 0x7e3280 | (stack, 0xffffffffffffff7a, 1) = indirect((unique, 0x74700, 1), (const, 0x197, 4)) | (stack, 0xffffffffffffff7a, 1) | (unique, 0x74700, 1), (const, 0x197, 4) | inferred |
| 347 | 0x7e3280 | (stack, 0xffffffffffffff7b, 1) = indirect((stack, 0xffffffffffffff7b, 1), (const, 0x197, 4)) | (stack, 0xffffffffffffff7b, 1) | (stack, 0xffffffffffffff7b, 1), (const, 0x197, 4) | inferred |
| 348 | 0x7e3280 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x197, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x197, 4) | inferred |
| 349 | 0x7e3280 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 350 | 0x7e3280 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x197, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x197, 4) | inferred |
| 351 | 0x7e3280 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 352 | 0x7e3284 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 353 | 0x7e3294 | (unique, 0x4fd00, 4) = int_mult((register, 0x4040, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 354 | 0x7e3294 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 355 | 0x7e3298 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x2, 4) | exact |
| 356 | 0x7e329c | (register, 0x4000, 8) = (ram, 0x319110, 8)((unique, 0x100005b0, 8), (unique, 0x22f00, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x319110, 8), (unique, 0x100005b0, 8), (unique, 0x22f00, 4), ... | inferred |
| 357 | 0x7e329c | (ram, 0xdfa428, 8) = indirect((ram, 0xdfa428, 8), (const, 0x1a8, 4)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (const, 0x1a8, 4) | inferred |
| 358 | 0x7e329c | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x1a8, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x1a8, 4) | inferred |
| 359 | 0x7e329c | (stack, 0xffffffffffffff79, 1) = indirect((stack, 0xffffffffffffff79, 1), (const, 0x1a8, 4)) | (stack, 0xffffffffffffff79, 1) | (stack, 0xffffffffffffff79, 1), (const, 0x1a8, 4) | inferred |
| 360 | 0x7e329c | (stack, 0xffffffffffffff7a, 1) = indirect((stack, 0xffffffffffffff7a, 1), (const, 0x1a8, 4)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (const, 0x1a8, 4) | inferred |
| 361 | 0x7e329c | (stack, 0xffffffffffffff7b, 1) = indirect((stack, 0xffffffffffffff7b, 1), (const, 0x1a8, 4)) | (stack, 0xffffffffffffff7b, 1) | (stack, 0xffffffffffffff7b, 1), (const, 0x1a8, 4) | inferred |
| 362 | 0x7e329c | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x1a8, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x1a8, 4) | inferred |
| 363 | 0x7e329c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a8, 4) | inferred |
| 364 | 0x7e329c | (unique, 0x1000018f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000018f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 365 | 0x7e329c | (unique, 0x100005b0, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x0, 4)) | (unique, 0x100005b0, 8) | (unique, 0x1000018f, 8), (const, 0x0, 4) | inferred |
| 366 | 0x7e32a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 367 | 0x7e32a0 | if ((unique, 0x31600, 1)) goto (ram, 0x7e32c4, 1) |  | (ram, 0x7e32c4, 1), (unique, 0x31600, 1) | inferred |
| 368 | 0x7e32a4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 369 | 0x7e32b4 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 370 | 0x7e32b8 | (unique, 0x4fd00, 4) = int_mult((register, 0x4040, 4), (const, 0x6, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x6, 4) | inferred |
| 371 | 0x7e32bc | (ram, 0x3261c0, 8)((const, 0x3, 4), (unique, 0x10000187, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x10000187, 8), (uniq... | inferred |
| 372 | 0x7e32bc | (ram, 0xdfa428, 8) = indirect((ram, 0xdfa428, 8), (const, 0x1c4, 4)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (const, 0x1c4, 4) | inferred |
| 373 | 0x7e32bc | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x1c4, 4) | inferred |
| 374 | 0x7e32bc | (stack, 0xffffffffffffff79, 1) = indirect((stack, 0xffffffffffffff79, 1), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff79, 1) | (stack, 0xffffffffffffff79, 1), (const, 0x1c4, 4) | inferred |
| 375 | 0x7e32bc | (stack, 0xffffffffffffff7a, 1) = indirect((stack, 0xffffffffffffff7a, 1), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (const, 0x1c4, 4) | inferred |
| 376 | 0x7e32bc | (stack, 0xffffffffffffff7b, 1) = indirect((stack, 0xffffffffffffff7b, 1), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff7b, 1) | (stack, 0xffffffffffffff7b, 1), (const, 0x1c4, 4) | inferred |
| 377 | 0x7e32bc | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x1c4, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x1c4, 4) | inferred |
| 378 | 0x7e32bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c4, 4) | inferred |
| 379 | 0x7e32bc | (unique, 0x10000187, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa430, 8)) | (unique, 0x10000187, 8) | (const, 0x0, 8), (const, 0xdfa430, 8) | inferred |
| 380 | 0x7e32c0 | (ram, 0x31cbe0, 8)() |  | (ram, 0x31cbe0, 8) | inferred |
| 381 | 0x7e32c0 | (ram, 0xdfa428, 8) = indirect((ram, 0xdfa428, 8), (const, 0x1c6, 4)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (const, 0x1c6, 4) | inferred |
| 382 | 0x7e32c0 | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x1c6, 4) | inferred |
| 383 | 0x7e32c0 | (stack, 0xffffffffffffff79, 1) = indirect((stack, 0xffffffffffffff79, 1), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff79, 1) | (stack, 0xffffffffffffff79, 1), (const, 0x1c6, 4) | inferred |
| 384 | 0x7e32c0 | (stack, 0xffffffffffffff7a, 1) = indirect((stack, 0xffffffffffffff7a, 1), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (const, 0x1c6, 4) | inferred |
| 385 | 0x7e32c0 | (stack, 0xffffffffffffff7b, 1) = indirect((stack, 0xffffffffffffff7b, 1), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff7b, 1) | (stack, 0xffffffffffffff7b, 1), (const, 0x1c6, 4) | inferred |
| 386 | 0x7e32c0 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x1c6, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x1c6, 4) | inferred |
| 387 | 0x7e32c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c6, 4) | inferred |
| 388 | 0x7e32c4 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 389 | 0x7e32c4 | (ram, 0xdfa428, 8) = phi((ram, 0xdfa428, 8), (ram, 0xdfa428, 8), (ram, 0xdfa428, 8), (ram, 0xdfa428, 8)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (ram, 0xdfa428, 8), (ram, 0xdfa428, 8), (ram, 0... | inferred |
| 390 | 0x7e32c4 | (stack, 0xffffffffffffff78, 1) = phi((stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1), (st... | inferred |
| 391 | 0x7e32c4 | (stack, 0xffffffffffffff79, 1) = phi((stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1)) | (stack, 0xffffffffffffff79, 1) | (stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1), (st... | inferred |
| 392 | 0x7e32c4 | (stack, 0xffffffffffffff7a, 1) = phi((stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1), (st... | inferred |
| 393 | 0x7e32c4 | (stack, 0xffffffffffffff7b, 1) = phi((stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)) | (stack, 0xffffffffffffff7b, 1) | (stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1), (st... | inferred |
| 394 | 0x7e32c4 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0... | inferred |
| 395 | 0x7e32c4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 396 | 0x7e32c8 | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x56, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x56, 8), (const, 0x4, 8) | inferred |
| 397 | 0x7e32cc | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0x20, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x20, 8) | inferred |
| 398 | 0x7e32d0 | (unique, 0x23700, 8) = ptradd((register, 0x40c8, 8), (const, 0x56, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x56, 8), (const, 0x4, 8) | inferred |
| 399 | 0x7e32d4 | if ((register, 0x108, 1)) goto (ram, 0x7e307c, 1) |  | (ram, 0x7e307c, 1), (register, 0x108, 1) | inferred |
| 400 | 0x7e32e0 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8) | inferred |
| 401 | 0x7e32e0 | (ram, 0xdfa428, 8) = indirect((ram, 0xdfa428, 8), (const, 0x1ed, 4)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (const, 0x1ed, 4) | inferred |
| 402 | 0x7e32e0 | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x1ed, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x1ed, 4) | inferred |
| 403 | 0x7e32e0 | (stack, 0xffffffffffffff79, 1) = indirect((stack, 0xffffffffffffff79, 1), (const, 0x1ed, 4)) | (stack, 0xffffffffffffff79, 1) | (stack, 0xffffffffffffff79, 1), (const, 0x1ed, 4) | inferred |
| 404 | 0x7e32e0 | (stack, 0xffffffffffffff7a, 1) = indirect((stack, 0xffffffffffffff7a, 1), (const, 0x1ed, 4)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (const, 0x1ed, 4) | inferred |
| 405 | 0x7e32e0 | (stack, 0xffffffffffffff7b, 1) = indirect((stack, 0xffffffffffffff7b, 1), (const, 0x1ed, 4)) | (stack, 0xffffffffffffff7b, 1) | (stack, 0xffffffffffffff7b, 1), (const, 0x1ed, 4) | inferred |
| 406 | 0x7e32e0 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x1ed, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x1ed, 4) | inferred |
| 407 | 0x7e32e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ed, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ed, 4) | inferred |
| 408 | 0x7e32ec | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8) | inferred |
| 409 | 0x7e32ec | (ram, 0xdfa428, 8) = indirect((ram, 0xdfa428, 8), (const, 0x1f1, 4)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (const, 0x1f1, 4) | inferred |
| 410 | 0x7e32ec | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x1f1, 4) | inferred |
| 411 | 0x7e32ec | (stack, 0xffffffffffffff79, 1) = indirect((stack, 0xffffffffffffff79, 1), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff79, 1) | (stack, 0xffffffffffffff79, 1), (const, 0x1f1, 4) | inferred |
| 412 | 0x7e32ec | (stack, 0xffffffffffffff7a, 1) = indirect((stack, 0xffffffffffffff7a, 1), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (const, 0x1f1, 4) | inferred |
| 413 | 0x7e32ec | (stack, 0xffffffffffffff7b, 1) = indirect((stack, 0xffffffffffffff7b, 1), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff7b, 1) | (stack, 0xffffffffffffff7b, 1), (const, 0x1f1, 4) | inferred |
| 414 | 0x7e32ec | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x1f1, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x1f1, 4) | inferred |
| 415 | 0x7e32ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f1, 4) | inferred |
| 416 | 0x7e32f8 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 417 | 0x7e32f8 | (ram, 0xdfa428, 8) = indirect((ram, 0xdfa428, 8), (const, 0x1f7, 4)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (const, 0x1f7, 4) | inferred |
| 418 | 0x7e32f8 | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x1f7, 4) | inferred |
| 419 | 0x7e32f8 | (stack, 0xffffffffffffff79, 1) = indirect((stack, 0xffffffffffffff79, 1), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff79, 1) | (stack, 0xffffffffffffff79, 1), (const, 0x1f7, 4) | inferred |
| 420 | 0x7e32f8 | (stack, 0xffffffffffffff7a, 1) = indirect((stack, 0xffffffffffffff7a, 1), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (const, 0x1f7, 4) | inferred |
| 421 | 0x7e32f8 | (stack, 0xffffffffffffff7b, 1) = indirect((stack, 0xffffffffffffff7b, 1), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff7b, 1) | (stack, 0xffffffffffffff7b, 1), (const, 0x1f7, 4) | inferred |
| 422 | 0x7e32f8 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x1f7, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x1f7, 4) | inferred |
| 423 | 0x7e32f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f7, 4) | inferred |
| 424 | 0x7e3320 | return  |  | (const, 0x0, 8) | inferred |
| 425 | 0x7e3320 | (ram, 0xdfa428, 8) = copy((ram, 0xdfa428, 8)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8) | inferred |
| 426 | 0x7e3320 | (ram, 0x95ebbc, 4) = copy((ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4) | inferred |
| 427 | 0x7e3320 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined1 | local | 0 | 0 | 0 |
| -135 | local_87 | undefined1 | local | 0 | 0 | 0 |
| -134 | local_86 | undefined1 | local | 0 | 0 | 0 |
| -133 | local_85 | undefined1 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x7e2fb4\n0x7e3078"]
    BB1["Block 1\n0x7e307c\n0x7e3084"]
    BB2["Block 2\n0x7e3088\n0x7e3094"]
    BB3["Block 3\n0x7e3098\n0x7e30c0"]
    BB4["Block 4\n0x7e30c4\n0x7e3118"]
    BB5["Block 5\n0x7e3128\n0x7e3170"]
    BB6["Block 6\n0x7e3174\n0x7e3190"]
    BB7["Block 7\n0x7e3194\n0x7e319c"]
    BB8["Block 8\n0x7e31a4\n0x7e31bc"]
    BB9["Block 9\n0x7e31bc\n0x7e31bc"]
    BB10["Block 10\n0x7e31bc\n0x7e31c4"]
    BB11["Block 11\n0x7e319c\n0x7e319c"]
    BB12["Block 12\n0x7e31c8\n0x7e31e4"]
    BB13["Block 13\n0x7e31e8\n0x7e31e8"]
    BB14["Block 14\n0x7e31ec\n0x7e31f4"]
    BB15["Block 15\n0x7e31f8\n0x7e3200"]
    BB16["Block 16\n0x7e3204\n0x7e3204"]
    BB17["Block 17\n0x7e3208\n0x7e3208"]
    BB18["Block 18\n0x7e320c\n0x7e327c"]
    BB19["Block 19\n0x7e3280\n0x7e32a0"]
    BB20["Block 20\n0x7e32a4\n0x7e32c0"]
    BB21["Block 21\n0x7e32c4\n0x7e32d4"]
    BB22["Block 22\n0x7e32d8\n0x7e3320"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB21
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB21
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB13
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB1
    BB21 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e2fb4 | 0x7e3078 | 0 | 1 |
| 1 | 0x7e307c | 0x7e3084 | 2 | 2 |
| 2 | 0x7e3088 | 0x7e3094 | 1 | 2 |
| 3 | 0x7e3098 | 0x7e30c0 | 1 | 2 |
| 4 | 0x7e30c4 | 0x7e3118 | 1 | 1 |
| 5 | 0x7e3128 | 0x7e3170 | 2 | 2 |
| 6 | 0x7e3174 | 0x7e3190 | 1 | 2 |
| 7 | 0x7e3194 | 0x7e319c | 2 | 1 |
| 8 | 0x7e31a4 | 0x7e31bc | 1 | 2 |
| 9 | 0x7e31bc | 0x7e31bc | 1 | 1 |
| 10 | 0x7e31bc | 0x7e31c4 | 2 | 1 |
| 11 | 0x7e319c | 0x7e319c | 2 | 2 |
| 12 | 0x7e31c8 | 0x7e31e4 | 1 | 1 |
| 13 | 0x7e31e8 | 0x7e31e8 | 2 | 2 |
| 14 | 0x7e31ec | 0x7e31f4 | 1 | 2 |
| 15 | 0x7e31f8 | 0x7e3200 | 1 | 2 |
| 16 | 0x7e3204 | 0x7e3204 | 1 | 1 |
| 17 | 0x7e3208 | 0x7e3208 | 2 | 1 |
| 18 | 0x7e320c | 0x7e327c | 3 | 2 |
| 19 | 0x7e3280 | 0x7e32a0 | 2 | 2 |
| 20 | 0x7e32a4 | 0x7e32c0 | 1 | 1 |
| 21 | 0x7e32c4 | 0x7e32d4 | 4 | 2 |
| 22 | 0x7e32d8 | 0x7e3320 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x7e2fb4\n0x7e307b"]
    BB1["Block 1\n0x7e307c\n0x7e3087"]
    BB2["Block 2\n0x7e3088\n0x7e3097"]
    BB3["Block 3\n0x7e3098\n0x7e30c3"]
    BB4["Block 4\n0x7e30c4\n0x7e311b"]
    BB5["Block 5\n0x7e311c\n0x7e3127"]
    BB6["Block 6\n0x7e3128\n0x7e3173"]
    BB7["Block 7\n0x7e3174\n0x7e3193"]
    BB8["Block 8\n0x7e3194\n0x7e319f"]
    BB9["Block 9\n0x7e31a0\n0x7e31a3"]
    BB10["Block 10\n0x7e31a4\n0x7e31c7"]
    BB11["Block 11\n0x7e31c8\n0x7e31e7"]
    BB12["Block 12\n0x7e31e8\n0x7e31eb"]
    BB13["Block 13\n0x7e31ec\n0x7e31f7"]
    BB14["Block 14\n0x7e31f8\n0x7e3203"]
    BB15["Block 15\n0x7e3204\n0x7e3207"]
    BB16["Block 16\n0x7e3208\n0x7e320b"]
    BB17["Block 17\n0x7e320c\n0x7e327f"]
    BB18["Block 18\n0x7e3280\n0x7e32a3"]
    BB19["Block 19\n0x7e32a4\n0x7e32c3"]
    BB20["Block 20\n0x7e32c4\n0x7e32d7"]
    BB21["Block 21\n0x7e32d8\n0x7e3323"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB20
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB20
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB18
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB12
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB1
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e2fb4 | 0x7e307b | 50 |
| 1 | 0x7e307c | 0x7e3087 | 3 |
| 2 | 0x7e3088 | 0x7e3097 | 4 |
| 3 | 0x7e3098 | 0x7e30c3 | 11 |
| 4 | 0x7e30c4 | 0x7e311b | 22 |
| 5 | 0x7e311c | 0x7e3127 | 3 |
| 6 | 0x7e3128 | 0x7e3173 | 19 |
| 7 | 0x7e3174 | 0x7e3193 | 8 |
| 8 | 0x7e3194 | 0x7e319f | 3 |
| 9 | 0x7e31a0 | 0x7e31a3 | 1 |
| 10 | 0x7e31a4 | 0x7e31c7 | 9 |
| 11 | 0x7e31c8 | 0x7e31e7 | 8 |
| 12 | 0x7e31e8 | 0x7e31eb | 1 |
| 13 | 0x7e31ec | 0x7e31f7 | 3 |
| 14 | 0x7e31f8 | 0x7e3203 | 3 |
| 15 | 0x7e3204 | 0x7e3207 | 1 |
| 16 | 0x7e3208 | 0x7e320b | 1 |
| 17 | 0x7e320c | 0x7e327f | 29 |
| 18 | 0x7e3280 | 0x7e32a3 | 9 |
| 19 | 0x7e32a4 | 0x7e32c3 | 8 |
| 20 | 0x7e32c4 | 0x7e32d7 | 5 |
| 21 | 0x7e32d8 | 0x7e3323 | 19 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 6 | 8 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 13 | 17 |
| 13 | 18 |
| 11 | 19 |
| 19 | 20 |
| 21 | 22 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| global_write | addr: (unique, 0x10000365, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004f5, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000050d, 8) |
| global_write | addr: (unique, 0x1000049d, 8) |
| global_write | addr: (unique, 0x100004c5, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004dd, 8) |
| global_write | addr: (unique, 0x10000425, 8) |
| call_arg | callee: (ram, 0x31e480, 8) |
| call_arg | callee: (ram, 0x319110, 8) |
| call_arg | callee: (ram, 0x3261c0, 8) |
| call_arg | callee: (ram, 0x31cbe0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Render_caller["Render"]
    Render_caller --> Render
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
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    LittleTest_callee["LittleTest"]
    Render -->|"call"| LittleTest_callee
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

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CSkidmarks` | `0x31bf80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e2fe4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e2ff0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e2ffc` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e3008` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e3014` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e3028` | No | Yes | RwRenderStateSet |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7e30b0` | No | Yes | CRGBA |
| `LittleTest` | `—` | `0x31e480` | `0x7e3280` | No | Yes | LittleTest |
| `RwIm3DTransform` | `—` | `0x319110` | `0x7e329c` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderIndexedPrimitive` | `—` | `0x3261c0` | `0x7e32bc` | No | Yes | RwIm3DRenderIndexedPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x7e32c0` | No | Yes | RwIm3DEnd |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e32e0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e32ec` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e32f8` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f070` | — | — | DATA | No | Yes |
| `0x31bf8c` | CSkidmarks::Render | CSkidmarks | COMPUTED_CALL | Yes | Yes |
| `0x886b00` | — | — | INDIRECTION | No | Yes |
| `0x90bf38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff70` | — | CSkidmarks::Render | CSkidmarks | WRITE | Yes | Yes |

## Class Context: `CSkidmarks`

```mermaid
classDiagram
    class CSkidmarks {
        undefined ?
        Render()
        Shutdown()
        RegisterOne()
        Update()
        Init()
    }
    note "No inheritance relations found"
```

