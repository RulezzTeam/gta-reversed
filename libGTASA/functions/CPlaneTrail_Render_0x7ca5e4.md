# Function: `Render`

> **Qualified Name:** `CPlaneTrail::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ca5e4` |
| **Signature** | `void Render(CPlaneTrail * this, float WeatherAlpha)` |
| **Return Type** | `void` |
| **Namespace** | `CPlaneTrail` |
| **Class** | `CPlaneTrail` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x7ca5e4` .. `0x7ca733` |

## Function Metadata

**Comment:**

fluff.cpp:2385
DWARF DIE: 1227b57
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Render(CPlaneTrail * this, float WeatherAlpha)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ca5e4
 * Qualified namespace: CPlaneTrail
 * Class / struct (namespace): CPlaneTrail
 * Signature: void Render(CPlaneTrail * this, float WeatherAlpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm3DTransform @ 0x319110 | (global)
 * CALLEE: RwIm3DRenderIndexedPrimitive @ 0x3261c0 | (global)
 * CALLEE: RwIm3DEnd @ 0x31cbe0 | (global)
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: long | long
 * TYPE: void * | void
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: float | float
 * TYPE: CPlaneTrail * | CPlaneTrail
 * TYPE: RwReal * | RwReal
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* fluff.cpp:2385
   DWARF DIE: 1227b57
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Render(CPlaneTrail * this, float WeatherAlpha) */

void __thiscall CPlaneTrail::Render(CPlaneTrail *this,float WeatherAlpha)

{
  RwReal *pRVar1;
  RwReal RVar2;
  int iVar3;
  uint uVar4;
  RwReal RVar5;
  uint32 uVar6;
  void *pvVar7;
  long lVar8;
  long lVar9;
  RwUInt32 numVerts;
  float fVar10;
  
                    /* Unresolved local var: Int32 PointsOnLine@[???]
                       Unresolved local var: Int32 Alpha@[???]
                       Unresolved local var: Int32 Segment@[???]
                       Unresolved local var: UInt32 Age@[???]
                       Unresolved local var: Int32 Alpha2@[???] */
  uVar6 = CTimer::m_snTimeInMilliseconds;
  if ((int)(WeatherAlpha * 110.0) != 0) {
    numVerts = 0;
    lVar8 = 0xc0;
    lVar9 = 8;
    do {
      iVar3 = *(int *)((long)&this->aPoints[0].super_RwV3d.x + lVar8);
      uVar4 = uVar6 - iVar3;
      if (uVar4 < 0x7531) {
        if (iVar3 != 0) {
          fVar10 = (float)NEON_fminnm((30000.0 - (float)uVar4) / 10000.0,0x3f800000);
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
          pRVar1 = (RwReal *)((long)&this->aPoints[0].super_RwV3d.x + lVar9);
          TempVertexBuffer.m_3d[(int)numVerts].color.super_RwRGBA_Base.field_0 =
               (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
               ((int)(fVar10 * (float)(int)(WeatherAlpha * 110.0)) << 0x18 | 0xffffff);
          RVar5 = pRVar1[-1];
          RVar2 = *pRVar1;
          TempVertexBuffer.m_3d[(int)numVerts].position.x = pRVar1[-2];
          TempVertexBuffer.m_3d[(int)numVerts].position.y = RVar5;
          TempVertexBuffer.m_3d[(int)numVerts].position.z = RVar2;
          numVerts = numVerts + 1;
        }
      }
      else {
        *(undefined4 *)((long)&this->aPoints[0].super_RwV3d.x + lVar8) = 0;
      }
      lVar8 = lVar8 + 4;
      lVar9 = lVar9 + 0xc;
    } while (lVar8 != 0x100);
    if (1 < (int)numVerts) {
      RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
      RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
      RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
      RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
      pvVar7 = RwIm3DTransform(TempVertexBuffer.m_3d,numVerts,(RwMatrix *)0x0,0x18);
      if (pvVar7 != (void *)0x0) {
        RwIm3DRenderIndexedPrimitive(rwPRIMTYPELINELIST,TrailIndices,numVerts * 2 + -2);
        RwIm3DEnd();
        return;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ca5e4` | **COPY** | `(unique, 0x1000021b, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x7ca5f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42dc0000, 4)` | Floating-point multiplication |
| 2 | `0x7ca5fc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3 | `0x7ca600` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x7ca600` | **CBRANCH** | `` | `(ram, 0x7ca728, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7ca628` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x7ca62c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 7 | `0x7ca630` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xc0, 8)` | Direct copy/assignment of a value |
| 8 | `0x7ca634` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 9 | `0x7ca644` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x7ca644` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7ca644` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7ca644` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7ca644` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7ca644` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7ca644` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7ca644` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7ca644` | **INT_ADD** | `(unique, 0x10000233, 8)` | `(unique, 0x1000022b, 8), (register, 0x4040, 8)` | Integer addition |
| 18 | `0x7ca644` | **CAST** | `(unique, 0x1000022b, 8)` | `(unique, 0x10000183, 8)` | Type cast without changing bit representation |
| 19 | `0x7ca644` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000233, 8)` | Type cast without changing bit representation |
| 20 | `0x7ca648` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x1000021b, 4), (unique, 0x49a00, 4)` | Integer subtraction |
| 21 | `0x7ca64c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (const, 0x7531, 4)` | Unsigned integer less-than (<) |
| 22 | `0x7ca650` | **CBRANCH** | `` | `(ram, 0x7ca65c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7ca654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x7ca654` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7ca654` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7ca654` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7ca654` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7ca654` | **INT_ADD** | `(unique, 0x10000267, 8)` | `(unique, 0x1000025f, 8), (register, 0x4040, 8)` | Integer addition |
| 29 | `0x7ca654` | **CAST** | `(unique, 0x1000025f, 8)` | `(unique, 0x10000193, 8)` | Type cast without changing bit representation |
| 30 | `0x7ca654` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000267, 8)` | Type cast without changing bit representation |
| 31 | `0x7ca658` | **BRANCH** | `` | `(ram, 0x7ca6a0, 1)` | Unconditional jump to target address |
| 32 | `0x7ca658` | **COPY** | `(unique, 0x1000021f, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 33 | `0x7ca65c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x7ca65c` | **CBRANCH** | `` | `(ram, 0x7ca6a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7ca65c` | **COPY** | `(unique, 0x10000223, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 36 | `0x7ca660` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 37 | `0x7ca660` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 38 | `0x7ca664` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x46ea6000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 39 | `0x7ca668` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x461c4000, 4)` | Floating-point division |
| 40 | `0x7ca66c` | **CALLOTHER** | `(unique, 0x1000023b, 4)` | `(const, 0xa9, 4), (register, 0x5080, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 41 | `0x7ca66c` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x1000023b, 4)` | Type cast without changing bit representation |
| 42 | `0x7ca670` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 43 | `0x7ca678` | **TRUNC** | `(register, 0x4080, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 44 | `0x7ca67c` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7ca67c` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7ca67c` | **PTRADD** | `(register, 0x4070, 8)` | `(unique, 0x100000c3, 8), (unique, 0x100001cb, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x7ca67c` | **INT_SEXT** | `(unique, 0x100001cb, 8)` | `(unique, 0x1000023f, 4)` | Sign-extend integer to a larger bit-width |
| 48 | `0x7ca67c` | **INT_SEXT** | `(unique, 0x100001d3, 8)` | `(unique, 0x10000253, 4)` | Sign-extend integer to a larger bit-width |
| 49 | `0x7ca67c` | **INT_SEXT** | `(unique, 0x100001db, 8)` | `(unique, 0x1000025b, 4)` | Sign-extend integer to a larger bit-width |
| 50 | `0x7ca67c` | **CAST** | `(unique, 0x1000023f, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 51 | `0x7ca67c` | **CAST** | `(unique, 0x10000253, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 52 | `0x7ca67c` | **CAST** | `(unique, 0x1000025b, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 53 | `0x7ca680` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x1000004b, 4), (const, 0xffffff, 4)` | Bitwise OR |
| 54 | `0x7ca680` | **INT_LEFT** | `(unique, 0x1000004b, 4)` | `(register, 0x4080, 4), (const, 0x18, 4)` | Left bit shift |
| 55 | `0x7ca684` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7ca684` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7ca684` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7ca684` | **INT_ADD** | `(unique, 0x1000024b, 8)` | `(unique, 0x10000243, 8), (register, 0x4048, 8)` | Integer addition |
| 59 | `0x7ca684` | **CAST** | `(unique, 0x10000243, 8)` | `(unique, 0x100001a3, 8)` | Type cast without changing bit representation |
| 60 | `0x7ca684` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000024b, 8)` | Type cast without changing bit representation |
| 61 | `0x7ca688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c3, 8), (unique, 0x10000257, 4)` | Store value to memory address |
| 62 | `0x7ca688` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7ca688` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7ca688` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7ca688` | **PTRADD** | `(unique, 0x10000153, 8)` | `(unique, 0x100000fb, 8), (unique, 0x100001d3, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x7ca688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000153, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7ca688` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7ca688` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7ca688` | **CAST** | `(unique, 0x10000257, 4)` | `(unique, 0x28400, 4)` | Type cast without changing bit representation |
| 70 | `0x7ca68c` | **PTRADD** | `(unique, 0x100001e3, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x7ca68c` | **PTRADD** | `(unique, 0x100001eb, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x7ca68c` | **LOAD** | `(unique, 0x100001f3, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e3, 8)` | Load value from memory address |
| 73 | `0x7ca68c` | **LOAD** | `(unique, 0x100001f7, 4)` | `(const, 0x1b1, 4), (unique, 0x100001eb, 8)` | Load value from memory address |
| 74 | `0x7ca690` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 75 | `0x7ca694` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 76 | `0x7ca698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000203, 8), (unique, 0x100001f3, 4)` | Store value to memory address |
| 77 | `0x7ca698` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7ca698` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7ca698` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x100001fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7ca698` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7ca698` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x1000020b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7ca698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000213, 8), (unique, 0x100001f7, 4)` | Store value to memory address |
| 83 | `0x7ca69c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 84 | `0x7ca69c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7ca69c` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7ca69c` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7ca69c` | **PTRADD** | `(unique, 0x1000016b, 8)` | `(unique, 0x1000010b, 8), (unique, 0x100001db, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x7ca69c` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7ca69c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000173, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7ca69c` | **COPY** | `(unique, 0x10000227, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 91 | `0x7ca6a0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 92 | `0x7ca6a0` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x1000021f, 4), (unique, 0x10000223, 4), (unique, 0x10000227...` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x7ca6a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x7ca6a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 95 | `0x7ca6a8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Integer addition |
| 96 | `0x7ca6ac` | **CBRANCH** | `` | `(ram, 0x7ca644, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x7ca6b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x1000026f, 4)` | Signed integer less-than (<) |
| 98 | `0x7ca6b4` | **CBRANCH** | `` | `(ram, 0x7ca728, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 99 | `0x7ca6b4` | **CAST** | `(unique, 0x1000026f, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 100 | `0x7ca6c0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 101 | `0x7ca6c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7ca6cc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 103 | `0x7ca6cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7ca6d8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 105 | `0x7ca6d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7ca6e4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 107 | `0x7ca6e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7ca6fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x10000273, 8), (register, 0x4098, 4), (...` | Direct function call |
| 109 | `0x7ca6fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7ca6fc` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7ca6fc` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x7ca700` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 113 | `0x7ca700` | **CBRANCH** | `` | `(ram, 0x7ca728, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 114 | `0x7ca70c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4098, 4), (const, 0x2, 4)` | Integer multiplication |
| 115 | `0x7ca710` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x4fd00, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 116 | `0x7ca718` | **CALL** | `` | `(ram, 0x3261c0, 8), (const, 0x1, 4), (unique, 0x1000006b, 8), (unique...` | Direct function call |
| 117 | `0x7ca718` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7ca718` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0x98e7e8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7ca724` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 120 | `0x7ca724` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 121 | `0x7ca724` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7ca724` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 123 | `0x7ca728` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x7ca730` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 125 | `0x7ca730` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar6 | (unique, 0x1000021b, 4) | ? | — | 79 | 1029 | 950 |
| RVar5 | (unique, 0x100001f7, 4) | ? | — | 1023 | 1028 | 5 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 103 | 588 | 485 |
| lVar8 | (register, 0x4040, 8) | ? | — | 103 | 1011 | 908 |
| lVar8 | (register, 0x4040, 8) | ? | — | 64 | 588 | 524 |
| pvVar7 | (register, 0x4000, 8) | ? | — | 167 | 168 | 1 |
| numVerts | (unique, 0x1000021f, 4) | ? | — | 907 | 1030 | 123 |
| numVerts | (unique, 0x10000223, 4) | ? | — | 907 | 1031 | 124 |
| numVerts | (unique, 0x10000227, 4) | ? | — | 907 | 1032 | 125 |
| numVerts | (register, 0x4098, 4) | ? | — | 269 | 1041 | 772 |
| numVerts | (register, 0x4098, 4) | ? | — | 905 | 906 | 1 |
| numVerts | (register, 0x4098, 4) | ? | — | 167 | 1044 | 877 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 120 | 597 | 477 |
| lVar9 | (register, 0x4048, 8) | ? | — | 120 | 1013 | 893 |
| lVar9 | (register, 0x4048, 8) | ? | — | 65 | 597 | 532 |
| fVar10 | (register, 0x5080, 4) | ? | — | 221 | 1035 | 814 |
| this | (register, 0x4000, 8) | ? | — | 980 | 986 | 6 |
| RVar2 | (unique, 0x48f00, 4) | ? | — | 264 | 276 | 12 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 264 | 1038 | 774 |
| uVar4 | (unique, 0x79a00, 4) | ? | — | 79 | 204 | 125 |
| iVar3 | (unique, 0x49a00, 4) | ? | — | 77 | 202 | 125 |
| WeatherAlpha | (register, 0x5000, 4) | ? | — | 23 | 23 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlaneTrail * | 1 |
| WeatherAlpha | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar8 | (register, 0x4040, 8) | 0x7ca644 | INT_ADD@0x7ca644, INT_ADD@0x7ca654, INT_ADD@0x7ca6a0 |
| numVerts | (register, 0x4098, 4) | 0x7ca644 | COPY@0x7ca65c, CAST@0x7ca67c, CAST@0x7ca67c, INT_ADD@0x7ca694, CAST@0x7ca67c, COPY@0x7c... |
| numVerts | (register, 0x4098, 4) | 0x7ca6a0 | MULTIEQUAL@0x7ca644, CAST@0x7ca6b4, CALL@0x7ca6fc, INT_MULT@0x7ca70c |
| lVar9 | (register, 0x4048, 8) | 0x7ca644 | INT_ADD@0x7ca684, INT_ADD@0x7ca6a8 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 60

## Decompiler AST

Nodes: 264 | Edges: 263

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ca5e4 | — |
| block_1 | BlockNode | B1 | 0x7ca604 | — |
| block_2 | BlockNode | B2 | 0x7ca644 | — |
| block_3 | BlockNode | B3 | 0x7ca65c | — |
| block_4 | BlockNode | B4 | 0x7ca660 | — |
| block_5 | BlockNode | B5 | 0x7ca654 | — |
| block_6 | BlockNode | B6 | 0x7ca6a0 | — |
| block_7 | BlockNode | B7 | 0x7ca6b0 | — |
| block_8 | BlockNode | B8 | 0x7ca6b8 | — |
| block_9 | BlockNode | B9 | 0x7ca728 | — |
| block_10 | BlockNode | B10 | 0x7ca704 | — |
| stmt_0 | StmtNode | assignment | 0x7ca5e4 | 0 |
| expr_1 | ExprNode | (unique, 0x1000021b, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ca5f8 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42dc0000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ca5fc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ca600 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x7ca600 | 4 |
| expr_9 | ExprNode | None (ram, 0x7ca728, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ca628 | 5 |
| expr_11 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ca62c | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x4040, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ca630 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0xc0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ca634 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7ca644 | 9 |
| expr_19 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ca644 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ca644 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ca644 | 12 |
| expr_25 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (register, 0x4098, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ca644 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ca644 | 14 |
| expr_29 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ca644 | 15 |
| expr_31 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ca644 | 16 |
| expr_33 | ExprNode | (unique, 0x10000183, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ca644 | 17 |
| expr_35 | ExprNode | (unique, 0x10000233, 8) (unique, 0x1000022b, 8), (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ca644 | 18 |
| expr_37 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x10000183, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ca644 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000233, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ca648 | 20 |
| expr_41 | ExprNode | (unique, 0x79a00, 4) (unique, 0x1000021b, 4), (unique, 0x49a00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ca64c | 21 |
| expr_43 | ExprNode | (register, 0x105, 1) (unique, 0x79a00, 4), (const, 0x7531, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x7ca650 | 22 |
| expr_45 | ExprNode | None (ram, 0x7ca65c, 1), (register, 0x105, 1) | — | — |
| stmt_46 | StmtNode | store | 0x7ca654 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ca654 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x62, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ca654 | 25 |
| expr_51 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ca654 | 26 |
| expr_53 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ca654 | 27 |
| expr_55 | ExprNode | (unique, 0x10000193, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ca654 | 28 |
| expr_57 | ExprNode | (unique, 0x10000267, 8) (unique, 0x1000025f, 8), (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ca654 | 29 |
| expr_59 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x10000193, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ca654 | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000267, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x7ca658 | 31 |
| expr_63 | ExprNode | None (ram, 0x7ca6a0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ca658 | 32 |
| expr_65 | ExprNode | (unique, 0x1000021f, 4) (register, 0x4098, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ca65c | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x7ca65c | 34 |
| expr_69 | ExprNode | None (ram, 0x7ca6a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ca65c | 35 |
| expr_71 | ExprNode | (unique, 0x10000223, 4) (register, 0x4098, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ca660 | 36 |
| expr_73 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x79a00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ca660 | 37 |
| expr_75 | ExprNode | (register, 0x5080, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ca664 | 38 |
| expr_77 | ExprNode | (register, 0x5080, 4) (const, 0x46ea6000, 4), (register, 0x5080, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ca668 | 39 |
| expr_79 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x461c4000, 4) | — | — |
| stmt_80 | StmtNode | call | 0x7ca66c | 40 |
| expr_81 | ExprNode | (unique, 0x1000023b, 4) (const, 0xa9, 4), (register, 0x5080, 4), (const, 0x3f... | — | — |
| stmt_82 | StmtNode | assignment | 0x7ca66c | 41 |
| expr_83 | ExprNode | (register, 0x5080, 4) (unique, 0x1000023b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7ca670 | 42 |
| expr_85 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ca678 | 43 |
| expr_87 | ExprNode | (register, 0x4080, 4) (register, 0x5080, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ca67c | 44 |
| expr_89 | ExprNode | (unique, 0x10000073, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ca67c | 45 |
| expr_91 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ca67c | 46 |
| expr_93 | ExprNode | (register, 0x4070, 8) (unique, 0x100000c3, 8), (unique, 0x100001cb, 8), (cons... | — | — |
| stmt_94 | StmtNode | assignment | 0x7ca67c | 47 |
| expr_95 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x1000023f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7ca67c | 48 |
| expr_97 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x10000253, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ca67c | 49 |
| expr_99 | ExprNode | (unique, 0x100001db, 8) (unique, 0x1000025b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ca67c | 50 |
| expr_101 | ExprNode | (unique, 0x1000023f, 4) (register, 0x4098, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ca67c | 51 |
| expr_103 | ExprNode | (unique, 0x10000253, 4) (register, 0x4098, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ca67c | 52 |
| expr_105 | ExprNode | (unique, 0x1000025b, 4) (register, 0x4098, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ca680 | 53 |
| expr_107 | ExprNode | (unique, 0x28400, 4) (unique, 0x1000004b, 4), (const, 0xffffff, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ca680 | 54 |
| expr_109 | ExprNode | (unique, 0x1000004b, 4) (register, 0x4080, 4), (const, 0x18, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ca684 | 55 |
| expr_111 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ca684 | 56 |
| expr_113 | ExprNode | (unique, 0x10000143, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ca684 | 57 |
| expr_115 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x10000143, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ca684 | 58 |
| expr_117 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x10000243, 8), (register, 0x4048, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ca684 | 59 |
| expr_119 | ExprNode | (unique, 0x10000243, 8) (unique, 0x100001a3, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7ca684 | 60 |
| expr_121 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000024b, 8) | — | — |
| stmt_122 | StmtNode | store | 0x7ca688 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c3, 8), (unique, 0x10000257, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ca688 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x104, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ca688 | 63 |
| expr_127 | ExprNode | (unique, 0x10000093, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ca688 | 64 |
| expr_129 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7ca688 | 65 |
| expr_131 | ExprNode | (unique, 0x10000153, 8) (unique, 0x100000fb, 8), (unique, 0x100001d3, 8), (co... | — | — |
| stmt_132 | StmtNode | assignment | 0x7ca688 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000153, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ca688 | 67 |
| expr_135 | ExprNode | (unique, 0x100001b3, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7ca688 | 68 |
| expr_137 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x100001b3, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ca688 | 69 |
| expr_139 | ExprNode | (unique, 0x10000257, 4) (unique, 0x28400, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ca68c | 70 |
| expr_141 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8),... | — | — |
| stmt_142 | StmtNode | assignment | 0x7ca68c | 71 |
| expr_143 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8),... | — | — |
| stmt_144 | StmtNode | load | 0x7ca68c | 72 |
| expr_145 | ExprNode | (unique, 0x100001f3, 4) (const, 0x1b1, 4), (unique, 0x100001e3, 8) | — | — |
| stmt_146 | StmtNode | load | 0x7ca68c | 73 |
| expr_147 | ExprNode | (unique, 0x100001f7, 4) (const, 0x1b1, 4), (unique, 0x100001eb, 8) | — | — |
| stmt_148 | StmtNode | load | 0x7ca690 | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7ca694 | 75 |
| expr_151 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_152 | StmtNode | store | 0x7ca698 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000203, 8), (unique, 0x100001f3, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7ca698 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x112, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7ca698 | 78 |
| expr_157 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ca698 | 79 |
| expr_159 | ExprNode | (unique, 0x10000203, 8) (unique, 0x100001fb, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ca698 | 80 |
| expr_161 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7ca698 | 81 |
| expr_163 | ExprNode | (unique, 0x10000213, 8) (unique, 0x1000020b, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | store | 0x7ca698 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000213, 8), (unique, 0x100001f7, 4) | — | — |
| stmt_166 | StmtNode | store | 0x7ca69c | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7ca69c | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x114, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7ca69c | 85 |
| expr_171 | ExprNode | (unique, 0x10000083, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ca69c | 86 |
| expr_173 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7ca69c | 87 |
| expr_175 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x1000010b, 8), (unique, 0x100001db, 8), (co... | — | — |
| stmt_176 | StmtNode | assignment | 0x7ca69c | 88 |
| expr_177 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ca69c | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000173, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7ca69c | 90 |
| expr_181 | ExprNode | (unique, 0x10000227, 4) (unique, 0x22f00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7ca6a0 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ca6a0 | 92 |
| expr_185 | ExprNode | (register, 0x4098, 4) (unique, 0x1000021f, 4), (unique, 0x10000223, 4), (uniq... | — | — |
| stmt_186 | StmtNode | assignment | 0x7ca6a0 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7ca6a4 | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ca6a8 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0xc, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x7ca6ac | 96 |
| expr_193 | ExprNode | None (ram, 0x7ca644, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x7ca6b4 | 97 |
| expr_195 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (unique, 0x1000026f, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x7ca6b4 | 98 |
| expr_197 | ExprNode | None (ram, 0x7ca728, 1), (unique, 0x2400, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ca6b4 | 99 |
| expr_199 | ExprNode | (unique, 0x1000026f, 4) (register, 0x4098, 4) | — | — |
| stmt_200 | StmtNode | call | 0x7ca6c0 | 100 |
| expr_201 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7ca6c0 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8f, 4) | — | — |
| stmt_204 | StmtNode | call | 0x7ca6cc | 102 |
| expr_205 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7ca6cc | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x93, 4) | — | — |
| stmt_208 | StmtNode | call | 0x7ca6d8 | 104 |
| expr_209 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ca6d8 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x99, 4) | — | — |
| stmt_212 | StmtNode | call | 0x7ca6e4 | 106 |
| expr_213 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7ca6e4 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9d, 4) | — | — |
| stmt_216 | StmtNode | call | 0x7ca6fc | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (ram, 0x319110, 8), (unique, 0x10000273, 8), (register,... | — | — |
| stmt_218 | StmtNode | assignment | 0x7ca6fc | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa7, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7ca6fc | 110 |
| expr_221 | ExprNode | (unique, 0x1000007b, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7ca6fc | 111 |
| expr_223 | ExprNode | (unique, 0x10000273, 8) (unique, 0x1000007b, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7ca700 | 112 |
| expr_225 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x7ca700 | 113 |
| expr_227 | ExprNode | None (ram, 0x7ca728, 1), (unique, 0x31600, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x7ca70c | 114 |
| expr_229 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4098, 4), (const, 0x2, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7ca710 | 115 |
| expr_231 | ExprNode | (unique, 0x78c00, 4) (unique, 0x4fd00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_232 | StmtNode | call | 0x7ca718 | 116 |
| expr_233 | ExprNode | None (ram, 0x3261c0, 8), (const, 0x1, 4), (unique, 0x1000006b, 8), (unique, 0... | — | — |
| stmt_234 | StmtNode | assignment | 0x7ca718 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb3, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7ca718 | 118 |
| expr_237 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0x98e7e8, 8) | — | — |
| stmt_238 | StmtNode | call | 0x7ca724 | 119 |
| expr_239 | ExprNode | None (ram, 0x31cbe0, 8) | — | — |
| stmt_240 | StmtNode | return | 0x7ca724 | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7ca724 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbd, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7ca724 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7ca728 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_248 | StmtNode | return | 0x7ca730 | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7ca730 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ca5e4 | (unique, 0x1000021b, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000021b, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x7ca5f8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42dc0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42dc0000, 4) | inferred |
| 2 | 0x7ca5fc | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 3 | 0x7ca600 | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 4 | 0x7ca600 | if ((unique, 0x31500, 1)) goto (ram, 0x7ca728, 1) |  | (ram, 0x7ca728, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x7ca628 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x7ca62c | (register, 0x5000, 4) = int2float((register, 0x4040, 4)) | (register, 0x5000, 4) | (register, 0x4040, 4) | inferred |
| 7 | 0x7ca630 | (register, 0x4040, 8) = copy((const, 0xc0, 8)) | (register, 0x4040, 8) | (const, 0xc0, 8) | inferred |
| 8 | 0x7ca634 | (register, 0x4048, 8) = copy((const, 0x8, 8)) | (register, 0x4048, 8) | (const, 0x8, 8) | inferred |
| 9 | 0x7ca644 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x7ca644 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x7ca644 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x7ca644 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4) | inferred |
| 13 | 0x7ca644 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 14 | 0x7ca644 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7ca644 | (unique, 0x1000011b, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7ca644 | (unique, 0x10000183, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7ca644 | (unique, 0x10000233, 8) = (unique, 0x1000022b, 8) + (register, 0x4040, 8) | (unique, 0x10000233, 8) | (unique, 0x1000022b, 8), (register, 0x4040, 8) | exact |
| 18 | 0x7ca644 | (unique, 0x1000022b, 8) = cast((unique, 0x10000183, 8)) | (unique, 0x1000022b, 8) | (unique, 0x10000183, 8) | inferred |
| 19 | 0x7ca644 | (unique, 0xe300, 8) = cast((unique, 0x10000233, 8)) | (unique, 0xe300, 8) | (unique, 0x10000233, 8) | inferred |
| 20 | 0x7ca648 | (unique, 0x79a00, 4) = (unique, 0x1000021b, 4) - (unique, 0x49a00, 4) | (unique, 0x79a00, 4) | (unique, 0x1000021b, 4), (unique, 0x49a00, 4) | exact |
| 21 | 0x7ca64c | (register, 0x105, 1) = int_less((unique, 0x79a00, 4), (const, 0x7531, 4)) | (register, 0x105, 1) | (unique, 0x79a00, 4), (const, 0x7531, 4) | inferred |
| 22 | 0x7ca650 | if ((register, 0x105, 1)) goto (ram, 0x7ca65c, 1) |  | (ram, 0x7ca65c, 1), (register, 0x105, 1) | inferred |
| 23 | 0x7ca654 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 24 | 0x7ca654 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x62, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x62, 4) | inferred |
| 25 | 0x7ca654 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7ca654 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7ca654 | (unique, 0x10000193, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7ca654 | (unique, 0x10000267, 8) = (unique, 0x1000025f, 8) + (register, 0x4040, 8) | (unique, 0x10000267, 8) | (unique, 0x1000025f, 8), (register, 0x4040, 8) | exact |
| 29 | 0x7ca654 | (unique, 0x1000025f, 8) = cast((unique, 0x10000193, 8)) | (unique, 0x1000025f, 8) | (unique, 0x10000193, 8) | inferred |
| 30 | 0x7ca654 | (unique, 0xe300, 8) = cast((unique, 0x10000267, 8)) | (unique, 0xe300, 8) | (unique, 0x10000267, 8) | inferred |
| 31 | 0x7ca658 | branch((ram, 0x7ca6a0, 1)) |  | (ram, 0x7ca6a0, 1) | inferred |
| 32 | 0x7ca658 | (unique, 0x1000021f, 4) = copy((register, 0x4098, 4)) | (unique, 0x1000021f, 4) | (register, 0x4098, 4) | inferred |
| 33 | 0x7ca65c | (unique, 0x31500, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 34 | 0x7ca65c | if ((unique, 0x31500, 1)) goto (ram, 0x7ca6a0, 1) |  | (ram, 0x7ca6a0, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x7ca65c | (unique, 0x10000223, 4) = copy((register, 0x4098, 4)) | (unique, 0x10000223, 4) | (register, 0x4098, 4) | inferred |
| 36 | 0x7ca660 | (unique, 0x2b9700, 8) = int_zext((unique, 0x79a00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x79a00, 4) | inferred |
| 37 | 0x7ca660 | (register, 0x5080, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5080, 4) | (unique, 0x2b9700, 8) | inferred |
| 38 | 0x7ca664 | (register, 0x5080, 4) = float_sub((const, 0x46ea6000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (const, 0x46ea6000, 4), (register, 0x5080, 4) | inferred |
| 39 | 0x7ca668 | (register, 0x5080, 4) = float_div((register, 0x5080, 4), (const, 0x461c4000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x461c4000, 4) | inferred |
| 40 | 0x7ca66c | (unique, 0x1000023b, 4) = (const, 0xa9, 4)((register, 0x5080, 4), (const, 0x3f800000, 4)) | (unique, 0x1000023b, 4) | (const, 0xa9, 4), (register, 0x5080, 4), (const, 0x3f800000, 4) | inferred |
| 41 | 0x7ca66c | (register, 0x5080, 4) = cast((unique, 0x1000023b, 4)) | (register, 0x5080, 4) | (unique, 0x1000023b, 4) | inferred |
| 42 | 0x7ca670 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 43 | 0x7ca678 | (register, 0x4080, 4) = trunc((register, 0x5080, 4)) | (register, 0x4080, 4) | (register, 0x5080, 4) | inferred |
| 44 | 0x7ca67c | (unique, 0x10000073, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000073, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 45 | 0x7ca67c | (unique, 0x100000c3, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7ca67c | (register, 0x4070, 8) = ptradd((unique, 0x100000c3, 8), (unique, 0x100001cb, 8), (const, 0x24, 8)) | (register, 0x4070, 8) | (unique, 0x100000c3, 8), (unique, 0x100001cb, 8), (const, 0x24, 8) | inferred |
| 47 | 0x7ca67c | (unique, 0x100001cb, 8) = int_sext((unique, 0x1000023f, 4)) | (unique, 0x100001cb, 8) | (unique, 0x1000023f, 4) | inferred |
| 48 | 0x7ca67c | (unique, 0x100001d3, 8) = int_sext((unique, 0x10000253, 4)) | (unique, 0x100001d3, 8) | (unique, 0x10000253, 4) | inferred |
| 49 | 0x7ca67c | (unique, 0x100001db, 8) = int_sext((unique, 0x1000025b, 4)) | (unique, 0x100001db, 8) | (unique, 0x1000025b, 4) | inferred |
| 50 | 0x7ca67c | (unique, 0x1000023f, 4) = cast((register, 0x4098, 4)) | (unique, 0x1000023f, 4) | (register, 0x4098, 4) | inferred |
| 51 | 0x7ca67c | (unique, 0x10000253, 4) = cast((register, 0x4098, 4)) | (unique, 0x10000253, 4) | (register, 0x4098, 4) | inferred |
| 52 | 0x7ca67c | (unique, 0x1000025b, 4) = cast((register, 0x4098, 4)) | (unique, 0x1000025b, 4) | (register, 0x4098, 4) | inferred |
| 53 | 0x7ca680 | (unique, 0x28400, 4) = int_or((unique, 0x1000004b, 4), (const, 0xffffff, 4)) | (unique, 0x28400, 4) | (unique, 0x1000004b, 4), (const, 0xffffff, 4) | inferred |
| 54 | 0x7ca680 | (unique, 0x1000004b, 4) = int_left((register, 0x4080, 4), (const, 0x18, 4)) | (unique, 0x1000004b, 4) | (register, 0x4080, 4), (const, 0x18, 4) | inferred |
| 55 | 0x7ca684 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7ca684 | (unique, 0x10000143, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7ca684 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x10000143, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7ca684 | (unique, 0x1000024b, 8) = (unique, 0x10000243, 8) + (register, 0x4048, 8) | (unique, 0x1000024b, 8) | (unique, 0x10000243, 8), (register, 0x4048, 8) | exact |
| 59 | 0x7ca684 | (unique, 0x10000243, 8) = cast((unique, 0x100001a3, 8)) | (unique, 0x10000243, 8) | (unique, 0x100001a3, 8) | inferred |
| 60 | 0x7ca684 | (unique, 0x24100, 8) = cast((unique, 0x1000024b, 8)) | (unique, 0x24100, 8) | (unique, 0x1000024b, 8) | inferred |
| 61 | 0x7ca688 | *((unique, 0x100001c3, 8)) = (unique, 0x10000257, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c3, 8), (unique, 0x10000257, 4) | exact |
| 62 | 0x7ca688 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x104, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x104, 4) | inferred |
| 63 | 0x7ca688 | (unique, 0x10000093, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000093, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 64 | 0x7ca688 | (unique, 0x100000fb, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7ca688 | (unique, 0x10000153, 8) = ptradd((unique, 0x100000fb, 8), (unique, 0x100001d3, 8), (const, 0x24, 8)) | (unique, 0x10000153, 8) | (unique, 0x100000fb, 8), (unique, 0x100001d3, 8), (const, 0x24, 8) | inferred |
| 66 | 0x7ca688 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000153, 8), (const, 0x18, 8) | inferred |
| 67 | 0x7ca688 | (unique, 0x100001b3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7ca688 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0x100001b3, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7ca688 | (unique, 0x10000257, 4) = cast((unique, 0x28400, 4)) | (unique, 0x10000257, 4) | (unique, 0x28400, 4) | inferred |
| 70 | 0x7ca68c | (unique, 0x100001e3, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x100001e3, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 71 | 0x7ca68c | (unique, 0x100001eb, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x100001eb, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 72 | 0x7ca68c | (unique, 0x100001f3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001f3, 4) | (const, 0x1b1, 4), (unique, 0x100001e3, 8) | exact |
| 73 | 0x7ca68c | (unique, 0x100001f7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001f7, 4) | (const, 0x1b1, 4), (unique, 0x100001eb, 8) | exact |
| 74 | 0x7ca690 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 75 | 0x7ca694 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 76 | 0x7ca698 | *((unique, 0x10000203, 8)) = (unique, 0x100001f3, 4) |  | (const, 0x1b1, 4), (unique, 0x10000203, 8), (unique, 0x100001f3, 4) | exact |
| 77 | 0x7ca698 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x112, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x112, 4) | inferred |
| 78 | 0x7ca698 | (unique, 0x100001fb, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7ca698 | (unique, 0x10000203, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x100001fb, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7ca698 | (unique, 0x1000020b, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7ca698 | (unique, 0x10000213, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x4, 8)) | (unique, 0x10000213, 8) | (unique, 0x1000020b, 8), (const, 0x4, 8) | inferred |
| 82 | 0x7ca698 | *((unique, 0x10000213, 8)) = (unique, 0x100001f7, 4) |  | (const, 0x1b1, 4), (unique, 0x10000213, 8), (unique, 0x100001f7, 4) | exact |
| 83 | 0x7ca69c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 84 | 0x7ca69c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x114, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x114, 4) | inferred |
| 85 | 0x7ca69c | (unique, 0x10000083, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000083, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 86 | 0x7ca69c | (unique, 0x1000010b, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 87 | 0x7ca69c | (unique, 0x1000016b, 8) = ptradd((unique, 0x1000010b, 8), (unique, 0x100001db, 8), (const, 0x24, 8)) | (unique, 0x1000016b, 8) | (unique, 0x1000010b, 8), (unique, 0x100001db, 8), (const, 0x24, 8) | inferred |
| 88 | 0x7ca69c | (unique, 0x10000173, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7ca69c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000173, 8), (const, 0x8, 8) | inferred |
| 90 | 0x7ca69c | (unique, 0x10000227, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000227, 4) | (unique, 0x22f00, 4) | inferred |
| 91 | 0x7ca6a0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 92 | 0x7ca6a0 | (register, 0x4098, 4) = phi((unique, 0x1000021f, 4), (unique, 0x10000223, 4), (unique, 0x10000227, 4)) | (register, 0x4098, 4) | (unique, 0x1000021f, 4), (unique, 0x10000223, 4), (unique, 0x100002... | inferred |
| 93 | 0x7ca6a0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 94 | 0x7ca6a4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 95 | 0x7ca6a8 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0xc, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0xc, 8) | exact |
| 96 | 0x7ca6ac | if ((register, 0x108, 1)) goto (ram, 0x7ca644, 1) |  | (ram, 0x7ca644, 1), (register, 0x108, 1) | inferred |
| 97 | 0x7ca6b4 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (unique, 0x1000026f, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (unique, 0x1000026f, 4) | inferred |
| 98 | 0x7ca6b4 | if ((unique, 0x2400, 1)) goto (ram, 0x7ca728, 1) |  | (ram, 0x7ca728, 1), (unique, 0x2400, 1) | inferred |
| 99 | 0x7ca6b4 | (unique, 0x1000026f, 4) = cast((register, 0x4098, 4)) | (unique, 0x1000026f, 4) | (register, 0x4098, 4) | inferred |
| 100 | 0x7ca6c0 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 101 | 0x7ca6c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8f, 4) | inferred |
| 102 | 0x7ca6cc | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 103 | 0x7ca6cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x93, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x93, 4) | inferred |
| 104 | 0x7ca6d8 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 105 | 0x7ca6d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x99, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x99, 4) | inferred |
| 106 | 0x7ca6e4 | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 107 | 0x7ca6e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9d, 4) | inferred |
| 108 | 0x7ca6fc | (register, 0x4000, 8) = (ram, 0x319110, 8)((unique, 0x10000273, 8), (register, 0x4098, 4), (const, 0x0, 8), (const, 0x18, 4)) | (register, 0x4000, 8) | (ram, 0x319110, 8), (unique, 0x10000273, 8), (register, 0x4098, 4),... | inferred |
| 109 | 0x7ca6fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa7, 4) | inferred |
| 110 | 0x7ca6fc | (unique, 0x1000007b, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000007b, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 111 | 0x7ca6fc | (unique, 0x10000273, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 4)) | (unique, 0x10000273, 8) | (unique, 0x1000007b, 8), (const, 0x0, 4) | inferred |
| 112 | 0x7ca700 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7ca700 | if ((unique, 0x31600, 1)) goto (ram, 0x7ca728, 1) |  | (ram, 0x7ca728, 1), (unique, 0x31600, 1) | inferred |
| 114 | 0x7ca70c | (unique, 0x4fd00, 4) = int_mult((register, 0x4098, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x4098, 4), (const, 0x2, 4) | inferred |
| 115 | 0x7ca710 | (unique, 0x78c00, 4) = (unique, 0x4fd00, 4) + (const, 0xfffffffe, 4) | (unique, 0x78c00, 4) | (unique, 0x4fd00, 4), (const, 0xfffffffe, 4) | exact |
| 116 | 0x7ca718 | (ram, 0x3261c0, 8)((const, 0x1, 4), (unique, 0x1000006b, 8), (unique, 0x78c00, 4)) |  | (ram, 0x3261c0, 8), (const, 0x1, 4), (unique, 0x1000006b, 8), (uniq... | inferred |
| 117 | 0x7ca718 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb3, 4) | inferred |
| 118 | 0x7ca718 | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0x98e7e8, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0x98e7e8, 8) | inferred |
| 119 | 0x7ca724 | (ram, 0x31cbe0, 8)() |  | (ram, 0x31cbe0, 8) | inferred |
| 120 | 0x7ca724 | return  |  | (const, 0x0, 8) | inferred |
| 121 | 0x7ca724 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbd, 4) | inferred |
| 122 | 0x7ca724 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 123 | 0x7ca728 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 124 | 0x7ca730 | return  |  | (const, 0x0, 8) | inferred |
| 125 | 0x7ca730 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7ca5e4\n0x7ca600"]
    BB1["Block 1\n0x7ca604\n0x7ca640"]
    BB2["Block 2\n0x7ca644\n0x7ca650"]
    BB3["Block 3\n0x7ca65c\n0x7ca65c"]
    BB4["Block 4\n0x7ca660\n0x7ca69c"]
    BB5["Block 5\n0x7ca654\n0x7ca658"]
    BB6["Block 6\n0x7ca6a0\n0x7ca6ac"]
    BB7["Block 7\n0x7ca6b0\n0x7ca6b4"]
    BB8["Block 8\n0x7ca6b8\n0x7ca700"]
    BB9["Block 9\n0x7ca728\n0x7ca730"]
    BB10["Block 10\n0x7ca704\n0x7ca724"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ca5e4 | 0x7ca600 | 0 | 2 |
| 1 | 0x7ca604 | 0x7ca640 | 1 | 1 |
| 2 | 0x7ca644 | 0x7ca650 | 2 | 2 |
| 3 | 0x7ca65c | 0x7ca65c | 1 | 2 |
| 4 | 0x7ca660 | 0x7ca69c | 1 | 1 |
| 5 | 0x7ca654 | 0x7ca658 | 1 | 1 |
| 6 | 0x7ca6a0 | 0x7ca6ac | 3 | 2 |
| 7 | 0x7ca6b0 | 0x7ca6b4 | 1 | 2 |
| 8 | 0x7ca6b8 | 0x7ca700 | 1 | 2 |
| 9 | 0x7ca728 | 0x7ca730 | 3 | 0 |
| 10 | 0x7ca704 | 0x7ca724 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7ca5e4\n0x7ca603"]
    BB1["Block 1\n0x7ca604\n0x7ca643"]
    BB2["Block 2\n0x7ca644\n0x7ca653"]
    BB3["Block 3\n0x7ca654\n0x7ca65b"]
    BB4["Block 4\n0x7ca65c\n0x7ca65f"]
    BB5["Block 5\n0x7ca660\n0x7ca69f"]
    BB6["Block 6\n0x7ca6a0\n0x7ca6af"]
    BB7["Block 7\n0x7ca6b0\n0x7ca6b7"]
    BB8["Block 8\n0x7ca6b8\n0x7ca703"]
    BB9["Block 9\n0x7ca704\n0x7ca727"]
    BB10["Block 10\n0x7ca728\n0x7ca733"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ca5e4 | 0x7ca603 | 8 |
| 1 | 0x7ca604 | 0x7ca643 | 16 |
| 2 | 0x7ca644 | 0x7ca653 | 4 |
| 3 | 0x7ca654 | 0x7ca65b | 2 |
| 4 | 0x7ca65c | 0x7ca65f | 1 |
| 5 | 0x7ca660 | 0x7ca69f | 16 |
| 6 | 0x7ca6a0 | 0x7ca6af | 4 |
| 7 | 0x7ca6b0 | 0x7ca6b7 | 2 |
| 8 | 0x7ca6b8 | 0x7ca703 | 19 |
| 9 | 0x7ca704 | 0x7ca727 | 9 |
| 10 | 0x7ca728 | 0x7ca733 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 0 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlaneTrail * |
| parameter | WeatherAlpha | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x100001c3, 8) |
| global_write | addr: (unique, 0x10000203, 8) |
| global_write | addr: (unique, 0x10000213, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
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
    None_callee[""]
    Render -->|"call"| None_callee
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
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CPlaneTrails` | `0x7ca4d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7ca66c` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7ca6c0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7ca6cc` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7ca6d8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7ca6e4` | No | Yes | RwRenderStateSet |
| `RwIm3DTransform` | `—` | `0x319110` | `0x7ca6fc` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderIndexedPrimitive` | `—` | `0x3261c0` | `0x7ca718` | No | Yes | RwIm3DRenderIndexedPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x7ca724` | No | Yes | RwIm3DEnd |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8862d0` | — | — | INDIRECTION | No | Yes |
| `0x909a30` | — | — | DATA | No | Yes |
| `0x7ca598` | CPlaneTrails::Render | CPlaneTrails | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ca5a4` | CPlaneTrails::Render | CPlaneTrails | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ca5bc` | CPlaneTrails::Render | CPlaneTrails | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPlaneTrail::Render | CPlaneTrail | WRITE | Yes | Yes |

## Class Context: `CPlaneTrail`

```mermaid
classDiagram
    class CPlaneTrail {
        CVector[16] aPoints
        UInt32[16] aTimeWhenAdded
        Init()
        Render()
        RegisterPoint()
    }
    note "No inheritance relations found"
```

