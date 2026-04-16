# Function: `DrawCircleAtNearClip`

> **Qualified Name:** `CSprite2d::DrawCircleAtNearClip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ef150` |
| **Signature** | `void DrawCircleAtNearClip(CVector2D * CenterOfCircle, float Radius, CRGBA * rgba, int NumOfSectionsToCircle)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 150 |
| **Body Range** | `0x7ef150` .. `0x7ef3a7` |

## Function Metadata

**Comment:**

sprite2d.cpp:937
DWARF DIE: 12a1bd4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ef150
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void DrawCircleAtNearClip(CVector2D * CenterOfCircle, float Radius, CRGBA * rgba, int NumOfSectionsToCircle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderTriangle @ 0x32c8c0 | (global)
 * TYPE: float | float
 * TYPE: CVector2D * | CVector2D
 * TYPE: int | int
 * TYPE: CRGBA * | CRGBA
 */

/* sprite2d.cpp:937
   DWARF DIE: 12a1bd4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CSprite2d::DrawCircleAtNearClip
               (CVector2D *CenterOfCircle,float Radius,CRGBA *rgba,int NumOfSectionsToCircle)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  
                    /* Unresolved local var: float NumDegreesEachSection@[???]
                       Unresolved local var: float AngleWeAreAt@[???]
                       Unresolved local var: int counter@[???] */
  maVertices[0].x = CenterOfCircle->x;
  maVertices[0].y = CenterOfCircle->y;
  maVertices[0].s = 0.5;
  maVertices[0].t = 0.5;
  maVertices[0].z = NearScreenZ;
  maVertices[0].rhw = RecipNearClip;
  maVertices[0].r = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[0].g = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[0].b = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[0].a = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
  if (0 < NumOfSectionsToCircle) {
    iVar1 = 0;
    if (NumOfSectionsToCircle != 0) {
      iVar1 = 0x168 / NumOfSectionsToCircle;
    }
    iVar2 = 0;
    do {
      fVar3 = ((float)iVar1 * (float)iVar2 * 3.1415927) / 180.0;
                    /* Begin: inline float CosTabel(float Arg) */
      fVar4 = (fVar3 * 256.0) / 6.2831855;
                    /* Begin: inline float SinTabel(float Arg) */
      maVertices[1].x = CenterOfCircle->x + Radius * CMaths::ms_SinTable[(int)(fVar4 + 64.0) & 0xff]
      ;
      maVertices[1].s = CMaths::ms_SinTable[(int)(fVar4 + 64.0) & 0xff] * 0.5 + 0.5;
      maVertices[1].y = CenterOfCircle->y + Radius * CMaths::ms_SinTable[(int)fVar4 & 0xff];
      maVertices[1].z = NearScreenZ;
      maVertices[1].rhw = RecipNearClip;
      maVertices[1].r = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
      maVertices[1].t = CMaths::ms_SinTable[(int)fVar4 & 0xff] * 0.5 + 0.5;
      maVertices[1].g = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
                    /* Begin: inline float CosTabel(float Arg) */
      fVar3 = ((((float)iVar1 * 3.1415927) / 180.0 + fVar3) * 256.0) / 6.2831855;
      maVertices[1].b = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
      maVertices[1].a = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
                    /* Begin: inline float SinTabel(float Arg) */
      maVertices[2].x = CenterOfCircle->x + Radius * CMaths::ms_SinTable[(int)(fVar3 + 64.0) & 0xff]
      ;
      maVertices[2].z = NearScreenZ;
      maVertices[2].rhw = RecipNearClip;
      maVertices[2].s = CMaths::ms_SinTable[(int)(fVar3 + 64.0) & 0xff] * 0.5 + 0.5;
      maVertices[2].y = CenterOfCircle->y + Radius * CMaths::ms_SinTable[(int)fVar3 & 0xff];
      maVertices[2].r = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
      maVertices[2].t = CMaths::ms_SinTable[(int)fVar3 & 0xff] * 0.5 + 0.5;
      maVertices[2].g = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
      maVertices[2].b = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
      maVertices[2].a = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
      RwIm2DRenderTriangle(maVertices,3,2,1,0);
      iVar2 = iVar2 + 1;
    } while (NumOfSectionsToCircle != iVar2);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ef184` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006d, 8)` | Load value from memory address |
| 1 | `0x7ef184` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7ef1a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x7ef1a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7ef1b4` | **PIECE** | `(ram, 0xe20798, 8)` | `(ram, 0xe2079c, 4), (ram, 0xe20798, 4)` | Concatenate two values into a larger one |
| 5 | `0x7ef1b4` | **COPY** | `(ram, 0xe20798, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 6 | `0x7ef1b4` | **COPY** | `(ram, 0xe2079c, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 7 | `0x7ef1b8` | **COPY** | `(ram, 0xe2078c, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 8 | `0x7ef1bc` | **COPY** | `(ram, 0xe20790, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 9 | `0x7ef1c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002b5, 8)` | Load value from memory address |
| 10 | `0x7ef1c0` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7ef1c0` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7ef1c0` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7ef1c0` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0x10000315, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7ef1c0` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(unique, 0x1000020d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x7ef1d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x7ef1d4` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7ef1d4` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7ef1d4` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x1000016d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7ef1d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000031d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7ef1d4` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x10000215, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x7ef1e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x7ef1e0` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7ef1e0` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7ef1e0` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0x1000017d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7ef1e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000325, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7ef1e0` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(unique, 0x10000225, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x7ef1e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x7ef1e8` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7ef1e8` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7ef1e8` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0x1000018d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7ef1e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000032d, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7ef1e8` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0x10000235, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x7ef1f0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 34 | `0x7ef1f0` | **INDIRECT** | `(ram, 0xe20784, 4)` | `(unique, 0x48f00, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7ef1f0` | **INDIRECT** | `(ram, 0xe20788, 4)` | `(unique, 0x48f00, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7ef1f0` | **INDIRECT** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7ef1f0` | **INDIRECT** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7ef1f0` | **INDIRECT** | `(ram, 0xe20794, 1)` | `(unique, 0x4a100, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7ef1f0` | **INDIRECT** | `(ram, 0xe20795, 1)` | `(unique, 0x4a100, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7ef1f0` | **INDIRECT** | `(ram, 0xe20796, 1)` | `(unique, 0x4a100, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7ef1f0` | **INDIRECT** | `(ram, 0xe20797, 1)` | `(unique, 0x4a100, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7ef1f0` | **INDIRECT** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7ef1f0` | **INDIRECT** | `(ram, 0xe207a0, 4)` | `(ram, 0xe207a0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7ef1f0` | **INDIRECT** | `(ram, 0xe207a4, 4)` | `(ram, 0xe207a4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7ef1f0` | **INDIRECT** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7ef1f0` | **INDIRECT** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7ef1f0` | **INDIRECT** | `(ram, 0xe207b0, 1)` | `(ram, 0xe207b0, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7ef1f0` | **INDIRECT** | `(ram, 0xe207b1, 1)` | `(ram, 0xe207b1, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7ef1f0` | **INDIRECT** | `(ram, 0xe207b2, 1)` | `(ram, 0xe207b2, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7ef1f0` | **INDIRECT** | `(ram, 0xe207b3, 1)` | `(ram, 0xe207b3, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7ef1f0` | **INDIRECT** | `(ram, 0xe207b4, 4)` | `(ram, 0xe207b4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7ef1f0` | **INDIRECT** | `(ram, 0xe207b8, 4)` | `(ram, 0xe207b8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7ef1f0` | **INDIRECT** | `(ram, 0xe207bc, 4)` | `(ram, 0xe207bc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7ef1f0` | **INDIRECT** | `(ram, 0xe207c0, 4)` | `(ram, 0xe207c0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7ef1f0` | **INDIRECT** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7ef1f0` | **INDIRECT** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7ef1f0` | **INDIRECT** | `(ram, 0xe207cc, 1)` | `(ram, 0xe207cc, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7ef1f0` | **INDIRECT** | `(ram, 0xe207cd, 1)` | `(ram, 0xe207cd, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7ef1f0` | **INDIRECT** | `(ram, 0xe207ce, 1)` | `(ram, 0xe207ce, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7ef1f0` | **INDIRECT** | `(ram, 0xe207cf, 1)` | `(ram, 0xe207cf, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7ef1f0` | **INDIRECT** | `(ram, 0xe207d0, 4)` | `(ram, 0xe207d0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7ef1f0` | **INDIRECT** | `(ram, 0xe207d4, 4)` | `(ram, 0xe207d4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7ef1f0` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7ef1f0` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7ef1fc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 66 | `0x7ef1fc` | **INDIRECT** | `(ram, 0xe20784, 4)` | `(ram, 0xe20784, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7ef1fc` | **INDIRECT** | `(ram, 0xe20788, 4)` | `(ram, 0xe20788, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7ef1fc` | **INDIRECT** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7ef1fc` | **INDIRECT** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7ef1fc` | **INDIRECT** | `(ram, 0xe20794, 1)` | `(ram, 0xe20794, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7ef1fc` | **INDIRECT** | `(ram, 0xe20795, 1)` | `(ram, 0xe20795, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7ef1fc` | **INDIRECT** | `(ram, 0xe20796, 1)` | `(ram, 0xe20796, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7ef1fc` | **INDIRECT** | `(ram, 0xe20797, 1)` | `(ram, 0xe20797, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7ef1fc` | **INDIRECT** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7ef1fc` | **INDIRECT** | `(ram, 0xe207a0, 4)` | `(ram, 0xe207a0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7ef1fc` | **INDIRECT** | `(ram, 0xe207a4, 4)` | `(ram, 0xe207a4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7ef1fc` | **INDIRECT** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7ef1fc` | **INDIRECT** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7ef1fc` | **INDIRECT** | `(ram, 0xe207b0, 1)` | `(ram, 0xe207b0, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7ef1fc` | **INDIRECT** | `(ram, 0xe207b1, 1)` | `(ram, 0xe207b1, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7ef1fc` | **INDIRECT** | `(ram, 0xe207b2, 1)` | `(ram, 0xe207b2, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7ef1fc` | **INDIRECT** | `(ram, 0xe207b3, 1)` | `(ram, 0xe207b3, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7ef1fc` | **INDIRECT** | `(ram, 0xe207b4, 4)` | `(ram, 0xe207b4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7ef1fc` | **INDIRECT** | `(ram, 0xe207b8, 4)` | `(ram, 0xe207b8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7ef1fc` | **INDIRECT** | `(ram, 0xe207bc, 4)` | `(ram, 0xe207bc, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7ef1fc` | **INDIRECT** | `(ram, 0xe207c0, 4)` | `(ram, 0xe207c0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7ef1fc` | **INDIRECT** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7ef1fc` | **INDIRECT** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7ef1fc` | **INDIRECT** | `(ram, 0xe207cc, 1)` | `(ram, 0xe207cc, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7ef1fc` | **INDIRECT** | `(ram, 0xe207cd, 1)` | `(ram, 0xe207cd, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7ef1fc` | **INDIRECT** | `(ram, 0xe207ce, 1)` | `(ram, 0xe207ce, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7ef1fc` | **INDIRECT** | `(ram, 0xe207cf, 1)` | `(ram, 0xe207cf, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7ef1fc` | **INDIRECT** | `(ram, 0xe207d0, 4)` | `(ram, 0xe207d0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7ef1fc` | **INDIRECT** | `(ram, 0xe207d4, 4)` | `(ram, 0xe207d4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7ef1fc` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7ef1fc` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7ef204` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 98 | `0x7ef204` | **CBRANCH** | `` | `(ram, 0x7ef37c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 99 | `0x7ef238` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 100 | `0x7ef238` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 101 | `0x7ef238` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 102 | `0x7ef238` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(const, 0x168, 4), (register, 0x4010, 4)` | Signed integer division |
| 103 | `0x7ef238` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x7ef240` | **INT2FLOAT** | `(register, 0x51c0, 4)` | `(unique, 0x6bf00, 4)` | P-code operation |
| 105 | `0x7ef248` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 106 | `0x7ef24c` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 107 | `0x7ef254` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 108 | `0x7ef260` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40c8, 4)` | P-code operation |
| 109 | `0x7ef260` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x7ef260` | **MULTIEQUAL** | `(ram, 0xe20784, 4)` | `(ram, 0xe20784, 4), (ram, 0xe20784, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x7ef260` | **MULTIEQUAL** | `(ram, 0xe20788, 4)` | `(ram, 0xe20788, 4), (ram, 0xe20788, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x7ef260` | **MULTIEQUAL** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4), (ram, 0xe2078c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x7ef260` | **MULTIEQUAL** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4), (ram, 0xe20790, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x7ef260` | **MULTIEQUAL** | `(ram, 0xe20794, 1)` | `(ram, 0xe20794, 1), (ram, 0xe20794, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x7ef260` | **MULTIEQUAL** | `(ram, 0xe20795, 1)` | `(ram, 0xe20795, 1), (ram, 0xe20795, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x7ef260` | **MULTIEQUAL** | `(ram, 0xe20796, 1)` | `(ram, 0xe20796, 1), (ram, 0xe20796, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x7ef260` | **MULTIEQUAL** | `(ram, 0xe20797, 1)` | `(ram, 0xe20797, 1), (ram, 0xe20797, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x7ef260` | **MULTIEQUAL** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8), (ram, 0xe20798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x7ef260` | **MULTIEQUAL** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (ram, 0xe20864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x7ef260` | **MULTIEQUAL** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (ram, 0xe20868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x7ef264` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 122 | `0x7ef268` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 123 | `0x7ef26c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 124 | `0x7ef270` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 125 | `0x7ef274` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 126 | `0x7ef278` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0x42800000, 4)` | Floating-point addition |
| 127 | `0x7ef27c` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 128 | `0x7ef280` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0xff, 4)` | Bitwise AND |
| 129 | `0x7ef284` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8)` | Load value from memory address |
| 130 | `0x7ef284` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7ef288` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 132 | `0x7ef288` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 133 | `0x7ef288` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7ef288` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000045, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x7ef28c` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 136 | `0x7ef290` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0xff, 4)` | Bitwise AND |
| 137 | `0x7ef294` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 138 | `0x7ef294` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 139 | `0x7ef294` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7ef294` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000004d, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x7ef298` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 142 | `0x7ef298` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 143 | `0x7ef2a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 144 | `0x7ef2a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7ef2ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 146 | `0x7ef2ac` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 147 | `0x7ef2b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 148 | `0x7ef2b0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 149 | `0x7ef2b8` | **COPY** | `(ram, 0xe207a8, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 150 | `0x7ef2b8` | **COPY** | `(ram, 0xe207ac, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 151 | `0x7ef2bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002d5, 8)` | Load value from memory address |
| 152 | `0x7ef2bc` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7ef2bc` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7ef2bc` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x1000019d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7ef2bc` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x10000335, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7ef2bc` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 157 | `0x7ef2c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 158 | `0x7ef2c4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 159 | `0x7ef2d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 160 | `0x7ef2d0` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7ef2d0` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7ef2d0` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x100001a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7ef2d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000033d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7ef2d0` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(unique, 0x1000024d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 165 | `0x7ef2d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 166 | `0x7ef2d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 167 | `0x7ef2dc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 168 | `0x7ef2e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 169 | `0x7ef2e4` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7ef2e4` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7ef2e4` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x100001b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7ef2e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000345, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7ef2e4` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(unique, 0x1000025d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 174 | `0x7ef2e8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x42800000, 4)` | Floating-point addition |
| 175 | `0x7ef2ec` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 176 | `0x7ef2f0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xff, 4)` | Bitwise AND |
| 177 | `0x7ef2f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 178 | `0x7ef2f8` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7ef2f8` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7ef2f8` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(unique, 0x100001c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7ef2f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000034d, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7ef2f8` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(unique, 0x1000026d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 183 | `0x7ef300` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 184 | `0x7ef300` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 185 | `0x7ef300` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7ef300` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000055, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x7ef30c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000115, 8)` | Load value from memory address |
| 188 | `0x7ef30c` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7ef310` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 190 | `0x7ef314` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0xff, 4)` | Bitwise AND |
| 191 | `0x7ef318` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 192 | `0x7ef318` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 193 | `0x7ef318` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7ef318` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000005d, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x7ef31c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 196 | `0x7ef31c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 197 | `0x7ef324` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 198 | `0x7ef324` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7ef328` | **COPY** | `(ram, 0xe207c4, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 200 | `0x7ef328` | **COPY** | `(ram, 0xe207c8, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 201 | `0x7ef32c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 202 | `0x7ef32c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 203 | `0x7ef334` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 204 | `0x7ef334` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 205 | `0x7ef33c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002f5, 8)` | Load value from memory address |
| 206 | `0x7ef33c` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7ef33c` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7ef33c` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(unique, 0x100001d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7ef33c` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0x10000355, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7ef33c` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(unique, 0x1000027d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 211 | `0x7ef340` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 212 | `0x7ef340` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 213 | `0x7ef350` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 214 | `0x7ef350` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7ef350` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x7ef350` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0x100001dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7ef350` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000035d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7ef350` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(unique, 0x10000285, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 219 | `0x7ef358` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 220 | `0x7ef358` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7ef358` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7ef358` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0x100001ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x7ef358` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000365, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7ef358` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0x10000295, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 225 | `0x7ef360` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 226 | `0x7ef360` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7ef360` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7ef360` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x100001fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7ef360` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000036d, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7ef360` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(unique, 0x100002a5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 231 | `0x7ef36c` | **CALL** | `` | `(ram, 0x32c8c0, 8), (unique, 0x10000065, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 232 | `0x7ef36c` | **INDIRECT** | `(ram, 0xe20784, 4)` | `(ram, 0xe20784, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7ef36c` | **INDIRECT** | `(ram, 0xe20788, 4)` | `(ram, 0xe20788, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7ef36c` | **INDIRECT** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7ef36c` | **INDIRECT** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7ef36c` | **INDIRECT** | `(ram, 0xe20794, 1)` | `(ram, 0xe20794, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7ef36c` | **INDIRECT** | `(ram, 0xe20795, 1)` | `(ram, 0xe20795, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7ef36c` | **INDIRECT** | `(ram, 0xe20796, 1)` | `(ram, 0xe20796, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7ef36c` | **INDIRECT** | `(ram, 0xe20797, 1)` | `(ram, 0xe20797, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7ef36c` | **INDIRECT** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7ef36c` | **INDIRECT** | `(ram, 0xe207a0, 4)` | `(register, 0x5020, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7ef36c` | **INDIRECT** | `(ram, 0xe207a4, 4)` | `(register, 0x5020, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7ef36c` | **INDIRECT** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7ef36c` | **INDIRECT** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7ef36c` | **INDIRECT** | `(ram, 0xe207b0, 1)` | `(unique, 0x4a100, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7ef36c` | **INDIRECT** | `(ram, 0xe207b1, 1)` | `(unique, 0x4a100, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7ef36c` | **INDIRECT** | `(ram, 0xe207b2, 1)` | `(unique, 0x4a100, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7ef36c` | **INDIRECT** | `(ram, 0xe207b3, 1)` | `(unique, 0x4a100, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7ef36c` | **INDIRECT** | `(ram, 0xe207b4, 4)` | `(register, 0x5060, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7ef36c` | **INDIRECT** | `(ram, 0xe207b8, 4)` | `(register, 0x5040, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7ef36c` | **INDIRECT** | `(ram, 0xe207bc, 4)` | `(register, 0x5040, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7ef36c` | **INDIRECT** | `(ram, 0xe207c0, 4)` | `(register, 0x5040, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7ef36c` | **INDIRECT** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7ef36c` | **INDIRECT** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7ef36c` | **INDIRECT** | `(ram, 0xe207cc, 1)` | `(unique, 0x4a100, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7ef36c` | **INDIRECT** | `(ram, 0xe207cd, 1)` | `(unique, 0x4a100, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7ef36c` | **INDIRECT** | `(ram, 0xe207ce, 1)` | `(unique, 0x4a100, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7ef36c` | **INDIRECT** | `(ram, 0xe207cf, 1)` | `(unique, 0x4a100, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7ef36c` | **INDIRECT** | `(ram, 0xe207d0, 4)` | `(register, 0x5020, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7ef36c` | **INDIRECT** | `(ram, 0xe207d4, 4)` | `(register, 0x5000, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7ef36c` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7ef36c` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7ef36c` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(const, 0x0, 8), (const, 0xe20784, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x7ef370` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 265 | `0x7ef374` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 266 | `0x7ef378` | **CBRANCH** | `` | `(ram, 0x7ef260, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 267 | `0x7ef37c` | **MULTIEQUAL** | `(ram, 0xe20784, 4)` | `(ram, 0xe20784, 4), (ram, 0xe20784, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x7ef37c` | **MULTIEQUAL** | `(ram, 0xe20788, 4)` | `(ram, 0xe20788, 4), (ram, 0xe20788, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x7ef37c` | **MULTIEQUAL** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4), (ram, 0xe2078c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x7ef37c` | **MULTIEQUAL** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4), (ram, 0xe20790, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x7ef37c` | **MULTIEQUAL** | `(ram, 0xe20794, 1)` | `(ram, 0xe20794, 1), (ram, 0xe20794, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x7ef37c` | **MULTIEQUAL** | `(ram, 0xe20795, 1)` | `(ram, 0xe20795, 1), (ram, 0xe20795, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x7ef37c` | **MULTIEQUAL** | `(ram, 0xe20796, 1)` | `(ram, 0xe20796, 1), (ram, 0xe20796, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x7ef37c` | **MULTIEQUAL** | `(ram, 0xe20797, 1)` | `(ram, 0xe20797, 1), (ram, 0xe20797, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x7ef37c` | **MULTIEQUAL** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8), (ram, 0xe20798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x7ef37c` | **MULTIEQUAL** | `(ram, 0xe207a0, 4)` | `(ram, 0xe207a0, 4), (ram, 0xe207a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x7ef37c` | **MULTIEQUAL** | `(ram, 0xe207a4, 4)` | `(ram, 0xe207a4, 4), (ram, 0xe207a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x7ef37c` | **MULTIEQUAL** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4), (ram, 0xe207a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x7ef37c` | **MULTIEQUAL** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4), (ram, 0xe207ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x7ef37c` | **MULTIEQUAL** | `(ram, 0xe207b0, 1)` | `(ram, 0xe207b0, 1), (ram, 0xe207b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x7ef37c` | **MULTIEQUAL** | `(ram, 0xe207b1, 1)` | `(ram, 0xe207b1, 1), (ram, 0xe207b1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x7ef37c` | **MULTIEQUAL** | `(ram, 0xe207b2, 1)` | `(ram, 0xe207b2, 1), (ram, 0xe207b2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x7ef37c` | **MULTIEQUAL** | `(ram, 0xe207b3, 1)` | `(ram, 0xe207b3, 1), (ram, 0xe207b3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x7ef37c` | **MULTIEQUAL** | `(ram, 0xe207b4, 4)` | `(ram, 0xe207b4, 4), (ram, 0xe207b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x7ef37c` | **MULTIEQUAL** | `(ram, 0xe207b8, 4)` | `(ram, 0xe207b8, 4), (ram, 0xe207b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x7ef37c` | **MULTIEQUAL** | `(ram, 0xe207bc, 4)` | `(ram, 0xe207bc, 4), (ram, 0xe207bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x7ef37c` | **MULTIEQUAL** | `(ram, 0xe207c0, 4)` | `(ram, 0xe207c0, 4), (ram, 0xe207c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x7ef37c` | **MULTIEQUAL** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4), (ram, 0xe207c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x7ef37c` | **MULTIEQUAL** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4), (ram, 0xe207c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x7ef37c` | **MULTIEQUAL** | `(ram, 0xe207cc, 1)` | `(ram, 0xe207cc, 1), (ram, 0xe207cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x7ef37c` | **MULTIEQUAL** | `(ram, 0xe207cd, 1)` | `(ram, 0xe207cd, 1), (ram, 0xe207cd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x7ef37c` | **MULTIEQUAL** | `(ram, 0xe207ce, 1)` | `(ram, 0xe207ce, 1), (ram, 0xe207ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x7ef37c` | **MULTIEQUAL** | `(ram, 0xe207cf, 1)` | `(ram, 0xe207cf, 1), (ram, 0xe207cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x7ef37c` | **MULTIEQUAL** | `(ram, 0xe207d0, 4)` | `(ram, 0xe207d0, 4), (ram, 0xe207d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x7ef37c` | **MULTIEQUAL** | `(ram, 0xe207d4, 4)` | `(ram, 0xe207d4, 4), (ram, 0xe207d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x7ef37c` | **MULTIEQUAL** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (ram, 0xe20864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x7ef37c` | **MULTIEQUAL** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (ram, 0xe20868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x7ef3a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 299 | `0x7ef3a4` | **COPY** | `(ram, 0xe20784, 4)` | `(ram, 0xe20784, 4)` | Direct copy/assignment of a value |
| 300 | `0x7ef3a4` | **COPY** | `(ram, 0xe20788, 4)` | `(ram, 0xe20788, 4)` | Direct copy/assignment of a value |
| 301 | `0x7ef3a4` | **COPY** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4)` | Direct copy/assignment of a value |
| 302 | `0x7ef3a4` | **COPY** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4)` | Direct copy/assignment of a value |
| 303 | `0x7ef3a4` | **COPY** | `(ram, 0xe20794, 1)` | `(ram, 0xe20794, 1)` | Direct copy/assignment of a value |
| 304 | `0x7ef3a4` | **COPY** | `(ram, 0xe20795, 1)` | `(ram, 0xe20795, 1)` | Direct copy/assignment of a value |
| 305 | `0x7ef3a4` | **COPY** | `(ram, 0xe20796, 1)` | `(ram, 0xe20796, 1)` | Direct copy/assignment of a value |
| 306 | `0x7ef3a4` | **COPY** | `(ram, 0xe20797, 1)` | `(ram, 0xe20797, 1)` | Direct copy/assignment of a value |
| 307 | `0x7ef3a4` | **COPY** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8)` | Direct copy/assignment of a value |
| 308 | `0x7ef3a4` | **COPY** | `(ram, 0xe207a0, 4)` | `(ram, 0xe207a0, 4)` | Direct copy/assignment of a value |
| 309 | `0x7ef3a4` | **COPY** | `(ram, 0xe207a4, 4)` | `(ram, 0xe207a4, 4)` | Direct copy/assignment of a value |
| 310 | `0x7ef3a4` | **COPY** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4)` | Direct copy/assignment of a value |
| 311 | `0x7ef3a4` | **COPY** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4)` | Direct copy/assignment of a value |
| 312 | `0x7ef3a4` | **COPY** | `(ram, 0xe207b0, 1)` | `(ram, 0xe207b0, 1)` | Direct copy/assignment of a value |
| 313 | `0x7ef3a4` | **COPY** | `(ram, 0xe207b1, 1)` | `(ram, 0xe207b1, 1)` | Direct copy/assignment of a value |
| 314 | `0x7ef3a4` | **COPY** | `(ram, 0xe207b2, 1)` | `(ram, 0xe207b2, 1)` | Direct copy/assignment of a value |
| 315 | `0x7ef3a4` | **COPY** | `(ram, 0xe207b3, 1)` | `(ram, 0xe207b3, 1)` | Direct copy/assignment of a value |
| 316 | `0x7ef3a4` | **COPY** | `(ram, 0xe207b4, 4)` | `(ram, 0xe207b4, 4)` | Direct copy/assignment of a value |
| 317 | `0x7ef3a4` | **COPY** | `(ram, 0xe207b8, 4)` | `(ram, 0xe207b8, 4)` | Direct copy/assignment of a value |
| 318 | `0x7ef3a4` | **COPY** | `(ram, 0xe207bc, 4)` | `(ram, 0xe207bc, 4)` | Direct copy/assignment of a value |
| 319 | `0x7ef3a4` | **COPY** | `(ram, 0xe207c0, 4)` | `(ram, 0xe207c0, 4)` | Direct copy/assignment of a value |
| 320 | `0x7ef3a4` | **COPY** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4)` | Direct copy/assignment of a value |
| 321 | `0x7ef3a4` | **COPY** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4)` | Direct copy/assignment of a value |
| 322 | `0x7ef3a4` | **COPY** | `(ram, 0xe207cc, 1)` | `(ram, 0xe207cc, 1)` | Direct copy/assignment of a value |
| 323 | `0x7ef3a4` | **COPY** | `(ram, 0xe207cd, 1)` | `(ram, 0xe207cd, 1)` | Direct copy/assignment of a value |
| 324 | `0x7ef3a4` | **COPY** | `(ram, 0xe207ce, 1)` | `(ram, 0xe207ce, 1)` | Direct copy/assignment of a value |
| 325 | `0x7ef3a4` | **COPY** | `(ram, 0xe207cf, 1)` | `(ram, 0xe207cf, 1)` | Direct copy/assignment of a value |
| 326 | `0x7ef3a4` | **COPY** | `(ram, 0xe207d0, 4)` | `(ram, 0xe207d0, 4)` | Direct copy/assignment of a value |
| 327 | `0x7ef3a4` | **COPY** | `(ram, 0xe207d4, 4)` | `(ram, 0xe207d4, 4)` | Direct copy/assignment of a value |
| 328 | `0x7ef3a4` | **COPY** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 329 | `0x7ef3a4` | **COPY** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SDIV | Signed integer division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Radius | (register, 0x5000, 4) | ? | — | 281 | 418 | 137 |
| CenterOfCircle | (register, 0x4000, 8) | ? | — | 1445 | 1468 | 23 |
| fVar4 | (register, 0x5040, 4) | ? | — | 241 | 269 | 28 |
| NumOfSectionsToCircle | (register, 0x4010, 4) | ? | — | 140 | 468 | 328 |
| rgba | (register, 0x4008, 8) | ? | — | 1447 | 1474 | 27 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 186 | 601 | 415 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 179 | 601 | 422 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 182 | 601 | 419 |
| fVar3 | (register, 0x5000, 4) | ? | — | 231 | 329 | 98 |
| fVar3 | (register, 0x5000, 4) | ? | — | 339 | 387 | 48 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 460 | 1111 | 651 |
| iVar2 | (register, 0x40c8, 4) | ? | — | 216 | 1111 | 895 |
| iVar2 | (register, 0x40c8, 4) | ? | — | 1110 | 1111 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Radius | float | 1 |
| CenterOfCircle | CVector2D * | 1 |
| NumOfSectionsToCircle | int | 1 |
| rgba | CRGBA * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x6bf00, 4) | 0x7ef238 | INT2FLOAT@0x7ef240 |
| iVar2 | (register, 0x40c8, 4) | 0x7ef260 | INT2FLOAT@0x7ef260, INT_ADD@0x7ef370 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 49

## Decompiler AST

Nodes: 667 | Edges: 666

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ef150 | — |
| block_1 | BlockNode | B1 | 0x7ef208 | — |
| block_2 | BlockNode | B2 | 0x7ef238 | — |
| block_3 | BlockNode | B3 | 0x7ef238 | — |
| block_4 | BlockNode | B4 | 0x7ef260 | — |
| block_5 | BlockNode | B5 | 0x7ef37c | — |
| stmt_0 | StmtNode | load | 0x7ef184 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000006d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ef184 | 1 |
| expr_3 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7ef1a0 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ef1a0 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ef1b4 | 4 |
| expr_9 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe2079c, 4), (ram, 0xe20798, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ef1b4 | 5 |
| expr_11 | ExprNode | (ram, 0xe20798, 4) (const, 0x3f000000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ef1b4 | 6 |
| expr_13 | ExprNode | (ram, 0xe2079c, 4) (const, 0x3f000000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ef1b8 | 7 |
| expr_15 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe20868, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ef1bc | 8 |
| expr_17 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20864, 4) | — | — |
| stmt_18 | StmtNode | load | 0x7ef1c0 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100002b5, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ef1c0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ef1c0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000165, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ef1c0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x10000165, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ef1c0 | 13 |
| expr_27 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x10000315, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ef1c0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000315, 8) (unique, 0x1000020d, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | load | 0x7ef1d4 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ef1d4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000085, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ef1d4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ef1d4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000215, 8) (unique, 0x1000016d, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ef1d4 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000031d, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ef1d4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x10000215, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | load | 0x7ef1e0 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ef1e0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000095, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ef1e0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ef1e0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000225, 8) (unique, 0x1000017d, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ef1e0 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000325, 8), (const, 0x2, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ef1e0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000325, 8) (unique, 0x10000225, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | load | 0x7ef1e8 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ef1e8 | 28 |
| expr_57 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ef1e8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ef1e8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000235, 8) (unique, 0x1000018d, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ef1e8 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000032d, 8), (const, 0x3, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ef1e8 | 32 |
| expr_65 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x10000235, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | call | 0x7ef1f0 | 33 |
| expr_67 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7ef1f0 | 34 |
| expr_69 | ExprNode | (ram, 0xe20784, 4) (unique, 0x48f00, 4), (const, 0x7b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ef1f0 | 35 |
| expr_71 | ExprNode | (ram, 0xe20788, 4) (unique, 0x48f00, 4), (const, 0x7b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ef1f0 | 36 |
| expr_73 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe2078c, 4), (const, 0x7b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ef1f0 | 37 |
| expr_75 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20790, 4), (const, 0x7b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ef1f0 | 38 |
| expr_77 | ExprNode | (ram, 0xe20794, 1) (unique, 0x4a100, 1), (const, 0x7b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ef1f0 | 39 |
| expr_79 | ExprNode | (ram, 0xe20795, 1) (unique, 0x4a100, 1), (const, 0x7b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7ef1f0 | 40 |
| expr_81 | ExprNode | (ram, 0xe20796, 1) (unique, 0x4a100, 1), (const, 0x7b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ef1f0 | 41 |
| expr_83 | ExprNode | (ram, 0xe20797, 1) (unique, 0x4a100, 1), (const, 0x7b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7ef1f0 | 42 |
| expr_85 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe20798, 8), (const, 0x7b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ef1f0 | 43 |
| expr_87 | ExprNode | (ram, 0xe207a0, 4) (ram, 0xe207a0, 4), (const, 0x7b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ef1f0 | 44 |
| expr_89 | ExprNode | (ram, 0xe207a4, 4) (ram, 0xe207a4, 4), (const, 0x7b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ef1f0 | 45 |
| expr_91 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe207a8, 4), (const, 0x7b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ef1f0 | 46 |
| expr_93 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe207ac, 4), (const, 0x7b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ef1f0 | 47 |
| expr_95 | ExprNode | (ram, 0xe207b0, 1) (ram, 0xe207b0, 1), (const, 0x7b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7ef1f0 | 48 |
| expr_97 | ExprNode | (ram, 0xe207b1, 1) (ram, 0xe207b1, 1), (const, 0x7b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ef1f0 | 49 |
| expr_99 | ExprNode | (ram, 0xe207b2, 1) (ram, 0xe207b2, 1), (const, 0x7b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ef1f0 | 50 |
| expr_101 | ExprNode | (ram, 0xe207b3, 1) (ram, 0xe207b3, 1), (const, 0x7b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ef1f0 | 51 |
| expr_103 | ExprNode | (ram, 0xe207b4, 4) (ram, 0xe207b4, 4), (const, 0x7b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ef1f0 | 52 |
| expr_105 | ExprNode | (ram, 0xe207b8, 4) (ram, 0xe207b8, 4), (const, 0x7b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ef1f0 | 53 |
| expr_107 | ExprNode | (ram, 0xe207bc, 4) (ram, 0xe207bc, 4), (const, 0x7b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ef1f0 | 54 |
| expr_109 | ExprNode | (ram, 0xe207c0, 4) (ram, 0xe207c0, 4), (const, 0x7b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ef1f0 | 55 |
| expr_111 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe207c4, 4), (const, 0x7b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ef1f0 | 56 |
| expr_113 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe207c8, 4), (const, 0x7b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ef1f0 | 57 |
| expr_115 | ExprNode | (ram, 0xe207cc, 1) (ram, 0xe207cc, 1), (const, 0x7b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ef1f0 | 58 |
| expr_117 | ExprNode | (ram, 0xe207cd, 1) (ram, 0xe207cd, 1), (const, 0x7b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ef1f0 | 59 |
| expr_119 | ExprNode | (ram, 0xe207ce, 1) (ram, 0xe207ce, 1), (const, 0x7b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7ef1f0 | 60 |
| expr_121 | ExprNode | (ram, 0xe207cf, 1) (ram, 0xe207cf, 1), (const, 0x7b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ef1f0 | 61 |
| expr_123 | ExprNode | (ram, 0xe207d0, 4) (ram, 0xe207d0, 4), (const, 0x7b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ef1f0 | 62 |
| expr_125 | ExprNode | (ram, 0xe207d4, 4) (ram, 0xe207d4, 4), (const, 0x7b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ef1f0 | 63 |
| expr_127 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x7b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ef1f0 | 64 |
| expr_129 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x7b, 4) | — | — |
| stmt_130 | StmtNode | call | 0x7ef1fc | 65 |
| expr_131 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ef1fc | 66 |
| expr_133 | ExprNode | (ram, 0xe20784, 4) (ram, 0xe20784, 4), (const, 0x81, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ef1fc | 67 |
| expr_135 | ExprNode | (ram, 0xe20788, 4) (ram, 0xe20788, 4), (const, 0x81, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7ef1fc | 68 |
| expr_137 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe2078c, 4), (const, 0x81, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ef1fc | 69 |
| expr_139 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20790, 4), (const, 0x81, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ef1fc | 70 |
| expr_141 | ExprNode | (ram, 0xe20794, 1) (ram, 0xe20794, 1), (const, 0x81, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ef1fc | 71 |
| expr_143 | ExprNode | (ram, 0xe20795, 1) (ram, 0xe20795, 1), (const, 0x81, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7ef1fc | 72 |
| expr_145 | ExprNode | (ram, 0xe20796, 1) (ram, 0xe20796, 1), (const, 0x81, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ef1fc | 73 |
| expr_147 | ExprNode | (ram, 0xe20797, 1) (ram, 0xe20797, 1), (const, 0x81, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ef1fc | 74 |
| expr_149 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe20798, 8), (const, 0x81, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7ef1fc | 75 |
| expr_151 | ExprNode | (ram, 0xe207a0, 4) (ram, 0xe207a0, 4), (const, 0x81, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7ef1fc | 76 |
| expr_153 | ExprNode | (ram, 0xe207a4, 4) (ram, 0xe207a4, 4), (const, 0x81, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7ef1fc | 77 |
| expr_155 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe207a8, 4), (const, 0x81, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7ef1fc | 78 |
| expr_157 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe207ac, 4), (const, 0x81, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ef1fc | 79 |
| expr_159 | ExprNode | (ram, 0xe207b0, 1) (ram, 0xe207b0, 1), (const, 0x81, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ef1fc | 80 |
| expr_161 | ExprNode | (ram, 0xe207b1, 1) (ram, 0xe207b1, 1), (const, 0x81, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7ef1fc | 81 |
| expr_163 | ExprNode | (ram, 0xe207b2, 1) (ram, 0xe207b2, 1), (const, 0x81, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ef1fc | 82 |
| expr_165 | ExprNode | (ram, 0xe207b3, 1) (ram, 0xe207b3, 1), (const, 0x81, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ef1fc | 83 |
| expr_167 | ExprNode | (ram, 0xe207b4, 4) (ram, 0xe207b4, 4), (const, 0x81, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7ef1fc | 84 |
| expr_169 | ExprNode | (ram, 0xe207b8, 4) (ram, 0xe207b8, 4), (const, 0x81, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7ef1fc | 85 |
| expr_171 | ExprNode | (ram, 0xe207bc, 4) (ram, 0xe207bc, 4), (const, 0x81, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ef1fc | 86 |
| expr_173 | ExprNode | (ram, 0xe207c0, 4) (ram, 0xe207c0, 4), (const, 0x81, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7ef1fc | 87 |
| expr_175 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe207c4, 4), (const, 0x81, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ef1fc | 88 |
| expr_177 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe207c8, 4), (const, 0x81, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ef1fc | 89 |
| expr_179 | ExprNode | (ram, 0xe207cc, 1) (ram, 0xe207cc, 1), (const, 0x81, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7ef1fc | 90 |
| expr_181 | ExprNode | (ram, 0xe207cd, 1) (ram, 0xe207cd, 1), (const, 0x81, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7ef1fc | 91 |
| expr_183 | ExprNode | (ram, 0xe207ce, 1) (ram, 0xe207ce, 1), (const, 0x81, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ef1fc | 92 |
| expr_185 | ExprNode | (ram, 0xe207cf, 1) (ram, 0xe207cf, 1), (const, 0x81, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ef1fc | 93 |
| expr_187 | ExprNode | (ram, 0xe207d0, 4) (ram, 0xe207d0, 4), (const, 0x81, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7ef1fc | 94 |
| expr_189 | ExprNode | (ram, 0xe207d4, 4) (ram, 0xe207d4, 4), (const, 0x81, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ef1fc | 95 |
| expr_191 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x81, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7ef1fc | 96 |
| expr_193 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x81, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7ef204 | 97 |
| expr_195 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4010, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x7ef204 | 98 |
| expr_197 | ExprNode | None (ram, 0x7ef37c, 1), (unique, 0x2400, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ef238 | 99 |
| expr_199 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7ef238 | 100 |
| expr_201 | ExprNode | (unique, 0x6c000, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x7ef238 | 101 |
| expr_203 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x7ef238 | 102 |
| expr_205 | ExprNode | (unique, 0x6bf00, 4) (const, 0x168, 4), (register, 0x4010, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7ef238 | 103 |
| expr_207 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7ef240 | 104 |
| expr_209 | ExprNode | (register, 0x51c0, 4) (unique, 0x6bf00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ef248 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x51c0, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7ef24c | 106 |
| expr_213 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7ef254 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ef260 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x40c8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7ef260 | 109 |
| expr_219 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7ef260 | 110 |
| expr_221 | ExprNode | (ram, 0xe20784, 4) (ram, 0xe20784, 4), (ram, 0xe20784, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7ef260 | 111 |
| expr_223 | ExprNode | (ram, 0xe20788, 4) (ram, 0xe20788, 4), (ram, 0xe20788, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7ef260 | 112 |
| expr_225 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe2078c, 4), (ram, 0xe2078c, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7ef260 | 113 |
| expr_227 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20790, 4), (ram, 0xe20790, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7ef260 | 114 |
| expr_229 | ExprNode | (ram, 0xe20794, 1) (ram, 0xe20794, 1), (ram, 0xe20794, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x7ef260 | 115 |
| expr_231 | ExprNode | (ram, 0xe20795, 1) (ram, 0xe20795, 1), (ram, 0xe20795, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x7ef260 | 116 |
| expr_233 | ExprNode | (ram, 0xe20796, 1) (ram, 0xe20796, 1), (ram, 0xe20796, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x7ef260 | 117 |
| expr_235 | ExprNode | (ram, 0xe20797, 1) (ram, 0xe20797, 1), (ram, 0xe20797, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x7ef260 | 118 |
| expr_237 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe20798, 8), (ram, 0xe20798, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7ef260 | 119 |
| expr_239 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (ram, 0xe20864, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7ef260 | 120 |
| expr_241 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (ram, 0xe20868, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7ef264 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x51c0, 4), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7ef268 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7ef26c | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7ef270 | 124 |
| expr_249 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0x43800000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7ef274 | 125 |
| expr_251 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7ef278 | 126 |
| expr_253 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (const, 0x42800000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7ef27c | 127 |
| expr_255 | ExprNode | (register, 0x4050, 4) (register, 0x5060, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7ef280 | 128 |
| expr_257 | ExprNode | (unique, 0x24300, 4) (register, 0x4050, 4), (const, 0xff, 4) | — | — |
| stmt_258 | StmtNode | load | 0x7ef284 | 129 |
| expr_259 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000b5, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7ef284 | 130 |
| expr_261 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7ef288 | 131 |
| expr_263 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24300, 4) | — | — |
| stmt_264 | StmtNode | load | 0x7ef288 | 132 |
| expr_265 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7ef288 | 133 |
| expr_267 | ExprNode | (unique, 0x10000045, 8) (const, 0x0, 8), (const, 0xd318cc, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7ef288 | 134 |
| expr_269 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000045, 8), (unique, 0x1a3700, 8), (const,... | — | — |
| stmt_270 | StmtNode | assignment | 0x7ef28c | 135 |
| expr_271 | ExprNode | (register, 0x4050, 4) (register, 0x5040, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7ef290 | 136 |
| expr_273 | ExprNode | (unique, 0x24300, 4) (register, 0x4050, 4), (const, 0xff, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7ef294 | 137 |
| expr_275 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24300, 4) | — | — |
| stmt_276 | StmtNode | load | 0x7ef294 | 138 |
| expr_277 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7ef294 | 139 |
| expr_279 | ExprNode | (unique, 0x1000004d, 8) (const, 0x0, 8), (const, 0xd318cc, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7ef294 | 140 |
| expr_281 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x1000004d, 8), (unique, 0x1a3700, 8), (const,... | — | — |
| stmt_282 | StmtNode | assignment | 0x7ef298 | 141 |
| expr_283 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7ef298 | 142 |
| expr_285 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_286 | StmtNode | load | 0x7ef2a0 | 143 |
| expr_287 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7ef2a0 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7ef2ac | 145 |
| expr_291 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7ef2ac | 146 |
| expr_293 | ExprNode | (register, 0x5060, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7ef2b0 | 147 |
| expr_295 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7ef2b0 | 148 |
| expr_297 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7ef2b8 | 149 |
| expr_299 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe20868, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7ef2b8 | 150 |
| expr_301 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe20864, 4) | — | — |
| stmt_302 | StmtNode | load | 0x7ef2bc | 151 |
| expr_303 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100002d5, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7ef2bc | 152 |
| expr_305 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7ef2bc | 153 |
| expr_307 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7ef2bc | 154 |
| expr_309 | ExprNode | (unique, 0x10000245, 8) (unique, 0x1000019d, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7ef2bc | 155 |
| expr_311 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x10000335, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7ef2bc | 156 |
| expr_313 | ExprNode | (unique, 0x10000335, 8) (unique, 0x10000245, 8), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7ef2c4 | 157 |
| expr_315 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7ef2c4 | 158 |
| expr_317 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_318 | StmtNode | load | 0x7ef2d0 | 159 |
| expr_319 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7ef2d0 | 160 |
| expr_321 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7ef2d0 | 161 |
| expr_323 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7ef2d0 | 162 |
| expr_325 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x100001a5, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7ef2d0 | 163 |
| expr_327 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000033d, 8), (const, 0x1, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7ef2d0 | 164 |
| expr_329 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x1000024d, 8), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7ef2d4 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7ef2d8 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43800000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7ef2dc | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_336 | StmtNode | load | 0x7ef2e4 | 168 |
| expr_337 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7ef2e4 | 169 |
| expr_339 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7ef2e4 | 170 |
| expr_341 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7ef2e4 | 171 |
| expr_343 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x100001b5, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7ef2e4 | 172 |
| expr_345 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000345, 8), (const, 0x2, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7ef2e4 | 173 |
| expr_347 | ExprNode | (unique, 0x10000345, 8) (unique, 0x1000025d, 8), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7ef2e8 | 174 |
| expr_349 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x42800000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7ef2ec | 175 |
| expr_351 | ExprNode | (register, 0x4058, 4) (register, 0x5020, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7ef2f0 | 176 |
| expr_353 | ExprNode | (unique, 0x24300, 4) (register, 0x4058, 4), (const, 0xff, 4) | — | — |
| stmt_354 | StmtNode | load | 0x7ef2f8 | 177 |
| expr_355 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7ef2f8 | 178 |
| expr_357 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7ef2f8 | 179 |
| expr_359 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7ef2f8 | 180 |
| expr_361 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x100001c5, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7ef2f8 | 181 |
| expr_363 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000034d, 8), (const, 0x3, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7ef2f8 | 182 |
| expr_365 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x1000026d, 8), (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7ef300 | 183 |
| expr_367 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24300, 4) | — | — |
| stmt_368 | StmtNode | load | 0x7ef300 | 184 |
| expr_369 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7ef300 | 185 |
| expr_371 | ExprNode | (unique, 0x10000055, 8) (const, 0x0, 8), (const, 0xd318cc, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7ef300 | 186 |
| expr_373 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000055, 8), (unique, 0x1a3700, 8), (const,... | — | — |
| stmt_374 | StmtNode | load | 0x7ef30c | 187 |
| expr_375 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000115, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7ef30c | 188 |
| expr_377 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7ef310 | 189 |
| expr_379 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7ef314 | 190 |
| expr_381 | ExprNode | (unique, 0x24300, 4) (register, 0x4050, 4), (const, 0xff, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7ef318 | 191 |
| expr_383 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24300, 4) | — | — |
| stmt_384 | StmtNode | load | 0x7ef318 | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7ef318 | 193 |
| expr_387 | ExprNode | (unique, 0x1000005d, 8) (const, 0x0, 8), (const, 0xd318cc, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7ef318 | 194 |
| expr_389 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x1000005d, 8), (unique, 0x1a3700, 8), (const,... | — | — |
| stmt_390 | StmtNode | assignment | 0x7ef31c | 195 |
| expr_391 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7ef31c | 196 |
| expr_393 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_394 | StmtNode | load | 0x7ef324 | 197 |
| expr_395 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7ef324 | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7ef328 | 199 |
| expr_399 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe20868, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7ef328 | 200 |
| expr_401 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe20864, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7ef32c | 201 |
| expr_403 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7ef32c | 202 |
| expr_405 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7ef334 | 203 |
| expr_407 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7ef334 | 204 |
| expr_409 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_410 | StmtNode | load | 0x7ef33c | 205 |
| expr_411 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100002f5, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7ef33c | 206 |
| expr_413 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7ef33c | 207 |
| expr_415 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7ef33c | 208 |
| expr_417 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x100001d5, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7ef33c | 209 |
| expr_419 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x10000355, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7ef33c | 210 |
| expr_421 | ExprNode | (unique, 0x10000355, 8) (unique, 0x1000027d, 8), (const, 0x0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7ef340 | 211 |
| expr_423 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7ef340 | 212 |
| expr_425 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_426 | StmtNode | load | 0x7ef350 | 213 |
| expr_427 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7ef350 | 214 |
| expr_429 | ExprNode | (unique, 0x10000135, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7ef350 | 215 |
| expr_431 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7ef350 | 216 |
| expr_433 | ExprNode | (unique, 0x10000285, 8) (unique, 0x100001dd, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7ef350 | 217 |
| expr_435 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000035d, 8), (const, 0x1, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7ef350 | 218 |
| expr_437 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x10000285, 8), (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | load | 0x7ef358 | 219 |
| expr_439 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7ef358 | 220 |
| expr_441 | ExprNode | (unique, 0x10000145, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7ef358 | 221 |
| expr_443 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7ef358 | 222 |
| expr_445 | ExprNode | (unique, 0x10000295, 8) (unique, 0x100001ed, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7ef358 | 223 |
| expr_447 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000365, 8), (const, 0x2, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7ef358 | 224 |
| expr_449 | ExprNode | (unique, 0x10000365, 8) (unique, 0x10000295, 8), (const, 0x0, 4) | — | — |
| stmt_450 | StmtNode | load | 0x7ef360 | 225 |
| expr_451 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7ef360 | 226 |
| expr_453 | ExprNode | (unique, 0x10000155, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7ef360 | 227 |
| expr_455 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7ef360 | 228 |
| expr_457 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x100001fd, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7ef360 | 229 |
| expr_459 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000036d, 8), (const, 0x3, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7ef360 | 230 |
| expr_461 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x100002a5, 8), (const, 0x0, 4) | — | — |
| stmt_462 | StmtNode | call | 0x7ef36c | 231 |
| expr_463 | ExprNode | None (ram, 0x32c8c0, 8), (unique, 0x10000065, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_464 | StmtNode | assignment | 0x7ef36c | 232 |
| expr_465 | ExprNode | (ram, 0xe20784, 4) (ram, 0xe20784, 4), (const, 0x1c8, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7ef36c | 233 |
| expr_467 | ExprNode | (ram, 0xe20788, 4) (ram, 0xe20788, 4), (const, 0x1c8, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7ef36c | 234 |
| expr_469 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe2078c, 4), (const, 0x1c8, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7ef36c | 235 |
| expr_471 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20790, 4), (const, 0x1c8, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7ef36c | 236 |
| expr_473 | ExprNode | (ram, 0xe20794, 1) (ram, 0xe20794, 1), (const, 0x1c8, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7ef36c | 237 |
| expr_475 | ExprNode | (ram, 0xe20795, 1) (ram, 0xe20795, 1), (const, 0x1c8, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7ef36c | 238 |
| expr_477 | ExprNode | (ram, 0xe20796, 1) (ram, 0xe20796, 1), (const, 0x1c8, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7ef36c | 239 |
| expr_479 | ExprNode | (ram, 0xe20797, 1) (ram, 0xe20797, 1), (const, 0x1c8, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7ef36c | 240 |
| expr_481 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe20798, 8), (const, 0x1c8, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7ef36c | 241 |
| expr_483 | ExprNode | (ram, 0xe207a0, 4) (register, 0x5020, 4), (const, 0x1c8, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x7ef36c | 242 |
| expr_485 | ExprNode | (ram, 0xe207a4, 4) (register, 0x5020, 4), (const, 0x1c8, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x7ef36c | 243 |
| expr_487 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe207a8, 4), (const, 0x1c8, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x7ef36c | 244 |
| expr_489 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe207ac, 4), (const, 0x1c8, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x7ef36c | 245 |
| expr_491 | ExprNode | (ram, 0xe207b0, 1) (unique, 0x4a100, 1), (const, 0x1c8, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x7ef36c | 246 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ef184 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000006d, 8) | exact |
| 1 | 0x7ef184 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7ef1a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x7ef1a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 4 | 0x7ef1b4 | (ram, 0xe20798, 8) = piece((ram, 0xe2079c, 4), (ram, 0xe20798, 4)) | (ram, 0xe20798, 8) | (ram, 0xe2079c, 4), (ram, 0xe20798, 4) | inferred |
| 5 | 0x7ef1b4 | (ram, 0xe20798, 4) = copy((const, 0x3f000000, 4)) | (ram, 0xe20798, 4) | (const, 0x3f000000, 4) | inferred |
| 6 | 0x7ef1b4 | (ram, 0xe2079c, 4) = copy((const, 0x3f000000, 4)) | (ram, 0xe2079c, 4) | (const, 0x3f000000, 4) | inferred |
| 7 | 0x7ef1b8 | (ram, 0xe2078c, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe20868, 4) | inferred |
| 8 | 0x7ef1bc | (ram, 0xe20790, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20864, 4) | inferred |
| 9 | 0x7ef1c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002b5, 8) | exact |
| 10 | 0x7ef1c0 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7ef1c0 | (unique, 0x10000165, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7ef1c0 | (unique, 0x1000020d, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (unique, 0x10000165, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7ef1c0 | (unique, 0x100002b5, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (unique, 0x10000315, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7ef1c0 | (unique, 0x10000315, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x0, 4)) | (unique, 0x10000315, 8) | (unique, 0x1000020d, 8), (const, 0x0, 4) | inferred |
| 15 | 0x7ef1d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x7ef1d4 | (unique, 0x10000085, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7ef1d4 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7ef1d4 | (unique, 0x10000215, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (unique, 0x1000016d, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7ef1d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000031d, 8), (const, 0x1, 8) | inferred |
| 20 | 0x7ef1d4 | (unique, 0x1000031d, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x0, 4)) | (unique, 0x1000031d, 8) | (unique, 0x10000215, 8), (const, 0x0, 4) | inferred |
| 21 | 0x7ef1e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x7ef1e0 | (unique, 0x10000095, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7ef1e0 | (unique, 0x1000017d, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7ef1e0 | (unique, 0x10000225, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (unique, 0x1000017d, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7ef1e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000325, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000325, 8), (const, 0x2, 8) | inferred |
| 26 | 0x7ef1e0 | (unique, 0x10000325, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x0, 4)) | (unique, 0x10000325, 8) | (unique, 0x10000225, 8), (const, 0x0, 4) | inferred |
| 27 | 0x7ef1e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x7ef1e8 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7ef1e8 | (unique, 0x1000018d, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7ef1e8 | (unique, 0x10000235, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (unique, 0x1000018d, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7ef1e8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000032d, 8), (const, 0x3, 8) | inferred |
| 32 | 0x7ef1e8 | (unique, 0x1000032d, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x0, 4)) | (unique, 0x1000032d, 8) | (unique, 0x10000235, 8), (const, 0x0, 4) | inferred |
| 33 | 0x7ef1f0 | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 34 | 0x7ef1f0 | (ram, 0xe20784, 4) = indirect((unique, 0x48f00, 4), (const, 0x7b, 4)) | (ram, 0xe20784, 4) | (unique, 0x48f00, 4), (const, 0x7b, 4) | inferred |
| 35 | 0x7ef1f0 | (ram, 0xe20788, 4) = indirect((unique, 0x48f00, 4), (const, 0x7b, 4)) | (ram, 0xe20788, 4) | (unique, 0x48f00, 4), (const, 0x7b, 4) | inferred |
| 36 | 0x7ef1f0 | (ram, 0xe2078c, 4) = indirect((ram, 0xe2078c, 4), (const, 0x7b, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4), (const, 0x7b, 4) | inferred |
| 37 | 0x7ef1f0 | (ram, 0xe20790, 4) = indirect((ram, 0xe20790, 4), (const, 0x7b, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4), (const, 0x7b, 4) | inferred |
| 38 | 0x7ef1f0 | (ram, 0xe20794, 1) = indirect((unique, 0x4a100, 1), (const, 0x7b, 4)) | (ram, 0xe20794, 1) | (unique, 0x4a100, 1), (const, 0x7b, 4) | inferred |
| 39 | 0x7ef1f0 | (ram, 0xe20795, 1) = indirect((unique, 0x4a100, 1), (const, 0x7b, 4)) | (ram, 0xe20795, 1) | (unique, 0x4a100, 1), (const, 0x7b, 4) | inferred |
| 40 | 0x7ef1f0 | (ram, 0xe20796, 1) = indirect((unique, 0x4a100, 1), (const, 0x7b, 4)) | (ram, 0xe20796, 1) | (unique, 0x4a100, 1), (const, 0x7b, 4) | inferred |
| 41 | 0x7ef1f0 | (ram, 0xe20797, 1) = indirect((unique, 0x4a100, 1), (const, 0x7b, 4)) | (ram, 0xe20797, 1) | (unique, 0x4a100, 1), (const, 0x7b, 4) | inferred |
| 42 | 0x7ef1f0 | (ram, 0xe20798, 8) = indirect((ram, 0xe20798, 8), (const, 0x7b, 4)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8), (const, 0x7b, 4) | inferred |
| 43 | 0x7ef1f0 | (ram, 0xe207a0, 4) = indirect((ram, 0xe207a0, 4), (const, 0x7b, 4)) | (ram, 0xe207a0, 4) | (ram, 0xe207a0, 4), (const, 0x7b, 4) | inferred |
| 44 | 0x7ef1f0 | (ram, 0xe207a4, 4) = indirect((ram, 0xe207a4, 4), (const, 0x7b, 4)) | (ram, 0xe207a4, 4) | (ram, 0xe207a4, 4), (const, 0x7b, 4) | inferred |
| 45 | 0x7ef1f0 | (ram, 0xe207a8, 4) = indirect((ram, 0xe207a8, 4), (const, 0x7b, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4), (const, 0x7b, 4) | inferred |
| 46 | 0x7ef1f0 | (ram, 0xe207ac, 4) = indirect((ram, 0xe207ac, 4), (const, 0x7b, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4), (const, 0x7b, 4) | inferred |
| 47 | 0x7ef1f0 | (ram, 0xe207b0, 1) = indirect((ram, 0xe207b0, 1), (const, 0x7b, 4)) | (ram, 0xe207b0, 1) | (ram, 0xe207b0, 1), (const, 0x7b, 4) | inferred |
| 48 | 0x7ef1f0 | (ram, 0xe207b1, 1) = indirect((ram, 0xe207b1, 1), (const, 0x7b, 4)) | (ram, 0xe207b1, 1) | (ram, 0xe207b1, 1), (const, 0x7b, 4) | inferred |
| 49 | 0x7ef1f0 | (ram, 0xe207b2, 1) = indirect((ram, 0xe207b2, 1), (const, 0x7b, 4)) | (ram, 0xe207b2, 1) | (ram, 0xe207b2, 1), (const, 0x7b, 4) | inferred |
| 50 | 0x7ef1f0 | (ram, 0xe207b3, 1) = indirect((ram, 0xe207b3, 1), (const, 0x7b, 4)) | (ram, 0xe207b3, 1) | (ram, 0xe207b3, 1), (const, 0x7b, 4) | inferred |
| 51 | 0x7ef1f0 | (ram, 0xe207b4, 4) = indirect((ram, 0xe207b4, 4), (const, 0x7b, 4)) | (ram, 0xe207b4, 4) | (ram, 0xe207b4, 4), (const, 0x7b, 4) | inferred |
| 52 | 0x7ef1f0 | (ram, 0xe207b8, 4) = indirect((ram, 0xe207b8, 4), (const, 0x7b, 4)) | (ram, 0xe207b8, 4) | (ram, 0xe207b8, 4), (const, 0x7b, 4) | inferred |
| 53 | 0x7ef1f0 | (ram, 0xe207bc, 4) = indirect((ram, 0xe207bc, 4), (const, 0x7b, 4)) | (ram, 0xe207bc, 4) | (ram, 0xe207bc, 4), (const, 0x7b, 4) | inferred |
| 54 | 0x7ef1f0 | (ram, 0xe207c0, 4) = indirect((ram, 0xe207c0, 4), (const, 0x7b, 4)) | (ram, 0xe207c0, 4) | (ram, 0xe207c0, 4), (const, 0x7b, 4) | inferred |
| 55 | 0x7ef1f0 | (ram, 0xe207c4, 4) = indirect((ram, 0xe207c4, 4), (const, 0x7b, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4), (const, 0x7b, 4) | inferred |
| 56 | 0x7ef1f0 | (ram, 0xe207c8, 4) = indirect((ram, 0xe207c8, 4), (const, 0x7b, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4), (const, 0x7b, 4) | inferred |
| 57 | 0x7ef1f0 | (ram, 0xe207cc, 1) = indirect((ram, 0xe207cc, 1), (const, 0x7b, 4)) | (ram, 0xe207cc, 1) | (ram, 0xe207cc, 1), (const, 0x7b, 4) | inferred |
| 58 | 0x7ef1f0 | (ram, 0xe207cd, 1) = indirect((ram, 0xe207cd, 1), (const, 0x7b, 4)) | (ram, 0xe207cd, 1) | (ram, 0xe207cd, 1), (const, 0x7b, 4) | inferred |
| 59 | 0x7ef1f0 | (ram, 0xe207ce, 1) = indirect((ram, 0xe207ce, 1), (const, 0x7b, 4)) | (ram, 0xe207ce, 1) | (ram, 0xe207ce, 1), (const, 0x7b, 4) | inferred |
| 60 | 0x7ef1f0 | (ram, 0xe207cf, 1) = indirect((ram, 0xe207cf, 1), (const, 0x7b, 4)) | (ram, 0xe207cf, 1) | (ram, 0xe207cf, 1), (const, 0x7b, 4) | inferred |
| 61 | 0x7ef1f0 | (ram, 0xe207d0, 4) = indirect((ram, 0xe207d0, 4), (const, 0x7b, 4)) | (ram, 0xe207d0, 4) | (ram, 0xe207d0, 4), (const, 0x7b, 4) | inferred |
| 62 | 0x7ef1f0 | (ram, 0xe207d4, 4) = indirect((ram, 0xe207d4, 4), (const, 0x7b, 4)) | (ram, 0xe207d4, 4) | (ram, 0xe207d4, 4), (const, 0x7b, 4) | inferred |
| 63 | 0x7ef1f0 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x7b, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x7b, 4) | inferred |
| 64 | 0x7ef1f0 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x7b, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x7b, 4) | inferred |
| 65 | 0x7ef1fc | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 66 | 0x7ef1fc | (ram, 0xe20784, 4) = indirect((ram, 0xe20784, 4), (const, 0x81, 4)) | (ram, 0xe20784, 4) | (ram, 0xe20784, 4), (const, 0x81, 4) | inferred |
| 67 | 0x7ef1fc | (ram, 0xe20788, 4) = indirect((ram, 0xe20788, 4), (const, 0x81, 4)) | (ram, 0xe20788, 4) | (ram, 0xe20788, 4), (const, 0x81, 4) | inferred |
| 68 | 0x7ef1fc | (ram, 0xe2078c, 4) = indirect((ram, 0xe2078c, 4), (const, 0x81, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4), (const, 0x81, 4) | inferred |
| 69 | 0x7ef1fc | (ram, 0xe20790, 4) = indirect((ram, 0xe20790, 4), (const, 0x81, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4), (const, 0x81, 4) | inferred |
| 70 | 0x7ef1fc | (ram, 0xe20794, 1) = indirect((ram, 0xe20794, 1), (const, 0x81, 4)) | (ram, 0xe20794, 1) | (ram, 0xe20794, 1), (const, 0x81, 4) | inferred |
| 71 | 0x7ef1fc | (ram, 0xe20795, 1) = indirect((ram, 0xe20795, 1), (const, 0x81, 4)) | (ram, 0xe20795, 1) | (ram, 0xe20795, 1), (const, 0x81, 4) | inferred |
| 72 | 0x7ef1fc | (ram, 0xe20796, 1) = indirect((ram, 0xe20796, 1), (const, 0x81, 4)) | (ram, 0xe20796, 1) | (ram, 0xe20796, 1), (const, 0x81, 4) | inferred |
| 73 | 0x7ef1fc | (ram, 0xe20797, 1) = indirect((ram, 0xe20797, 1), (const, 0x81, 4)) | (ram, 0xe20797, 1) | (ram, 0xe20797, 1), (const, 0x81, 4) | inferred |
| 74 | 0x7ef1fc | (ram, 0xe20798, 8) = indirect((ram, 0xe20798, 8), (const, 0x81, 4)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8), (const, 0x81, 4) | inferred |
| 75 | 0x7ef1fc | (ram, 0xe207a0, 4) = indirect((ram, 0xe207a0, 4), (const, 0x81, 4)) | (ram, 0xe207a0, 4) | (ram, 0xe207a0, 4), (const, 0x81, 4) | inferred |
| 76 | 0x7ef1fc | (ram, 0xe207a4, 4) = indirect((ram, 0xe207a4, 4), (const, 0x81, 4)) | (ram, 0xe207a4, 4) | (ram, 0xe207a4, 4), (const, 0x81, 4) | inferred |
| 77 | 0x7ef1fc | (ram, 0xe207a8, 4) = indirect((ram, 0xe207a8, 4), (const, 0x81, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4), (const, 0x81, 4) | inferred |
| 78 | 0x7ef1fc | (ram, 0xe207ac, 4) = indirect((ram, 0xe207ac, 4), (const, 0x81, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4), (const, 0x81, 4) | inferred |
| 79 | 0x7ef1fc | (ram, 0xe207b0, 1) = indirect((ram, 0xe207b0, 1), (const, 0x81, 4)) | (ram, 0xe207b0, 1) | (ram, 0xe207b0, 1), (const, 0x81, 4) | inferred |
| 80 | 0x7ef1fc | (ram, 0xe207b1, 1) = indirect((ram, 0xe207b1, 1), (const, 0x81, 4)) | (ram, 0xe207b1, 1) | (ram, 0xe207b1, 1), (const, 0x81, 4) | inferred |
| 81 | 0x7ef1fc | (ram, 0xe207b2, 1) = indirect((ram, 0xe207b2, 1), (const, 0x81, 4)) | (ram, 0xe207b2, 1) | (ram, 0xe207b2, 1), (const, 0x81, 4) | inferred |
| 82 | 0x7ef1fc | (ram, 0xe207b3, 1) = indirect((ram, 0xe207b3, 1), (const, 0x81, 4)) | (ram, 0xe207b3, 1) | (ram, 0xe207b3, 1), (const, 0x81, 4) | inferred |
| 83 | 0x7ef1fc | (ram, 0xe207b4, 4) = indirect((ram, 0xe207b4, 4), (const, 0x81, 4)) | (ram, 0xe207b4, 4) | (ram, 0xe207b4, 4), (const, 0x81, 4) | inferred |
| 84 | 0x7ef1fc | (ram, 0xe207b8, 4) = indirect((ram, 0xe207b8, 4), (const, 0x81, 4)) | (ram, 0xe207b8, 4) | (ram, 0xe207b8, 4), (const, 0x81, 4) | inferred |
| 85 | 0x7ef1fc | (ram, 0xe207bc, 4) = indirect((ram, 0xe207bc, 4), (const, 0x81, 4)) | (ram, 0xe207bc, 4) | (ram, 0xe207bc, 4), (const, 0x81, 4) | inferred |
| 86 | 0x7ef1fc | (ram, 0xe207c0, 4) = indirect((ram, 0xe207c0, 4), (const, 0x81, 4)) | (ram, 0xe207c0, 4) | (ram, 0xe207c0, 4), (const, 0x81, 4) | inferred |
| 87 | 0x7ef1fc | (ram, 0xe207c4, 4) = indirect((ram, 0xe207c4, 4), (const, 0x81, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4), (const, 0x81, 4) | inferred |
| 88 | 0x7ef1fc | (ram, 0xe207c8, 4) = indirect((ram, 0xe207c8, 4), (const, 0x81, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4), (const, 0x81, 4) | inferred |
| 89 | 0x7ef1fc | (ram, 0xe207cc, 1) = indirect((ram, 0xe207cc, 1), (const, 0x81, 4)) | (ram, 0xe207cc, 1) | (ram, 0xe207cc, 1), (const, 0x81, 4) | inferred |
| 90 | 0x7ef1fc | (ram, 0xe207cd, 1) = indirect((ram, 0xe207cd, 1), (const, 0x81, 4)) | (ram, 0xe207cd, 1) | (ram, 0xe207cd, 1), (const, 0x81, 4) | inferred |
| 91 | 0x7ef1fc | (ram, 0xe207ce, 1) = indirect((ram, 0xe207ce, 1), (const, 0x81, 4)) | (ram, 0xe207ce, 1) | (ram, 0xe207ce, 1), (const, 0x81, 4) | inferred |
| 92 | 0x7ef1fc | (ram, 0xe207cf, 1) = indirect((ram, 0xe207cf, 1), (const, 0x81, 4)) | (ram, 0xe207cf, 1) | (ram, 0xe207cf, 1), (const, 0x81, 4) | inferred |
| 93 | 0x7ef1fc | (ram, 0xe207d0, 4) = indirect((ram, 0xe207d0, 4), (const, 0x81, 4)) | (ram, 0xe207d0, 4) | (ram, 0xe207d0, 4), (const, 0x81, 4) | inferred |
| 94 | 0x7ef1fc | (ram, 0xe207d4, 4) = indirect((ram, 0xe207d4, 4), (const, 0x81, 4)) | (ram, 0xe207d4, 4) | (ram, 0xe207d4, 4), (const, 0x81, 4) | inferred |
| 95 | 0x7ef1fc | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x81, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x81, 4) | inferred |
| 96 | 0x7ef1fc | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x81, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x81, 4) | inferred |
| 97 | 0x7ef204 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 98 | 0x7ef204 | if ((unique, 0x2400, 1)) goto (ram, 0x7ef37c, 1) |  | (ram, 0x7ef37c, 1), (unique, 0x2400, 1) | inferred |
| 99 | 0x7ef238 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 100 | 0x7ef238 | (unique, 0x6c000, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 101 | 0x7ef238 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 102 | 0x7ef238 | (unique, 0x6bf00, 4) = int_sdiv((const, 0x168, 4), (register, 0x4010, 4)) | (unique, 0x6bf00, 4) | (const, 0x168, 4), (register, 0x4010, 4) | inferred |
| 103 | 0x7ef238 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 104 | 0x7ef240 | (register, 0x51c0, 4) = int2float((unique, 0x6bf00, 4)) | (register, 0x51c0, 4) | (unique, 0x6bf00, 4) | inferred |
| 105 | 0x7ef248 | (register, 0x5000, 4) = float_mult((register, 0x51c0, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (const, 0x40490fdb, 4) | inferred |
| 106 | 0x7ef24c | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 107 | 0x7ef254 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 108 | 0x7ef260 | (register, 0x5000, 4) = int2float((register, 0x40c8, 4)) | (register, 0x5000, 4) | (register, 0x40c8, 4) | inferred |
| 109 | 0x7ef260 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x22f00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x22f00, 4) | inferred |
| 110 | 0x7ef260 | (ram, 0xe20784, 4) = phi((ram, 0xe20784, 4), (ram, 0xe20784, 4)) | (ram, 0xe20784, 4) | (ram, 0xe20784, 4), (ram, 0xe20784, 4) | inferred |
| 111 | 0x7ef260 | (ram, 0xe20788, 4) = phi((ram, 0xe20788, 4), (ram, 0xe20788, 4)) | (ram, 0xe20788, 4) | (ram, 0xe20788, 4), (ram, 0xe20788, 4) | inferred |
| 112 | 0x7ef260 | (ram, 0xe2078c, 4) = phi((ram, 0xe2078c, 4), (ram, 0xe2078c, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4), (ram, 0xe2078c, 4) | inferred |
| 113 | 0x7ef260 | (ram, 0xe20790, 4) = phi((ram, 0xe20790, 4), (ram, 0xe20790, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4), (ram, 0xe20790, 4) | inferred |
| 114 | 0x7ef260 | (ram, 0xe20794, 1) = phi((ram, 0xe20794, 1), (ram, 0xe20794, 1)) | (ram, 0xe20794, 1) | (ram, 0xe20794, 1), (ram, 0xe20794, 1) | inferred |
| 115 | 0x7ef260 | (ram, 0xe20795, 1) = phi((ram, 0xe20795, 1), (ram, 0xe20795, 1)) | (ram, 0xe20795, 1) | (ram, 0xe20795, 1), (ram, 0xe20795, 1) | inferred |
| 116 | 0x7ef260 | (ram, 0xe20796, 1) = phi((ram, 0xe20796, 1), (ram, 0xe20796, 1)) | (ram, 0xe20796, 1) | (ram, 0xe20796, 1), (ram, 0xe20796, 1) | inferred |
| 117 | 0x7ef260 | (ram, 0xe20797, 1) = phi((ram, 0xe20797, 1), (ram, 0xe20797, 1)) | (ram, 0xe20797, 1) | (ram, 0xe20797, 1), (ram, 0xe20797, 1) | inferred |
| 118 | 0x7ef260 | (ram, 0xe20798, 8) = phi((ram, 0xe20798, 8), (ram, 0xe20798, 8)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8), (ram, 0xe20798, 8) | inferred |
| 119 | 0x7ef260 | (ram, 0xe20864, 4) = phi((ram, 0xe20864, 4), (ram, 0xe20864, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (ram, 0xe20864, 4) | inferred |
| 120 | 0x7ef260 | (ram, 0xe20868, 4) = phi((ram, 0xe20868, 4), (ram, 0xe20868, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (ram, 0xe20868, 4) | inferred |
| 121 | 0x7ef264 | (register, 0x5000, 4) = float_mult((register, 0x51c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 122 | 0x7ef268 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 123 | 0x7ef26c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 124 | 0x7ef270 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0x43800000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x43800000, 4) | inferred |
| 125 | 0x7ef274 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x40c90fdb, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x40c90fdb, 4) | inferred |
| 126 | 0x7ef278 | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (const, 0x42800000, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (const, 0x42800000, 4) | inferred |
| 127 | 0x7ef27c | (register, 0x4050, 4) = trunc((register, 0x5060, 4)) | (register, 0x4050, 4) | (register, 0x5060, 4) | inferred |
| 128 | 0x7ef280 | (unique, 0x24300, 4) = int_and((register, 0x4050, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4050, 4), (const, 0xff, 4) | inferred |
| 129 | 0x7ef284 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000b5, 8) | exact |
| 130 | 0x7ef284 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x7ef288 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 132 | 0x7ef288 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 133 | 0x7ef288 | (unique, 0x10000045, 8) = ptrsub((const, 0x0, 8), (const, 0xd318cc, 8)) | (unique, 0x10000045, 8) | (const, 0x0, 8), (const, 0xd318cc, 8) | inferred |
| 134 | 0x7ef288 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000045, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000045, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 135 | 0x7ef28c | (register, 0x4050, 4) = trunc((register, 0x5040, 4)) | (register, 0x4050, 4) | (register, 0x5040, 4) | inferred |
| 136 | 0x7ef290 | (unique, 0x24300, 4) = int_and((register, 0x4050, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4050, 4), (const, 0xff, 4) | inferred |
| 137 | 0x7ef294 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 138 | 0x7ef294 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 139 | 0x7ef294 | (unique, 0x1000004d, 8) = ptrsub((const, 0x0, 8), (const, 0xd318cc, 8)) | (unique, 0x1000004d, 8) | (const, 0x0, 8), (const, 0xd318cc, 8) | inferred |
| 140 | 0x7ef294 | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000004d, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000004d, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 141 | 0x7ef298 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 142 | 0x7ef298 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 143 | 0x7ef2a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 144 | 0x7ef2a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 145 | 0x7ef2ac | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 146 | 0x7ef2ac | (register, 0x5060, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 147 | 0x7ef2b0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 148 | 0x7ef2b0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 149 | 0x7ef2b8 | (ram, 0xe207a8, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe20868, 4) | inferred |
| 150 | 0x7ef2b8 | (ram, 0xe207ac, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe20864, 4) | inferred |
| 151 | 0x7ef2bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002d5, 8) | exact |
| 152 | 0x7ef2bc | (unique, 0x100000d5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 153 | 0x7ef2bc | (unique, 0x1000019d, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 154 | 0x7ef2bc | (unique, 0x10000245, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (unique, 0x1000019d, 8), (const, 0x0, 8) | inferred |
| 155 | 0x7ef2bc | (unique, 0x100002d5, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (unique, 0x10000335, 8), (const, 0x0, 8) | inferred |
| 156 | 0x7ef2bc | (unique, 0x10000335, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 4)) | (unique, 0x10000335, 8) | (unique, 0x10000245, 8), (const, 0x0, 4) | inferred |
| 157 | 0x7ef2c4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 158 | 0x7ef2c4 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 159 | 0x7ef2d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 160 | 0x7ef2d0 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 161 | 0x7ef2d0 | (unique, 0x100001a5, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 162 | 0x7ef2d0 | (unique, 0x1000024d, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (unique, 0x100001a5, 8), (const, 0x0, 8) | inferred |
| 163 | 0x7ef2d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000033d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000033d, 8), (const, 0x1, 8) | inferred |
| 164 | 0x7ef2d0 | (unique, 0x1000033d, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x0, 4)) | (unique, 0x1000033d, 8) | (unique, 0x1000024d, 8), (const, 0x0, 4) | inferred |
| 165 | 0x7ef2d4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 166 | 0x7ef2d8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43800000, 4) | inferred |
| 167 | 0x7ef2dc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40c90fdb, 4) | inferred |
| 168 | 0x7ef2e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 169 | 0x7ef2e4 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 170 | 0x7ef2e4 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 171 | 0x7ef2e4 | (unique, 0x1000025d, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (unique, 0x100001b5, 8), (const, 0x0, 8) | inferred |
| 172 | 0x7ef2e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000345, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000345, 8), (const, 0x2, 8) | inferred |
| 173 | 0x7ef2e4 | (unique, 0x10000345, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x0, 4)) | (unique, 0x10000345, 8) | (unique, 0x1000025d, 8), (const, 0x0, 4) | inferred |
| 174 | 0x7ef2e8 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0x42800000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x42800000, 4) | inferred |
| 175 | 0x7ef2ec | (register, 0x4058, 4) = trunc((register, 0x5020, 4)) | (register, 0x4058, 4) | (register, 0x5020, 4) | inferred |
| 176 | 0x7ef2f0 | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0xff, 4) | inferred |
| 177 | 0x7ef2f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 178 | 0x7ef2f8 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 179 | 0x7ef2f8 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 180 | 0x7ef2f8 | (unique, 0x1000026d, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (unique, 0x100001c5, 8), (const, 0x0, 8) | inferred |
| 181 | 0x7ef2f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000034d, 8), (const, 0x3, 8) | inferred |
| 182 | 0x7ef2f8 | (unique, 0x1000034d, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x0, 4)) | (unique, 0x1000034d, 8) | (unique, 0x1000026d, 8), (const, 0x0, 4) | inferred |
| 183 | 0x7ef300 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 184 | 0x7ef300 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 185 | 0x7ef300 | (unique, 0x10000055, 8) = ptrsub((const, 0x0, 8), (const, 0xd318cc, 8)) | (unique, 0x10000055, 8) | (const, 0x0, 8), (const, 0xd318cc, 8) | inferred |
| 186 | 0x7ef300 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000055, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000055, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 187 | 0x7ef30c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000115, 8) | exact |
| 188 | 0x7ef30c | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x7ef310 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 190 | 0x7ef314 | (unique, 0x24300, 4) = int_and((register, 0x4050, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4050, 4), (const, 0xff, 4) | inferred |
| 191 | 0x7ef318 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 192 | 0x7ef318 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 193 | 0x7ef318 | (unique, 0x1000005d, 8) = ptrsub((const, 0x0, 8), (const, 0xd318cc, 8)) | (unique, 0x1000005d, 8) | (const, 0x0, 8), (const, 0xd318cc, 8) | inferred |
| 194 | 0x7ef318 | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000005d, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000005d, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 195 | 0x7ef31c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 196 | 0x7ef31c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 197 | 0x7ef324 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 198 | 0x7ef324 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 199 | 0x7ef328 | (ram, 0xe207c4, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe20868, 4) | inferred |
| 200 | 0x7ef328 | (ram, 0xe207c8, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe20864, 4) | inferred |
| 201 | 0x7ef32c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 202 | 0x7ef32c | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 203 | 0x7ef334 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 204 | 0x7ef334 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 205 | 0x7ef33c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002f5, 8) | exact |
| 206 | 0x7ef33c | (unique, 0x1000012d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 207 | 0x7ef33c | (unique, 0x100001d5, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 208 | 0x7ef33c | (unique, 0x1000027d, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (unique, 0x100001d5, 8), (const, 0x0, 8) | inferred |
| 209 | 0x7ef33c | (unique, 0x100002f5, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (unique, 0x10000355, 8), (const, 0x0, 8) | inferred |
| 210 | 0x7ef33c | (unique, 0x10000355, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x0, 4)) | (unique, 0x10000355, 8) | (unique, 0x1000027d, 8), (const, 0x0, 4) | inferred |
| 211 | 0x7ef340 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 212 | 0x7ef340 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 213 | 0x7ef350 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 214 | 0x7ef350 | (unique, 0x10000135, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 215 | 0x7ef350 | (unique, 0x100001dd, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 216 | 0x7ef350 | (unique, 0x10000285, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (unique, 0x100001dd, 8), (const, 0x0, 8) | inferred |
| 217 | 0x7ef350 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000035d, 8), (const, 0x1, 8) | inferred |
| 218 | 0x7ef350 | (unique, 0x1000035d, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x0, 4)) | (unique, 0x1000035d, 8) | (unique, 0x10000285, 8), (const, 0x0, 4) | inferred |
| 219 | 0x7ef358 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 220 | 0x7ef358 | (unique, 0x10000145, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 221 | 0x7ef358 | (unique, 0x100001ed, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 222 | 0x7ef358 | (unique, 0x10000295, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (unique, 0x100001ed, 8), (const, 0x0, 8) | inferred |
| 223 | 0x7ef358 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000365, 8), (const, 0x2, 8) | inferred |
| 224 | 0x7ef358 | (unique, 0x10000365, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x0, 4)) | (unique, 0x10000365, 8) | (unique, 0x10000295, 8), (const, 0x0, 4) | inferred |
| 225 | 0x7ef360 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 226 | 0x7ef360 | (unique, 0x10000155, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 227 | 0x7ef360 | (unique, 0x100001fd, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 228 | 0x7ef360 | (unique, 0x100002a5, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (unique, 0x100001fd, 8), (const, 0x0, 8) | inferred |
| 229 | 0x7ef360 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000036d, 8), (const, 0x3, 8) | inferred |
| 230 | 0x7ef360 | (unique, 0x1000036d, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x0, 4)) | (unique, 0x1000036d, 8) | (unique, 0x100002a5, 8), (const, 0x0, 4) | inferred |
| 231 | 0x7ef36c | (ram, 0x32c8c0, 8)((unique, 0x10000065, 8), (const, 0x3, 4), (const, 0x2, 4), (const, 0x1, 4), (const, 0x0, 4)) |  | (ram, 0x32c8c0, 8), (unique, 0x10000065, 8), (const, 0x3, 4), (cons... | inferred |
| 232 | 0x7ef36c | (ram, 0xe20784, 4) = indirect((ram, 0xe20784, 4), (const, 0x1c8, 4)) | (ram, 0xe20784, 4) | (ram, 0xe20784, 4), (const, 0x1c8, 4) | inferred |
| 233 | 0x7ef36c | (ram, 0xe20788, 4) = indirect((ram, 0xe20788, 4), (const, 0x1c8, 4)) | (ram, 0xe20788, 4) | (ram, 0xe20788, 4), (const, 0x1c8, 4) | inferred |
| 234 | 0x7ef36c | (ram, 0xe2078c, 4) = indirect((ram, 0xe2078c, 4), (const, 0x1c8, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4), (const, 0x1c8, 4) | inferred |
| 235 | 0x7ef36c | (ram, 0xe20790, 4) = indirect((ram, 0xe20790, 4), (const, 0x1c8, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4), (const, 0x1c8, 4) | inferred |
| 236 | 0x7ef36c | (ram, 0xe20794, 1) = indirect((ram, 0xe20794, 1), (const, 0x1c8, 4)) | (ram, 0xe20794, 1) | (ram, 0xe20794, 1), (const, 0x1c8, 4) | inferred |
| 237 | 0x7ef36c | (ram, 0xe20795, 1) = indirect((ram, 0xe20795, 1), (const, 0x1c8, 4)) | (ram, 0xe20795, 1) | (ram, 0xe20795, 1), (const, 0x1c8, 4) | inferred |
| 238 | 0x7ef36c | (ram, 0xe20796, 1) = indirect((ram, 0xe20796, 1), (const, 0x1c8, 4)) | (ram, 0xe20796, 1) | (ram, 0xe20796, 1), (const, 0x1c8, 4) | inferred |
| 239 | 0x7ef36c | (ram, 0xe20797, 1) = indirect((ram, 0xe20797, 1), (const, 0x1c8, 4)) | (ram, 0xe20797, 1) | (ram, 0xe20797, 1), (const, 0x1c8, 4) | inferred |
| 240 | 0x7ef36c | (ram, 0xe20798, 8) = indirect((ram, 0xe20798, 8), (const, 0x1c8, 4)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8), (const, 0x1c8, 4) | inferred |
| 241 | 0x7ef36c | (ram, 0xe207a0, 4) = indirect((register, 0x5020, 4), (const, 0x1c8, 4)) | (ram, 0xe207a0, 4) | (register, 0x5020, 4), (const, 0x1c8, 4) | inferred |
| 242 | 0x7ef36c | (ram, 0xe207a4, 4) = indirect((register, 0x5020, 4), (const, 0x1c8, 4)) | (ram, 0xe207a4, 4) | (register, 0x5020, 4), (const, 0x1c8, 4) | inferred |
| 243 | 0x7ef36c | (ram, 0xe207a8, 4) = indirect((ram, 0xe207a8, 4), (const, 0x1c8, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4), (const, 0x1c8, 4) | inferred |
| 244 | 0x7ef36c | (ram, 0xe207ac, 4) = indirect((ram, 0xe207ac, 4), (const, 0x1c8, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4), (const, 0x1c8, 4) | inferred |
| 245 | 0x7ef36c | (ram, 0xe207b0, 1) = indirect((unique, 0x4a100, 1), (const, 0x1c8, 4)) | (ram, 0xe207b0, 1) | (unique, 0x4a100, 1), (const, 0x1c8, 4) | inferred |
| 246 | 0x7ef36c | (ram, 0xe207b1, 1) = indirect((unique, 0x4a100, 1), (const, 0x1c8, 4)) | (ram, 0xe207b1, 1) | (unique, 0x4a100, 1), (const, 0x1c8, 4) | inferred |
| 247 | 0x7ef36c | (ram, 0xe207b2, 1) = indirect((unique, 0x4a100, 1), (const, 0x1c8, 4)) | (ram, 0xe207b2, 1) | (unique, 0x4a100, 1), (const, 0x1c8, 4) | inferred |
| 248 | 0x7ef36c | (ram, 0xe207b3, 1) = indirect((unique, 0x4a100, 1), (const, 0x1c8, 4)) | (ram, 0xe207b3, 1) | (unique, 0x4a100, 1), (const, 0x1c8, 4) | inferred |
| 249 | 0x7ef36c | (ram, 0xe207b4, 4) = indirect((register, 0x5060, 4), (const, 0x1c8, 4)) | (ram, 0xe207b4, 4) | (register, 0x5060, 4), (const, 0x1c8, 4) | inferred |
| 250 | 0x7ef36c | (ram, 0xe207b8, 4) = indirect((register, 0x5040, 4), (const, 0x1c8, 4)) | (ram, 0xe207b8, 4) | (register, 0x5040, 4), (const, 0x1c8, 4) | inferred |
| 251 | 0x7ef36c | (ram, 0xe207bc, 4) = indirect((register, 0x5040, 4), (const, 0x1c8, 4)) | (ram, 0xe207bc, 4) | (register, 0x5040, 4), (const, 0x1c8, 4) | inferred |
| 252 | 0x7ef36c | (ram, 0xe207c0, 4) = indirect((register, 0x5040, 4), (const, 0x1c8, 4)) | (ram, 0xe207c0, 4) | (register, 0x5040, 4), (const, 0x1c8, 4) | inferred |
| 253 | 0x7ef36c | (ram, 0xe207c4, 4) = indirect((ram, 0xe207c4, 4), (const, 0x1c8, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4), (const, 0x1c8, 4) | inferred |
| 254 | 0x7ef36c | (ram, 0xe207c8, 4) = indirect((ram, 0xe207c8, 4), (const, 0x1c8, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4), (const, 0x1c8, 4) | inferred |
| 255 | 0x7ef36c | (ram, 0xe207cc, 1) = indirect((unique, 0x4a100, 1), (const, 0x1c8, 4)) | (ram, 0xe207cc, 1) | (unique, 0x4a100, 1), (const, 0x1c8, 4) | inferred |
| 256 | 0x7ef36c | (ram, 0xe207cd, 1) = indirect((unique, 0x4a100, 1), (const, 0x1c8, 4)) | (ram, 0xe207cd, 1) | (unique, 0x4a100, 1), (const, 0x1c8, 4) | inferred |
| 257 | 0x7ef36c | (ram, 0xe207ce, 1) = indirect((unique, 0x4a100, 1), (const, 0x1c8, 4)) | (ram, 0xe207ce, 1) | (unique, 0x4a100, 1), (const, 0x1c8, 4) | inferred |
| 258 | 0x7ef36c | (ram, 0xe207cf, 1) = indirect((unique, 0x4a100, 1), (const, 0x1c8, 4)) | (ram, 0xe207cf, 1) | (unique, 0x4a100, 1), (const, 0x1c8, 4) | inferred |
| 259 | 0x7ef36c | (ram, 0xe207d0, 4) = indirect((register, 0x5020, 4), (const, 0x1c8, 4)) | (ram, 0xe207d0, 4) | (register, 0x5020, 4), (const, 0x1c8, 4) | inferred |
| 260 | 0x7ef36c | (ram, 0xe207d4, 4) = indirect((register, 0x5000, 4), (const, 0x1c8, 4)) | (ram, 0xe207d4, 4) | (register, 0x5000, 4), (const, 0x1c8, 4) | inferred |
| 261 | 0x7ef36c | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x1c8, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x1c8, 4) | inferred |
| 262 | 0x7ef36c | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x1c8, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x1c8, 4) | inferred |
| 263 | 0x7ef36c | (unique, 0x10000065, 8) = ptrsub((const, 0x0, 8), (const, 0xe20784, 8)) | (unique, 0x10000065, 8) | (const, 0x0, 8), (const, 0xe20784, 8) | inferred |
| 264 | 0x7ef370 | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 265 | 0x7ef374 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (unique, 0x22f00, 4) | inferred |
| 266 | 0x7ef378 | if ((register, 0x108, 1)) goto (ram, 0x7ef260, 1) |  | (ram, 0x7ef260, 1), (register, 0x108, 1) | inferred |
| 267 | 0x7ef37c | (ram, 0xe20784, 4) = phi((ram, 0xe20784, 4), (ram, 0xe20784, 4)) | (ram, 0xe20784, 4) | (ram, 0xe20784, 4), (ram, 0xe20784, 4) | inferred |
| 268 | 0x7ef37c | (ram, 0xe20788, 4) = phi((ram, 0xe20788, 4), (ram, 0xe20788, 4)) | (ram, 0xe20788, 4) | (ram, 0xe20788, 4), (ram, 0xe20788, 4) | inferred |
| 269 | 0x7ef37c | (ram, 0xe2078c, 4) = phi((ram, 0xe2078c, 4), (ram, 0xe2078c, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4), (ram, 0xe2078c, 4) | inferred |
| 270 | 0x7ef37c | (ram, 0xe20790, 4) = phi((ram, 0xe20790, 4), (ram, 0xe20790, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4), (ram, 0xe20790, 4) | inferred |
| 271 | 0x7ef37c | (ram, 0xe20794, 1) = phi((ram, 0xe20794, 1), (ram, 0xe20794, 1)) | (ram, 0xe20794, 1) | (ram, 0xe20794, 1), (ram, 0xe20794, 1) | inferred |
| 272 | 0x7ef37c | (ram, 0xe20795, 1) = phi((ram, 0xe20795, 1), (ram, 0xe20795, 1)) | (ram, 0xe20795, 1) | (ram, 0xe20795, 1), (ram, 0xe20795, 1) | inferred |
| 273 | 0x7ef37c | (ram, 0xe20796, 1) = phi((ram, 0xe20796, 1), (ram, 0xe20796, 1)) | (ram, 0xe20796, 1) | (ram, 0xe20796, 1), (ram, 0xe20796, 1) | inferred |
| 274 | 0x7ef37c | (ram, 0xe20797, 1) = phi((ram, 0xe20797, 1), (ram, 0xe20797, 1)) | (ram, 0xe20797, 1) | (ram, 0xe20797, 1), (ram, 0xe20797, 1) | inferred |
| 275 | 0x7ef37c | (ram, 0xe20798, 8) = phi((ram, 0xe20798, 8), (ram, 0xe20798, 8)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8), (ram, 0xe20798, 8) | inferred |
| 276 | 0x7ef37c | (ram, 0xe207a0, 4) = phi((ram, 0xe207a0, 4), (ram, 0xe207a0, 4)) | (ram, 0xe207a0, 4) | (ram, 0xe207a0, 4), (ram, 0xe207a0, 4) | inferred |
| 277 | 0x7ef37c | (ram, 0xe207a4, 4) = phi((ram, 0xe207a4, 4), (ram, 0xe207a4, 4)) | (ram, 0xe207a4, 4) | (ram, 0xe207a4, 4), (ram, 0xe207a4, 4) | inferred |
| 278 | 0x7ef37c | (ram, 0xe207a8, 4) = phi((ram, 0xe207a8, 4), (ram, 0xe207a8, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4), (ram, 0xe207a8, 4) | inferred |
| 279 | 0x7ef37c | (ram, 0xe207ac, 4) = phi((ram, 0xe207ac, 4), (ram, 0xe207ac, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4), (ram, 0xe207ac, 4) | inferred |
| 280 | 0x7ef37c | (ram, 0xe207b0, 1) = phi((ram, 0xe207b0, 1), (ram, 0xe207b0, 1)) | (ram, 0xe207b0, 1) | (ram, 0xe207b0, 1), (ram, 0xe207b0, 1) | inferred |
| 281 | 0x7ef37c | (ram, 0xe207b1, 1) = phi((ram, 0xe207b1, 1), (ram, 0xe207b1, 1)) | (ram, 0xe207b1, 1) | (ram, 0xe207b1, 1), (ram, 0xe207b1, 1) | inferred |
| 282 | 0x7ef37c | (ram, 0xe207b2, 1) = phi((ram, 0xe207b2, 1), (ram, 0xe207b2, 1)) | (ram, 0xe207b2, 1) | (ram, 0xe207b2, 1), (ram, 0xe207b2, 1) | inferred |
| 283 | 0x7ef37c | (ram, 0xe207b3, 1) = phi((ram, 0xe207b3, 1), (ram, 0xe207b3, 1)) | (ram, 0xe207b3, 1) | (ram, 0xe207b3, 1), (ram, 0xe207b3, 1) | inferred |
| 284 | 0x7ef37c | (ram, 0xe207b4, 4) = phi((ram, 0xe207b4, 4), (ram, 0xe207b4, 4)) | (ram, 0xe207b4, 4) | (ram, 0xe207b4, 4), (ram, 0xe207b4, 4) | inferred |
| 285 | 0x7ef37c | (ram, 0xe207b8, 4) = phi((ram, 0xe207b8, 4), (ram, 0xe207b8, 4)) | (ram, 0xe207b8, 4) | (ram, 0xe207b8, 4), (ram, 0xe207b8, 4) | inferred |
| 286 | 0x7ef37c | (ram, 0xe207bc, 4) = phi((ram, 0xe207bc, 4), (ram, 0xe207bc, 4)) | (ram, 0xe207bc, 4) | (ram, 0xe207bc, 4), (ram, 0xe207bc, 4) | inferred |
| 287 | 0x7ef37c | (ram, 0xe207c0, 4) = phi((ram, 0xe207c0, 4), (ram, 0xe207c0, 4)) | (ram, 0xe207c0, 4) | (ram, 0xe207c0, 4), (ram, 0xe207c0, 4) | inferred |
| 288 | 0x7ef37c | (ram, 0xe207c4, 4) = phi((ram, 0xe207c4, 4), (ram, 0xe207c4, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4), (ram, 0xe207c4, 4) | inferred |
| 289 | 0x7ef37c | (ram, 0xe207c8, 4) = phi((ram, 0xe207c8, 4), (ram, 0xe207c8, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4), (ram, 0xe207c8, 4) | inferred |
| 290 | 0x7ef37c | (ram, 0xe207cc, 1) = phi((ram, 0xe207cc, 1), (ram, 0xe207cc, 1)) | (ram, 0xe207cc, 1) | (ram, 0xe207cc, 1), (ram, 0xe207cc, 1) | inferred |
| 291 | 0x7ef37c | (ram, 0xe207cd, 1) = phi((ram, 0xe207cd, 1), (ram, 0xe207cd, 1)) | (ram, 0xe207cd, 1) | (ram, 0xe207cd, 1), (ram, 0xe207cd, 1) | inferred |
| 292 | 0x7ef37c | (ram, 0xe207ce, 1) = phi((ram, 0xe207ce, 1), (ram, 0xe207ce, 1)) | (ram, 0xe207ce, 1) | (ram, 0xe207ce, 1), (ram, 0xe207ce, 1) | inferred |
| 293 | 0x7ef37c | (ram, 0xe207cf, 1) = phi((ram, 0xe207cf, 1), (ram, 0xe207cf, 1)) | (ram, 0xe207cf, 1) | (ram, 0xe207cf, 1), (ram, 0xe207cf, 1) | inferred |
| 294 | 0x7ef37c | (ram, 0xe207d0, 4) = phi((ram, 0xe207d0, 4), (ram, 0xe207d0, 4)) | (ram, 0xe207d0, 4) | (ram, 0xe207d0, 4), (ram, 0xe207d0, 4) | inferred |
| 295 | 0x7ef37c | (ram, 0xe207d4, 4) = phi((ram, 0xe207d4, 4), (ram, 0xe207d4, 4)) | (ram, 0xe207d4, 4) | (ram, 0xe207d4, 4), (ram, 0xe207d4, 4) | inferred |
| 296 | 0x7ef37c | (ram, 0xe20864, 4) = phi((ram, 0xe20864, 4), (ram, 0xe20864, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (ram, 0xe20864, 4) | inferred |
| 297 | 0x7ef37c | (ram, 0xe20868, 4) = phi((ram, 0xe20868, 4), (ram, 0xe20868, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (ram, 0xe20868, 4) | inferred |
| 298 | 0x7ef3a4 | return  |  | (const, 0x0, 8) | inferred |
| 299 | 0x7ef3a4 | (ram, 0xe20784, 4) = copy((ram, 0xe20784, 4)) | (ram, 0xe20784, 4) | (ram, 0xe20784, 4) | inferred |
| 300 | 0x7ef3a4 | (ram, 0xe20788, 4) = copy((ram, 0xe20788, 4)) | (ram, 0xe20788, 4) | (ram, 0xe20788, 4) | inferred |
| 301 | 0x7ef3a4 | (ram, 0xe2078c, 4) = copy((ram, 0xe2078c, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4) | inferred |
| 302 | 0x7ef3a4 | (ram, 0xe20790, 4) = copy((ram, 0xe20790, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4) | inferred |
| 303 | 0x7ef3a4 | (ram, 0xe20794, 1) = copy((ram, 0xe20794, 1)) | (ram, 0xe20794, 1) | (ram, 0xe20794, 1) | inferred |
| 304 | 0x7ef3a4 | (ram, 0xe20795, 1) = copy((ram, 0xe20795, 1)) | (ram, 0xe20795, 1) | (ram, 0xe20795, 1) | inferred |
| 305 | 0x7ef3a4 | (ram, 0xe20796, 1) = copy((ram, 0xe20796, 1)) | (ram, 0xe20796, 1) | (ram, 0xe20796, 1) | inferred |
| 306 | 0x7ef3a4 | (ram, 0xe20797, 1) = copy((ram, 0xe20797, 1)) | (ram, 0xe20797, 1) | (ram, 0xe20797, 1) | inferred |
| 307 | 0x7ef3a4 | (ram, 0xe20798, 8) = copy((ram, 0xe20798, 8)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8) | inferred |
| 308 | 0x7ef3a4 | (ram, 0xe207a0, 4) = copy((ram, 0xe207a0, 4)) | (ram, 0xe207a0, 4) | (ram, 0xe207a0, 4) | inferred |
| 309 | 0x7ef3a4 | (ram, 0xe207a4, 4) = copy((ram, 0xe207a4, 4)) | (ram, 0xe207a4, 4) | (ram, 0xe207a4, 4) | inferred |
| 310 | 0x7ef3a4 | (ram, 0xe207a8, 4) = copy((ram, 0xe207a8, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4) | inferred |
| 311 | 0x7ef3a4 | (ram, 0xe207ac, 4) = copy((ram, 0xe207ac, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4) | inferred |
| 312 | 0x7ef3a4 | (ram, 0xe207b0, 1) = copy((ram, 0xe207b0, 1)) | (ram, 0xe207b0, 1) | (ram, 0xe207b0, 1) | inferred |
| 313 | 0x7ef3a4 | (ram, 0xe207b1, 1) = copy((ram, 0xe207b1, 1)) | (ram, 0xe207b1, 1) | (ram, 0xe207b1, 1) | inferred |
| 314 | 0x7ef3a4 | (ram, 0xe207b2, 1) = copy((ram, 0xe207b2, 1)) | (ram, 0xe207b2, 1) | (ram, 0xe207b2, 1) | inferred |
| 315 | 0x7ef3a4 | (ram, 0xe207b3, 1) = copy((ram, 0xe207b3, 1)) | (ram, 0xe207b3, 1) | (ram, 0xe207b3, 1) | inferred |
| 316 | 0x7ef3a4 | (ram, 0xe207b4, 4) = copy((ram, 0xe207b4, 4)) | (ram, 0xe207b4, 4) | (ram, 0xe207b4, 4) | inferred |
| 317 | 0x7ef3a4 | (ram, 0xe207b8, 4) = copy((ram, 0xe207b8, 4)) | (ram, 0xe207b8, 4) | (ram, 0xe207b8, 4) | inferred |
| 318 | 0x7ef3a4 | (ram, 0xe207bc, 4) = copy((ram, 0xe207bc, 4)) | (ram, 0xe207bc, 4) | (ram, 0xe207bc, 4) | inferred |
| 319 | 0x7ef3a4 | (ram, 0xe207c0, 4) = copy((ram, 0xe207c0, 4)) | (ram, 0xe207c0, 4) | (ram, 0xe207c0, 4) | inferred |
| 320 | 0x7ef3a4 | (ram, 0xe207c4, 4) = copy((ram, 0xe207c4, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4) | inferred |
| 321 | 0x7ef3a4 | (ram, 0xe207c8, 4) = copy((ram, 0xe207c8, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4) | inferred |
| 322 | 0x7ef3a4 | (ram, 0xe207cc, 1) = copy((ram, 0xe207cc, 1)) | (ram, 0xe207cc, 1) | (ram, 0xe207cc, 1) | inferred |
| 323 | 0x7ef3a4 | (ram, 0xe207cd, 1) = copy((ram, 0xe207cd, 1)) | (ram, 0xe207cd, 1) | (ram, 0xe207cd, 1) | inferred |
| 324 | 0x7ef3a4 | (ram, 0xe207ce, 1) = copy((ram, 0xe207ce, 1)) | (ram, 0xe207ce, 1) | (ram, 0xe207ce, 1) | inferred |
| 325 | 0x7ef3a4 | (ram, 0xe207cf, 1) = copy((ram, 0xe207cf, 1)) | (ram, 0xe207cf, 1) | (ram, 0xe207cf, 1) | inferred |
| 326 | 0x7ef3a4 | (ram, 0xe207d0, 4) = copy((ram, 0xe207d0, 4)) | (ram, 0xe207d0, 4) | (ram, 0xe207d0, 4) | inferred |
| 327 | 0x7ef3a4 | (ram, 0xe207d4, 4) = copy((ram, 0xe207d4, 4)) | (ram, 0xe207d4, 4) | (ram, 0xe207d4, 4) | inferred |
| 328 | 0x7ef3a4 | (ram, 0xe20864, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4) | inferred |
| 329 | 0x7ef3a4 | (ram, 0xe20868, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7ef150\n0x7ef204"]
    BB1["Block 1\n0x7ef208\n0x7ef238"]
    BB2["Block 2\n0x7ef238\n0x7ef238"]
    BB3["Block 3\n0x7ef238\n0x7ef25c"]
    BB4["Block 4\n0x7ef260\n0x7ef378"]
    BB5["Block 5\n0x7ef37c\n0x7ef3a4"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ef150 | 0x7ef204 | 0 | 2 |
| 1 | 0x7ef208 | 0x7ef238 | 1 | 2 |
| 2 | 0x7ef238 | 0x7ef238 | 1 | 1 |
| 3 | 0x7ef238 | 0x7ef25c | 2 | 1 |
| 4 | 0x7ef260 | 0x7ef378 | 2 | 2 |
| 5 | 0x7ef37c | 0x7ef3a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7ef150\n0x7ef207"]
    BB1["Block 1\n0x7ef208\n0x7ef25f"]
    BB2["Block 2\n0x7ef260\n0x7ef37b"]
    BB3["Block 3\n0x7ef37c\n0x7ef3a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ef150 | 0x7ef207 | 46 |
| 1 | 0x7ef208 | 0x7ef25f | 22 |
| 2 | 0x7ef260 | 0x7ef37b | 71 |
| 3 | 0x7ef37c | 0x7ef3a7 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Radius | float |
| parameter | CenterOfCircle | CVector2D * |
| parameter | NumOfSectionsToCircle | int |
| parameter | rgba | CRGBA * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x32c8c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawCircleAtNearClip["DrawCircleAtNearClip"]
    DrawCircleAtNearClip_caller["DrawCircleAtNearClip"]
    DrawCircleAtNearClip_caller --> DrawCircleAtNearClip
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawCircleAtNearClip -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawCircleAtNearClip -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderTriangle_callee["RwIm2DRenderTriangle"]
    DrawCircleAtNearClip -->|"call"| RwIm2DRenderTriangle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawCircleAtNearClip` | `CSprite2d` | `0x31d070` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7ef1f0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7ef1fc` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderTriangle` | `—` | `0x32c8c0` | `0x7ef36c` | No | Yes | RwIm2DRenderTriangle |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f8e8` | — | — | DATA | No | Yes |
| `0x31d07c` | CSprite2d::DrawCircleAtNearClip | CSprite2d | COMPUTED_CALL | Yes | Yes |
| `0x886f50` | — | — | INDIRECTION | No | Yes |
| `0x90d2e8` | — | — | DATA | No | Yes |

## Class Context: `CSprite2d`

```mermaid
classDiagram
    class CSprite2d {
        RwTexture * mpTexture
        SetVertices()
        CSprite2d()
        Draw()
        DrawRect()
        SetRenderState()
    }
    note "No inheritance relations found"
```

