# Function: `DrawLegend`

> **Qualified Name:** `CRadar::DrawLegend`

| Property | Value |
| -------- | ----- |
| **Address** | `0x626e78` |
| **Signature** | `void DrawLegend(Int32 x_position, Int32 y_position, Int32 legend_list_num)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 215 |
| **Body Range** | `0x626e78` .. `0x6271d3` |

## Function Metadata

**Comment:**

Radar.cpp:1480
DWARF DIE: b21381
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x626e78
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void DrawLegend(Int32 x_position, Int32 y_position, Int32 legend_list_num)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: Draw @ 0x32d540 | CSprite2d
 * CALLEE: Draw2DPolygon @ 0x330960 | CSprite2d
 * CALLEE: DrawRect @ 0x31c8a0 | CSprite2d
 * TYPE: float | float
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: int | int
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2] | anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2
 */

/* Radar.cpp:1480
   DWARF DIE: b21381
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRadar::DrawLegend(Int32 x_position,Int32 y_position,Int32 legend_list_num)

{
  UInt8 UVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float x3;
  float fVar7;
  float fVar8;
  CRGBA aCStack_78 [2];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_18 [2];
  
  if (legend_list_num < 0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CRGBA thisBlipColour@[???] */
                    /* Begin: inline uint32 GETTIMEINMILLISECONDS(void)
                       Begin: inline uint32 GetCurrentTimeInPauseMode(void) */
    local_18[0] = *(anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)
                   (ArrowBlipColour + -(long)legend_list_num);
    UVar1 = DrawLegend::WhichToDisplay;
    if ((600 < CTimer::m_snTimeInMillisecondsPauseMode - DrawLegend::LastFlash) &&
       (DrawLegend::LastFlash = CTimer::m_snTimeInMillisecondsPauseMode, UVar1 = '\0',
       DrawLegend::WhichToDisplay != '\x02')) {
      UVar1 = DrawLegend::WhichToDisplay + '\x01';
    }
    DrawLegend::WhichToDisplay = UVar1;
    fVar5 = (float)RsGlobal.screenWidth / 640.0;
    fVar4 = (float)RsGlobal.screenHeight / 448.0;
    iVar3 = (int)((float)x_position + fVar5 * 8.0);
    iVar2 = (int)((float)y_position + fVar4 * 8.0);
    if (DrawLegend::WhichToDisplay == '\x02') {
      fVar7 = (float)iVar3;
      fVar6 = (float)iVar2;
      local_70 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(fVar7 - fVar5 * 5.0);
      fStack_64 = fVar6 - fVar4 * 5.0;
      local_68 = fVar5 * 5.0 + fVar7;
      fStack_6c = fVar4 * 5.0 + fVar6;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
      CRGBA::CRGBA(aCStack_78,'\0','\0','\0',0xff);
      CSprite2d::DrawRect((CRect *)&local_70.field_0,aCStack_78);
      local_68 = ((float)RsGlobal.screenWidth / 640.0) * 4.0;
      fStack_6c = ((float)RsGlobal.screenHeight / 448.0) * 4.0;
      local_70 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(fVar7 - local_68);
      fStack_64 = fVar6 - fStack_6c;
      local_68 = local_68 + fVar7;
      fStack_6c = fStack_6c + fVar6;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
      CSprite2d::DrawRect((CRect *)&local_70.field_0,(CRGBA *)&local_18[0].field_0);
    }
    else {
      if (DrawLegend::WhichToDisplay == '\x01') {
        fVar7 = (float)iVar3;
        fVar8 = (float)iVar2;
        fVar6 = fVar8 + fVar4 * 7.0;
        fVar4 = fVar8 + fVar4 * -6.0;
        CRGBA::CRGBA((CRGBA *)&local_70.field_0,'\0','\0','\0',0xff);
        CSprite2d::Draw2DPolygon
                  (fVar7,fVar6,fVar7,fVar6,fVar5 * 7.0 + fVar7,fVar4,fVar7 - fVar5 * 7.0,fVar4,
                   (CRGBA *)&local_70.field_0);
        fVar5 = ((float)RsGlobal.screenHeight / 448.0) * 5.0;
        fVar4 = ((float)RsGlobal.screenWidth / 640.0) * 5.0;
        fVar6 = fVar5 + fVar8;
        x3 = fVar4 + fVar7;
        fVar8 = fVar8 - fVar5;
        fVar4 = fVar7 - fVar4;
        fVar5 = fVar7;
      }
      else {
        if (DrawLegend::WhichToDisplay != '\0') {
          return;
        }
        x3 = (float)iVar3;
        fVar8 = (float)iVar2;
        fVar7 = fVar8 + fVar4 * 6.0;
        fVar4 = fVar8 - fVar4 * 7.0;
        CRGBA::CRGBA((CRGBA *)&local_70.field_0,'\0','\0','\0',0xff);
        CSprite2d::Draw2DPolygon
                  (fVar5 * 7.0 + x3,fVar7,x3 - fVar5 * 7.0,fVar7,x3,fVar4,x3,fVar4,
                   (CRGBA *)&local_70.field_0);
        fVar4 = ((float)RsGlobal.screenHeight / 448.0) * 5.0;
        fVar5 = ((float)RsGlobal.screenWidth / 640.0) * 5.0;
        fVar6 = fVar4 + fVar8;
        fVar7 = fVar5 + x3;
        fVar8 = fVar8 - fVar4;
        fVar4 = x3;
        fVar5 = x3 - fVar5;
      }
      CSprite2d::Draw2DPolygon
                (fVar7,fVar6,fVar5,fVar6,x3,fVar8,fVar4,fVar8,(CRGBA *)&local_18[0].field_0);
    }
  }
  else {
    local_70 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(float)x_position;
    fStack_64 = (float)y_position;
    fStack_6c = ((float)RsGlobal.screenWidth / 640.0) * 16.0;
    local_68 = fStack_6c + (float)local_70;
    fStack_6c = fStack_6c + fStack_64;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    CRGBA::CRGBA((CRGBA *)&local_18[0].field_0,0xff,0xff,0xff,0xff);
    CSprite2d::Draw(RadarBlipSprites + legend_list_num,(CRect *)&local_70.field_0,
                    (CRGBA *)&local_18[0].field_0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x626e98` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1 | `0x626e98` | **CBRANCH** | `` | `(ram, 0x626f10, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x626ea4` | **INT2FLOAT** | `(unique, 0x100001f0, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 3 | `0x626ea4` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| 4 | `0x626ea8` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4008, 4)` | P-code operation |
| 5 | `0x626eac` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x626ec4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 7 | `0x626ec8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 8 | `0x626ed0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41800000, 4)` | Floating-point multiplication |
| 9 | `0x626ed4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x626ed4` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x626ed4` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100000bb, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x626ed8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x100001f4, 4)` | Floating-point addition |
| 13 | `0x626ed8` | **CAST** | `(unique, 0x100001f4, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 14 | `0x626edc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 15 | `0x626ef8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000200, 8), (const, 0xff, 1), (const...` | Direct function call |
| 16 | `0x626ef8` | **INDIRECT** | `(ram, 0xd2485c, 4)` | `(ram, 0xd2485c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x626ef8` | **INDIRECT** | `(ram, 0xd24860, 1)` | `(ram, 0xd24860, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x626ef8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5040, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x626ef8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5000, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x626ef8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5020, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x626ef8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x5060, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x626ef8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x626ef8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x626ef8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x626ef8` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x626ef8` | **CAST** | `(unique, 0x10000200, 8)` | `(unique, 0x100001f8, 8)` | Type cast without changing bit representation |
| 27 | `0x626efc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x626f00` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x626f08` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x22800, 8), (unique, 0x10000210, 8), (u...` | Direct function call |
| 30 | `0x626f08` | **INDIRECT** | `(ram, 0xd2485c, 4)` | `(ram, 0xd2485c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x626f08` | **INDIRECT** | `(ram, 0xd24860, 1)` | `(ram, 0xd24860, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x626f08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x626f08` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x626f08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x626f08` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x626f08` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x626f08` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x626f08` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x626f08` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x626f08` | **CAST** | `(unique, 0x10000210, 8)` | `(unique, 0x10000208, 8)` | Type cast without changing bit representation |
| 41 | `0x626f08` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x626f08` | **CAST** | `(unique, 0x10000220, 8)` | `(unique, 0x10000218, 8)` | Type cast without changing bit representation |
| 43 | `0x626f0c` | **BRANCH** | `` | `(ram, 0x6271b4, 1)` | Unconditional jump to target address |
| 44 | `0x626f28` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 45 | `0x626f28` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(const, 0x0, 8), (const, 0xd2170e, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x626f28` | **INT_2COMP** | `(unique, 0x100000e3, 8)` | `(unique, 0xb700, 8)` | Two's complement negation (unary minus) |
| 47 | `0x626f28` | **PTRADD** | `(unique, 0x10000160, 8)` | `(unique, 0x100000b3, 8), (unique, 0x100000e3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x626f28` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10000160, 8)` | Type cast without changing bit representation |
| 49 | `0x626f2c` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 50 | `0x626f30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 51 | `0x626f34` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc560, 4), (ram, 0xd2485c, 4)` | Integer subtraction |
| 52 | `0x626f40` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x258, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 53 | `0x626f40` | **CBRANCH** | `` | `(ram, 0x626f60, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 54 | `0x626f40` | **COPY** | `(unique, 0x10000150, 4)` | `(ram, 0xd2485c, 4)` | Direct copy/assignment of a value |
| 55 | `0x626f40` | **COPY** | `(unique, 0x1000015c, 1)` | `(ram, 0xd24860, 1)` | Direct copy/assignment of a value |
| 56 | `0x626f50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd24860, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 57 | `0x626f54` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x626f54` | **INT_ADD** | `(unique, 0x3c500, 1)` | `(ram, 0xd24860, 1), (const, 0x1, 1)` | Integer addition |
| 59 | `0x626f54` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 60 | `0x626f54` | **COPY** | `(unique, 0x10000154, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 61 | `0x626f54` | **COPY** | `(unique, 0x1000015d, 1)` | `(unique, 0x3c500, 1)` | Direct copy/assignment of a value |
| 62 | `0x626f54` | **COPY** | `(unique, 0x1000015e, 1)` | `(unique, 0x3c500, 1)` | Direct copy/assignment of a value |
| 63 | `0x626f68` | **MULTIEQUAL** | `(ram, 0xd2485c, 4)` | `(unique, 0x10000150, 4), (unique, 0x10000154, 4), (unique, 0x10000154...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x626f68` | **MULTIEQUAL** | `(unique, 0x1000015f, 1)` | `(unique, 0x1000015c, 1), (unique, 0x1000015d, 1), (unique, 0x1000015e...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x626f68` | **COPY** | `(ram, 0xd24860, 1)` | `(unique, 0x1000015f, 1)` | Direct copy/assignment of a value |
| 66 | `0x626f84` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 67 | `0x626f8c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 68 | `0x626f90` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 69 | `0x626f94` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4008, 4)` | P-code operation |
| 70 | `0x626f98` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 71 | `0x626f9c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 72 | `0x626fa0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 73 | `0x626fa0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 74 | `0x626fa4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 75 | `0x626fa4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 76 | `0x626fac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd24860, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 77 | `0x626fb0` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 78 | `0x626fb4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 79 | `0x626fb8` | **CBRANCH** | `` | `(ram, 0x627070, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x626fbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd24860, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 81 | `0x626fc0` | **CBRANCH** | `` | `(ram, 0x627108, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x626fc4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd24860, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 83 | `0x626fc4` | **CBRANCH** | `` | `(ram, 0x6271b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 84 | `0x626fcc` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 85 | `0x626fd0` | **INT2FLOAT** | `(register, 0x51e0, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 86 | `0x626fd8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40e00000, 4)` | Floating-point multiplication |
| 87 | `0x626fdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x626ff0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| 89 | `0x626ff0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x51e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 90 | `0x626ff4` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point addition |
| 91 | `0x626ff8` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 92 | `0x626ffc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x40e00000, 4)` | Floating-point multiplication |
| 93 | `0x626ffc` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x51e0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 94 | `0x627000` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100001c8, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 95 | `0x627000` | **INDIRECT** | `(ram, 0xd2485c, 4)` | `(ram, 0xd2485c, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x627000` | **INDIRECT** | `(ram, 0xd24860, 1)` | `(ram, 0xd24860, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x627000` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x48f00, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x627000` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x627000` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x627000` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x627000` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x627000` | **CAST** | `(unique, 0x100001c8, 8)` | `(unique, 0x100001c0, 8)` | Type cast without changing bit representation |
| 103 | `0x627004` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x627028` | **CALL** | `` | `(ram, 0x330960, 8), (register, 0x5140, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 105 | `0x627028` | **INDIRECT** | `(ram, 0xd2485c, 4)` | `(ram, 0xd2485c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x627028` | **INDIRECT** | `(ram, 0xd24860, 1)` | `(ram, 0xd24860, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x627028` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x627028` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x627028` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x627028` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x627028` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x627028` | **CAST** | `(unique, 0x100001d8, 8)` | `(unique, 0x100001d0, 8)` | Type cast without changing bit representation |
| 113 | `0x627034` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x62703c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 115 | `0x627040` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 116 | `0x627044` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 117 | `0x627048` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 118 | `0x62704c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 119 | `0x627050` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 120 | `0x627054` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 121 | `0x627058` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5100, 4)` | Floating-point addition |
| 122 | `0x62705c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 123 | `0x627060` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x51e0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 124 | `0x62706c` | **BRANCH** | `` | `(ram, 0x6271ac, 1)` | Unconditional jump to target address |
| 125 | `0x62706c` | **COPY** | `(unique, 0x10000144, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 126 | `0x62706c` | **COPY** | `(unique, 0x10000148, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 127 | `0x627074` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 128 | `0x627078` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 129 | `0x62707c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 130 | `0x627080` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 131 | `0x627084` | **FLOAT_SUB** | `(unique, 0x10000168, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 132 | `0x627084` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| 133 | `0x627088` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 134 | `0x62708c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point addition |
| 135 | `0x627090` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point addition |
| 136 | `0x627094` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6270b0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 138 | `0x6270b0` | **INDIRECT** | `(ram, 0xd2485c, 4)` | `(ram, 0xd2485c, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6270b0` | **INDIRECT** | `(ram, 0xd24860, 1)` | `(ram, 0xd24860, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6270b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5040, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6270b0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5000, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6270b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5020, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6270b0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x5060, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6270b0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x48f00, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6270b0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6270b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6270b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6270b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6270b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6270bc` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x10000174, 8), (unique, 0x23700, 8)` | Direct function call |
| 151 | `0x6270bc` | **INDIRECT** | `(ram, 0xd2485c, 4)` | `(ram, 0xd2485c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6270bc` | **INDIRECT** | `(ram, 0xd24860, 1)` | `(ram, 0xd24860, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6270bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6270bc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6270bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6270bc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6270bc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6270bc` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6270bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6270bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6270bc` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 162 | `0x6270bc` | **CAST** | `(unique, 0x10000174, 8)` | `(unique, 0x1000016c, 8)` | Type cast without changing bit representation |
| 163 | `0x6270c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6270cc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6270d0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 166 | `0x6270d4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 167 | `0x6270d8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 168 | `0x6270dc` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 169 | `0x6270e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 170 | `0x6270e4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 171 | `0x6270e8` | **FLOAT_SUB** | `(unique, 0x1000017c, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 172 | `0x6270e8` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| 173 | `0x6270ec` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 174 | `0x6270f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point addition |
| 175 | `0x6270f4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point addition |
| 176 | `0x627100` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x10000188, 8), (unique, 0x10000198, 8)` | Direct function call |
| 177 | `0x627100` | **INDIRECT** | `(ram, 0xd2485c, 4)` | `(ram, 0xd2485c, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x627100` | **INDIRECT** | `(ram, 0xd24860, 1)` | `(ram, 0xd24860, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x627100` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5040, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x627100` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5020, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x627100` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x627100` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x5060, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x627100` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x627100` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x627100` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x627100` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x627100` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 188 | `0x627100` | **CAST** | `(unique, 0x10000188, 8)` | `(unique, 0x10000180, 8)` | Type cast without changing bit representation |
| 189 | `0x627100` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 190 | `0x627100` | **CAST** | `(unique, 0x10000198, 8)` | `(unique, 0x10000190, 8)` | Type cast without changing bit representation |
| 191 | `0x627104` | **BRANCH** | `` | `(ram, 0x6271b4, 1)` | Unconditional jump to target address |
| 192 | `0x62710c` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 193 | `0x627110` | **INT2FLOAT** | `(register, 0x51e0, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 194 | `0x627118` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40e00000, 4)` | Floating-point multiplication |
| 195 | `0x62711c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x627130` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40e00000, 4)` | Floating-point multiplication |
| 197 | `0x627130` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x51e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 198 | `0x627134` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xc0c00000, 4)` | Floating-point multiplication |
| 199 | `0x627134` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x51e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 200 | `0x627138` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point addition |
| 201 | `0x62713c` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 202 | `0x627140` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100001a8, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 203 | `0x627140` | **INDIRECT** | `(ram, 0xd2485c, 4)` | `(ram, 0xd2485c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x627140` | **INDIRECT** | `(ram, 0xd24860, 1)` | `(ram, 0xd24860, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x627140` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x48f00, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x627140` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x627140` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x627140` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x627140` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 210 | `0x627140` | **CAST** | `(unique, 0x100001a8, 8)` | `(unique, 0x100001a0, 8)` | Type cast without changing bit representation |
| 211 | `0x627144` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x627168` | **CALL** | `` | `(ram, 0x330960, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 213 | `0x627168` | **INDIRECT** | `(ram, 0xd2485c, 4)` | `(ram, 0xd2485c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x627168` | **INDIRECT** | `(ram, 0xd24860, 1)` | `(ram, 0xd24860, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x627168` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x627168` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x627168` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x627168` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x627168` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 220 | `0x627168` | **CAST** | `(unique, 0x100001b8, 8)` | `(unique, 0x100001b0, 8)` | Type cast without changing bit representation |
| 221 | `0x627178` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 222 | `0x62717c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 223 | `0x627180` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 224 | `0x627184` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x44200000, 4)` | Floating-point division |
| 225 | `0x627188` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 226 | `0x62718c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 227 | `0x627190` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 228 | `0x627194` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point addition |
| 229 | `0x627198` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 230 | `0x62719c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 231 | `0x6271a8` | **COPY** | `(unique, 0x1000014c, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 232 | `0x6271ac` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5100, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x6271ac` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x10000144, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x6271ac` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x6271ac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x6271ac` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000148, 4), (unique, 0x1000014c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x6271ac` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x6271ac` | **MULTIEQUAL** | `(ram, 0xd2485c, 4)` | `(ram, 0xd2485c, 4), (ram, 0xd2485c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x6271ac` | **MULTIEQUAL** | `(ram, 0xd24860, 1)` | `(ram, 0xd24860, 1), (ram, 0xd24860, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x6271ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x6271ac` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x6271ac` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x6271ac` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x6271b0` | **CALL** | `` | `(ram, 0x330960, 8), (register, 0x5000, 4), (register, 0x5060, 4), (re...` | Direct function call |
| 245 | `0x6271b0` | **INDIRECT** | `(ram, 0xd2485c, 4)` | `(ram, 0xd2485c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6271b0` | **INDIRECT** | `(ram, 0xd24860, 1)` | `(ram, 0xd24860, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6271b0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6271b0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6271b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6271b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6271b0` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 252 | `0x6271b0` | **CAST** | `(unique, 0x100001e8, 8)` | `(unique, 0x100001e0, 8)` | Type cast without changing bit representation |
| 253 | `0x6271b4` | **MULTIEQUAL** | `(ram, 0xd2485c, 4)` | `(ram, 0xd2485c, 4), (ram, 0xd2485c, 4), (ram, 0xd2485c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x6271b4` | **MULTIEQUAL** | `(ram, 0xd24860, 1)` | `(ram, 0xd24860, 1), (ram, 0xd24860, 1), (ram, 0xd24860, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x6271b4` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x6271b4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x6271b4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x6271d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 259 | `0x6271d0` | **COPY** | `(ram, 0xd2485c, 4)` | `(ram, 0xd2485c, 4)` | Direct copy/assignment of a value |
| 260 | `0x6271d0` | **COPY** | `(ram, 0xd24860, 1)` | `(ram, 0xd24860, 1)` | Direct copy/assignment of a value |
| 261 | `0x6271d0` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 262 | `0x6271d0` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 263 | `0x6271d0` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 264 | `0x6271d0` | **COPY** | `(ram, 0xd2485c, 4)` | `(ram, 0xd2485c, 4)` | Direct copy/assignment of a value |
| 265 | `0x6271d0` | **COPY** | `(ram, 0xd24860, 1)` | `(ram, 0xd24860, 1)` | Direct copy/assignment of a value |
| 266 | `0x6271d0` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 267 | `0x6271d0` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 268 | `0x6271d0` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 269 | `0x6271d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| INT_2COMP | Two's complement negation (unary minus) |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| TRUNC | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fStack_64 | (register, 0x5060, 4) | ? | — | 45 | 2774 | 2729 |
| fStack_64 | (register, 0x5060, 4) | ? | — | 846 | 2768 | 1922 |
| fStack_64 | (register, 0x5060, 4) | ? | — | 729 | 2766 | 2037 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2774 | 2775 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2775 | 2775 | 0 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2766 | 2767 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2767 | 2767 | 0 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2768 | 2768 | 0 |
| fStack_6c | (register, 0x5000, 4) | ? | — | 102 | 2750 | 2648 |
| fStack_6c | (register, 0x5000, 4) | ? | — | 739 | 2742 | 2003 |
| fStack_6c | (register, 0x5000, 4) | ? | — | 82 | 102 | 20 |
| fStack_6c | (register, 0x5020, 4) | ? | — | 856 | 2744 | 1888 |
| fStack_6c | (register, 0x5020, 4) | ? | — | 836 | 856 | 20 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2750 | 2751 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2751 | 2751 | 0 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2742 | 2743 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2743 | 2743 | 0 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2744 | 2744 | 0 |
| x3 | (register, 0x5080, 4) | ? | — | 531 | 2542 | 2011 |
| x3 | (register, 0x5080, 4) | ? | — | 675 | 2542 | 1867 |
| x3 | (register, 0x5100, 4) | ? | — | 364 | 2999 | 2635 |
| y_position | (register, 0x4008, 4) | ? | — | 45 | 310 | 265 |
| fVar7 | (register, 0x5000, 4) | ? | — | 531 | 2594 | 2063 |
| fVar7 | (register, 0x5000, 4) | ? | — | 505 | 2594 | 2089 |
| fVar7 | (register, 0x5100, 4) | ? | — | 704 | 851 | 147 |
| fVar7 | (register, 0x5100, 4) | ? | — | 537 | 3001 | 2464 |
| fVar7 | (register, 0x5120, 4) | ? | — | 401 | 448 | 47 |
| x_position | (register, 0x4000, 4) | ? | — | 40 | 290 | 250 |
| fVar5 | (unique, 0x10000148, 4) | ? | — | 2600 | 3000 | 400 |
| fVar5 | (unique, 0x1000014c, 4) | ? | — | 2600 | 3001 | 401 |
| fVar5 | (register, 0x5000, 4) | ? | — | 660 | 680 | 20 |
| fVar5 | (register, 0x5020, 4) | ? | — | 315 | 714 | 399 |
| fVar5 | (register, 0x5040, 4) | ? | — | 531 | 2600 | 2069 |
| fVar5 | (register, 0x5060, 4) | ? | — | 495 | 510 | 15 |
| fVar6 | (register, 0x5020, 4) | ? | — | 500 | 2591 | 2091 |
| fVar6 | (register, 0x5020, 4) | ? | — | 670 | 2591 | 1921 |
| fVar6 | (register, 0x5060, 4) | ? | — | 531 | 2591 | 2060 |
| fVar6 | (register, 0x5120, 4) | ? | — | 709 | 856 | 147 |
| fVar6 | (register, 0x5120, 4) | ? | — | 574 | 621 | 47 |
| legend_list_num | (register, 0x4010, 4) | ? | — | 34 | 208 | 174 |
| iVar3 | (register, 0x4048, 4) | ? | — | 341 | 704 | 363 |
| fVar4 | (unique, 0x10000144, 4) | ? | — | 2544 | 2999 | 455 |
| fVar4 | (register, 0x5000, 4) | ? | — | 320 | 719 | 399 |
| fVar4 | (register, 0x5040, 4) | ? | — | 665 | 685 | 20 |
| fVar4 | (register, 0x5080, 4) | ? | — | 490 | 515 | 25 |
| fVar4 | (register, 0x50c0, 4) | ? | — | 531 | 2544 | 2013 |
| fVar4 | (register, 0x50c0, 4) | ? | — | 685 | 2544 | 1859 |
| fVar4 | (register, 0x5140, 4) | ? | — | 576 | 621 | 45 |
| fVar4 | (register, 0x5180, 4) | ? | — | 413 | 448 | 35 |
| UVar1 | (unique, 0x1000015c, 1) | ? | — | 2729 | 3005 | 276 |
| UVar1 | (unique, 0x1000015d, 1) | ? | — | 2729 | 3006 | 277 |
| UVar1 | (unique, 0x1000015e, 1) | ? | — | 2729 | 3007 | 278 |
| UVar1 | (unique, 0x1000015f, 1) | ? | — | 2729 | 3008 | 279 |
| iVar2 | (register, 0x4040, 4) | ? | — | 343 | 709 | 366 |
| local_68 | (register, 0x5000, 4) | ? | — | 851 | 2756 | 1905 |
| local_68 | (register, 0x5000, 4) | ? | — | 831 | 851 | 20 |
| local_68 | (register, 0x5020, 4) | ? | — | 97 | 2762 | 2665 |
| local_68 | (register, 0x5020, 4) | ? | — | 734 | 2754 | 2020 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2762 | 2763 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2763 | 2763 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2754 | 2755 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2755 | 2755 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2756 | 2756 | 0 |
| fVar8 | (register, 0x50a0, 4) | ? | — | 531 | 2605 | 2074 |
| fVar8 | (register, 0x50a0, 4) | ? | — | 515 | 2605 | 2090 |
| fVar8 | (register, 0x50a0, 4) | ? | — | 680 | 2605 | 1925 |
| fVar8 | (register, 0x51e0, 4) | ? | — | 369 | 515 | 146 |
| fVar8 | (register, 0x51e0, 4) | ? | — | 542 | 680 | 138 |
| local_70 | (register, 0x5040, 4) | ? | — | 2738 | 3029 | 291 |
| local_70 | (register, 0x5040, 4) | ? | — | 2732 | 3013 | 281 |
| local_70 | (register, 0x5040, 4) | ? | — | 2730 | 3010 | 280 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2738 | 2739 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2739 | 2739 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2730 | 2731 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2731 | 2731 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2732 | 2732 | 0 |
| local_18 | (unique, 0x48f00, 4) | ? | — | 216 | 2891 | 2675 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 2891 | 2892 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 2892 | 2896 | 4 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 2886 | 2887 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 2887 | 2888 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 2888 | 2888 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 2889 | 2890 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 2890 | 2896 | 6 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 2893 | 2896 | 3 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 2893 | 2893 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| y_position | typedef Int32 sdword | 1 |
| x_position | typedef Int32 sdword | 1 |
| legend_list_num | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| x3 | (register, 0x5080, 4) | 0x6271ac | CALL@0x6271b0 |
| fVar7 | (register, 0x5000, 4) | 0x6271ac | CALL@0x6271b0 |
| fVar5 | (register, 0x5040, 4) | 0x6271ac | CALL@0x6271b0 |
| fVar6 | (register, 0x5060, 4) | 0x6271ac | CALL@0x6271b0, CALL@0x6271b0 |
| fVar4 | (register, 0x50c0, 4) | 0x6271ac | CALL@0x6271b0 |
| UVar1 | (unique, 0x1000015f, 1) | 0x626f68 | COPY@0x626f68 |
| fVar8 | (register, 0x50a0, 4) | 0x6271ac | CALL@0x6271b0, CALL@0x6271b0 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | 0x6271ac | INDIRECT@0x6271b0 |

### SSA Def-Use Graph

Nodes: 86 | Edges: 214

## Decompiler AST

Nodes: 555 | Edges: 554

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x626e78 | — |
| block_1 | BlockNode | B1 | 0x626f10 | — |
| block_2 | BlockNode | B2 | 0x626f44 | — |
| block_3 | BlockNode | B3 | 0x626f54 | — |
| block_4 | BlockNode | B4 | 0x626f68 | — |
| block_5 | BlockNode | B5 | 0x627070 | — |
| block_6 | BlockNode | B6 | 0x626fbc | — |
| block_7 | BlockNode | B7 | 0x627108 | — |
| block_8 | BlockNode | B8 | 0x626fc4 | — |
| block_9 | BlockNode | B9 | 0x6271b4 | — |
| block_10 | BlockNode | B10 | 0x626fc8 | — |
| block_11 | BlockNode | B11 | 0x6271ac | — |
| block_12 | BlockNode | B12 | 0x626e9c | — |
| block_13 | BlockNode | B13 | 0x6271b4 | — |
| stmt_0 | StmtNode | assignment | 0x626e98 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x626e98 | 1 |
| expr_3 | ExprNode | None (ram, 0x626f10, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x626ea4 | 2 |
| expr_5 | ExprNode | (unique, 0x100001f0, 4) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x626ea4 | 3 |
| expr_7 | ExprNode | (register, 0x5040, 4) (unique, 0x100001f0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x626ea8 | 4 |
| expr_9 | ExprNode | (register, 0x5060, 4) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x626eac | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x626ec4 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x626ec8 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x626ed0 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41800000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x626ed4 | 9 |
| expr_19 | ExprNode | (unique, 0xb700, 8) (register, 0x4010, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x626ed4 | 10 |
| expr_21 | ExprNode | (unique, 0x100000bb, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x626ed4 | 11 |
| expr_23 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000bb, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_24 | StmtNode | assignment | 0x626ed8 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x100001f4, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x626ed8 | 13 |
| expr_27 | ExprNode | (unique, 0x100001f4, 4) (register, 0x5040, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x626edc | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_30 | StmtNode | call | 0x626ef8 | 15 |
| expr_31 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000200, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x626ef8 | 16 |
| expr_33 | ExprNode | (ram, 0xd2485c, 4) (ram, 0xd2485c, 4), (const, 0x80, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x626ef8 | 17 |
| expr_35 | ExprNode | (ram, 0xd24860, 1) (ram, 0xd24860, 1), (const, 0x80, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x626ef8 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5040, 4), (const, 0x80, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x626ef8 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5000, 4), (const, 0x80, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x626ef8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5020, 4), (const, 0x80, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x626ef8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff9c, 4) (register, 0x5060, 4), (const, 0x80, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x626ef8 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x80, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x626ef8 | 23 |
| expr_47 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x80, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x626ef8 | 24 |
| expr_49 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x80, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x626ef8 | 25 |
| expr_51 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x626ef8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100001f8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x626efc | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x626f00 | 28 |
| expr_57 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x626f08 | 29 |
| expr_59 | ExprNode | None (ram, 0x32d540, 8), (unique, 0x22800, 8), (unique, 0x10000210, 8), (uniq... | — | — |
| stmt_60 | StmtNode | assignment | 0x626f08 | 30 |
| expr_61 | ExprNode | (ram, 0xd2485c, 4) (ram, 0xd2485c, 4), (const, 0x8b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x626f08 | 31 |
| expr_63 | ExprNode | (ram, 0xd24860, 1) (ram, 0xd24860, 1), (const, 0x8b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x626f08 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x8b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x626f08 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x8b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x626f08 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x8b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x626f08 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x8b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x626f08 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x8b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x626f08 | 37 |
| expr_75 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x8b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x626f08 | 38 |
| expr_77 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x8b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x626f08 | 39 |
| expr_79 | ExprNode | (unique, 0x10000208, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x626f08 | 40 |
| expr_81 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000208, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x626f08 | 41 |
| expr_83 | ExprNode | (unique, 0x10000218, 8) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x626f08 | 42 |
| expr_85 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000218, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x626f0c | 43 |
| expr_87 | ExprNode | None (ram, 0x6271b4, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x626f28 | 44 |
| expr_89 | ExprNode | (unique, 0xb700, 8) (register, 0x4010, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x626f28 | 45 |
| expr_91 | ExprNode | (unique, 0x100000b3, 8) (const, 0x0, 8), (const, 0xd2170e, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x626f28 | 46 |
| expr_93 | ExprNode | (unique, 0x100000e3, 8) (unique, 0xb700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x626f28 | 47 |
| expr_95 | ExprNode | (unique, 0x10000160, 8) (unique, 0x100000b3, 8), (unique, 0x100000e3, 8), (co... | — | — |
| stmt_96 | StmtNode | assignment | 0x626f28 | 48 |
| expr_97 | ExprNode | (register, 0x4050, 8) (unique, 0x10000160, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x626f2c | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (ram, 0xcdc560, 4) | — | — |
| stmt_100 | StmtNode | load | 0x626f30 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x626f34 | 51 |
| expr_103 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc560, 4), (ram, 0xd2485c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x626f40 | 52 |
| expr_105 | ExprNode | (unique, 0x2000, 1) (const, 0x258, 4), (unique, 0x79a00, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x626f40 | 53 |
| expr_107 | ExprNode | None (ram, 0x626f60, 1), (unique, 0x2000, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x626f40 | 54 |
| expr_109 | ExprNode | (unique, 0x10000150, 4) (ram, 0xd2485c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x626f40 | 55 |
| expr_111 | ExprNode | (unique, 0x1000015c, 1) (ram, 0xd24860, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x626f50 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (ram, 0xd24860, 1), (const, 0x2, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x626f54 | 57 |
| expr_115 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x626f54 | 58 |
| expr_117 | ExprNode | (unique, 0x3c500, 1) (ram, 0xd24860, 1), (const, 0x1, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x626f54 | 59 |
| expr_119 | ExprNode | (unique, 0x3c500, 1) (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x626f54 | 60 |
| expr_121 | ExprNode | (unique, 0x10000154, 4) (unique, 0x48f00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x626f54 | 61 |
| expr_123 | ExprNode | (unique, 0x1000015d, 1) (unique, 0x3c500, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x626f54 | 62 |
| expr_125 | ExprNode | (unique, 0x1000015e, 1) (unique, 0x3c500, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x626f68 | 63 |
| expr_127 | ExprNode | (ram, 0xd2485c, 4) (unique, 0x10000150, 4), (unique, 0x10000154, 4), (unique,... | — | — |
| stmt_128 | StmtNode | assignment | 0x626f68 | 64 |
| expr_129 | ExprNode | (unique, 0x1000015f, 1) (unique, 0x1000015c, 1), (unique, 0x1000015d, 1), (un... | — | — |
| stmt_130 | StmtNode | assignment | 0x626f68 | 65 |
| expr_131 | ExprNode | (ram, 0xd24860, 1) (unique, 0x1000015f, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x626f84 | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (register, 0x4000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x626f8c | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x626f90 | 68 |
| expr_137 | ExprNode | (register, 0x50a0, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x626f94 | 69 |
| expr_139 | ExprNode | (register, 0x5080, 4) (register, 0x4008, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x626f98 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x626f9c | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (const, 0x43e00000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x626fa0 | 72 |
| expr_145 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x41000000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x626fa0 | 73 |
| expr_147 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x626fa4 | 74 |
| expr_149 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x41000000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x626fa4 | 75 |
| expr_151 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x626fac | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (ram, 0xd24860, 1), (const, 0x2, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x626fb0 | 77 |
| expr_155 | ExprNode | (register, 0x4048, 4) (register, 0x5040, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x626fb4 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 4) (register, 0x5060, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x626fb8 | 79 |
| expr_159 | ExprNode | None (ram, 0x627070, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x626fbc | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (ram, 0xd24860, 1), (const, 0x1, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x626fc0 | 81 |
| expr_163 | ExprNode | None (ram, 0x627108, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x626fc4 | 82 |
| expr_165 | ExprNode | (unique, 0x31300, 1) (ram, 0xd24860, 1), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x626fc4 | 83 |
| expr_167 | ExprNode | None (ram, 0x6271b4, 1), (unique, 0x31300, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x626fcc | 84 |
| expr_169 | ExprNode | (register, 0x5100, 4) (register, 0x4048, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x626fd0 | 85 |
| expr_171 | ExprNode | (register, 0x51e0, 4) (register, 0x4040, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x626fd8 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x40e00000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x626fdc | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x626ff0 | 88 |
| expr_177 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40c00000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x626ff0 | 89 |
| expr_179 | ExprNode | (register, 0x5120, 4) (register, 0x51e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x626ff4 | 90 |
| expr_181 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 4), (register, 0x5100, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x626ff8 | 91 |
| expr_183 | ExprNode | (register, 0x5160, 4) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x626ffc | 92 |
| expr_185 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (const, 0x40e00000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x626ffc | 93 |
| expr_187 | ExprNode | (register, 0x5180, 4) (register, 0x51e0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_188 | StmtNode | call | 0x627000 | 94 |
| expr_189 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100001c8, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_190 | StmtNode | assignment | 0x627000 | 95 |
| expr_191 | ExprNode | (ram, 0xd2485c, 4) (ram, 0xd2485c, 4), (const, 0x19f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x627000 | 96 |
| expr_193 | ExprNode | (ram, 0xd24860, 1) (ram, 0xd24860, 1), (const, 0x19f, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x627000 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffe8, 4) (unique, 0x48f00, 4), (const, 0x19f, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x627000 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x19f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x627000 | 99 |
| expr_199 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x19f, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x627000 | 100 |
| expr_201 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x19f, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x627000 | 101 |
| expr_203 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x627000 | 102 |
| expr_205 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100001c0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x627004 | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_208 | StmtNode | call | 0x627028 | 104 |
| expr_209 | ExprNode | None (ram, 0x330960, 8), (register, 0x5140, 4), (register, 0x5120, 4), (regis... | — | — |
| stmt_210 | StmtNode | assignment | 0x627028 | 105 |
| expr_211 | ExprNode | (ram, 0xd2485c, 4) (ram, 0xd2485c, 4), (const, 0x1c0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x627028 | 106 |
| expr_213 | ExprNode | (ram, 0xd24860, 1) (ram, 0xd24860, 1), (const, 0x1c0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x627028 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x1c0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x627028 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x1c0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x627028 | 109 |
| expr_219 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1c0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x627028 | 110 |
| expr_221 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1c0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x627028 | 111 |
| expr_223 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x627028 | 112 |
| expr_225 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100001d0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x627034 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x62703c | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x627040 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x627044 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43e00000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x627048 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x62704c | 118 |
| expr_237 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (const, 0x40a00000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x627050 | 119 |
| expr_239 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (const, 0x40a00000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x627054 | 120 |
| expr_241 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x51e0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x627058 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5100, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x62705c | 122 |
| expr_245 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4), (register, 0x5060, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x627060 | 123 |
| expr_247 | ExprNode | (register, 0x50a0, 4) (register, 0x51e0, 4), (register, 0x5080, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x62706c | 124 |
| expr_249 | ExprNode | None (ram, 0x6271ac, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x62706c | 125 |
| expr_251 | ExprNode | (unique, 0x10000144, 4) (register, 0x5100, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x62706c | 126 |
| expr_253 | ExprNode | (unique, 0x10000148, 4) (register, 0x5040, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x627074 | 127 |
| expr_255 | ExprNode | (register, 0x5100, 4) (register, 0x4048, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x627078 | 128 |
| expr_257 | ExprNode | (register, 0x5120, 4) (register, 0x4040, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x62707c | 129 |
| expr_259 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x40a00000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x627080 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40a00000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x627084 | 131 |
| expr_263 | ExprNode | (unique, 0x10000168, 4) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x627084 | 132 |
| expr_265 | ExprNode | (register, 0x5040, 4) (unique, 0x10000168, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x627088 | 133 |
| expr_267 | ExprNode | (register, 0x5060, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x62708c | 134 |
| expr_269 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5100, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x627090 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x627094 | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_274 | StmtNode | call | 0x6270b0 | 137 |
| expr_275 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_276 | StmtNode | assignment | 0x6270b0 | 138 |
| expr_277 | ExprNode | (ram, 0xd2485c, 4) (ram, 0xd2485c, 4), (const, 0x301, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6270b0 | 139 |
| expr_279 | ExprNode | (ram, 0xd24860, 1) (ram, 0xd24860, 1), (const, 0x301, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6270b0 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5040, 4), (const, 0x301, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6270b0 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5000, 4), (const, 0x301, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6270b0 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5020, 4), (const, 0x301, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6270b0 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff9c, 4) (register, 0x5060, 4), (const, 0x301, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6270b0 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffe8, 4) (unique, 0x48f00, 4), (const, 0x301, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6270b0 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x301, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6270b0 | 146 |
| expr_293 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x301, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6270b0 | 147 |
| expr_295 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x301, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6270b4 | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6270b8 | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_300 | StmtNode | call | 0x6270bc | 150 |
| expr_301 | ExprNode | None (ram, 0x31c8a0, 8), (unique, 0x10000174, 8), (unique, 0x23700, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6270bc | 151 |
| expr_303 | ExprNode | (ram, 0xd2485c, 4) (ram, 0xd2485c, 4), (const, 0x311, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6270bc | 152 |
| expr_305 | ExprNode | (ram, 0xd24860, 1) (ram, 0xd24860, 1), (const, 0x311, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6270bc | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x311, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6270bc | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x311, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6270bc | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x311, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6270bc | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x311, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6270bc | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x311, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6270bc | 158 |
| expr_317 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x311, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6270bc | 159 |
| expr_319 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x311, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6270bc | 160 |
| expr_321 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x311, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6270bc | 161 |
| expr_323 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6270bc | 162 |
| expr_325 | ExprNode | (unique, 0x10000174, 8) (unique, 0x1000016c, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6270c8 | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6270cc | 164 |
| expr_329 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6270d0 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6270d4 | 166 |
| expr_333 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6270d8 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6270dc | 168 |
| expr_337 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43e00000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6270e0 | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40800000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6270e4 | 170 |
| expr_341 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x40800000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6270e8 | 171 |
| expr_343 | ExprNode | (unique, 0x1000017c, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6270e8 | 172 |
| expr_345 | ExprNode | (register, 0x5040, 4) (unique, 0x1000017c, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6270ec | 173 |
| expr_347 | ExprNode | (register, 0x5060, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6270f0 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6270f4 | 175 |
| expr_351 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5120, 4) | — | — |
| stmt_352 | StmtNode | call | 0x627100 | 176 |
| expr_353 | ExprNode | None (ram, 0x31c8a0, 8), (unique, 0x10000188, 8), (unique, 0x10000198, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x627100 | 177 |
| expr_355 | ExprNode | (ram, 0xd2485c, 4) (ram, 0xd2485c, 4), (const, 0x366, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x627100 | 178 |
| expr_357 | ExprNode | (ram, 0xd24860, 1) (ram, 0xd24860, 1), (const, 0x366, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x627100 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5040, 4), (const, 0x366, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x627100 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5020, 4), (const, 0x366, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x627100 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5000, 4), (const, 0x366, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x627100 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff9c, 4) (register, 0x5060, 4), (const, 0x366, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x627100 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x366, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x627100 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x366, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x627100 | 185 |
| expr_371 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x366, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x627100 | 186 |
| expr_373 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x366, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x627100 | 187 |
| expr_375 | ExprNode | (unique, 0x10000180, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x627100 | 188 |
| expr_377 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000180, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x627100 | 189 |
| expr_379 | ExprNode | (unique, 0x10000190, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x627100 | 190 |
| expr_381 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000190, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x627104 | 191 |
| expr_383 | ExprNode | None (ram, 0x6271b4, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x62710c | 192 |
| expr_385 | ExprNode | (register, 0x5100, 4) (register, 0x4048, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x627110 | 193 |
| expr_387 | ExprNode | (register, 0x51e0, 4) (register, 0x4040, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x627118 | 194 |
| expr_389 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x40e00000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x62711c | 195 |
| expr_391 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x627130 | 196 |
| expr_393 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40e00000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x627130 | 197 |
| expr_395 | ExprNode | (register, 0x5120, 4) (register, 0x51e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x627134 | 198 |
| expr_397 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0xc0c00000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x627134 | 199 |
| expr_399 | ExprNode | (register, 0x5140, 4) (register, 0x51e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x627138 | 200 |
| expr_401 | ExprNode | (register, 0x5160, 4) (register, 0x5020, 4), (register, 0x5100, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x62713c | 201 |
| expr_403 | ExprNode | (register, 0x5180, 4) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_404 | StmtNode | call | 0x627140 | 202 |
| expr_405 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100001a8, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_406 | StmtNode | assignment | 0x627140 | 203 |
| expr_407 | ExprNode | (ram, 0xd2485c, 4) (ram, 0xd2485c, 4), (const, 0x24c, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x627140 | 204 |
| expr_409 | ExprNode | (ram, 0xd24860, 1) (ram, 0xd24860, 1), (const, 0x24c, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x627140 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffe8, 4) (unique, 0x48f00, 4), (const, 0x24c, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x627140 | 206 |
| expr_413 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x24c, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x627140 | 207 |
| expr_415 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x24c, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x627140 | 208 |
| expr_417 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x24c, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x627140 | 209 |
| expr_419 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x627140 | 210 |
| expr_421 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100001a0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x627144 | 211 |
| expr_423 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_424 | StmtNode | call | 0x627168 | 212 |
| expr_425 | ExprNode | None (ram, 0x330960, 8), (register, 0x5100, 4), (register, 0x5120, 4), (regis... | — | — |
| stmt_426 | StmtNode | assignment | 0x627168 | 213 |
| expr_427 | ExprNode | (ram, 0xd2485c, 4) (ram, 0xd2485c, 4), (const, 0x26d, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x627168 | 214 |
| expr_429 | ExprNode | (ram, 0xd24860, 1) (ram, 0xd24860, 1), (const, 0x26d, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x627168 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x26d, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x627168 | 216 |
| expr_433 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x26d, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x627168 | 217 |
| expr_435 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x26d, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x627168 | 218 |
| expr_437 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x26d, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x627168 | 219 |
| expr_439 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x627168 | 220 |
| expr_441 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100001b0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x627178 | 221 |
| expr_443 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x62717c | 222 |
| expr_445 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x627180 | 223 |
| expr_447 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43e00000, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x627184 | 224 |
| expr_449 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x44200000, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x627188 | 225 |
| expr_451 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40a00000, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x62718c | 226 |
| expr_453 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (const, 0x40a00000, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x627190 | 227 |
| expr_455 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x51e0, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x627194 | 228 |
| expr_457 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (register, 0x5100, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x627198 | 229 |
| expr_459 | ExprNode | (register, 0x50a0, 4) (register, 0x51e0, 4), (register, 0x5000, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x62719c | 230 |
| expr_461 | ExprNode | (register, 0x50c0, 4) (register, 0x5100, 4), (register, 0x5040, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x6271a8 | 231 |
| expr_463 | ExprNode | (unique, 0x1000014c, 4) (register, 0x5100, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x6271ac | 232 |
| expr_465 | ExprNode | (register, 0x5080, 4) (register, 0x5100, 4), (register, 0x5080, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x6271ac | 233 |
| expr_467 | ExprNode | (register, 0x50c0, 4) (unique, 0x10000144, 4), (register, 0x50c0, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x6271ac | 234 |
| expr_469 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x6271ac | 235 |
| expr_471 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x6271ac | 236 |
| expr_473 | ExprNode | (register, 0x5040, 4) (unique, 0x10000148, 4), (unique, 0x1000014c, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x6271ac | 237 |
| expr_475 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x6271ac | 238 |
| expr_477 | ExprNode | (ram, 0xd2485c, 4) (ram, 0xd2485c, 4), (ram, 0xd2485c, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x6271ac | 239 |
| expr_479 | ExprNode | (ram, 0xd24860, 1) (ram, 0xd24860, 1), (ram, 0xd24860, 1) | — | — |
| stmt_480 | StmtNode | assignment | 0x6271ac | 240 |
| expr_481 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (stack, 0xffff... | — | — |
| stmt_482 | StmtNode | assignment | 0x6271ac | 241 |
| expr_483 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x6271ac | 242 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x626e98 | (unique, 0x30c00, 1) = int_sless((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 1 | 0x626e98 | if ((unique, 0x30c00, 1)) goto (ram, 0x626f10, 1) |  | (ram, 0x626f10, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x626ea4 | (unique, 0x100001f0, 4) = int2float((register, 0x4000, 4)) | (unique, 0x100001f0, 4) | (register, 0x4000, 4) | inferred |
| 3 | 0x626ea4 | (register, 0x5040, 4) = cast((unique, 0x100001f0, 4)) | (register, 0x5040, 4) | (unique, 0x100001f0, 4) | inferred |
| 4 | 0x626ea8 | (register, 0x5060, 4) = int2float((register, 0x4008, 4)) | (register, 0x5060, 4) | (register, 0x4008, 4) | inferred |
| 5 | 0x626eac | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 6 | 0x626ec4 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 7 | 0x626ec8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 8 | 0x626ed0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41800000, 4) | inferred |
| 9 | 0x626ed4 | (unique, 0xb700, 8) = int_sext((register, 0x4010, 4)) | (unique, 0xb700, 8) | (register, 0x4010, 4) | inferred |
| 10 | 0x626ed4 | (unique, 0x100000bb, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100000bb, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 11 | 0x626ed4 | (unique, 0x22800, 8) = ptradd((unique, 0x100000bb, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (unique, 0x100000bb, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 12 | 0x626ed8 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x100001f4, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x100001f4, 4) | inferred |
| 13 | 0x626ed8 | (unique, 0x100001f4, 4) = cast((register, 0x5040, 4)) | (unique, 0x100001f4, 4) | (register, 0x5040, 4) | inferred |
| 14 | 0x626edc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 15 | 0x626ef8 | (ram, 0x327980, 8)((unique, 0x10000200, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000200, 8), (const, 0xff, 1), (con... | inferred |
| 16 | 0x626ef8 | (ram, 0xd2485c, 4) = indirect((ram, 0xd2485c, 4), (const, 0x80, 4)) | (ram, 0xd2485c, 4) | (ram, 0xd2485c, 4), (const, 0x80, 4) | inferred |
| 17 | 0x626ef8 | (ram, 0xd24860, 1) = indirect((ram, 0xd24860, 1), (const, 0x80, 4)) | (ram, 0xd24860, 1) | (ram, 0xd24860, 1), (const, 0x80, 4) | inferred |
| 18 | 0x626ef8 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5040, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5040, 4), (const, 0x80, 4) | inferred |
| 19 | 0x626ef8 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5000, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5000, 4), (const, 0x80, 4) | inferred |
| 20 | 0x626ef8 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5020, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5020, 4), (const, 0x80, 4) | inferred |
| 21 | 0x626ef8 | (stack, 0xffffffffffffff9c, 4) = indirect((register, 0x5060, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x5060, 4), (const, 0x80, 4) | inferred |
| 22 | 0x626ef8 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x80, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x80, 4) | inferred |
| 23 | 0x626ef8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x80, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x80, 4) | inferred |
| 24 | 0x626ef8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x80, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x80, 4) | inferred |
| 25 | 0x626ef8 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 26 | 0x626ef8 | (unique, 0x10000200, 8) = cast((unique, 0x100001f8, 8)) | (unique, 0x10000200, 8) | (unique, 0x100001f8, 8) | inferred |
| 27 | 0x626efc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 28 | 0x626f00 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 29 | 0x626f08 | (ram, 0x32d540, 8)((unique, 0x22800, 8), (unique, 0x10000210, 8), (unique, 0x10000220, 8)) |  | (ram, 0x32d540, 8), (unique, 0x22800, 8), (unique, 0x10000210, 8), ... | inferred |
| 30 | 0x626f08 | (ram, 0xd2485c, 4) = indirect((ram, 0xd2485c, 4), (const, 0x8b, 4)) | (ram, 0xd2485c, 4) | (ram, 0xd2485c, 4), (const, 0x8b, 4) | inferred |
| 31 | 0x626f08 | (ram, 0xd24860, 1) = indirect((ram, 0xd24860, 1), (const, 0x8b, 4)) | (ram, 0xd24860, 1) | (ram, 0xd24860, 1), (const, 0x8b, 4) | inferred |
| 32 | 0x626f08 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x8b, 4) | inferred |
| 33 | 0x626f08 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x8b, 4) | inferred |
| 34 | 0x626f08 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x8b, 4) | inferred |
| 35 | 0x626f08 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x8b, 4) | inferred |
| 36 | 0x626f08 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x8b, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x8b, 4) | inferred |
| 37 | 0x626f08 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x8b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x8b, 4) | inferred |
| 38 | 0x626f08 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x8b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x8b, 4) | inferred |
| 39 | 0x626f08 | (unique, 0x10000208, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000208, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 40 | 0x626f08 | (unique, 0x10000210, 8) = cast((unique, 0x10000208, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000208, 8) | inferred |
| 41 | 0x626f08 | (unique, 0x10000218, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x10000218, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 42 | 0x626f08 | (unique, 0x10000220, 8) = cast((unique, 0x10000218, 8)) | (unique, 0x10000220, 8) | (unique, 0x10000218, 8) | inferred |
| 43 | 0x626f0c | branch((ram, 0x6271b4, 1)) |  | (ram, 0x6271b4, 1) | inferred |
| 44 | 0x626f28 | (unique, 0xb700, 8) = int_sext((register, 0x4010, 4)) | (unique, 0xb700, 8) | (register, 0x4010, 4) | inferred |
| 45 | 0x626f28 | (unique, 0x100000b3, 8) = ptrsub((const, 0x0, 8), (const, 0xd2170e, 8)) | (unique, 0x100000b3, 8) | (const, 0x0, 8), (const, 0xd2170e, 8) | inferred |
| 46 | 0x626f28 | (unique, 0x100000e3, 8) = int_2comp((unique, 0xb700, 8)) | (unique, 0x100000e3, 8) | (unique, 0xb700, 8) | inferred |
| 47 | 0x626f28 | (unique, 0x10000160, 8) = ptradd((unique, 0x100000b3, 8), (unique, 0x100000e3, 8), (const, 0x4, 8)) | (unique, 0x10000160, 8) | (unique, 0x100000b3, 8), (unique, 0x100000e3, 8), (const, 0x4, 8) | inferred |
| 48 | 0x626f28 | (register, 0x4050, 8) = cast((unique, 0x10000160, 8)) | (register, 0x4050, 8) | (unique, 0x10000160, 8) | inferred |
| 49 | 0x626f2c | (unique, 0x48f00, 4) = copy((ram, 0xcdc560, 4)) | (unique, 0x48f00, 4) | (ram, 0xcdc560, 4) | inferred |
| 50 | 0x626f30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 51 | 0x626f34 | (unique, 0x79a00, 4) = (ram, 0xcdc560, 4) - (ram, 0xd2485c, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc560, 4), (ram, 0xd2485c, 4) | exact |
| 52 | 0x626f40 | (unique, 0x2000, 1) = int_less((const, 0x258, 4), (unique, 0x79a00, 4)) | (unique, 0x2000, 1) | (const, 0x258, 4), (unique, 0x79a00, 4) | inferred |
| 53 | 0x626f40 | if ((unique, 0x2000, 1)) goto (ram, 0x626f60, 1) |  | (ram, 0x626f60, 1), (unique, 0x2000, 1) | inferred |
| 54 | 0x626f40 | (unique, 0x10000150, 4) = copy((ram, 0xd2485c, 4)) | (unique, 0x10000150, 4) | (ram, 0xd2485c, 4) | inferred |
| 55 | 0x626f40 | (unique, 0x1000015c, 1) = copy((ram, 0xd24860, 1)) | (unique, 0x1000015c, 1) | (ram, 0xd24860, 1) | inferred |
| 56 | 0x626f50 | (register, 0x108, 1) = int_notequal((ram, 0xd24860, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (ram, 0xd24860, 1), (const, 0x2, 1) | inferred |
| 57 | 0x626f54 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 58 | 0x626f54 | (unique, 0x3c500, 1) = (ram, 0xd24860, 1) + (const, 0x1, 1) | (unique, 0x3c500, 1) | (ram, 0xd24860, 1), (const, 0x1, 1) | exact |
| 59 | 0x626f54 | (unique, 0x3c500, 1) = copy((const, 0x0, 1)) | (unique, 0x3c500, 1) | (const, 0x0, 1) | inferred |
| 60 | 0x626f54 | (unique, 0x10000154, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000154, 4) | (unique, 0x48f00, 4) | inferred |
| 61 | 0x626f54 | (unique, 0x1000015d, 1) = copy((unique, 0x3c500, 1)) | (unique, 0x1000015d, 1) | (unique, 0x3c500, 1) | inferred |
| 62 | 0x626f54 | (unique, 0x1000015e, 1) = copy((unique, 0x3c500, 1)) | (unique, 0x1000015e, 1) | (unique, 0x3c500, 1) | inferred |
| 63 | 0x626f68 | (ram, 0xd2485c, 4) = phi((unique, 0x10000150, 4), (unique, 0x10000154, 4), (unique, 0x10000154, 4)) | (ram, 0xd2485c, 4) | (unique, 0x10000150, 4), (unique, 0x10000154, 4), (unique, 0x100001... | inferred |
| 64 | 0x626f68 | (unique, 0x1000015f, 1) = phi((unique, 0x1000015c, 1), (unique, 0x1000015d, 1), (unique, 0x1000015e, 1)) | (unique, 0x1000015f, 1) | (unique, 0x1000015c, 1), (unique, 0x1000015d, 1), (unique, 0x100001... | inferred |
| 65 | 0x626f68 | (ram, 0xd24860, 1) = copy((unique, 0x1000015f, 1)) | (ram, 0xd24860, 1) | (unique, 0x1000015f, 1) | inferred |
| 66 | 0x626f84 | (register, 0x5040, 4) = int2float((register, 0x4000, 4)) | (register, 0x5040, 4) | (register, 0x4000, 4) | inferred |
| 67 | 0x626f8c | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 68 | 0x626f90 | (register, 0x50a0, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x50a0, 4) | (ram, 0xd9b32c, 4) | inferred |
| 69 | 0x626f94 | (register, 0x5080, 4) = int2float((register, 0x4008, 4)) | (register, 0x5080, 4) | (register, 0x4008, 4) | inferred |
| 70 | 0x626f98 | (register, 0x5020, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 71 | 0x626f9c | (register, 0x5000, 4) = float_div((register, 0x50a0, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (const, 0x43e00000, 4) | inferred |
| 72 | 0x626fa0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x41000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x41000000, 4) | inferred |
| 73 | 0x626fa0 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 74 | 0x626fa4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 75 | 0x626fa4 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 76 | 0x626fac | (register, 0x108, 1) = int_equal((ram, 0xd24860, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (ram, 0xd24860, 1), (const, 0x2, 1) | inferred |
| 77 | 0x626fb0 | (register, 0x4048, 4) = trunc((register, 0x5040, 4)) | (register, 0x4048, 4) | (register, 0x5040, 4) | inferred |
| 78 | 0x626fb4 | (register, 0x4040, 4) = trunc((register, 0x5060, 4)) | (register, 0x4040, 4) | (register, 0x5060, 4) | inferred |
| 79 | 0x626fb8 | if ((register, 0x108, 1)) goto (ram, 0x627070, 1) |  | (ram, 0x627070, 1), (register, 0x108, 1) | inferred |
| 80 | 0x626fbc | (register, 0x108, 1) = int_equal((ram, 0xd24860, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0xd24860, 1), (const, 0x1, 1) | inferred |
| 81 | 0x626fc0 | if ((register, 0x108, 1)) goto (ram, 0x627108, 1) |  | (ram, 0x627108, 1), (register, 0x108, 1) | inferred |
| 82 | 0x626fc4 | (unique, 0x31300, 1) = int_notequal((ram, 0xd24860, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xd24860, 1), (const, 0x0, 1) | inferred |
| 83 | 0x626fc4 | if ((unique, 0x31300, 1)) goto (ram, 0x6271b4, 1) |  | (ram, 0x6271b4, 1), (unique, 0x31300, 1) | inferred |
| 84 | 0x626fcc | (register, 0x5100, 4) = int2float((register, 0x4048, 4)) | (register, 0x5100, 4) | (register, 0x4048, 4) | inferred |
| 85 | 0x626fd0 | (register, 0x51e0, 4) = int2float((register, 0x4040, 4)) | (register, 0x51e0, 4) | (register, 0x4040, 4) | inferred |
| 86 | 0x626fd8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x40e00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x40e00000, 4) | inferred |
| 87 | 0x626fdc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 88 | 0x626ff0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40c00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40c00000, 4) | inferred |
| 89 | 0x626ff0 | (register, 0x5120, 4) = float_add((register, 0x51e0, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x51e0, 4), (unique, 0x176400, 4) | inferred |
| 90 | 0x626ff4 | (register, 0x5140, 4) = float_add((register, 0x5020, 4), (register, 0x5100, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 91 | 0x626ff8 | (register, 0x5160, 4) = float_sub((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5160, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 92 | 0x626ffc | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x40e00000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x40e00000, 4) | inferred |
| 93 | 0x626ffc | (register, 0x5180, 4) = float_sub((register, 0x51e0, 4), (unique, 0x190f00, 4)) | (register, 0x5180, 4) | (register, 0x51e0, 4), (unique, 0x190f00, 4) | inferred |
| 94 | 0x627000 | (ram, 0x327980, 8)((unique, 0x100001c8, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x100001c8, 8), (const, 0x0, 1), (cons... | inferred |
| 95 | 0x627000 | (ram, 0xd2485c, 4) = indirect((ram, 0xd2485c, 4), (const, 0x19f, 4)) | (ram, 0xd2485c, 4) | (ram, 0xd2485c, 4), (const, 0x19f, 4) | inferred |
| 96 | 0x627000 | (ram, 0xd24860, 1) = indirect((ram, 0xd24860, 1), (const, 0x19f, 4)) | (ram, 0xd24860, 1) | (ram, 0xd24860, 1), (const, 0x19f, 4) | inferred |
| 97 | 0x627000 | (stack, 0xffffffffffffffe8, 4) = indirect((unique, 0x48f00, 4), (const, 0x19f, 4)) | (stack, 0xffffffffffffffe8, 4) | (unique, 0x48f00, 4), (const, 0x19f, 4) | inferred |
| 98 | 0x627000 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x19f, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x19f, 4) | inferred |
| 99 | 0x627000 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x19f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x19f, 4) | inferred |
| 100 | 0x627000 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x19f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x19f, 4) | inferred |
| 101 | 0x627000 | (unique, 0x100001c0, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001c0, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 102 | 0x627000 | (unique, 0x100001c8, 8) = cast((unique, 0x100001c0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100001c0, 8) | inferred |
| 103 | 0x627004 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 104 | 0x627028 | (ram, 0x330960, 8)((register, 0x5140, 4), (register, 0x5120, 4), (register, 0x5160, 4), (register, 0x5120, 4), (register, 0x5100, 4), (register, 0x5180, 4), (register, 0x5100, 4), (register, 0x5180, 4), (unique, 0x100001d8, 8)) |  | (ram, 0x330960, 8), (register, 0x5140, 4), (register, 0x5120, 4), (... | inferred |
| 105 | 0x627028 | (ram, 0xd2485c, 4) = indirect((ram, 0xd2485c, 4), (const, 0x1c0, 4)) | (ram, 0xd2485c, 4) | (ram, 0xd2485c, 4), (const, 0x1c0, 4) | inferred |
| 106 | 0x627028 | (ram, 0xd24860, 1) = indirect((ram, 0xd24860, 1), (const, 0x1c0, 4)) | (ram, 0xd24860, 1) | (ram, 0xd24860, 1), (const, 0x1c0, 4) | inferred |
| 107 | 0x627028 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x1c0, 4) | inferred |
| 108 | 0x627028 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x1c0, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x1c0, 4) | inferred |
| 109 | 0x627028 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1c0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1c0, 4) | inferred |
| 110 | 0x627028 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1c0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1c0, 4) | inferred |
| 111 | 0x627028 | (unique, 0x100001d0, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001d0, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 112 | 0x627028 | (unique, 0x100001d8, 8) = cast((unique, 0x100001d0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x100001d0, 8) | inferred |
| 113 | 0x627034 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 114 | 0x62703c | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 115 | 0x627040 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 116 | 0x627044 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x43e00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43e00000, 4) | inferred |
| 117 | 0x627048 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 118 | 0x62704c | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (const, 0x40a00000, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (const, 0x40a00000, 4) | inferred |
| 119 | 0x627050 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (const, 0x40a00000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0x40a00000, 4) | inferred |
| 120 | 0x627054 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (register, 0x51e0, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x51e0, 4) | inferred |
| 121 | 0x627058 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5100, 4) | inferred |
| 122 | 0x62705c | (register, 0x5040, 4) = float_sub((register, 0x5100, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (register, 0x5060, 4) | inferred |
| 123 | 0x627060 | (register, 0x50a0, 4) = float_sub((register, 0x51e0, 4), (register, 0x5080, 4)) | (register, 0x50a0, 4) | (register, 0x51e0, 4), (register, 0x5080, 4) | inferred |
| 124 | 0x62706c | branch((ram, 0x6271ac, 1)) |  | (ram, 0x6271ac, 1) | inferred |
| 125 | 0x62706c | (unique, 0x10000144, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000144, 4) | (register, 0x5100, 4) | inferred |
| 126 | 0x62706c | (unique, 0x10000148, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000148, 4) | (register, 0x5040, 4) | inferred |
| 127 | 0x627074 | (register, 0x5100, 4) = int2float((register, 0x4048, 4)) | (register, 0x5100, 4) | (register, 0x4048, 4) | inferred |
| 128 | 0x627078 | (register, 0x5120, 4) = int2float((register, 0x4040, 4)) | (register, 0x5120, 4) | (register, 0x4040, 4) | inferred |
| 129 | 0x62707c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x40a00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x40a00000, 4) | inferred |
| 130 | 0x627080 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40a00000, 4) | inferred |
| 131 | 0x627084 | (unique, 0x10000168, 4) = float_sub((register, 0x5100, 4), (register, 0x5020, 4)) | (unique, 0x10000168, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 132 | 0x627084 | (register, 0x5040, 4) = cast((unique, 0x10000168, 4)) | (register, 0x5040, 4) | (unique, 0x10000168, 4) | inferred |
| 133 | 0x627088 | (register, 0x5060, 4) = float_sub((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 134 | 0x62708c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 135 | 0x627090 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 136 | 0x627094 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 137 | 0x6270b0 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 138 | 0x6270b0 | (ram, 0xd2485c, 4) = indirect((ram, 0xd2485c, 4), (const, 0x301, 4)) | (ram, 0xd2485c, 4) | (ram, 0xd2485c, 4), (const, 0x301, 4) | inferred |
| 139 | 0x6270b0 | (ram, 0xd24860, 1) = indirect((ram, 0xd24860, 1), (const, 0x301, 4)) | (ram, 0xd24860, 1) | (ram, 0xd24860, 1), (const, 0x301, 4) | inferred |
| 140 | 0x6270b0 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5040, 4), (const, 0x301, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5040, 4), (const, 0x301, 4) | inferred |
| 141 | 0x6270b0 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5000, 4), (const, 0x301, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5000, 4), (const, 0x301, 4) | inferred |
| 142 | 0x6270b0 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5020, 4), (const, 0x301, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5020, 4), (const, 0x301, 4) | inferred |
| 143 | 0x6270b0 | (stack, 0xffffffffffffff9c, 4) = indirect((register, 0x5060, 4), (const, 0x301, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x5060, 4), (const, 0x301, 4) | inferred |
| 144 | 0x6270b0 | (stack, 0xffffffffffffffe8, 4) = indirect((unique, 0x48f00, 4), (const, 0x301, 4)) | (stack, 0xffffffffffffffe8, 4) | (unique, 0x48f00, 4), (const, 0x301, 4) | inferred |
| 145 | 0x6270b0 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x301, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x301, 4) | inferred |
| 146 | 0x6270b0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x301, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x301, 4) | inferred |
| 147 | 0x6270b0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x301, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x301, 4) | inferred |
| 148 | 0x6270b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 149 | 0x6270b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 150 | 0x6270bc | (ram, 0x31c8a0, 8)((unique, 0x10000174, 8), (unique, 0x23700, 8)) |  | (ram, 0x31c8a0, 8), (unique, 0x10000174, 8), (unique, 0x23700, 8) | inferred |
| 151 | 0x6270bc | (ram, 0xd2485c, 4) = indirect((ram, 0xd2485c, 4), (const, 0x311, 4)) | (ram, 0xd2485c, 4) | (ram, 0xd2485c, 4), (const, 0x311, 4) | inferred |
| 152 | 0x6270bc | (ram, 0xd24860, 1) = indirect((ram, 0xd24860, 1), (const, 0x311, 4)) | (ram, 0xd24860, 1) | (ram, 0xd24860, 1), (const, 0x311, 4) | inferred |
| 153 | 0x6270bc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x311, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x311, 4) | inferred |
| 154 | 0x6270bc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x311, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x311, 4) | inferred |
| 155 | 0x6270bc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x311, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x311, 4) | inferred |
| 156 | 0x6270bc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x311, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x311, 4) | inferred |
| 157 | 0x6270bc | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x311, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x311, 4) | inferred |
| 158 | 0x6270bc | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x311, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x311, 4) | inferred |
| 159 | 0x6270bc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x311, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x311, 4) | inferred |
| 160 | 0x6270bc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x311, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x311, 4) | inferred |
| 161 | 0x6270bc | (unique, 0x1000016c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000016c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 162 | 0x6270bc | (unique, 0x10000174, 8) = cast((unique, 0x1000016c, 8)) | (unique, 0x10000174, 8) | (unique, 0x1000016c, 8) | inferred |
| 163 | 0x6270c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 164 | 0x6270cc | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 165 | 0x6270d0 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 166 | 0x6270d4 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 167 | 0x6270d8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 168 | 0x6270dc | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x43e00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43e00000, 4) | inferred |
| 169 | 0x6270e0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 170 | 0x6270e4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x40800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x40800000, 4) | inferred |
| 171 | 0x6270e8 | (unique, 0x1000017c, 4) = float_sub((register, 0x5100, 4), (register, 0x5000, 4)) | (unique, 0x1000017c, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 172 | 0x6270e8 | (register, 0x5040, 4) = cast((unique, 0x1000017c, 4)) | (register, 0x5040, 4) | (unique, 0x1000017c, 4) | inferred |
| 173 | 0x6270ec | (register, 0x5060, 4) = float_sub((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 174 | 0x6270f0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 175 | 0x6270f4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 176 | 0x627100 | (ram, 0x31c8a0, 8)((unique, 0x10000188, 8), (unique, 0x10000198, 8)) |  | (ram, 0x31c8a0, 8), (unique, 0x10000188, 8), (unique, 0x10000198, 8) | inferred |
| 177 | 0x627100 | (ram, 0xd2485c, 4) = indirect((ram, 0xd2485c, 4), (const, 0x366, 4)) | (ram, 0xd2485c, 4) | (ram, 0xd2485c, 4), (const, 0x366, 4) | inferred |
| 178 | 0x627100 | (ram, 0xd24860, 1) = indirect((ram, 0xd24860, 1), (const, 0x366, 4)) | (ram, 0xd24860, 1) | (ram, 0xd24860, 1), (const, 0x366, 4) | inferred |
| 179 | 0x627100 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5040, 4), (const, 0x366, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5040, 4), (const, 0x366, 4) | inferred |
| 180 | 0x627100 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5020, 4), (const, 0x366, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5020, 4), (const, 0x366, 4) | inferred |
| 181 | 0x627100 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5000, 4), (const, 0x366, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5000, 4), (const, 0x366, 4) | inferred |
| 182 | 0x627100 | (stack, 0xffffffffffffff9c, 4) = indirect((register, 0x5060, 4), (const, 0x366, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x5060, 4), (const, 0x366, 4) | inferred |
| 183 | 0x627100 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x366, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x366, 4) | inferred |
| 184 | 0x627100 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x366, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x366, 4) | inferred |
| 185 | 0x627100 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x366, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x366, 4) | inferred |
| 186 | 0x627100 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x366, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x366, 4) | inferred |
| 187 | 0x627100 | (unique, 0x10000180, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000180, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 188 | 0x627100 | (unique, 0x10000188, 8) = cast((unique, 0x10000180, 8)) | (unique, 0x10000188, 8) | (unique, 0x10000180, 8) | inferred |
| 189 | 0x627100 | (unique, 0x10000190, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000190, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 190 | 0x627100 | (unique, 0x10000198, 8) = cast((unique, 0x10000190, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000190, 8) | inferred |
| 191 | 0x627104 | branch((ram, 0x6271b4, 1)) |  | (ram, 0x6271b4, 1) | inferred |
| 192 | 0x62710c | (register, 0x5100, 4) = int2float((register, 0x4048, 4)) | (register, 0x5100, 4) | (register, 0x4048, 4) | inferred |
| 193 | 0x627110 | (register, 0x51e0, 4) = int2float((register, 0x4040, 4)) | (register, 0x51e0, 4) | (register, 0x4040, 4) | inferred |
| 194 | 0x627118 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x40e00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x40e00000, 4) | inferred |
| 195 | 0x62711c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 196 | 0x627130 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40e00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40e00000, 4) | inferred |
| 197 | 0x627130 | (register, 0x5120, 4) = float_add((register, 0x51e0, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x51e0, 4), (unique, 0x176400, 4) | inferred |
| 198 | 0x627134 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xc0c00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xc0c00000, 4) | inferred |
| 199 | 0x627134 | (register, 0x5140, 4) = float_add((register, 0x51e0, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x51e0, 4), (unique, 0x176400, 4) | inferred |
| 200 | 0x627138 | (register, 0x5160, 4) = float_add((register, 0x5020, 4), (register, 0x5100, 4)) | (register, 0x5160, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 201 | 0x62713c | (register, 0x5180, 4) = float_sub((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5180, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 202 | 0x627140 | (ram, 0x327980, 8)((unique, 0x100001a8, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x100001a8, 8), (const, 0x0, 1), (cons... | inferred |
| 203 | 0x627140 | (ram, 0xd2485c, 4) = indirect((ram, 0xd2485c, 4), (const, 0x24c, 4)) | (ram, 0xd2485c, 4) | (ram, 0xd2485c, 4), (const, 0x24c, 4) | inferred |
| 204 | 0x627140 | (ram, 0xd24860, 1) = indirect((ram, 0xd24860, 1), (const, 0x24c, 4)) | (ram, 0xd24860, 1) | (ram, 0xd24860, 1), (const, 0x24c, 4) | inferred |
| 205 | 0x627140 | (stack, 0xffffffffffffffe8, 4) = indirect((unique, 0x48f00, 4), (const, 0x24c, 4)) | (stack, 0xffffffffffffffe8, 4) | (unique, 0x48f00, 4), (const, 0x24c, 4) | inferred |
| 206 | 0x627140 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x24c, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x24c, 4) | inferred |
| 207 | 0x627140 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x24c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x24c, 4) | inferred |
| 208 | 0x627140 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x24c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x24c, 4) | inferred |
| 209 | 0x627140 | (unique, 0x100001a0, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001a0, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 210 | 0x627140 | (unique, 0x100001a8, 8) = cast((unique, 0x100001a0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100001a0, 8) | inferred |
| 211 | 0x627144 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 212 | 0x627168 | (ram, 0x330960, 8)((register, 0x5100, 4), (register, 0x5120, 4), (register, 0x5100, 4), (register, 0x5120, 4), (register, 0x5160, 4), (register, 0x5140, 4), (register, 0x5180, 4), (register, 0x5140, 4), (unique, 0x100001b8, 8)) |  | (ram, 0x330960, 8), (register, 0x5100, 4), (register, 0x5120, 4), (... | inferred |
| 213 | 0x627168 | (ram, 0xd2485c, 4) = indirect((ram, 0xd2485c, 4), (const, 0x26d, 4)) | (ram, 0xd2485c, 4) | (ram, 0xd2485c, 4), (const, 0x26d, 4) | inferred |
| 214 | 0x627168 | (ram, 0xd24860, 1) = indirect((ram, 0xd24860, 1), (const, 0x26d, 4)) | (ram, 0xd24860, 1) | (ram, 0xd24860, 1), (const, 0x26d, 4) | inferred |
| 215 | 0x627168 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x26d, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x26d, 4) | inferred |
| 216 | 0x627168 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x26d, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x26d, 4) | inferred |
| 217 | 0x627168 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x26d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x26d, 4) | inferred |
| 218 | 0x627168 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x26d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x26d, 4) | inferred |
| 219 | 0x627168 | (unique, 0x100001b0, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001b0, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 220 | 0x627168 | (unique, 0x100001b8, 8) = cast((unique, 0x100001b0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100001b0, 8) | inferred |
| 221 | 0x627178 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 222 | 0x62717c | (register, 0x5020, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5020, 4) | (ram, 0xd9b328, 4) | inferred |
| 223 | 0x627180 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 224 | 0x627184 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x44200000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x44200000, 4) | inferred |
| 225 | 0x627188 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40a00000, 4) | inferred |
| 226 | 0x62718c | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (const, 0x40a00000, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0x40a00000, 4) | inferred |
| 227 | 0x627190 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (register, 0x51e0, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x51e0, 4) | inferred |
| 228 | 0x627194 | (register, 0x5080, 4) = float_add((register, 0x5040, 4), (register, 0x5100, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 229 | 0x627198 | (register, 0x50a0, 4) = float_sub((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 230 | 0x62719c | (register, 0x50c0, 4) = float_sub((register, 0x5100, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (register, 0x5100, 4), (register, 0x5040, 4) | inferred |
| 231 | 0x6271a8 | (unique, 0x1000014c, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000014c, 4) | (register, 0x5100, 4) | inferred |
| 232 | 0x6271ac | (register, 0x5080, 4) = phi((register, 0x5100, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5100, 4), (register, 0x5080, 4) | inferred |
| 233 | 0x6271ac | (register, 0x50c0, 4) = phi((unique, 0x10000144, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (unique, 0x10000144, 4), (register, 0x50c0, 4) | inferred |
| 234 | 0x6271ac | (register, 0x5060, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 235 | 0x6271ac | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 236 | 0x6271ac | (register, 0x5040, 4) = phi((unique, 0x10000148, 4), (unique, 0x1000014c, 4)) | (register, 0x5040, 4) | (unique, 0x10000148, 4), (unique, 0x1000014c, 4) | inferred |
| 237 | 0x6271ac | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 238 | 0x6271ac | (ram, 0xd2485c, 4) = phi((ram, 0xd2485c, 4), (ram, 0xd2485c, 4)) | (ram, 0xd2485c, 4) | (ram, 0xd2485c, 4), (ram, 0xd2485c, 4) | inferred |
| 239 | 0x6271ac | (ram, 0xd24860, 1) = phi((ram, 0xd24860, 1), (ram, 0xd24860, 1)) | (ram, 0xd24860, 1) | (ram, 0xd24860, 1), (ram, 0xd24860, 1) | inferred |
| 240 | 0x6271ac | (stack, 0xffffffffffffffe8, 4) = phi((stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe8, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe8, 4) | inferred |
| 241 | 0x6271ac | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 242 | 0x6271ac | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 243 | 0x6271ac | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 244 | 0x6271b0 | (ram, 0x330960, 8)((register, 0x5000, 4), (register, 0x5060, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x50c0, 4), (register, 0x50a0, 4), (unique, 0x100001e8, 8)) |  | (ram, 0x330960, 8), (register, 0x5000, 4), (register, 0x5060, 4), (... | inferred |
| 245 | 0x6271b0 | (ram, 0xd2485c, 4) = indirect((ram, 0xd2485c, 4), (const, 0x213, 4)) | (ram, 0xd2485c, 4) | (ram, 0xd2485c, 4), (const, 0x213, 4) | inferred |
| 246 | 0x6271b0 | (ram, 0xd24860, 1) = indirect((ram, 0xd24860, 1), (const, 0x213, 4)) | (ram, 0xd24860, 1) | (ram, 0xd24860, 1), (const, 0x213, 4) | inferred |
| 247 | 0x6271b0 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x213, 4) | inferred |
| 248 | 0x6271b0 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x213, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x213, 4) | inferred |
| 249 | 0x6271b0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x213, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x213, 4) | inferred |
| 250 | 0x6271b0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x213, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x213, 4) | inferred |
| 251 | 0x6271b0 | (unique, 0x100001e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 252 | 0x6271b0 | (unique, 0x100001e8, 8) = cast((unique, 0x100001e0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100001e0, 8) | inferred |
| 253 | 0x6271b4 | (ram, 0xd2485c, 4) = phi((ram, 0xd2485c, 4), (ram, 0xd2485c, 4), (ram, 0xd2485c, 4)) | (ram, 0xd2485c, 4) | (ram, 0xd2485c, 4), (ram, 0xd2485c, 4), (ram, 0xd2485c, 4) | inferred |
| 254 | 0x6271b4 | (ram, 0xd24860, 1) = phi((ram, 0xd24860, 1), (ram, 0xd24860, 1), (ram, 0xd24860, 1)) | (ram, 0xd24860, 1) | (ram, 0xd24860, 1), (ram, 0xd24860, 1), (ram, 0xd24860, 1) | inferred |
| 255 | 0x6271b4 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 256 | 0x6271b4 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 257 | 0x6271b4 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 258 | 0x6271d0 | return  |  | (const, 0x0, 8) | inferred |
| 259 | 0x6271d0 | (ram, 0xd2485c, 4) = copy((ram, 0xd2485c, 4)) | (ram, 0xd2485c, 4) | (ram, 0xd2485c, 4) | inferred |
| 260 | 0x6271d0 | (ram, 0xd24860, 1) = copy((ram, 0xd24860, 1)) | (ram, 0xd24860, 1) | (ram, 0xd24860, 1) | inferred |
| 261 | 0x6271d0 | (ram, 0xcdc560, 4) = copy((ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4) | inferred |
| 262 | 0x6271d0 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 263 | 0x6271d0 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 264 | 0x6271d0 | (ram, 0xd2485c, 4) = copy((ram, 0xd2485c, 4)) | (ram, 0xd2485c, 4) | (ram, 0xd2485c, 4) | inferred |
| 265 | 0x6271d0 | (ram, 0xd24860, 1) = copy((ram, 0xd24860, 1)) | (ram, 0xd24860, 1) | (ram, 0xd24860, 1) | inferred |
| 266 | 0x6271d0 | (ram, 0xcdc560, 4) = copy((ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4) | inferred |
| 267 | 0x6271d0 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 268 | 0x6271d0 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 269 | 0x6271d0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x626e78\n0x626e98"]
    BB1["Block 1\n0x626f10\n0x626f40"]
    BB2["Block 2\n0x626f44\n0x626f54"]
    BB3["Block 3\n0x626f54\n0x626f54"]
    BB4["Block 4\n0x626f68\n0x626fb8"]
    BB5["Block 5\n0x627070\n0x627104"]
    BB6["Block 6\n0x626fbc\n0x626fc0"]
    BB7["Block 7\n0x627108\n0x6271a8"]
    BB8["Block 8\n0x626fc4\n0x626fc4"]
    BB9["Block 9\n0x6271b4\n0x6271d0"]
    BB10["Block 10\n0x626fc8\n0x62706c"]
    BB11["Block 11\n0x6271ac\n0x6271b0"]
    BB12["Block 12\n0x626e9c\n0x626f0c"]
    BB13["Block 13\n0x6271b4\n0x6271d0"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB13
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB13
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x626e78 | 0x626e98 | 0 | 2 |
| 1 | 0x626f10 | 0x626f40 | 1 | 2 |
| 2 | 0x626f44 | 0x626f54 | 1 | 2 |
| 3 | 0x626f54 | 0x626f54 | 1 | 1 |
| 4 | 0x626f68 | 0x626fb8 | 3 | 2 |
| 5 | 0x627070 | 0x627104 | 1 | 1 |
| 6 | 0x626fbc | 0x626fc0 | 1 | 2 |
| 7 | 0x627108 | 0x6271a8 | 1 | 1 |
| 8 | 0x626fc4 | 0x626fc4 | 1 | 2 |
| 9 | 0x6271b4 | 0x6271d0 | 1 | 0 |
| 10 | 0x626fc8 | 0x62706c | 1 | 1 |
| 11 | 0x6271ac | 0x6271b0 | 2 | 1 |
| 12 | 0x626e9c | 0x626f0c | 1 | 1 |
| 13 | 0x6271b4 | 0x6271d0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x626e78\n0x626e9b"]
    BB1["Block 1\n0x626e9c\n0x626f0f"]
    BB2["Block 2\n0x626f10\n0x626f43"]
    BB3["Block 3\n0x626f44\n0x626f5f"]
    BB4["Block 4\n0x626f60\n0x626f67"]
    BB5["Block 5\n0x626f68\n0x626fbb"]
    BB6["Block 6\n0x626fbc\n0x626fc3"]
    BB7["Block 7\n0x626fc4\n0x626fc7"]
    BB8["Block 8\n0x626fc8\n0x62706f"]
    BB9["Block 9\n0x627070\n0x627107"]
    BB10["Block 10\n0x627108\n0x6271ab"]
    BB11["Block 11\n0x6271ac\n0x6271b3"]
    BB12["Block 12\n0x6271b4\n0x6271d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB12
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x626e78 | 0x626e9b | 9 |
| 1 | 0x626e9c | 0x626f0f | 29 |
| 2 | 0x626f10 | 0x626f43 | 13 |
| 3 | 0x626f44 | 0x626f5f | 7 |
| 4 | 0x626f60 | 0x626f67 | 2 |
| 5 | 0x626f68 | 0x626fbb | 21 |
| 6 | 0x626fbc | 0x626fc3 | 2 |
| 7 | 0x626fc4 | 0x626fc7 | 1 |
| 8 | 0x626fc8 | 0x62706f | 42 |
| 9 | 0x627070 | 0x627107 | 38 |
| 10 | 0x627108 | 0x6271ab | 41 |
| 11 | 0x6271ac | 0x6271b3 | 2 |
| 12 | 0x6271b4 | 0x6271d3 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 10 |
| 6 | 11 |
| 0 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | y_position | typedef Int32 sdword |
| parameter | x_position | typedef Int32 sdword |
| parameter | legend_list_num | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x330960, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x330960, 8) |
| call_arg | callee: (ram, 0x330960, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawLegend["DrawLegend"]
    DrawLegend_caller["DrawLegend"]
    DrawLegend_caller --> DrawLegend
    CRGBA_callee["CRGBA"]
    DrawLegend -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawLegend -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    DrawLegend -->|"call"| CRGBA_callee
    Draw2DPolygon_callee["Draw2DPolygon"]
    DrawLegend -->|"call"| Draw2DPolygon_callee
    CRGBA_callee["CRGBA"]
    DrawLegend -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    DrawLegend -->|"call"| DrawRect_callee
    DrawRect_callee["DrawRect"]
    DrawLegend -->|"call"| DrawRect_callee
    CRGBA_callee["CRGBA"]
    DrawLegend -->|"call"| CRGBA_callee
    Draw2DPolygon_callee["Draw2DPolygon"]
    DrawLegend -->|"call"| Draw2DPolygon_callee
    Draw2DPolygon_callee["Draw2DPolygon"]
    DrawLegend -->|"call"| Draw2DPolygon_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawLegend` | `CRadar` | `0x324090` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x626ef8` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x626f08` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x627000` | No | Yes | CRGBA |
| `Draw2DPolygon` | `CSprite2d` | `0x330960` | `0x627028` | No | Yes | Draw2DPolygon |
| `CRGBA` | `CRGBA` | `0x327980` | `0x6270b0` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x6270bc` | No | Yes | DrawRect |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x627100` | No | Yes | DrawRect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x627140` | No | Yes | CRGBA |
| `Draw2DPolygon` | `CSprite2d` | `0x330960` | `0x627168` | No | Yes | Draw2DPolygon |
| `Draw2DPolygon` | `CSprite2d` | `0x330960` | `0x6271b0` | No | Yes | Draw2DPolygon |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9430f8` | — | — | DATA | No | Yes |
| `0x32409c` | CRadar::DrawLegend | CRadar | COMPUTED_CALL | Yes | Yes |
| `0x87a450` | — | — | INDIRECTION | No | Yes |
| `0x8d7920` | — | — | DATA | No | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

