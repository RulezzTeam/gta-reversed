# Function: `RegisterOne`

> **Qualified Name:** `CShinyTexts::RegisterOne`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e7174` |
| **Signature** | `void RegisterOne(CVector Coors1, CVector Coors2, CVector Coors3, CVector Coors4, float Tex1U, float Tex1V, float Tex2U, float Tex2V, float Tex3U, float Tex3V, float Tex4U, float Tex4V, UInt8 Type, UInt8 Red, UInt8 Green, UInt8 Blue, float Range)` |
| **Return Type** | `void` |
| **Namespace** | `CShinyTexts` |
| **Class** | `CShinyTexts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 89 |
| **Body Range** | `0x7e7174` .. `0x7e72d7` |

## Function Metadata

**Comment:**

specialfx.cpp:2410
DWARF DIE: 12910ef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e7174
 * Qualified namespace: CShinyTexts
 * Class / struct (namespace): CShinyTexts
 * Signature: void RegisterOne(CVector Coors1, CVector Coors2, CVector Coors3, CVector Coors4, float Tex1U, float Tex1V, float Tex2U, float Tex2V, float Tex3U, float Tex3V, float Tex4U, float Tex4V, UInt8 Type, UInt8 Red, UInt8 Green, UInt8 Blue, float Range)
 *
 * --- Related symbols (rendered in function doc) ---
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
 * TYPE: float | float
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* specialfx.cpp:2410
   DWARF DIE: 12910ef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CShinyTexts::RegisterOne
               (CVector Coors1,CVector Coors2,CVector Coors3,CVector Coors4,float Tex1U,float Tex1V,
               float Tex2U,float Tex2V,float Tex3U,float Tex3V,float Tex4U,float Tex4V,UInt8 Type,
               UInt8 Red,UInt8 Green,UInt8 Blue,float Range)

{
  CSimpleTransform *pCVar1;
  Int32 IVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  IVar2 = NumShinyTexts;
                    /* Unresolved local var: float Multiplier@[???] */
  lVar3 = (long)NumShinyTexts;
  if (NumShinyTexts < 0x20) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar1 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar5 = Coors1.super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
    fVar4 = Coors1.super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar6 = Coors1.super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
    fVar4 = SQRT(fVar5 * fVar5 + fVar4 * fVar4 + fVar6 * fVar6);
    aShinyTexts[lVar3].DistToCam = fVar4;
    if (fVar4 <= Range) {
      fVar5 = Range * 0.5;
      aShinyTexts[lVar3].Coors1.super_RwV3d.x = Coors1.super_RwV3d.x;
      aShinyTexts[lVar3].Coors1.super_RwV3d.y = Coors1.super_RwV3d.y;
      aShinyTexts[lVar3].Coors1.super_RwV3d.z = Coors1.super_RwV3d.z;
      aShinyTexts[lVar3].Coors2.super_RwV3d.x = Coors2.super_RwV3d.x;
      aShinyTexts[lVar3].Coors2.super_RwV3d.y = Coors2.super_RwV3d.y;
      aShinyTexts[lVar3].Coors2.super_RwV3d.z = Coors2.super_RwV3d.z;
      aShinyTexts[lVar3].Coors3.super_RwV3d.x = Coors3.super_RwV3d.x;
      aShinyTexts[lVar3].Coors3.super_RwV3d.y = Coors3.super_RwV3d.y;
      aShinyTexts[lVar3].Coors3.super_RwV3d.z = Coors3.super_RwV3d.z;
      aShinyTexts[lVar3].Coors4.super_RwV3d.x = Coors4.super_RwV3d.x;
      aShinyTexts[lVar3].Coors4.super_RwV3d.y = Coors4.super_RwV3d.y;
      aShinyTexts[lVar3].Coors4.super_RwV3d.z = Coors4.super_RwV3d.z;
      aShinyTexts[lVar3].Red = Red;
      aShinyTexts[lVar3].Tex1U = Tex1U;
      aShinyTexts[lVar3].Tex1V = Tex1V;
      aShinyTexts[lVar3].Tex2U = Tex2U;
      aShinyTexts[lVar3].Tex2V = Tex2V;
      aShinyTexts[lVar3].Tex3U = Tex3U;
      aShinyTexts[lVar3].Tex3V = Tex3V;
      aShinyTexts[lVar3].Tex4U = Tex4U;
      aShinyTexts[lVar3].Tex4V = Tex4V;
      aShinyTexts[lVar3].Type = Type;
      aShinyTexts[lVar3].Green = Green;
      aShinyTexts[lVar3].Blue = Blue;
      if (fVar5 < fVar4) {
        fVar4 = 1.0 - (fVar4 - fVar5) / fVar5;
        aShinyTexts[lVar3].Red = (UInt8)(int)(fVar4 * (float)Red);
        aShinyTexts[lVar3].Green = (UInt8)(int)(fVar4 * (float)Green);
        aShinyTexts[lVar3].Blue = (UInt8)(int)(fVar4 * (float)Blue);
      }
      NumShinyTexts = IVar2 + 1;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e7174` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7e7174` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7e7174` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7e7174` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x7e7174` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x7e7174` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x7e7174` | **SUBPIECE** | `(stack, 0x0, 4)` | `(stack, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x7e7174` | **SUBPIECE** | `(stack, 0x4, 4)` | `(stack, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x7e7174` | **SUBPIECE** | `(stack, 0x8, 4)` | `(stack, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x7e7174` | **SUBPIECE** | `(stack, 0x10, 4)` | `(stack, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x7e7174` | **SUBPIECE** | `(stack, 0x14, 4)` | `(stack, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x7e7174` | **SUBPIECE** | `(stack, 0x18, 4)` | `(stack, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x7e7174` | **COPY** | `(unique, 0x100005fa, 4)` | `(ram, 0xdfb024, 4)` | Direct copy/assignment of a value |
| 13 | `0x7e717c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xdfb024, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x7e7184` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(ram, 0xdfb024, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 15 | `0x7e7184` | **CBRANCH** | `` | `(ram, 0x7e72d4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7e719c` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7e719c` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7e719c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7e71a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x7e71a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7e71a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7e71a8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005fe, 8), (unique, 0x10000606, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7e71a8` | **COPY** | `(unique, 0x100005fe, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 24 | `0x7e71a8` | **COPY** | `(unique, 0x10000606, 8)` | `(unique, 0x1000060e, 8)` | Direct copy/assignment of a value |
| 25 | `0x7e71a8` | **CAST** | `(unique, 0x1000060e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 26 | `0x7e71ac` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100005da, 8)` | Load value from memory address |
| 27 | `0x7e71ac` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 28 | `0x7e71ac` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7e71ac` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7e71ac` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0x1000048a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7e71ac` | **PTRSUB** | `(unique, 0x1000055a, 8)` | `(unique, 0x10000492, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7e71ac` | **PTRSUB** | `(unique, 0x100005da, 8)` | `(unique, 0x10000552, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7e71ac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000055a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7e71b0` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x7e71b0` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7e71b0` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(unique, 0x100004a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7e71b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000056a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7e71bc` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5020, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 39 | `0x7e71c0` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 40 | `0x7e71c4` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 41 | `0x7e71c8` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5040, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 42 | `0x7e71cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 43 | `0x7e71cc` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 44 | `0x7e71d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 45 | `0x7e71d0` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 46 | `0x7e71d4` | **FLOAT_SQRT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4)` | Floating-point square root |
| 47 | `0x7e71e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 48 | `0x7e71e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7e71e0` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7e71e0` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(const, 0x0, 8), (const, 0xdfb028, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7e71e0` | **PTRADD** | `(unique, 0x100002c2, 8)` | `(unique, 0x10000182, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x7e71e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c2, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7e71e4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50e0, 4), (stack, 0x60, 4)` | Floating-point less-than-or-equal |
| 54 | `0x7e71e4` | **CBRANCH** | `` | `(ram, 0x7e72d4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 55 | `0x7e71f8` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(stack, 0x60, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 56 | `0x7e7224` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0xdfb028, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7e7224` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x1000004a, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x7e7228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f2, 8), (register, 0x5000, 4)` | Store value to memory address |
| 59 | `0x7e7228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 60 | `0x7e7228` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7e7228` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7e7228` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0xdfb028, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7e7228` | **PTRADD** | `(unique, 0x100002d2, 8)` | `(unique, 0x10000052, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x7e7228` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x100002d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7e7228` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7e7228` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(unique, 0x100002da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7e7228` | **PTRSUB** | `(unique, 0x1000057a, 8)` | `(unique, 0x100004b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7e7228` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100004ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7e7228` | **PTRSUB** | `(unique, 0x100005f2, 8)` | `(unique, 0x1000057a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7e722c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 71 | `0x7e722c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000058a, 8), (register, 0x5060, 4)` | Store value to memory address |
| 72 | `0x7e722c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7e722c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7e722c` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(const, 0x0, 8), (const, 0xdfb028, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7e722c` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(const, 0x0, 8), (const, 0xdfb028, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7e722c` | **PTRADD** | `(unique, 0x100002ea, 8)` | `(unique, 0x10000062, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x7e722c` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x100002ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7e722c` | **PTRADD** | `(unique, 0x10000302, 8)` | `(unique, 0x10000072, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x7e722c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000302, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7e722c` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7e722c` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(unique, 0x100002f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7e722c` | **PTRSUB** | `(unique, 0x1000058a, 8)` | `(unique, 0x100004ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7e722c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100004d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7e7230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4)` | Store value to memory address |
| 85 | `0x7e7230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 86 | `0x7e7230` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7e7230` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7e7230` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0xdfb028, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7e7230` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(const, 0x0, 8), (const, 0xdfb028, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7e7230` | **PTRADD** | `(unique, 0x10000312, 8)` | `(unique, 0x10000082, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x7e7230` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0x10000312, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7e7230` | **PTRADD** | `(unique, 0x1000032a, 8)` | `(unique, 0x10000092, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x7e7230` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0x1000032a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7e7230` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(unique, 0x1000031a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7e7230` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(unique, 0x10000332, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7e7230` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100004e2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7e7230` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100004f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7e7234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005aa, 8), (stack, 0x0, 4)` | Store value to memory address |
| 99 | `0x7e7234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (stack, 0x4, 4)` | Store value to memory address |
| 100 | `0x7e7234` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7e7234` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7e7234` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(const, 0x0, 8), (const, 0xdfb028, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7e7234` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(const, 0x0, 8), (const, 0xdfb028, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7e7234` | **PTRADD** | `(unique, 0x10000342, 8)` | `(unique, 0x100000a2, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x7e7234` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000342, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7e7234` | **PTRADD** | `(unique, 0x10000352, 8)` | `(unique, 0x100000b2, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x7e7234` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x10000352, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7e7234` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7e7234` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(unique, 0x1000035a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7e7234` | **PTRSUB** | `(unique, 0x100005aa, 8)` | `(unique, 0x10000502, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7e7234` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000050a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7e7238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0x8, 4)` | Store value to memory address |
| 113 | `0x7e7238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ba, 8), (stack, 0x10, 4)` | Store value to memory address |
| 114 | `0x7e7238` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7e7238` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7e7238` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(const, 0x0, 8), (const, 0xdfb028, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7e7238` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(const, 0x0, 8), (const, 0xdfb028, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7e7238` | **PTRADD** | `(unique, 0x1000036a, 8)` | `(unique, 0x100000c2, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x7e7238` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(unique, 0x1000036a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7e7238` | **PTRADD** | `(unique, 0x10000382, 8)` | `(unique, 0x100000d2, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x7e7238` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000382, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7e7238` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7e7238` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(unique, 0x10000372, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7e7238` | **PTRSUB** | `(unique, 0x100005ba, 8)` | `(unique, 0x1000051a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7e7238` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000522, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7e723c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0x14, 4)` | Store value to memory address |
| 127 | `0x7e723c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (stack, 0x18, 4)` | Store value to memory address |
| 128 | `0x7e723c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7e723c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7e723c` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(const, 0x0, 8), (const, 0xdfb028, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7e723c` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(const, 0x0, 8), (const, 0xdfb028, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7e723c` | **PTRADD** | `(unique, 0x10000392, 8)` | `(unique, 0x100000e2, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x7e723c` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x10000392, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7e723c` | **PTRADD** | `(unique, 0x100003aa, 8)` | `(unique, 0x100000f2, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x7e723c` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(unique, 0x100003aa, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7e723c` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(unique, 0x1000039a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7e723c` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(unique, 0x100003b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7e723c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000532, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7e723c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000542, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7e7240` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4008, 1)` | Store value to memory address |
| 141 | `0x7e7240` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7e7240` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(const, 0x0, 8), (const, 0xdfb028, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7e7240` | **PTRADD** | `(unique, 0x100003c2, 8)` | `(unique, 0x100001a2, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x7e7240` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x100003c2, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7e7250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0x20, 4)` | Store value to memory address |
| 146 | `0x7e7250` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7e7250` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(const, 0x0, 8), (const, 0xdfb028, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7e7250` | **PTRADD** | `(unique, 0x100003d2, 8)` | `(unique, 0x10000102, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x7e7250` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100003d2, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7e7254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0x28, 4)` | Store value to memory address |
| 151 | `0x7e7254` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7e7254` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(const, 0x0, 8), (const, 0xdfb028, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7e7254` | **PTRADD** | `(unique, 0x100003e2, 8)` | `(unique, 0x10000112, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x7e7254` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100003e2, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7e7258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0x30, 4)` | Store value to memory address |
| 156 | `0x7e7258` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7e7258` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(const, 0x0, 8), (const, 0xdfb028, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7e7258` | **PTRADD** | `(unique, 0x100003f2, 8)` | `(unique, 0x10000122, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x7e7258` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100003f2, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7e725c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0x38, 4)` | Store value to memory address |
| 161 | `0x7e725c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7e725c` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(const, 0x0, 8), (const, 0xdfb028, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7e725c` | **PTRADD** | `(unique, 0x10000402, 8)` | `(unique, 0x10000132, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x7e725c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000402, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7e7260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0x40, 4)` | Store value to memory address |
| 166 | `0x7e7260` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7e7260` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(const, 0x0, 8), (const, 0xdfb028, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7e7260` | **PTRADD** | `(unique, 0x10000412, 8)` | `(unique, 0x10000142, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x7e7260` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000412, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7e7264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0x48, 4)` | Store value to memory address |
| 171 | `0x7e7264` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7e7264` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(const, 0x0, 8), (const, 0xdfb028, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7e7264` | **PTRADD** | `(unique, 0x10000422, 8)` | `(unique, 0x10000152, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x7e7264` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000422, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7e7268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0x50, 4)` | Store value to memory address |
| 176 | `0x7e7268` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7e7268` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(const, 0x0, 8), (const, 0xdfb028, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7e7268` | **PTRADD** | `(unique, 0x10000432, 8)` | `(unique, 0x10000162, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x7e7268` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000432, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7e726c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0x58, 4)` | Store value to memory address |
| 181 | `0x7e726c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7e726c` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(const, 0x0, 8), (const, 0xdfb028, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7e726c` | **PTRADD** | `(unique, 0x10000442, 8)` | `(unique, 0x10000172, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x7e726c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000442, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7e7270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 1)` | Store value to memory address |
| 186 | `0x7e7270` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7e7270` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(const, 0x0, 8), (const, 0xdfb028, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7e7270` | **PTRADD** | `(unique, 0x10000452, 8)` | `(unique, 0x10000192, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x7e7270` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000452, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7e7274` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x4010, 1)` | Store value to memory address |
| 191 | `0x7e7274` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7e7274` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(const, 0x0, 8), (const, 0xdfb028, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7e7274` | **PTRADD** | `(unique, 0x10000462, 8)` | `(unique, 0x100001b2, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x7e7274` | **PTRSUB** | `(register, 0x4058, 8)` | `(unique, 0x10000462, 8), (const, 0x56, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7e7278` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x4018, 1)` | Store value to memory address |
| 196 | `0x7e7278` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7e7278` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(const, 0x0, 8), (const, 0xdfb028, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7e7278` | **PTRADD** | `(unique, 0x10000472, 8)` | `(unique, 0x100001c2, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x7e7278` | **PTRSUB** | `(register, 0x4060, 8)` | `(unique, 0x10000472, 8), (const, 0x57, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7e727c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point less-than |
| 201 | `0x7e727c` | **CBRANCH** | `` | `(ram, 0x7e72cc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 202 | `0x7e7280` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 203 | `0x7e7294` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point division |
| 204 | `0x7e7298` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x10000036, 4)` | P-code operation |
| 205 | `0x7e7298` | **INT_ZEXT** | `(unique, 0x10000036, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 206 | `0x7e729c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x1000003a, 4)` | P-code operation |
| 207 | `0x7e729c` | **INT_ZEXT** | `(unique, 0x1000003a, 4)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 208 | `0x7e72a0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 209 | `0x7e72a4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x1000003e, 4)` | P-code operation |
| 210 | `0x7e72a4` | **INT_ZEXT** | `(unique, 0x1000003e, 4)` | `(register, 0x4018, 1)` | Zero-extend integer to a larger bit-width |
| 211 | `0x7e72a8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 212 | `0x7e72ac` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 213 | `0x7e72b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 214 | `0x7e72b4` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 215 | `0x7e72b8` | **TRUNC** | `(register, 0x4070, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 216 | `0x7e72bc` | **TRUNC** | `(register, 0x4078, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 217 | `0x7e72c0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 218 | `0x7e72c0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 219 | `0x7e72c0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7e72c4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 221 | `0x7e72c4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 222 | `0x7e72c4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7e72c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 224 | `0x7e72c8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4078, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 225 | `0x7e72c8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7e72cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100005fa, 4), (const, 0x1, 4)` | Integer addition |
| 227 | `0x7e72cc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x7e72d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 229 | `0x7e72d4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 230 | `0x7e72d4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x7e72d4` | **COPY** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4)` | Direct copy/assignment of a value |
| 232 | `0x7e72d4` | **MULTIEQUAL** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (ram, 0xdfb024, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Coors1 | (VARIABLE, 0x0, 12) | ? | — | 385 | 388 | 3 |
| Coors3 | (stack, 0x0, 12) | ? | — | 662 | 664 | 2 |
| Coors2 | (VARIABLE, 0x10, 12) | ? | — | 389 | 392 | 3 |
| Tex1U | (stack, 0x20, 4) | ? | — | 269 | 269 | 0 |
| Coors4 | (stack, 0x10, 12) | ? | — | 665 | 667 | 2 |
| Tex2U | (stack, 0x30, 4) | ? | — | 273 | 273 | 0 |
| Tex1V | (stack, 0x28, 4) | ? | — | 271 | 271 | 0 |
| Tex3U | (stack, 0x40, 4) | ? | — | 277 | 277 | 0 |
| fVar5 | (register, 0x50c0, 4) | ? | — | 165 | 312 | 147 |
| fVar5 | (register, 0x5200, 4) | ? | — | 81 | 91 | 10 |
| Tex2V | (stack, 0x38, 4) | ? | — | 275 | 275 | 0 |
| fVar6 | (register, 0x5220, 4) | ? | — | 96 | 103 | 7 |
| Tex4U | (stack, 0x50, 4) | ? | — | 281 | 281 | 0 |
| Tex3V | (stack, 0x48, 4) | ? | — | 279 | 279 | 0 |
| Type | (register, 0x4000, 1) | ? | — | 286 | 286 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 417 | 886 | 469 |
| pCVar1 | (unique, 0x100005fe, 8) | ? | — | 417 | 930 | 513 |
| pCVar1 | (unique, 0x10000606, 8) | ? | — | 417 | 931 | 514 |
| IVar2 | (unique, 0x100005fa, 4) | ? | — | 373 | 929 | 556 |
| Tex4V | (stack, 0x58, 4) | ? | — | 283 | 283 | 0 |
| Green | (register, 0x4010, 1) | ? | — | 289 | 681 | 392 |
| lVar3 | (register, 0x4048, 8) | ? | — | 5 | 880 | 875 |
| Red | (register, 0x4008, 1) | ? | — | 253 | 679 | 426 |
| fVar4 | (register, 0x5000, 4) | ? | — | 329 | 350 | 21 |
| fVar4 | (register, 0x50e0, 4) | ? | — | 86 | 101 | 15 |
| fVar4 | (register, 0x50e0, 4) | ? | — | 105 | 296 | 191 |
| Range | (stack, 0x60, 4) | ? | — | 128 | 165 | 37 |
| Blue | (register, 0x4018, 1) | ? | — | 292 | 683 | 391 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Coors1 | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Coors3 | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Coors2 | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Tex1U | float | 1 |
| Coors4 | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Tex2U | float | 1 |
| Tex1V | float | 1 |
| Tex3U | float | 1 |
| Tex2V | float | 1 |
| Tex4U | float | 1 |
| Tex3V | float | 1 |
| Type | typedef UInt8 uchar | 1 |
| Tex4V | float | 1 |
| Green | typedef UInt8 uchar | 1 |
| Red | typedef UInt8 uchar | 1 |
| Range | float | 1 |
| Blue | typedef UInt8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x7e71a8 | PTRSUB@0x7e71ac, PTRSUB@0x7e71ac, PTRSUB@0x7e71b0 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 87

## Decompiler AST

Nodes: 475 | Edges: 474

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e7174 | — |
| block_1 | BlockNode | B1 | 0x7e7188 | — |
| block_2 | BlockNode | B2 | 0x7e71a8 | — |
| block_3 | BlockNode | B3 | 0x7e71a8 | — |
| block_4 | BlockNode | B4 | 0x7e71e8 | — |
| block_5 | BlockNode | B5 | 0x7e7280 | — |
| block_6 | BlockNode | B6 | 0x7e72cc | — |
| block_7 | BlockNode | B7 | 0x7e72d4 | — |
| stmt_0 | StmtNode | assignment | 0x7e7174 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e7174 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e7174 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e7174 | 3 |
| expr_7 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e7174 | 4 |
| expr_9 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e7174 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e7174 | 6 |
| expr_13 | ExprNode | (stack, 0x0, 4) (stack, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e7174 | 7 |
| expr_15 | ExprNode | (stack, 0x4, 4) (stack, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e7174 | 8 |
| expr_17 | ExprNode | (stack, 0x8, 4) (stack, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e7174 | 9 |
| expr_19 | ExprNode | (stack, 0x10, 4) (stack, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e7174 | 10 |
| expr_21 | ExprNode | (stack, 0x14, 4) (stack, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e7174 | 11 |
| expr_23 | ExprNode | (stack, 0x18, 4) (stack, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e7174 | 12 |
| expr_25 | ExprNode | (unique, 0x100005fa, 4) (ram, 0xdfb024, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e717c | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (ram, 0xdfb024, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e7184 | 14 |
| expr_29 | ExprNode | (unique, 0x2800, 1) (ram, 0xdfb024, 4), (const, 0x20, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x7e7184 | 15 |
| expr_31 | ExprNode | None (ram, 0x7e72d4, 1), (unique, 0x2800, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e719c | 16 |
| expr_33 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e719c | 17 |
| expr_35 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e719c | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001d2, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e71a0 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e71a4 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x7e71a8 | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e71a8 | 22 |
| expr_45 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005fe, 8), (unique, 0x10000606, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e71a8 | 23 |
| expr_47 | ExprNode | (unique, 0x100005fe, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e71a8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000606, 8) (unique, 0x1000060e, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7e71a8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000060e, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | load | 0x7e71ac | 26 |
| expr_53 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x100005da, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7e71ac | 27 |
| expr_55 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e71ac | 28 |
| expr_57 | ExprNode | (unique, 0x1000048a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e71ac | 29 |
| expr_59 | ExprNode | (unique, 0x10000492, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e71ac | 30 |
| expr_61 | ExprNode | (unique, 0x10000552, 8) (unique, 0x1000048a, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e71ac | 31 |
| expr_63 | ExprNode | (unique, 0x1000055a, 8) (unique, 0x10000492, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e71ac | 32 |
| expr_65 | ExprNode | (unique, 0x100005da, 8) (unique, 0x10000552, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e71ac | 33 |
| expr_67 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000055a, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | load | 0x7e71b0 | 34 |
| expr_69 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e71b0 | 35 |
| expr_71 | ExprNode | (unique, 0x100004a2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e71b0 | 36 |
| expr_73 | ExprNode | (unique, 0x1000056a, 8) (unique, 0x100004a2, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e71b0 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000056a, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7e71bc | 38 |
| expr_77 | ExprNode | (register, 0x5200, 4) (register, 0x5020, 4), (register, 0x5200, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7e71c0 | 39 |
| expr_79 | ExprNode | (register, 0x50e0, 4) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e71c4 | 40 |
| expr_81 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e71c8 | 41 |
| expr_83 | ExprNode | (register, 0x5220, 4) (register, 0x5040, 4), (register, 0x5220, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e71cc | 42 |
| expr_85 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e71cc | 43 |
| expr_87 | ExprNode | (register, 0x50e0, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e71d0 | 44 |
| expr_89 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5220, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e71d0 | 45 |
| expr_91 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7e71d4 | 46 |
| expr_93 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4) | — | — |
| stmt_94 | StmtNode | store | 0x7e71e0 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e71e0 | 48 |
| expr_97 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x7d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7e71e0 | 49 |
| expr_99 | ExprNode | (ram, 0xdfb024, 4) (ram, 0xdfb024, 4), (const, 0x7d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7e71e0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000182, 8) (const, 0x0, 8), (const, 0xdfb028, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7e71e0 | 51 |
| expr_103 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x10000182, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_104 | StmtNode | assignment | 0x7e71e0 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c2, 8), (const, 0x50, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7e71e4 | 53 |
| expr_107 | ExprNode | (unique, 0x2800, 1) (register, 0x50e0, 4), (stack, 0x60, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x7e71e4 | 54 |
| expr_109 | ExprNode | None (ram, 0x7e72d4, 1), (unique, 0x2800, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7e71f8 | 55 |
| expr_111 | ExprNode | (register, 0x50c0, 4) (stack, 0x60, 4), (const, 0x3f000000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7e7224 | 56 |
| expr_113 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0xdfb028, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7e7224 | 57 |
| expr_115 | ExprNode | (register, 0x4050, 8) (unique, 0x1000004a, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_116 | StmtNode | store | 0x7e7228 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005f2, 8), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | store | 0x7e7228 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e7228 | 60 |
| expr_121 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xe4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7e7228 | 61 |
| expr_123 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xe6, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7e7228 | 62 |
| expr_125 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0xdfb028, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7e7228 | 63 |
| expr_127 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x10000052, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_128 | StmtNode | assignment | 0x7e7228 | 64 |
| expr_129 | ExprNode | (unique, 0x100002da, 8) (unique, 0x100002d2, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7e7228 | 65 |
| expr_131 | ExprNode | (unique, 0x100004b2, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7e7228 | 66 |
| expr_133 | ExprNode | (unique, 0x100004ba, 8) (unique, 0x100002da, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7e7228 | 67 |
| expr_135 | ExprNode | (unique, 0x1000057a, 8) (unique, 0x100004b2, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7e7228 | 68 |
| expr_137 | ExprNode | (unique, 0x282500, 8) (unique, 0x100004ba, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7e7228 | 69 |
| expr_139 | ExprNode | (unique, 0x100005f2, 8) (unique, 0x1000057a, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | store | 0x7e722c | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_142 | StmtNode | store | 0x7e722c | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000058a, 8), (register, 0x5060, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7e722c | 72 |
| expr_145 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xe8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7e722c | 73 |
| expr_147 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xea, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7e722c | 74 |
| expr_149 | ExprNode | (unique, 0x10000062, 8) (const, 0x0, 8), (const, 0xdfb028, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7e722c | 75 |
| expr_151 | ExprNode | (unique, 0x10000072, 8) (const, 0x0, 8), (const, 0xdfb028, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7e722c | 76 |
| expr_153 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x10000062, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_154 | StmtNode | assignment | 0x7e722c | 77 |
| expr_155 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x100002ea, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7e722c | 78 |
| expr_157 | ExprNode | (unique, 0x10000302, 8) (unique, 0x10000072, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_158 | StmtNode | assignment | 0x7e722c | 79 |
| expr_159 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000302, 8), (const, 0xc, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7e722c | 80 |
| expr_161 | ExprNode | (unique, 0x100004ca, 8) (unique, 0x282500, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7e722c | 81 |
| expr_163 | ExprNode | (unique, 0x100004d2, 8) (unique, 0x100002f2, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7e722c | 82 |
| expr_165 | ExprNode | (unique, 0x1000058a, 8) (unique, 0x100004ca, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7e722c | 83 |
| expr_167 | ExprNode | (unique, 0xef00, 8) (unique, 0x100004d2, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | store | 0x7e7230 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | — | — |
| stmt_170 | StmtNode | store | 0x7e7230 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7e7230 | 86 |
| expr_173 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xec, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7e7230 | 87 |
| expr_175 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xee, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7e7230 | 88 |
| expr_177 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0xdfb028, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7e7230 | 89 |
| expr_179 | ExprNode | (unique, 0x10000092, 8) (const, 0x0, 8), (const, 0xdfb028, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7e7230 | 90 |
| expr_181 | ExprNode | (unique, 0x10000312, 8) (unique, 0x10000082, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_182 | StmtNode | assignment | 0x7e7230 | 91 |
| expr_183 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x10000312, 8), (const, 0xc, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7e7230 | 92 |
| expr_185 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x10000092, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_186 | StmtNode | assignment | 0x7e7230 | 93 |
| expr_187 | ExprNode | (unique, 0x10000332, 8) (unique, 0x1000032a, 8), (const, 0xc, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7e7230 | 94 |
| expr_189 | ExprNode | (unique, 0x100004e2, 8) (unique, 0x1000031a, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7e7230 | 95 |
| expr_191 | ExprNode | (unique, 0x100004f2, 8) (unique, 0x10000332, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7e7230 | 96 |
| expr_193 | ExprNode | (unique, 0xef00, 8) (unique, 0x100004e2, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7e7230 | 97 |
| expr_195 | ExprNode | (unique, 0x282500, 8) (unique, 0x100004f2, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | store | 0x7e7234 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005aa, 8), (stack, 0x0, 4) | — | — |
| stmt_198 | StmtNode | store | 0x7e7234 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (stack, 0x4, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7e7234 | 100 |
| expr_201 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xf0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7e7234 | 101 |
| expr_203 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xf2, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7e7234 | 102 |
| expr_205 | ExprNode | (unique, 0x100000a2, 8) (const, 0x0, 8), (const, 0xdfb028, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7e7234 | 103 |
| expr_207 | ExprNode | (unique, 0x100000b2, 8) (const, 0x0, 8), (const, 0xdfb028, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7e7234 | 104 |
| expr_209 | ExprNode | (unique, 0x10000342, 8) (unique, 0x100000a2, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_210 | StmtNode | assignment | 0x7e7234 | 105 |
| expr_211 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000342, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7e7234 | 106 |
| expr_213 | ExprNode | (unique, 0x10000352, 8) (unique, 0x100000b2, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_214 | StmtNode | assignment | 0x7e7234 | 107 |
| expr_215 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x10000352, 8), (const, 0x18, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7e7234 | 108 |
| expr_217 | ExprNode | (unique, 0x10000502, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7e7234 | 109 |
| expr_219 | ExprNode | (unique, 0x1000050a, 8) (unique, 0x1000035a, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7e7234 | 110 |
| expr_221 | ExprNode | (unique, 0x100005aa, 8) (unique, 0x10000502, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7e7234 | 111 |
| expr_223 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000050a, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | store | 0x7e7238 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0x8, 4) | — | — |
| stmt_226 | StmtNode | store | 0x7e7238 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005ba, 8), (stack, 0x10, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7e7238 | 114 |
| expr_229 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xf4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7e7238 | 115 |
| expr_231 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xf6, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7e7238 | 116 |
| expr_233 | ExprNode | (unique, 0x100000c2, 8) (const, 0x0, 8), (const, 0xdfb028, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7e7238 | 117 |
| expr_235 | ExprNode | (unique, 0x100000d2, 8) (const, 0x0, 8), (const, 0xdfb028, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7e7238 | 118 |
| expr_237 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x100000c2, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_238 | StmtNode | assignment | 0x7e7238 | 119 |
| expr_239 | ExprNode | (unique, 0x10000372, 8) (unique, 0x1000036a, 8), (const, 0x18, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7e7238 | 120 |
| expr_241 | ExprNode | (unique, 0x10000382, 8) (unique, 0x100000d2, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_242 | StmtNode | assignment | 0x7e7238 | 121 |
| expr_243 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000382, 8), (const, 0x24, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7e7238 | 122 |
| expr_245 | ExprNode | (unique, 0x1000051a, 8) (unique, 0x282500, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7e7238 | 123 |
| expr_247 | ExprNode | (unique, 0x10000522, 8) (unique, 0x10000372, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7e7238 | 124 |
| expr_249 | ExprNode | (unique, 0x100005ba, 8) (unique, 0x1000051a, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7e7238 | 125 |
| expr_251 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000522, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | store | 0x7e723c | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0x14, 4) | — | — |
| stmt_254 | StmtNode | store | 0x7e723c | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (stack, 0x18, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7e723c | 128 |
| expr_257 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xf8, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7e723c | 129 |
| expr_259 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xfa, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7e723c | 130 |
| expr_261 | ExprNode | (unique, 0x100000e2, 8) (const, 0x0, 8), (const, 0xdfb028, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7e723c | 131 |
| expr_263 | ExprNode | (unique, 0x100000f2, 8) (const, 0x0, 8), (const, 0xdfb028, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7e723c | 132 |
| expr_265 | ExprNode | (unique, 0x10000392, 8) (unique, 0x100000e2, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_266 | StmtNode | assignment | 0x7e723c | 133 |
| expr_267 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x10000392, 8), (const, 0x24, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7e723c | 134 |
| expr_269 | ExprNode | (unique, 0x100003aa, 8) (unique, 0x100000f2, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_270 | StmtNode | assignment | 0x7e723c | 135 |
| expr_271 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x100003aa, 8), (const, 0x24, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7e723c | 136 |
| expr_273 | ExprNode | (unique, 0x10000532, 8) (unique, 0x1000039a, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7e723c | 137 |
| expr_275 | ExprNode | (unique, 0x10000542, 8) (unique, 0x100003b2, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7e723c | 138 |
| expr_277 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000532, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7e723c | 139 |
| expr_279 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000542, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | store | 0x7e7240 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4008, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x7e7240 | 141 |
| expr_283 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xfd, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7e7240 | 142 |
| expr_285 | ExprNode | (unique, 0x100001a2, 8) (const, 0x0, 8), (const, 0xdfb028, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7e7240 | 143 |
| expr_287 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x100001a2, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_288 | StmtNode | assignment | 0x7e7240 | 144 |
| expr_289 | ExprNode | (register, 0x4050, 8) (unique, 0x100003c2, 8), (const, 0x55, 8) | — | — |
| stmt_290 | StmtNode | store | 0x7e7250 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0x20, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7e7250 | 146 |
| expr_293 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x10d, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7e7250 | 147 |
| expr_295 | ExprNode | (unique, 0x10000102, 8) (const, 0x0, 8), (const, 0xdfb028, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7e7250 | 148 |
| expr_297 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x10000102, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_298 | StmtNode | assignment | 0x7e7250 | 149 |
| expr_299 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003d2, 8), (const, 0x30, 8) | — | — |
| stmt_300 | StmtNode | store | 0x7e7254 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0x28, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7e7254 | 151 |
| expr_303 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x10f, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7e7254 | 152 |
| expr_305 | ExprNode | (unique, 0x10000112, 8) (const, 0x0, 8), (const, 0xdfb028, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7e7254 | 153 |
| expr_307 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x10000112, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_308 | StmtNode | assignment | 0x7e7254 | 154 |
| expr_309 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003e2, 8), (const, 0x34, 8) | — | — |
| stmt_310 | StmtNode | store | 0x7e7258 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0x30, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7e7258 | 156 |
| expr_313 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x111, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7e7258 | 157 |
| expr_315 | ExprNode | (unique, 0x10000122, 8) (const, 0x0, 8), (const, 0xdfb028, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7e7258 | 158 |
| expr_317 | ExprNode | (unique, 0x100003f2, 8) (unique, 0x10000122, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_318 | StmtNode | assignment | 0x7e7258 | 159 |
| expr_319 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003f2, 8), (const, 0x38, 8) | — | — |
| stmt_320 | StmtNode | store | 0x7e725c | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0x38, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7e725c | 161 |
| expr_323 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x113, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7e725c | 162 |
| expr_325 | ExprNode | (unique, 0x10000132, 8) (const, 0x0, 8), (const, 0xdfb028, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7e725c | 163 |
| expr_327 | ExprNode | (unique, 0x10000402, 8) (unique, 0x10000132, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_328 | StmtNode | assignment | 0x7e725c | 164 |
| expr_329 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000402, 8), (const, 0x3c, 8) | — | — |
| stmt_330 | StmtNode | store | 0x7e7260 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0x40, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7e7260 | 166 |
| expr_333 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x115, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7e7260 | 167 |
| expr_335 | ExprNode | (unique, 0x10000142, 8) (const, 0x0, 8), (const, 0xdfb028, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7e7260 | 168 |
| expr_337 | ExprNode | (unique, 0x10000412, 8) (unique, 0x10000142, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_338 | StmtNode | assignment | 0x7e7260 | 169 |
| expr_339 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000412, 8), (const, 0x40, 8) | — | — |
| stmt_340 | StmtNode | store | 0x7e7264 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0x48, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7e7264 | 171 |
| expr_343 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x117, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7e7264 | 172 |
| expr_345 | ExprNode | (unique, 0x10000152, 8) (const, 0x0, 8), (const, 0xdfb028, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7e7264 | 173 |
| expr_347 | ExprNode | (unique, 0x10000422, 8) (unique, 0x10000152, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_348 | StmtNode | assignment | 0x7e7264 | 174 |
| expr_349 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000422, 8), (const, 0x44, 8) | — | — |
| stmt_350 | StmtNode | store | 0x7e7268 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0x50, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7e7268 | 176 |
| expr_353 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x119, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7e7268 | 177 |
| expr_355 | ExprNode | (unique, 0x10000162, 8) (const, 0x0, 8), (const, 0xdfb028, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7e7268 | 178 |
| expr_357 | ExprNode | (unique, 0x10000432, 8) (unique, 0x10000162, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_358 | StmtNode | assignment | 0x7e7268 | 179 |
| expr_359 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000432, 8), (const, 0x48, 8) | — | — |
| stmt_360 | StmtNode | store | 0x7e726c | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0x58, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7e726c | 181 |
| expr_363 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x11b, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7e726c | 182 |
| expr_365 | ExprNode | (unique, 0x10000172, 8) (const, 0x0, 8), (const, 0xdfb028, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7e726c | 183 |
| expr_367 | ExprNode | (unique, 0x10000442, 8) (unique, 0x10000172, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_368 | StmtNode | assignment | 0x7e726c | 184 |
| expr_369 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000442, 8), (const, 0x4c, 8) | — | — |
| stmt_370 | StmtNode | store | 0x7e7270 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x7e7270 | 186 |
| expr_373 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x11e, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7e7270 | 187 |
| expr_375 | ExprNode | (unique, 0x10000192, 8) (const, 0x0, 8), (const, 0xdfb028, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7e7270 | 188 |
| expr_377 | ExprNode | (unique, 0x10000452, 8) (unique, 0x10000192, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_378 | StmtNode | assignment | 0x7e7270 | 189 |
| expr_379 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000452, 8), (const, 0x54, 8) | — | — |
| stmt_380 | StmtNode | store | 0x7e7274 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x4010, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x7e7274 | 191 |
| expr_383 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x121, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7e7274 | 192 |
| expr_385 | ExprNode | (unique, 0x100001b2, 8) (const, 0x0, 8), (const, 0xdfb028, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7e7274 | 193 |
| expr_387 | ExprNode | (unique, 0x10000462, 8) (unique, 0x100001b2, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_388 | StmtNode | assignment | 0x7e7274 | 194 |
| expr_389 | ExprNode | (register, 0x4058, 8) (unique, 0x10000462, 8), (const, 0x56, 8) | — | — |
| stmt_390 | StmtNode | store | 0x7e7278 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x4018, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x7e7278 | 196 |
| expr_393 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x124, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7e7278 | 197 |
| expr_395 | ExprNode | (unique, 0x100001c2, 8) (const, 0x0, 8), (const, 0xdfb028, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7e7278 | 198 |
| expr_397 | ExprNode | (unique, 0x10000472, 8) (unique, 0x100001c2, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_398 | StmtNode | assignment | 0x7e7278 | 199 |
| expr_399 | ExprNode | (register, 0x4060, 8) (unique, 0x10000472, 8), (const, 0x57, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7e727c | 200 |
| expr_401 | ExprNode | (unique, 0x2b00, 1) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x7e727c | 201 |
| expr_403 | ExprNode | None (ram, 0x7e72cc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x7e7280 | 202 |
| expr_405 | ExprNode | (register, 0x5000, 4) (register, 0x50e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7e7294 | 203 |
| expr_407 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7e7298 | 204 |
| expr_409 | ExprNode | (register, 0x5040, 4) (unique, 0x10000036, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7e7298 | 205 |
| expr_411 | ExprNode | (unique, 0x10000036, 4) (register, 0x4008, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x7e729c | 206 |
| expr_413 | ExprNode | (register, 0x5060, 4) (unique, 0x1000003a, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7e729c | 207 |
| expr_415 | ExprNode | (unique, 0x1000003a, 4) (register, 0x4010, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x7e72a0 | 208 |
| expr_417 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7e72a4 | 209 |
| expr_419 | ExprNode | (register, 0x5020, 4) (unique, 0x1000003e, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7e72a4 | 210 |
| expr_421 | ExprNode | (unique, 0x1000003e, 4) (register, 0x4018, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x7e72a8 | 211 |
| expr_423 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7e72ac | 212 |
| expr_425 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7e72b0 | 213 |
| expr_427 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7e72b4 | 214 |
| expr_429 | ExprNode | (register, 0x4068, 4) (register, 0x5040, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7e72b8 | 215 |
| expr_431 | ExprNode | (register, 0x4070, 4) (register, 0x5060, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7e72bc | 216 |
| expr_433 | ExprNode | (register, 0x4078, 4) (register, 0x5000, 4) | — | — |
| stmt_434 | StmtNode | store | 0x7e72c0 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x74700, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x7e72c0 | 218 |
| expr_437 | ExprNode | (unique, 0x74700, 1) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7e72c0 | 219 |
| expr_439 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x16b, 4) | — | — |
| stmt_440 | StmtNode | store | 0x7e72c4 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x74700, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x7e72c4 | 221 |
| expr_443 | ExprNode | (unique, 0x74700, 1) (register, 0x4070, 4), (const, 0x0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7e72c4 | 222 |
| expr_445 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x16e, 4) | — | — |
| stmt_446 | StmtNode | store | 0x7e72c8 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74700, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x7e72c8 | 224 |
| expr_449 | ExprNode | (unique, 0x74700, 1) (register, 0x4078, 4), (const, 0x0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7e72c8 | 225 |
| expr_451 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x171, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7e72cc | 226 |
| expr_453 | ExprNode | (unique, 0x22f00, 4) (unique, 0x100005fa, 4), (const, 0x1, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7e72cc | 227 |
| expr_455 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_456 | StmtNode | return | 0x7e72d4 | 228 |
| expr_457 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7e72d4 | 229 |
| expr_459 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7e72d4 | 230 |
| expr_461 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7e72d4 | 231 |
| expr_463 | ExprNode | (ram, 0xdfb024, 4) (ram, 0xdfb024, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7e72d4 | 232 |
| expr_465 | ExprNode | (ram, 0xdfb024, 4) (ram, 0xdfb024, 4), (ram, 0xdfb024, 4), (unique, 0x22f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e7174 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x7e7174 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x7e7174 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x7e7174 | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x8, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x10, 12), (const, 0x8, 4) | inferred |
| 4 | 0x7e7174 | (register, 0x5080, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 5 | 0x7e7174 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 6 | 0x7e7174 | (stack, 0x0, 4) = subpiece((stack, 0x0, 12), (const, 0x0, 4)) | (stack, 0x0, 4) | (stack, 0x0, 12), (const, 0x0, 4) | inferred |
| 7 | 0x7e7174 | (stack, 0x4, 4) = subpiece((stack, 0x0, 12), (const, 0x4, 4)) | (stack, 0x4, 4) | (stack, 0x0, 12), (const, 0x4, 4) | inferred |
| 8 | 0x7e7174 | (stack, 0x8, 4) = subpiece((stack, 0x0, 12), (const, 0x8, 4)) | (stack, 0x8, 4) | (stack, 0x0, 12), (const, 0x8, 4) | inferred |
| 9 | 0x7e7174 | (stack, 0x10, 4) = subpiece((stack, 0x10, 12), (const, 0x0, 4)) | (stack, 0x10, 4) | (stack, 0x10, 12), (const, 0x0, 4) | inferred |
| 10 | 0x7e7174 | (stack, 0x14, 4) = subpiece((stack, 0x10, 12), (const, 0x4, 4)) | (stack, 0x14, 4) | (stack, 0x10, 12), (const, 0x4, 4) | inferred |
| 11 | 0x7e7174 | (stack, 0x18, 4) = subpiece((stack, 0x10, 12), (const, 0x8, 4)) | (stack, 0x18, 4) | (stack, 0x10, 12), (const, 0x8, 4) | inferred |
| 12 | 0x7e7174 | (unique, 0x100005fa, 4) = copy((ram, 0xdfb024, 4)) | (unique, 0x100005fa, 4) | (ram, 0xdfb024, 4) | inferred |
| 13 | 0x7e717c | (register, 0x4048, 8) = int_sext((ram, 0xdfb024, 4)) | (register, 0x4048, 8) | (ram, 0xdfb024, 4) | inferred |
| 14 | 0x7e7184 | (unique, 0x2800, 1) = int_sless((ram, 0xdfb024, 4), (const, 0x20, 4)) | (unique, 0x2800, 1) | (ram, 0xdfb024, 4), (const, 0x20, 4) | inferred |
| 15 | 0x7e7184 | if ((unique, 0x2800, 1)) goto (ram, 0x7e72d4, 1) |  | (ram, 0x7e72d4, 1), (unique, 0x2800, 1) | inferred |
| 16 | 0x7e719c | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 17 | 0x7e719c | (unique, 0x100001d2, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7e719c | (unique, 0x23700, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001d2, 8), (const, 0x8, 8) | inferred |
| 19 | 0x7e71a0 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7e71a4 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 21 | 0x7e71a8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 22 | 0x7e71a8 | (unique, 0x3b500, 8) = phi((unique, 0x100005fe, 8), (unique, 0x10000606, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005fe, 8), (unique, 0x10000606, 8) | inferred |
| 23 | 0x7e71a8 | (unique, 0x100005fe, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005fe, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x7e71a8 | (unique, 0x10000606, 8) = copy((unique, 0x1000060e, 8)) | (unique, 0x10000606, 8) | (unique, 0x1000060e, 8) | inferred |
| 25 | 0x7e71a8 | (unique, 0x1000060e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000060e, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x7e71ac | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x100005da, 8) | exact |
| 27 | 0x7e71ac | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 28 | 0x7e71ac | (unique, 0x1000048a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000048a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7e71ac | (unique, 0x10000492, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000492, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7e71ac | (unique, 0x10000552, 8) = ptrsub((unique, 0x1000048a, 8), (const, 0x0, 8)) | (unique, 0x10000552, 8) | (unique, 0x1000048a, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7e71ac | (unique, 0x1000055a, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x0, 8)) | (unique, 0x1000055a, 8) | (unique, 0x10000492, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7e71ac | (unique, 0x100005da, 8) = ptrsub((unique, 0x10000552, 8), (const, 0x0, 8)) | (unique, 0x100005da, 8) | (unique, 0x10000552, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7e71ac | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000055a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000055a, 8), (const, 0x4, 8) | inferred |
| 34 | 0x7e71b0 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x7e71b0 | (unique, 0x100004a2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004a2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7e71b0 | (unique, 0x1000056a, 8) = ptrsub((unique, 0x100004a2, 8), (const, 0x0, 8)) | (unique, 0x1000056a, 8) | (unique, 0x100004a2, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7e71b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000056a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000056a, 8), (const, 0x8, 8) | inferred |
| 38 | 0x7e71bc | (register, 0x5200, 4) = float_sub((register, 0x5020, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5020, 4), (register, 0x5200, 4) | inferred |
| 39 | 0x7e71c0 | (register, 0x50e0, 4) = float_sub((register, 0x5000, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 40 | 0x7e71c4 | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 41 | 0x7e71c8 | (register, 0x5220, 4) = float_sub((register, 0x5040, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5040, 4), (register, 0x5220, 4) | inferred |
| 42 | 0x7e71cc | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 43 | 0x7e71cc | (register, 0x50e0, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 44 | 0x7e71d0 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 45 | 0x7e71d0 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 46 | 0x7e71d4 | (register, 0x50e0, 4) = float_sqrt((register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4) | inferred |
| 47 | 0x7e71e0 | *((unique, 0xc000, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4) | exact |
| 48 | 0x7e71e0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x7d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x7d, 4) | inferred |
| 49 | 0x7e71e0 | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0x7d, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0x7d, 4) | inferred |
| 50 | 0x7e71e0 | (unique, 0x10000182, 8) = ptrsub((const, 0x0, 8), (const, 0xdfb028, 8)) | (unique, 0x10000182, 8) | (const, 0x0, 8), (const, 0xdfb028, 8) | inferred |
| 51 | 0x7e71e0 | (unique, 0x100002c2, 8) = ptradd((unique, 0x10000182, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x100002c2, 8) | (unique, 0x10000182, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 52 | 0x7e71e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c2, 8), (const, 0x50, 8) | inferred |
| 53 | 0x7e71e4 | (unique, 0x2800, 1) = float_lessequal((register, 0x50e0, 4), (stack, 0x60, 4)) | (unique, 0x2800, 1) | (register, 0x50e0, 4), (stack, 0x60, 4) | inferred |
| 54 | 0x7e71e4 | if ((unique, 0x2800, 1)) goto (ram, 0x7e72d4, 1) |  | (ram, 0x7e72d4, 1), (unique, 0x2800, 1) | inferred |
| 55 | 0x7e71f8 | (register, 0x50c0, 4) = float_mult((stack, 0x60, 4), (const, 0x3f000000, 4)) | (register, 0x50c0, 4) | (stack, 0x60, 4), (const, 0x3f000000, 4) | inferred |
| 56 | 0x7e7224 | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0xdfb028, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0xdfb028, 8) | inferred |
| 57 | 0x7e7224 | (register, 0x4050, 8) = ptradd((unique, 0x1000004a, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (register, 0x4050, 8) | (unique, 0x1000004a, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 58 | 0x7e7228 | *((unique, 0x100005f2, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100005f2, 8), (register, 0x5000, 4) | exact |
| 59 | 0x7e7228 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 60 | 0x7e7228 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xe4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xe4, 4) | inferred |
| 61 | 0x7e7228 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xe6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xe6, 4) | inferred |
| 62 | 0x7e7228 | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0xdfb028, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0xdfb028, 8) | inferred |
| 63 | 0x7e7228 | (unique, 0x100002d2, 8) = ptradd((unique, 0x10000052, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x100002d2, 8) | (unique, 0x10000052, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 64 | 0x7e7228 | (unique, 0x100002da, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (unique, 0x100002d2, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7e7228 | (unique, 0x100004b2, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100004b2, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7e7228 | (unique, 0x100004ba, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x0, 8)) | (unique, 0x100004ba, 8) | (unique, 0x100002da, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7e7228 | (unique, 0x1000057a, 8) = ptrsub((unique, 0x100004b2, 8), (const, 0x0, 8)) | (unique, 0x1000057a, 8) | (unique, 0x100004b2, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7e7228 | (unique, 0x282500, 8) = ptrsub((unique, 0x100004ba, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100004ba, 8), (const, 0x4, 8) | inferred |
| 69 | 0x7e7228 | (unique, 0x100005f2, 8) = ptrsub((unique, 0x1000057a, 8), (const, 0x0, 8)) | (unique, 0x100005f2, 8) | (unique, 0x1000057a, 8), (const, 0x0, 8) | inferred |
| 70 | 0x7e722c | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 71 | 0x7e722c | *((unique, 0x1000058a, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x1000058a, 8), (register, 0x5060, 4) | exact |
| 72 | 0x7e722c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xe8, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xe8, 4) | inferred |
| 73 | 0x7e722c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xea, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xea, 4) | inferred |
| 74 | 0x7e722c | (unique, 0x10000062, 8) = ptrsub((const, 0x0, 8), (const, 0xdfb028, 8)) | (unique, 0x10000062, 8) | (const, 0x0, 8), (const, 0xdfb028, 8) | inferred |
| 75 | 0x7e722c | (unique, 0x10000072, 8) = ptrsub((const, 0x0, 8), (const, 0xdfb028, 8)) | (unique, 0x10000072, 8) | (const, 0x0, 8), (const, 0xdfb028, 8) | inferred |
| 76 | 0x7e722c | (unique, 0x100002ea, 8) = ptradd((unique, 0x10000062, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x100002ea, 8) | (unique, 0x10000062, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 77 | 0x7e722c | (unique, 0x100002f2, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (unique, 0x100002ea, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7e722c | (unique, 0x10000302, 8) = ptradd((unique, 0x10000072, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x10000302, 8) | (unique, 0x10000072, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 79 | 0x7e722c | (unique, 0x282500, 8) = ptrsub((unique, 0x10000302, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (unique, 0x10000302, 8), (const, 0xc, 8) | inferred |
| 80 | 0x7e722c | (unique, 0x100004ca, 8) = ptrsub((unique, 0x282500, 8), (const, 0x0, 8)) | (unique, 0x100004ca, 8) | (unique, 0x282500, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7e722c | (unique, 0x100004d2, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x0, 8)) | (unique, 0x100004d2, 8) | (unique, 0x100002f2, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7e722c | (unique, 0x1000058a, 8) = ptrsub((unique, 0x100004ca, 8), (const, 0x0, 8)) | (unique, 0x1000058a, 8) | (unique, 0x100004ca, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7e722c | (unique, 0xef00, 8) = ptrsub((unique, 0x100004d2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100004d2, 8), (const, 0x8, 8) | inferred |
| 84 | 0x7e7230 | *((unique, 0xef00, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | exact |
| 85 | 0x7e7230 | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 86 | 0x7e7230 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xec, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xec, 4) | inferred |
| 87 | 0x7e7230 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xee, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xee, 4) | inferred |
| 88 | 0x7e7230 | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0xdfb028, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0xdfb028, 8) | inferred |
| 89 | 0x7e7230 | (unique, 0x10000092, 8) = ptrsub((const, 0x0, 8), (const, 0xdfb028, 8)) | (unique, 0x10000092, 8) | (const, 0x0, 8), (const, 0xdfb028, 8) | inferred |
| 90 | 0x7e7230 | (unique, 0x10000312, 8) = ptradd((unique, 0x10000082, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x10000312, 8) | (unique, 0x10000082, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 91 | 0x7e7230 | (unique, 0x1000031a, 8) = ptrsub((unique, 0x10000312, 8), (const, 0xc, 8)) | (unique, 0x1000031a, 8) | (unique, 0x10000312, 8), (const, 0xc, 8) | inferred |
| 92 | 0x7e7230 | (unique, 0x1000032a, 8) = ptradd((unique, 0x10000092, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x1000032a, 8) | (unique, 0x10000092, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 93 | 0x7e7230 | (unique, 0x10000332, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0xc, 8)) | (unique, 0x10000332, 8) | (unique, 0x1000032a, 8), (const, 0xc, 8) | inferred |
| 94 | 0x7e7230 | (unique, 0x100004e2, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x0, 8)) | (unique, 0x100004e2, 8) | (unique, 0x1000031a, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7e7230 | (unique, 0x100004f2, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x0, 8)) | (unique, 0x100004f2, 8) | (unique, 0x10000332, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7e7230 | (unique, 0xef00, 8) = ptrsub((unique, 0x100004e2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100004e2, 8), (const, 0x4, 8) | inferred |
| 97 | 0x7e7230 | (unique, 0x282500, 8) = ptrsub((unique, 0x100004f2, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x100004f2, 8), (const, 0x8, 8) | inferred |
| 98 | 0x7e7234 | *((unique, 0x100005aa, 8)) = (stack, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005aa, 8), (stack, 0x0, 4) | exact |
| 99 | 0x7e7234 | *((unique, 0x282500, 8)) = (stack, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (stack, 0x4, 4) | exact |
| 100 | 0x7e7234 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xf0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xf0, 4) | inferred |
| 101 | 0x7e7234 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xf2, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xf2, 4) | inferred |
| 102 | 0x7e7234 | (unique, 0x100000a2, 8) = ptrsub((const, 0x0, 8), (const, 0xdfb028, 8)) | (unique, 0x100000a2, 8) | (const, 0x0, 8), (const, 0xdfb028, 8) | inferred |
| 103 | 0x7e7234 | (unique, 0x100000b2, 8) = ptrsub((const, 0x0, 8), (const, 0xdfb028, 8)) | (unique, 0x100000b2, 8) | (const, 0x0, 8), (const, 0xdfb028, 8) | inferred |
| 104 | 0x7e7234 | (unique, 0x10000342, 8) = ptradd((unique, 0x100000a2, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x10000342, 8) | (unique, 0x100000a2, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 105 | 0x7e7234 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x10000342, 8), (const, 0x18, 8) | inferred |
| 106 | 0x7e7234 | (unique, 0x10000352, 8) = ptradd((unique, 0x100000b2, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x10000352, 8) | (unique, 0x100000b2, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 107 | 0x7e7234 | (unique, 0x1000035a, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x18, 8)) | (unique, 0x1000035a, 8) | (unique, 0x10000352, 8), (const, 0x18, 8) | inferred |
| 108 | 0x7e7234 | (unique, 0x10000502, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000502, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7e7234 | (unique, 0x1000050a, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x0, 8)) | (unique, 0x1000050a, 8) | (unique, 0x1000035a, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7e7234 | (unique, 0x100005aa, 8) = ptrsub((unique, 0x10000502, 8), (const, 0x0, 8)) | (unique, 0x100005aa, 8) | (unique, 0x10000502, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7e7234 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000050a, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000050a, 8), (const, 0x4, 8) | inferred |
| 112 | 0x7e7238 | *((unique, 0xef00, 8)) = (stack, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0x8, 4) | exact |
| 113 | 0x7e7238 | *((unique, 0x100005ba, 8)) = (stack, 0x10, 4) |  | (const, 0x1b1, 4), (unique, 0x100005ba, 8), (stack, 0x10, 4) | exact |
| 114 | 0x7e7238 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xf4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xf4, 4) | inferred |
| 115 | 0x7e7238 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xf6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xf6, 4) | inferred |
| 116 | 0x7e7238 | (unique, 0x100000c2, 8) = ptrsub((const, 0x0, 8), (const, 0xdfb028, 8)) | (unique, 0x100000c2, 8) | (const, 0x0, 8), (const, 0xdfb028, 8) | inferred |
| 117 | 0x7e7238 | (unique, 0x100000d2, 8) = ptrsub((const, 0x0, 8), (const, 0xdfb028, 8)) | (unique, 0x100000d2, 8) | (const, 0x0, 8), (const, 0xdfb028, 8) | inferred |
| 118 | 0x7e7238 | (unique, 0x1000036a, 8) = ptradd((unique, 0x100000c2, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x1000036a, 8) | (unique, 0x100000c2, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 119 | 0x7e7238 | (unique, 0x10000372, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x18, 8)) | (unique, 0x10000372, 8) | (unique, 0x1000036a, 8), (const, 0x18, 8) | inferred |
| 120 | 0x7e7238 | (unique, 0x10000382, 8) = ptradd((unique, 0x100000d2, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x10000382, 8) | (unique, 0x100000d2, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 121 | 0x7e7238 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x24, 8)) | (unique, 0x282500, 8) | (unique, 0x10000382, 8), (const, 0x24, 8) | inferred |
| 122 | 0x7e7238 | (unique, 0x1000051a, 8) = ptrsub((unique, 0x282500, 8), (const, 0x0, 8)) | (unique, 0x1000051a, 8) | (unique, 0x282500, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7e7238 | (unique, 0x10000522, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x0, 8)) | (unique, 0x10000522, 8) | (unique, 0x10000372, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7e7238 | (unique, 0x100005ba, 8) = ptrsub((unique, 0x1000051a, 8), (const, 0x0, 8)) | (unique, 0x100005ba, 8) | (unique, 0x1000051a, 8), (const, 0x0, 8) | inferred |
| 125 | 0x7e7238 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000522, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000522, 8), (const, 0x8, 8) | inferred |
| 126 | 0x7e723c | *((unique, 0xef00, 8)) = (stack, 0x14, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0x14, 4) | exact |
| 127 | 0x7e723c | *((unique, 0x282500, 8)) = (stack, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (stack, 0x18, 4) | exact |
| 128 | 0x7e723c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xf8, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xf8, 4) | inferred |
| 129 | 0x7e723c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xfa, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xfa, 4) | inferred |
| 130 | 0x7e723c | (unique, 0x100000e2, 8) = ptrsub((const, 0x0, 8), (const, 0xdfb028, 8)) | (unique, 0x100000e2, 8) | (const, 0x0, 8), (const, 0xdfb028, 8) | inferred |
| 131 | 0x7e723c | (unique, 0x100000f2, 8) = ptrsub((const, 0x0, 8), (const, 0xdfb028, 8)) | (unique, 0x100000f2, 8) | (const, 0x0, 8), (const, 0xdfb028, 8) | inferred |
| 132 | 0x7e723c | (unique, 0x10000392, 8) = ptradd((unique, 0x100000e2, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x10000392, 8) | (unique, 0x100000e2, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 133 | 0x7e723c | (unique, 0x1000039a, 8) = ptrsub((unique, 0x10000392, 8), (const, 0x24, 8)) | (unique, 0x1000039a, 8) | (unique, 0x10000392, 8), (const, 0x24, 8) | inferred |
| 134 | 0x7e723c | (unique, 0x100003aa, 8) = ptradd((unique, 0x100000f2, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x100003aa, 8) | (unique, 0x100000f2, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 135 | 0x7e723c | (unique, 0x100003b2, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x24, 8)) | (unique, 0x100003b2, 8) | (unique, 0x100003aa, 8), (const, 0x24, 8) | inferred |
| 136 | 0x7e723c | (unique, 0x10000532, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x0, 8)) | (unique, 0x10000532, 8) | (unique, 0x1000039a, 8), (const, 0x0, 8) | inferred |
| 137 | 0x7e723c | (unique, 0x10000542, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x0, 8)) | (unique, 0x10000542, 8) | (unique, 0x100003b2, 8), (const, 0x0, 8) | inferred |
| 138 | 0x7e723c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000532, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000532, 8), (const, 0x4, 8) | inferred |
| 139 | 0x7e723c | (unique, 0x282500, 8) = ptrsub((unique, 0x10000542, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x10000542, 8), (const, 0x8, 8) | inferred |
| 140 | 0x7e7240 | *((register, 0x4050, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4008, 1) | exact |
| 141 | 0x7e7240 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xfd, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xfd, 4) | inferred |
| 142 | 0x7e7240 | (unique, 0x100001a2, 8) = ptrsub((const, 0x0, 8), (const, 0xdfb028, 8)) | (unique, 0x100001a2, 8) | (const, 0x0, 8), (const, 0xdfb028, 8) | inferred |
| 143 | 0x7e7240 | (unique, 0x100003c2, 8) = ptradd((unique, 0x100001a2, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x100003c2, 8) | (unique, 0x100001a2, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 144 | 0x7e7240 | (register, 0x4050, 8) = ptrsub((unique, 0x100003c2, 8), (const, 0x55, 8)) | (register, 0x4050, 8) | (unique, 0x100003c2, 8), (const, 0x55, 8) | inferred |
| 145 | 0x7e7250 | *((unique, 0xcb00, 8)) = (stack, 0x20, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0x20, 4) | exact |
| 146 | 0x7e7250 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x10d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x10d, 4) | inferred |
| 147 | 0x7e7250 | (unique, 0x10000102, 8) = ptrsub((const, 0x0, 8), (const, 0xdfb028, 8)) | (unique, 0x10000102, 8) | (const, 0x0, 8), (const, 0xdfb028, 8) | inferred |
| 148 | 0x7e7250 | (unique, 0x100003d2, 8) = ptradd((unique, 0x10000102, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x100003d2, 8) | (unique, 0x10000102, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 149 | 0x7e7250 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100003d2, 8), (const, 0x30, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003d2, 8), (const, 0x30, 8) | inferred |
| 150 | 0x7e7254 | *((unique, 0xcb00, 8)) = (stack, 0x28, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0x28, 4) | exact |
| 151 | 0x7e7254 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x10f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x10f, 4) | inferred |
| 152 | 0x7e7254 | (unique, 0x10000112, 8) = ptrsub((const, 0x0, 8), (const, 0xdfb028, 8)) | (unique, 0x10000112, 8) | (const, 0x0, 8), (const, 0xdfb028, 8) | inferred |
| 153 | 0x7e7254 | (unique, 0x100003e2, 8) = ptradd((unique, 0x10000112, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x100003e2, 8) | (unique, 0x10000112, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 154 | 0x7e7254 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x34, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003e2, 8), (const, 0x34, 8) | inferred |
| 155 | 0x7e7258 | *((unique, 0xcb00, 8)) = (stack, 0x30, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0x30, 4) | exact |
| 156 | 0x7e7258 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x111, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x111, 4) | inferred |
| 157 | 0x7e7258 | (unique, 0x10000122, 8) = ptrsub((const, 0x0, 8), (const, 0xdfb028, 8)) | (unique, 0x10000122, 8) | (const, 0x0, 8), (const, 0xdfb028, 8) | inferred |
| 158 | 0x7e7258 | (unique, 0x100003f2, 8) = ptradd((unique, 0x10000122, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x100003f2, 8) | (unique, 0x10000122, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 159 | 0x7e7258 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100003f2, 8), (const, 0x38, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003f2, 8), (const, 0x38, 8) | inferred |
| 160 | 0x7e725c | *((unique, 0xcb00, 8)) = (stack, 0x38, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0x38, 4) | exact |
| 161 | 0x7e725c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x113, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x113, 4) | inferred |
| 162 | 0x7e725c | (unique, 0x10000132, 8) = ptrsub((const, 0x0, 8), (const, 0xdfb028, 8)) | (unique, 0x10000132, 8) | (const, 0x0, 8), (const, 0xdfb028, 8) | inferred |
| 163 | 0x7e725c | (unique, 0x10000402, 8) = ptradd((unique, 0x10000132, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x10000402, 8) | (unique, 0x10000132, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 164 | 0x7e725c | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000402, 8), (const, 0x3c, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000402, 8), (const, 0x3c, 8) | inferred |
| 165 | 0x7e7260 | *((unique, 0xcb00, 8)) = (stack, 0x40, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0x40, 4) | exact |
| 166 | 0x7e7260 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x115, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x115, 4) | inferred |
| 167 | 0x7e7260 | (unique, 0x10000142, 8) = ptrsub((const, 0x0, 8), (const, 0xdfb028, 8)) | (unique, 0x10000142, 8) | (const, 0x0, 8), (const, 0xdfb028, 8) | inferred |
| 168 | 0x7e7260 | (unique, 0x10000412, 8) = ptradd((unique, 0x10000142, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x10000412, 8) | (unique, 0x10000142, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 169 | 0x7e7260 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x40, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000412, 8), (const, 0x40, 8) | inferred |
| 170 | 0x7e7264 | *((unique, 0xcb00, 8)) = (stack, 0x48, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0x48, 4) | exact |
| 171 | 0x7e7264 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x117, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x117, 4) | inferred |
| 172 | 0x7e7264 | (unique, 0x10000152, 8) = ptrsub((const, 0x0, 8), (const, 0xdfb028, 8)) | (unique, 0x10000152, 8) | (const, 0x0, 8), (const, 0xdfb028, 8) | inferred |
| 173 | 0x7e7264 | (unique, 0x10000422, 8) = ptradd((unique, 0x10000152, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x10000422, 8) | (unique, 0x10000152, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 174 | 0x7e7264 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x44, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000422, 8), (const, 0x44, 8) | inferred |
| 175 | 0x7e7268 | *((unique, 0xcb00, 8)) = (stack, 0x50, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0x50, 4) | exact |
| 176 | 0x7e7268 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x119, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x119, 4) | inferred |
| 177 | 0x7e7268 | (unique, 0x10000162, 8) = ptrsub((const, 0x0, 8), (const, 0xdfb028, 8)) | (unique, 0x10000162, 8) | (const, 0x0, 8), (const, 0xdfb028, 8) | inferred |
| 178 | 0x7e7268 | (unique, 0x10000432, 8) = ptradd((unique, 0x10000162, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x10000432, 8) | (unique, 0x10000162, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 179 | 0x7e7268 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x48, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000432, 8), (const, 0x48, 8) | inferred |
| 180 | 0x7e726c | *((unique, 0xcb00, 8)) = (stack, 0x58, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0x58, 4) | exact |
| 181 | 0x7e726c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x11b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x11b, 4) | inferred |
| 182 | 0x7e726c | (unique, 0x10000172, 8) = ptrsub((const, 0x0, 8), (const, 0xdfb028, 8)) | (unique, 0x10000172, 8) | (const, 0x0, 8), (const, 0xdfb028, 8) | inferred |
| 183 | 0x7e726c | (unique, 0x10000442, 8) = ptradd((unique, 0x10000172, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x10000442, 8) | (unique, 0x10000172, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 184 | 0x7e726c | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x4c, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000442, 8), (const, 0x4c, 8) | inferred |
| 185 | 0x7e7270 | *((unique, 0xcb00, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 1) | exact |
| 186 | 0x7e7270 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x11e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x11e, 4) | inferred |
| 187 | 0x7e7270 | (unique, 0x10000192, 8) = ptrsub((const, 0x0, 8), (const, 0xdfb028, 8)) | (unique, 0x10000192, 8) | (const, 0x0, 8), (const, 0xdfb028, 8) | inferred |
| 188 | 0x7e7270 | (unique, 0x10000452, 8) = ptradd((unique, 0x10000192, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x10000452, 8) | (unique, 0x10000192, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 189 | 0x7e7270 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x54, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000452, 8), (const, 0x54, 8) | inferred |
| 190 | 0x7e7274 | *((register, 0x4058, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x4010, 1) | exact |
| 191 | 0x7e7274 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x121, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x121, 4) | inferred |
| 192 | 0x7e7274 | (unique, 0x100001b2, 8) = ptrsub((const, 0x0, 8), (const, 0xdfb028, 8)) | (unique, 0x100001b2, 8) | (const, 0x0, 8), (const, 0xdfb028, 8) | inferred |
| 193 | 0x7e7274 | (unique, 0x10000462, 8) = ptradd((unique, 0x100001b2, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x10000462, 8) | (unique, 0x100001b2, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 194 | 0x7e7274 | (register, 0x4058, 8) = ptrsub((unique, 0x10000462, 8), (const, 0x56, 8)) | (register, 0x4058, 8) | (unique, 0x10000462, 8), (const, 0x56, 8) | inferred |
| 195 | 0x7e7278 | *((register, 0x4060, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x4018, 1) | exact |
| 196 | 0x7e7278 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x124, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x124, 4) | inferred |
| 197 | 0x7e7278 | (unique, 0x100001c2, 8) = ptrsub((const, 0x0, 8), (const, 0xdfb028, 8)) | (unique, 0x100001c2, 8) | (const, 0x0, 8), (const, 0xdfb028, 8) | inferred |
| 198 | 0x7e7278 | (unique, 0x10000472, 8) = ptradd((unique, 0x100001c2, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x10000472, 8) | (unique, 0x100001c2, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 199 | 0x7e7278 | (register, 0x4060, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x57, 8)) | (register, 0x4060, 8) | (unique, 0x10000472, 8), (const, 0x57, 8) | inferred |
| 200 | 0x7e727c | (unique, 0x2b00, 1) = float_less((register, 0x50c0, 4), (register, 0x50e0, 4)) | (unique, 0x2b00, 1) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 201 | 0x7e727c | if ((unique, 0x2b00, 1)) goto (ram, 0x7e72cc, 1) |  | (ram, 0x7e72cc, 1), (unique, 0x2b00, 1) | inferred |
| 202 | 0x7e7280 | (register, 0x5000, 4) = float_sub((register, 0x50e0, 4), (register, 0x50c0, 4)) | (register, 0x5000, 4) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 203 | 0x7e7294 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 204 | 0x7e7298 | (register, 0x5040, 4) = int2float((unique, 0x10000036, 4)) | (register, 0x5040, 4) | (unique, 0x10000036, 4) | inferred |
| 205 | 0x7e7298 | (unique, 0x10000036, 4) = int_zext((register, 0x4008, 1)) | (unique, 0x10000036, 4) | (register, 0x4008, 1) | inferred |
| 206 | 0x7e729c | (register, 0x5060, 4) = int2float((unique, 0x1000003a, 4)) | (register, 0x5060, 4) | (unique, 0x1000003a, 4) | inferred |
| 207 | 0x7e729c | (unique, 0x1000003a, 4) = int_zext((register, 0x4010, 1)) | (unique, 0x1000003a, 4) | (register, 0x4010, 1) | inferred |
| 208 | 0x7e72a0 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 209 | 0x7e72a4 | (register, 0x5020, 4) = int2float((unique, 0x1000003e, 4)) | (register, 0x5020, 4) | (unique, 0x1000003e, 4) | inferred |
| 210 | 0x7e72a4 | (unique, 0x1000003e, 4) = int_zext((register, 0x4018, 1)) | (unique, 0x1000003e, 4) | (register, 0x4018, 1) | inferred |
| 211 | 0x7e72a8 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 212 | 0x7e72ac | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 213 | 0x7e72b0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 214 | 0x7e72b4 | (register, 0x4068, 4) = trunc((register, 0x5040, 4)) | (register, 0x4068, 4) | (register, 0x5040, 4) | inferred |
| 215 | 0x7e72b8 | (register, 0x4070, 4) = trunc((register, 0x5060, 4)) | (register, 0x4070, 4) | (register, 0x5060, 4) | inferred |
| 216 | 0x7e72bc | (register, 0x4078, 4) = trunc((register, 0x5000, 4)) | (register, 0x4078, 4) | (register, 0x5000, 4) | inferred |
| 217 | 0x7e72c0 | *((register, 0x4050, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x74700, 1) | exact |
| 218 | 0x7e72c0 | (unique, 0x74700, 1) = subpiece((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 219 | 0x7e72c0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x16b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x16b, 4) | inferred |
| 220 | 0x7e72c4 | *((register, 0x4058, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x74700, 1) | exact |
| 221 | 0x7e72c4 | (unique, 0x74700, 1) = subpiece((register, 0x4070, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4070, 4), (const, 0x0, 4) | inferred |
| 222 | 0x7e72c4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x16e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x16e, 4) | inferred |
| 223 | 0x7e72c8 | *((register, 0x4060, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74700, 1) | exact |
| 224 | 0x7e72c8 | (unique, 0x74700, 1) = subpiece((register, 0x4078, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4078, 4), (const, 0x0, 4) | inferred |
| 225 | 0x7e72c8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x171, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x171, 4) | inferred |
| 226 | 0x7e72cc | (unique, 0x22f00, 4) = (unique, 0x100005fa, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x100005fa, 4), (const, 0x1, 4) | exact |
| 227 | 0x7e72cc | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 228 | 0x7e72d4 | return  |  | (const, 0x0, 8) | inferred |
| 229 | 0x7e72d4 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 230 | 0x7e72d4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 231 | 0x7e72d4 | (ram, 0xdfb024, 4) = copy((ram, 0xdfb024, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4) | inferred |
| 232 | 0x7e72d4 | (ram, 0xdfb024, 4) = phi((ram, 0xdfb024, 4), (ram, 0xdfb024, 4), (unique, 0x22f00, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (ram, 0xdfb024, 4), (unique, 0x22f00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | Coors3 | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | parameter | 0 | 0 | 0 |
| 16 | Coors4 | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | parameter | 0 | 0 | 0 |
| 32 | Tex1U | float | parameter | 0 | 0 | 0 |
| 40 | Tex1V | float | parameter | 0 | 0 | 0 |
| 48 | Tex2U | float | parameter | 0 | 0 | 0 |
| 56 | Tex2V | float | parameter | 0 | 0 | 0 |
| 64 | Tex3U | float | parameter | 0 | 0 | 0 |
| 72 | Tex3V | float | parameter | 0 | 0 | 0 |
| 80 | Tex4U | float | parameter | 0 | 0 | 0 |
| 88 | Tex4V | float | parameter | 0 | 0 | 0 |
| 96 | Range | float | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7e7174\n0x7e7184"]
    BB1["Block 1\n0x7e7188\n0x7e71a8"]
    BB2["Block 2\n0x7e71a8\n0x7e71a8"]
    BB3["Block 3\n0x7e71a8\n0x7e71e4"]
    BB4["Block 4\n0x7e71e8\n0x7e727c"]
    BB5["Block 5\n0x7e7280\n0x7e72c8"]
    BB6["Block 6\n0x7e72cc\n0x7e72d0"]
    BB7["Block 7\n0x7e72d4\n0x7e72d4"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e7174 | 0x7e7184 | 0 | 2 |
| 1 | 0x7e7188 | 0x7e71a8 | 1 | 2 |
| 2 | 0x7e71a8 | 0x7e71a8 | 1 | 1 |
| 3 | 0x7e71a8 | 0x7e71e4 | 2 | 2 |
| 4 | 0x7e71e8 | 0x7e727c | 1 | 2 |
| 5 | 0x7e7280 | 0x7e72c8 | 1 | 1 |
| 6 | 0x7e72cc | 0x7e72d0 | 2 | 1 |
| 7 | 0x7e72d4 | 0x7e72d4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7e7174\n0x7e7187"]
    BB1["Block 1\n0x7e7188\n0x7e71e7"]
    BB2["Block 2\n0x7e71e8\n0x7e727f"]
    BB3["Block 3\n0x7e7280\n0x7e72cb"]
    BB4["Block 4\n0x7e72cc\n0x7e72d3"]
    BB5["Block 5\n0x7e72d4\n0x7e72d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e7174 | 0x7e7187 | 5 |
| 1 | 0x7e7188 | 0x7e71e7 | 24 |
| 2 | 0x7e71e8 | 0x7e727f | 38 |
| 3 | 0x7e7280 | 0x7e72cb | 19 |
| 4 | 0x7e72cc | 0x7e72d3 | 2 |
| 5 | 0x7e72d4 | 0x7e72d7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Coors1 | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Coors3 | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Coors2 | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Tex1U | float |
| parameter | Coors4 | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Tex2U | float |
| parameter | Tex1V | float |
| parameter | Tex3U | float |
| parameter | Tex2V | float |
| parameter | Tex4U | float |
| parameter | Tex3V | float |
| parameter | Type | typedef UInt8 uchar |
| parameter | Tex4V | float |
| parameter | Green | typedef UInt8 uchar |
| parameter | Red | typedef UInt8 uchar |
| parameter | Range | float |
| parameter | Blue | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100005f2, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000058a, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x100005aa, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100005ba, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (register, 0x4060, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterOne["RegisterOne"]
    RegisterOne_caller["RegisterOne"]
    RegisterOne_caller --> RegisterOne
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RegisterOne` | `CShinyTexts` | `0x32b790` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946c78` | — | — | DATA | No | Yes |
| `0x32b79c` | CShinyTexts::RegisterOne | CShinyTexts | COMPUTED_CALL | Yes | Yes |
| `0x886c78` | — | — | INDIRECTION | No | Yes |
| `0x90c600` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CShinyTexts::RegisterOne | CShinyTexts | DATA | Yes | Yes |

## Class Context: `CShinyTexts`

```mermaid
classDiagram
    class CShinyTexts {
        undefined ?
        RegisterOne()
        Init()
        Render()
        RenderOutGeometryBuffer()
        RegisterOne()
    }
    note "No inheritance relations found"
```

